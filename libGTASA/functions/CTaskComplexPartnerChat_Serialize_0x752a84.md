# Function: `Serialize`

> **Qualified Name:** `CTaskComplexPartnerChat::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752a84` |
| **Signature** | `void Serialize(CTaskComplexPartnerChat * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexPartnerChat` |
| **Class** | `CTaskComplexPartnerChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x752a84` .. `0x752c3f` |

## Function Metadata

**Comment:**

TaskPartner.h:261
DWARF DIE: 101cb41
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexPartnerChat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752a84
 * Qualified namespace: CTaskComplexPartnerChat
 * Class / struct (namespace): CTaskComplexPartnerChat
 * Signature: void Serialize(CTaskComplexPartnerChat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int * | int
 * TYPE: float * | float
 * TYPE: undefined8 * | undefined8
 * TYPE: CTaskComplexPartnerChat * | CTaskComplexPartnerChat
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexPartnerChat": ignoring multiple overlapping fields */
/* TaskPartner.h:261
   DWARF DIE: 101cb41
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexPartnerChat * this) */

void __thiscall CTaskComplexPartnerChat::Serialize(CTaskComplexPartnerChat *this)

{
  int iVar1;
  int *piVar2;
  float *pData;
  undefined8 *pData_00;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x4b4) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int slot@[???] */
    iVar1 = GettPoolPedRef((this->super_CTaskComplexPartner).m_pPartner);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = iVar1;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<char>(char * pData, int32 size)
                       Unresolved local var: char * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer((this->super_CTaskComplexPartner).m_idString,0x20);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&(this->super_CTaskComplexPartner).m_isLeader,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<float>(float * pData, int32 size) */
    pData = malloc(4);
    *pData = (this->super_CTaskComplexPartner).m_meetDist;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
    free(pData);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&(this->super_CTaskComplexPartner).m_numLoops,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&(this->super_CTaskComplexPartner).field_0x86,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&(this->super_CTaskComplexPartner).field_0x87,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
    pData_00 = malloc(0xc);
    *(RwReal *)(pData_00 + 1) = (this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.z;
    *pData_00 = *(undefined8 *)&(this->super_CTaskComplexPartner).m_targetPos.super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0xc);
    free(pData_00);
    return;
  }
  iVar1 = (*(this->super_CTaskComplexPartner).super_CTaskComplex.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x4b4,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8)` | Load value from memory address |
| 1 | `0x752a98` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x752a98` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x752a98` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x752a98` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x752a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x752a9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x752aa0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x752aa0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x752ab4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x752ab4` | **CBRANCH** | `` | `(ram, 0x752abc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x752ab8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 12 | `0x752ab8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x752abc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x752ac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 15 | `0x752ac0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x752acc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 17 | `0x752acc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x752ad0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 19 | `0x752ad0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x752ad8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x752ad8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x752adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000275, 8)` | Load value from memory address |
| 23 | `0x752adc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x752adc` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x752adc` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x752adc` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x752ae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x752ae4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x752ae8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x752ae8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x752aec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4b4, 4)` | Integer equality comparison (==) |
| 32 | `0x752af0` | **CBRANCH** | `` | `(ram, 0x752c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x752af4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x752af4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x752af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000135, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x752af8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x752af8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x752b04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x752b04` | **CBRANCH** | `` | `(ram, 0x752b0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x752b08` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 41 | `0x752b08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x752b0c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x752b10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 44 | `0x752b10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x752b1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 46 | `0x752b1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x752b20` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 48 | `0x752b20` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x752b28` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x752b28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x752b30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x752b30` | **CBRANCH** | `` | `(ram, 0x752b38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x752b34` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 54 | `0x752b34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x752b38` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x752b38` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x752b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000145, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x752b40` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x20, 4)` | Direct function call |
| 59 | `0x752b40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x752b48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x752b48` | **CBRANCH** | `` | `(ram, 0x752b50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x752b4c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 63 | `0x752b4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x752b50` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x752b50` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x752b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000155, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x752b58` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 68 | `0x752b58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x752b60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x752b60` | **CBRANCH** | `` | `(ram, 0x752b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x752b64` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 72 | `0x752b64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x752b68` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x752b6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 75 | `0x752b6c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x752b70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x752b70` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x752b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x752b7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 80 | `0x752b7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x752b80` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 82 | `0x752b80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x752b88` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 84 | `0x752b88` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x752b90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x752b90` | **CBRANCH** | `` | `(ram, 0x752b98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x752b94` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 88 | `0x752b94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x752b98` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x752b98` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x752b98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000175, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x752ba0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 93 | `0x752ba0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x752ba8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x752ba8` | **CBRANCH** | `` | `(ram, 0x752bb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x752bac` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 97 | `0x752bac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x752bb0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x752bb0` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x752bb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000185, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x752bb8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 102 | `0x752bb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x752bc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x752bc0` | **CBRANCH** | `` | `(ram, 0x752bc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x752bc4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 106 | `0x752bc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x752bc8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x752bc8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x752bc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000195, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x752bd0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 111 | `0x752bd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x752bd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 113 | `0x752bd8` | **CBRANCH** | `` | `(ram, 0x752be0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x752bdc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 115 | `0x752bdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x752be0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x752be4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 118 | `0x752be4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x752be8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x752be8` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x752be8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100001a5, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x752be8` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x752be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000255, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x752bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 125 | `0x752bf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x752bf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x752bf4` | **CAST** | `(unique, 0x100002a5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 128 | `0x752bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8)` | Load value from memory address |
| 129 | `0x752bf8` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x752bf8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x752bf8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001bd, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x752bf8` | **CAST** | `(unique, 0x100002ad, 8)` | `(unique, 0x100001cd, 8)` | Type cast without changing bit representation |
| 133 | `0x752bfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 134 | `0x752bfc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x752c00` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 136 | `0x752c00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x752c14` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x752c14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x752c14` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x752c14` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 141 | `0x752c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000285, 8)` | Load value from memory address |
| 142 | `0x752c18` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x752c18` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x752c18` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x752c18` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x752c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x752c20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x752c24` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 149 | `0x752c24` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x752c3c` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x4b4, 4), (register, 0x4000, 4)` | Direct function call |
| 151 | `0x752c3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 152 | `0x752c3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x752c3c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 90 | 99 | 9 |
| pData | (register, 0x4000, 8) | ? | — | 143 | 155 | 12 |
| pData_00 | (register, 0x4000, 8) | ? | — | 218 | 1243 | 1025 |
| this | (register, 0x4000, 8) | ? | — | 63 | 1247 | 1184 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 263 | 285 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 94 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerChat * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 39

## Decompiler AST

Nodes: 330 | Edges: 329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752a84 | — |
| block_1 | BlockNode | B1 | 0x752ab8 | — |
| block_2 | BlockNode | B2 | 0x752abc | — |
| block_3 | BlockNode | B3 | 0x752c18 | — |
| block_4 | BlockNode | B4 | 0x752af4 | — |
| block_5 | BlockNode | B5 | 0x752b08 | — |
| block_6 | BlockNode | B6 | 0x752b0c | — |
| block_7 | BlockNode | B7 | 0x752b34 | — |
| block_8 | BlockNode | B8 | 0x752b38 | — |
| block_9 | BlockNode | B9 | 0x752b4c | — |
| block_10 | BlockNode | B10 | 0x752b50 | — |
| block_11 | BlockNode | B11 | 0x752b64 | — |
| block_12 | BlockNode | B12 | 0x752b68 | — |
| block_13 | BlockNode | B13 | 0x752b94 | — |
| block_14 | BlockNode | B14 | 0x752b98 | — |
| block_15 | BlockNode | B15 | 0x752bac | — |
| block_16 | BlockNode | B16 | 0x752bb0 | — |
| block_17 | BlockNode | B17 | 0x752bc4 | — |
| block_18 | BlockNode | B18 | 0x752bc8 | — |
| block_19 | BlockNode | B19 | 0x752bdc | — |
| block_20 | BlockNode | B20 | 0x752be0 | — |
| stmt_0 | StmtNode | load | 0x752a98 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x752a98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x752a98 | 2 |
| expr_5 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x752a98 | 3 |
| expr_7 | ExprNode | (unique, 0x10000245, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x752a98 | 4 |
| expr_9 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x752a9c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x752a9c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x752aa0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x752aa0 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x752ab4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x752ab4 | 10 |
| expr_21 | ExprNode | None (ram, 0x752abc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x752ab8 | 11 |
| expr_23 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x752ab8 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x752abc | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_28 | StmtNode | call | 0x752ac0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x752ac0 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_32 | StmtNode | store | 0x752acc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x752acc | 17 |
| expr_35 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | call | 0x752ad0 | 18 |
| expr_37 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x752ad0 | 19 |
| expr_39 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | call | 0x752ad8 | 20 |
| expr_41 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x752ad8 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | load | 0x752adc | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000275, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x752adc | 23 |
| expr_47 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x752adc | 24 |
| expr_49 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x752adc | 25 |
| expr_51 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x752adc | 26 |
| expr_53 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x752ae4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x752ae4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x752ae8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x752ae8 | 30 |
| expr_61 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x752aec | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4b4, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x752af0 | 32 |
| expr_65 | ExprNode | None (ram, 0x752c18, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x752af4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x752af4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x752af4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000135, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | call | 0x752af8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x752af8 | 37 |
| expr_75 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x752b04 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x752b04 | 39 |
| expr_79 | ExprNode | None (ram, 0x752b0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | call | 0x752b08 | 40 |
| expr_81 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x752b08 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x752b0c | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_86 | StmtNode | call | 0x752b10 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x752b10 | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_90 | StmtNode | store | 0x752b1c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x752b1c | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_94 | StmtNode | call | 0x752b20 | 47 |
| expr_95 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x752b20 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_98 | StmtNode | call | 0x752b28 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x752b28 | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x752b30 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x752b30 | 52 |
| expr_105 | ExprNode | None (ram, 0x752b38, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | call | 0x752b34 | 53 |
| expr_107 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x752b34 | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x752b38 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x752b38 | 56 |
| expr_113 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x752b38 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000145, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | call | 0x752b40 | 58 |
| expr_117 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x752b40 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x752b48 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x752b48 | 61 |
| expr_123 | ExprNode | None (ram, 0x752b50, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | call | 0x752b4c | 62 |
| expr_125 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x752b4c | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x752b50 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x752b50 | 65 |
| expr_131 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x752b50 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000155, 8), (const, 0x6c, 8) | — | — |
| stmt_134 | StmtNode | call | 0x752b58 | 67 |
| expr_135 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x752b58 | 68 |
| expr_137 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x85, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x752b60 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x752b60 | 70 |
| expr_141 | ExprNode | None (ram, 0x752b68, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | call | 0x752b64 | 71 |
| expr_143 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x752b64 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x752b68 | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_148 | StmtNode | call | 0x752b6c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x752b6c | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8f, 4) | — | — |
| stmt_152 | StmtNode | load | 0x752b70 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x752b70 | 77 |
| expr_155 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x752b70 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000165, 8), (const, 0x50, 8) | — | — |
| stmt_158 | StmtNode | store | 0x752b7c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x752b7c | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_162 | StmtNode | call | 0x752b80 | 81 |
| expr_163 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x752b80 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x98, 4) | — | — |
| stmt_166 | StmtNode | call | 0x752b88 | 83 |
| expr_167 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x752b88 | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x752b90 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x752b90 | 86 |
| expr_173 | ExprNode | None (ram, 0x752b98, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | call | 0x752b94 | 87 |
| expr_175 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x752b94 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x752b98 | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x752b98 | 90 |
| expr_181 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x752b98 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000175, 8), (const, 0x6f, 8) | — | — |
| stmt_184 | StmtNode | call | 0x752ba0 | 92 |
| expr_185 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x752ba0 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x752ba8 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x752ba8 | 95 |
| expr_191 | ExprNode | None (ram, 0x752bb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | call | 0x752bac | 96 |
| expr_193 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x752bac | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x752bb0 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x752bb0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x752bb0 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000185, 8), (const, 0x86, 8) | — | — |
| stmt_202 | StmtNode | call | 0x752bb8 | 101 |
| expr_203 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x752bb8 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x752bc0 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x752bc0 | 104 |
| expr_209 | ExprNode | None (ram, 0x752bc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | call | 0x752bc4 | 105 |
| expr_211 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x752bc4 | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x752bc8 | 107 |
| expr_215 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x752bc8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x752bc8 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000195, 8), (const, 0x87, 8) | — | — |
| stmt_220 | StmtNode | call | 0x752bd0 | 110 |
| expr_221 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x752bd0 | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xce, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x752bd8 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x752bd8 | 113 |
| expr_227 | ExprNode | None (ram, 0x752be0, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | call | 0x752bdc | 114 |
| expr_229 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x752bdc | 115 |
| expr_231 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x752be0 | 116 |
| expr_233 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_234 | StmtNode | call | 0x752be4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x752be4 | 118 |
| expr_237 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xda, 4) | — | — |
| stmt_238 | StmtNode | load | 0x752be8 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x752be8 | 120 |
| expr_241 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x752be8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100001a5, 8), (const, 0x54, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x752be8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000255, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x752be8 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000255, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | store | 0x752bf4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a5, 8), (unique, 0x48f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x752bf4 | 125 |
| expr_251 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x752bf4 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x752bf4 | 127 |
| expr_255 | ExprNode | (unique, 0x100002a5, 8) (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | load | 0x752bf8 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ad, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x752bf8 | 129 |
| expr_259 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x752bf8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001cd, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x752bf8 | 131 |
| expr_263 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001bd, 8), (const, 0x54, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x752bf8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_266 | StmtNode | store | 0x752bfc | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x752bfc | 134 |
| expr_269 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe7, 4) | — | — |
| stmt_270 | StmtNode | call | 0x752c00 | 135 |
| expr_271 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x752c00 | 136 |
| expr_273 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe9, 4) | — | — |
| stmt_274 | StmtNode | call | 0x752c14 | 137 |
| expr_275 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | return | 0x752c14 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x752c14 | 139 |
| expr_279 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfe, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x752c14 | 140 |
| expr_281 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_282 | StmtNode | load | 0x752c18 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000285, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x752c18 | 142 |
| expr_285 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x752c18 | 143 |
| expr_287 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x752c18 | 144 |
| expr_289 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x752c18 | 145 |
| expr_291 | ExprNode | (unique, 0x10000285, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x752c20 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x752c20 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x752c24 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x752c24 | 149 |
| expr_299 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x107, 4) | — | — |
| stmt_300 | StmtNode | call | 0x752c3c | 150 |
| expr_301 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x4b4, 4), (register, 0x4000, 4) | — | — |
| stmt_302 | StmtNode | return | 0x752c3c | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x752c3c | 152 |
| expr_305 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x11d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x752c3c | 153 |
| expr_307 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026d, 8) | exact |
| 1 | 0x752a98 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x752a98 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 3 | 0x752a98 | (unique, 0x10000245, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 4 | 0x752a98 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 5 | 0x752a9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x752a9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x752aa0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x752aa0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 9 | 0x752ab4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 10 | 0x752ab4 | if ((unique, 0x31500, 1)) goto (ram, 0x752abc, 1) |  | (ram, 0x752abc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x752ab8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 12 | 0x752ab8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 13 | 0x752abc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 14 | 0x752ac0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 15 | 0x752ac0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 16 | 0x752acc | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 17 | 0x752acc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 18 | 0x752ad0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 19 | 0x752ad0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 20 | 0x752ad8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x752ad8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 22 | 0x752adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000275, 8) | exact |
| 23 | 0x752adc | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x752adc | (unique, 0x100001e5, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x752adc | (unique, 0x1000024d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 26 | 0x752adc | (unique, 0x10000275, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 27 | 0x752ae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x752ae4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x752ae8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x752ae8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 31 | 0x752aec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4b4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4b4, 4) | inferred |
| 32 | 0x752af0 | if ((register, 0x108, 1)) goto (ram, 0x752c18, 1) |  | (ram, 0x752c18, 1), (register, 0x108, 1) | inferred |
| 33 | 0x752af4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x752af4 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x752af4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000135, 8), (const, 0x48, 8) | inferred |
| 36 | 0x752af8 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x752af8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 38 | 0x752b04 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 39 | 0x752b04 | if ((unique, 0x31500, 1)) goto (ram, 0x752b0c, 1) |  | (ram, 0x752b0c, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x752b08 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 41 | 0x752b08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x57, 4) | inferred |
| 42 | 0x752b0c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 43 | 0x752b10 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 44 | 0x752b10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 45 | 0x752b1c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 46 | 0x752b1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 47 | 0x752b20 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 48 | 0x752b20 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 49 | 0x752b28 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x752b28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 51 | 0x752b30 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 52 | 0x752b30 | if ((unique, 0x31500, 1)) goto (ram, 0x752b38, 1) |  | (ram, 0x752b38, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x752b34 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 54 | 0x752b34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 55 | 0x752b38 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 56 | 0x752b38 | (unique, 0x10000145, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x752b38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000145, 8), (const, 0x20, 8) | inferred |
| 58 | 0x752b40 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x20, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | inferred |
| 59 | 0x752b40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 60 | 0x752b48 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 61 | 0x752b48 | if ((unique, 0x31500, 1)) goto (ram, 0x752b50, 1) |  | (ram, 0x752b50, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x752b4c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 63 | 0x752b4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7b, 4) | inferred |
| 64 | 0x752b50 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 65 | 0x752b50 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x752b50 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000155, 8), (const, 0x6c, 8) | inferred |
| 67 | 0x752b58 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 68 | 0x752b58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x85, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x85, 4) | inferred |
| 69 | 0x752b60 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 70 | 0x752b60 | if ((unique, 0x31500, 1)) goto (ram, 0x752b68, 1) |  | (ram, 0x752b68, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x752b64 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 72 | 0x752b64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8c, 4) | inferred |
| 73 | 0x752b68 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 74 | 0x752b6c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 75 | 0x752b6c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8f, 4) | inferred |
| 76 | 0x752b70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x752b70 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x752b70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8), (const, 0x50, 8) | inferred |
| 79 | 0x752b7c | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 80 | 0x752b7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 81 | 0x752b80 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 82 | 0x752b80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x98, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x98, 4) | inferred |
| 83 | 0x752b88 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x752b88 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9b, 4) | inferred |
| 85 | 0x752b90 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 86 | 0x752b90 | if ((unique, 0x31500, 1)) goto (ram, 0x752b98, 1) |  | (ram, 0x752b98, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x752b94 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 88 | 0x752b94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 89 | 0x752b98 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 90 | 0x752b98 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x752b98 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x6f, 8)) | (unique, 0x23700, 8) | (unique, 0x10000175, 8), (const, 0x6f, 8) | inferred |
| 92 | 0x752ba0 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 93 | 0x752ba0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xac, 4) | inferred |
| 94 | 0x752ba8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 95 | 0x752ba8 | if ((unique, 0x31500, 1)) goto (ram, 0x752bb0, 1) |  | (ram, 0x752bb0, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x752bac | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 97 | 0x752bac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb3, 4) | inferred |
| 98 | 0x752bb0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 99 | 0x752bb0 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x752bb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x86, 8)) | (unique, 0x23700, 8) | (unique, 0x10000185, 8), (const, 0x86, 8) | inferred |
| 101 | 0x752bb8 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 102 | 0x752bb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbd, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbd, 4) | inferred |
| 103 | 0x752bc0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 104 | 0x752bc0 | if ((unique, 0x31500, 1)) goto (ram, 0x752bc8, 1) |  | (ram, 0x752bc8, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x752bc4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 106 | 0x752bc4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc4, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc4, 4) | inferred |
| 107 | 0x752bc8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 108 | 0x752bc8 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x752bc8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x87, 8)) | (unique, 0x23700, 8) | (unique, 0x10000195, 8), (const, 0x87, 8) | inferred |
| 110 | 0x752bd0 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 111 | 0x752bd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xce, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xce, 4) | inferred |
| 112 | 0x752bd8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 113 | 0x752bd8 | if ((unique, 0x31500, 1)) goto (ram, 0x752be0, 1) |  | (ram, 0x752be0, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x752bdc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 115 | 0x752bdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd5, 4) | inferred |
| 116 | 0x752be0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 117 | 0x752be4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 118 | 0x752be4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xda, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xda, 4) | inferred |
| 119 | 0x752be8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x752be8 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x752be8 | (unique, 0x10000225, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x54, 8)) | (unique, 0x10000225, 8) | (unique, 0x100001a5, 8), (const, 0x54, 8) | inferred |
| 122 | 0x752be8 | (unique, 0x10000255, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 123 | 0x752be8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000255, 8), (const, 0x8, 8) | inferred |
| 124 | 0x752bf4 | *((unique, 0x100002a5, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a5, 8), (unique, 0x48f00, 4) | exact |
| 125 | 0x752bf4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe3, 4) | inferred |
| 126 | 0x752bf4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 127 | 0x752bf4 | (unique, 0x100002a5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002a5, 8) | (unique, 0xc000, 8) | inferred |
| 128 | 0x752bf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ad, 8) | exact |
| 129 | 0x752bf8 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x752bf8 | (unique, 0x100001cd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 131 | 0x752bf8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x54, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001bd, 8), (const, 0x54, 8) | inferred |
| 132 | 0x752bf8 | (unique, 0x100002ad, 8) = cast((unique, 0x100001cd, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100001cd, 8) | inferred |
| 133 | 0x752bfc | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 134 | 0x752bfc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe7, 4) | inferred |
| 135 | 0x752c00 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 136 | 0x752c00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe9, 4) | inferred |
| 137 | 0x752c14 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x752c14 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x752c14 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfe, 4) | inferred |
| 140 | 0x752c14 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 141 | 0x752c18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000285, 8) | exact |
| 142 | 0x752c18 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x752c18 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 144 | 0x752c18 | (unique, 0x10000265, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 145 | 0x752c18 | (unique, 0x10000285, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000285, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 146 | 0x752c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x752c20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 148 | 0x752c24 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x752c24 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x107, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x107, 4) | inferred |
| 150 | 0x752c3c | (ram, 0x3239c0, 8)((const, 0x4b4, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x4b4, 4), (register, 0x4000, 4) | inferred |
| 151 | 0x752c3c | return  |  | (const, 0x0, 8) | inferred |
| 152 | 0x752c3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x11d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x11d, 4) | inferred |
| 153 | 0x752c3c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x752a84\n0x752ab4"]
    BB1["Block 1\n0x752ab8\n0x752ab8"]
    BB2["Block 2\n0x752abc\n0x752af0"]
    BB3["Block 3\n0x752c18\n0x752c3c"]
    BB4["Block 4\n0x752af4\n0x752b04"]
    BB5["Block 5\n0x752b08\n0x752b08"]
    BB6["Block 6\n0x752b0c\n0x752b30"]
    BB7["Block 7\n0x752b34\n0x752b34"]
    BB8["Block 8\n0x752b38\n0x752b48"]
    BB9["Block 9\n0x752b4c\n0x752b4c"]
    BB10["Block 10\n0x752b50\n0x752b60"]
    BB11["Block 11\n0x752b64\n0x752b64"]
    BB12["Block 12\n0x752b68\n0x752b90"]
    BB13["Block 13\n0x752b94\n0x752b94"]
    BB14["Block 14\n0x752b98\n0x752ba8"]
    BB15["Block 15\n0x752bac\n0x752bac"]
    BB16["Block 16\n0x752bb0\n0x752bc0"]
    BB17["Block 17\n0x752bc4\n0x752bc4"]
    BB18["Block 18\n0x752bc8\n0x752bd8"]
    BB19["Block 19\n0x752bdc\n0x752bdc"]
    BB20["Block 20\n0x752be0\n0x752c14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752a84 | 0x752ab4 | 0 | 2 |
| 1 | 0x752ab8 | 0x752ab8 | 1 | 1 |
| 2 | 0x752abc | 0x752af0 | 2 | 2 |
| 3 | 0x752c18 | 0x752c3c | 1 | 0 |
| 4 | 0x752af4 | 0x752b04 | 1 | 2 |
| 5 | 0x752b08 | 0x752b08 | 1 | 1 |
| 6 | 0x752b0c | 0x752b30 | 2 | 2 |
| 7 | 0x752b34 | 0x752b34 | 1 | 1 |
| 8 | 0x752b38 | 0x752b48 | 2 | 2 |
| 9 | 0x752b4c | 0x752b4c | 1 | 1 |
| 10 | 0x752b50 | 0x752b60 | 2 | 2 |
| 11 | 0x752b64 | 0x752b64 | 1 | 1 |
| 12 | 0x752b68 | 0x752b90 | 2 | 2 |
| 13 | 0x752b94 | 0x752b94 | 1 | 1 |
| 14 | 0x752b98 | 0x752ba8 | 2 | 2 |
| 15 | 0x752bac | 0x752bac | 1 | 1 |
| 16 | 0x752bb0 | 0x752bc0 | 2 | 2 |
| 17 | 0x752bc4 | 0x752bc4 | 1 | 1 |
| 18 | 0x752bc8 | 0x752bd8 | 2 | 2 |
| 19 | 0x752bdc | 0x752bdc | 1 | 1 |
| 20 | 0x752be0 | 0x752c14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x752a84\n0x752ab7"]
    BB1["Block 1\n0x752ab8\n0x752abb"]
    BB2["Block 2\n0x752abc\n0x752af3"]
    BB3["Block 3\n0x752af4\n0x752b07"]
    BB4["Block 4\n0x752b08\n0x752b0b"]
    BB5["Block 5\n0x752b0c\n0x752b33"]
    BB6["Block 6\n0x752b34\n0x752b37"]
    BB7["Block 7\n0x752b38\n0x752b4b"]
    BB8["Block 8\n0x752b4c\n0x752b4f"]
    BB9["Block 9\n0x752b50\n0x752b63"]
    BB10["Block 10\n0x752b64\n0x752b67"]
    BB11["Block 11\n0x752b68\n0x752b93"]
    BB12["Block 12\n0x752b94\n0x752b97"]
    BB13["Block 13\n0x752b98\n0x752bab"]
    BB14["Block 14\n0x752bac\n0x752baf"]
    BB15["Block 15\n0x752bb0\n0x752bc3"]
    BB16["Block 16\n0x752bc4\n0x752bc7"]
    BB17["Block 17\n0x752bc8\n0x752bdb"]
    BB18["Block 18\n0x752bdc\n0x752bdf"]
    BB19["Block 19\n0x752be0\n0x752c17"]
    BB20["Block 20\n0x752c18\n0x752c3f"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752a84 | 0x752ab7 | 13 |
| 1 | 0x752ab8 | 0x752abb | 1 |
| 2 | 0x752abc | 0x752af3 | 14 |
| 3 | 0x752af4 | 0x752b07 | 5 |
| 4 | 0x752b08 | 0x752b0b | 1 |
| 5 | 0x752b0c | 0x752b33 | 10 |
| 6 | 0x752b34 | 0x752b37 | 1 |
| 7 | 0x752b38 | 0x752b4b | 5 |
| 8 | 0x752b4c | 0x752b4f | 1 |
| 9 | 0x752b50 | 0x752b63 | 5 |
| 10 | 0x752b64 | 0x752b67 | 1 |
| 11 | 0x752b68 | 0x752b93 | 11 |
| 12 | 0x752b94 | 0x752b97 | 1 |
| 13 | 0x752b98 | 0x752bab | 5 |
| 14 | 0x752bac | 0x752baf | 1 |
| 15 | 0x752bb0 | 0x752bc3 | 5 |
| 16 | 0x752bc4 | 0x752bc7 | 1 |
| 17 | 0x752bc8 | 0x752bdb | 5 |
| 18 | 0x752bdc | 0x752bdf | 1 |
| 19 | 0x752be0 | 0x752c17 | 14 |
| 20 | 0x752c18 | 0x752c3f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerChat * |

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
| call_arg | callee: (ram, 0x328ee0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |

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
    GettPoolPedRef_callee["GettPoolPedRef"]
    Serialize -->|"call"| GettPoolPedRef_callee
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
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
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
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
    AddDataFence_callee["AddDataFence"]
    Serialize -->|"call"| AddDataFence_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Serialize -->|"call"| _SaveDataToWorkBuffer_callee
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
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x752aa0` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x752ab8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x752ac0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x752ad0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x752ad8` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x752ae8` | Yes | No |  |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x752af8` | No | Yes | GettPoolPedRef |
| `AddDataFence` | `—` | `0x320430` | `0x752b08` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x752b10` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x752b20` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x752b28` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x752b34` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x752b40` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x752b4c` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x752b58` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x752b64` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x752b6c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x752b80` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x752b88` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x752b94` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x752ba0` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x752bac` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x752bb8` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x752bc4` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x752bd0` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x752bdc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x752be4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x752c00` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x752c14` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x752c24` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x752c3c` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883b78` | — | — | INDIRECTION | No | Yes |
| `0x8feec0` | — | — | DATA | No | Yes |
| `0x93a9f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexPartnerChat::Serialize | CTaskComplexPartnerChat | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPartnerChat`

```mermaid
classDiagram
    class CTaskComplexPartnerChat {
        CTaskComplexPartner super_CTaskComplexPartner
        bool8 m_useAudio
        bool8 m_defaultToNonAudio
        bool8 m_chatStarted
        undefined ?
        CreateTask()
        CTaskComplexPartnerChat()
        CreateTask()
        CTaskComplexPartnerChat()
        virtual ~CTaskComplexPartnerChat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a9a0`
