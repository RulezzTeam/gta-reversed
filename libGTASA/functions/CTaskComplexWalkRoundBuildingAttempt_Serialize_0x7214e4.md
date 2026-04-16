# Function: `Serialize`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7214e4` |
| **Signature** | `void Serialize(CTaskComplexWalkRoundBuildingAttempt * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 139 |
| **Body Range** | `0x7214e4` .. `0x72170f` |

## Function Metadata

**Comment:**

TaskCollisionResponse.h:545
DWARF DIE: f5bd4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexWalkRoundBuildingAttempt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7214e4
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: void Serialize(CTaskComplexWalkRoundBuildingAttempt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: GettPoolPedRef @ 0x328ee0 | (global)
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: undefined8 * | undefined8
 * TYPE: CPed * | CPed
 * TYPE: int * | int
 * TYPE: byte[4] | byte[4
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.h:545
   DWARF DIE: f5bd4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexWalkRoundBuildingAttempt * this) */

void __thiscall
CTaskComplexWalkRoundBuildingAttempt::Serialize(CTaskComplexWalkRoundBuildingAttempt *this)

{
  int iVar1;
  int *piVar2;
  CPed *ped;
  undefined8 *puVar3;
  byte local_34 [4];
  
                    /* Unresolved local var: int slot@[???] */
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
  if (iVar1 == 0x1fd) {
    ped = (CPed *)this->m_TargetEntity;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((ped == (CPed *)0x0) || (((byte)(ped->super_CPhysical).super_CEntity.m_info & 7) != 3)) {
      iVar1 = -1;
    }
    else {
      iVar1 = GettPoolPedRef(ped);
    }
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
                    /* Begin: inline bool SaveDataToWorkBuffer<signed_char>(char * pData, int32
                       size)
                       Unresolved local var: char * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_iMoveState,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
    puVar3 = malloc(0xc);
    *(RwReal *)(puVar3 + 1) = (this->m_vTarget).super_RwV3d.z;
    *puVar3 = *(undefined8 *)&(this->m_vTarget).super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar3,0xc);
    free(puVar3);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
    puVar3 = malloc(0xc);
    *(RwReal *)(puVar3 + 1) = (this->m_vPos).super_RwV3d.z;
    *puVar3 = *(undefined8 *)&(this->m_vPos).super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar3,0xc);
    free(puVar3);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
    puVar3 = malloc(0xc);
    *(RwReal *)(puVar3 + 1) = (this->m_vNormal).super_RwV3d.z;
    *puVar3 = *(undefined8 *)&(this->m_vNormal).super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar3,0xc);
    free(puVar3);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
    puVar3 = malloc(0xc);
    *(RwReal *)(puVar3 + 1) = (this->m_OffsetVector).super_RwV3d.z;
    *puVar3 = *(undefined8 *)&(this->m_OffsetVector).super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(puVar3,0xc);
    free(puVar3);
                    /* Begin: lexical_block_8
                       Unresolved local var: uint8 mcol@[???] */
    local_34[0] = this->field_0x65 & 1;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_34,1);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x1fd,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7214fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8)` | Load value from memory address |
| 1 | `0x7214fc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7214fc` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7214fc` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x721500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x721500` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x721504` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x721504` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x721518` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x721518` | **CBRANCH** | `` | `(ram, 0x721520, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72151c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x72151c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x721520` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x721524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x721524` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x721530` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x721530` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x721534` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x721534` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x72153c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x72153c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x721540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8)` | Load value from memory address |
| 22 | `0x721540` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x721540` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x721540` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x721548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x721548` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x72154c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x72154c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x721550` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1fd, 4)` | Integer equality comparison (==) |
| 30 | `0x721554` | **CBRANCH** | `` | `(ram, 0x721584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x721558` | **LOAD** | `(unique, 0x100002f5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x721558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x721558` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 34 | `0x72155c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x72155c` | **CBRANCH** | `` | `(ram, 0x7215b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x721560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x721560` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x721560` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x10000159, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x721560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000243, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x721564` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002fd, 1), (const, 0x7, 1)` | Bitwise AND |
| 41 | `0x721564` | **CAST** | `(unique, 0x100002fd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 42 | `0x721568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 43 | `0x72156c` | **CBRANCH** | `` | `(ram, 0x7215b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x721570` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x721570` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x721584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8)` | Load value from memory address |
| 47 | `0x721584` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x721584` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x721584` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72158c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x72158c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x721590` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x721590` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7215ac` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x1fd, 4), (register, 0x4000, 4)` | Direct function call |
| 55 | `0x7215ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x7215ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7215ac` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 58 | `0x7215b0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 59 | `0x7215b8` | **INT_NOTEQUAL** | `(unique, 0x10000229, 1)` | `(unique, 0x10000232, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x7215b8` | **CBRANCH** | `` | `(ram, 0x7215c0, 1), (unique, 0x10000229, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7215b8` | **MULTIEQUAL** | `(unique, 0x1000022a, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7215b8` | **MULTIEQUAL** | `(unique, 0x10000232, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7215bc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x7215bc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000232, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7215c0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (unique, 0x10000232, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7215c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x7215c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7215d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000022a, 4)` | Store value to memory address |
| 69 | `0x7215d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7215d4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x7215d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7215dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x7215dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7215e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x7215e4` | **CBRANCH** | `` | `(ram, 0x7215ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7215e8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 77 | `0x7215e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7215ec` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7215ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7215f4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 81 | `0x7215f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7215fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x7215fc` | **CBRANCH** | `` | `(ram, 0x721604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x721600` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 85 | `0x721600` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x721604` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x721608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 88 | `0x721608` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x72160c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x72160c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x72160c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x72160c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x721618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 94 | `0x721618` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x721618` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x721618` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 97 | `0x72161c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 98 | `0x72161c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72161c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x72161c` | **CAST** | `(unique, 0x10000306, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 101 | `0x721620` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 102 | `0x721620` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x721624` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 104 | `0x721624` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x72162c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 106 | `0x72162c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x721634` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x721634` | **CBRANCH** | `` | `(ram, 0x72163c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 109 | `0x721638` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 110 | `0x721638` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x72163c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x721640` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 113 | `0x721640` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x721644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x721644` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x721644` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x721644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x721650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 119 | `0x721650` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x721650` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x721650` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 122 | `0x721654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 123 | `0x721654` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x721654` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x721654` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0x100001c1, 8)` | Type cast without changing bit representation |
| 126 | `0x721658` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 127 | `0x721658` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x72165c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 129 | `0x72165c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x721664` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x721664` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x72166c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x72166c` | **CBRANCH** | `` | `(ram, 0x721674, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x721670` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 135 | `0x721670` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x721674` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x721678` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 138 | `0x721678` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x72167c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x72167c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x72167c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x72167c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x721688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 144 | `0x721688` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x721688` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x721688` | **CAST** | `(unique, 0x1000031e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 147 | `0x72168c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 148 | `0x72168c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x72168c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x72168c` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x100001e9, 8)` | Type cast without changing bit representation |
| 151 | `0x721690` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 152 | `0x721690` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x721694` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 154 | `0x721694` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x72169c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 156 | `0x72169c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7216a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 158 | `0x7216a4` | **CBRANCH** | `` | `(ram, 0x7216ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x7216a8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 160 | `0x7216a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7216ac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7216b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 163 | `0x7216b0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7216b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x7216b4` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7216b4` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x100001f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7216b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7216c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 169 | `0x7216c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7216c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7216c0` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 172 | `0x7216c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000336, 8)` | Load value from memory address |
| 173 | `0x7216c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7216c4` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7216c4` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0x10000211, 8)` | Type cast without changing bit representation |
| 176 | `0x7216c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 177 | `0x7216c8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7216cc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 179 | `0x7216cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7216d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x7216d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7216d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x7216d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x65, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7216e0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 185 | `0x7216e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 186 | `0x7216e8` | **CBRANCH** | `` | `(ram, 0x7216f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7216ec` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 188 | `0x7216ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x24300, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7216ec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7216f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x24300, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7216f0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7216f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7216f8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 194 | `0x7216f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7216f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x72170c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 197 | `0x72170c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (register, 0x4000, 8) | ? | — | 147 | 1491 | 1344 |
| puVar3 | (register, 0x4000, 8) | ? | — | 177 | 1496 | 1319 |
| puVar3 | (register, 0x4000, 8) | ? | — | 207 | 1501 | 1294 |
| puVar3 | (register, 0x4000, 8) | ? | — | 237 | 1506 | 1269 |
| ped | (register, 0x4000, 8) | ? | — | 79 | 1541 | 1462 |
| piVar2 | (register, 0x4000, 8) | ? | — | 47 | 56 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 109 | 118 | 9 |
| iVar1 | (unique, 0x1000022a, 4) | ? | — | 113 | 1512 | 1399 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 51 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 70 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 323 | 351 | 28 |
| iVar1 | (register, 0x4000, 4) | ? | — | 99 | 1512 | 1413 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 1103 | 1512 | 409 |
| local_34 | (unique, 0x24300, 1) | ? | — | 1115 | 1157 | 42 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1155 | 1157 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1156 | 1157 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 1156 | 1156 | 0 |
| this | (register, 0x4000, 8) | ? | — | 64 | 1509 | 1445 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x1000022a, 4) | 0x7215b8 | STORE@0x7215d0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x7216f0 | INDIRECT@0x7216f8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 68

## Decompiler AST

Nodes: 420 | Edges: 419

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7214e4 | — |
| block_1 | BlockNode | B1 | 0x72151c | — |
| block_2 | BlockNode | B2 | 0x721520 | — |
| block_3 | BlockNode | B3 | 0x721584 | — |
| block_4 | BlockNode | B4 | 0x721558 | — |
| block_5 | BlockNode | B5 | 0x721560 | — |
| block_6 | BlockNode | B6 | 0x7215b0 | — |
| block_7 | BlockNode | B7 | 0x721570 | — |
| block_8 | BlockNode | B8 | 0x7215b8 | — |
| block_9 | BlockNode | B9 | 0x7215bc | — |
| block_10 | BlockNode | B10 | 0x7215c0 | — |
| block_11 | BlockNode | B11 | 0x7215e8 | — |
| block_12 | BlockNode | B12 | 0x7215ec | — |
| block_13 | BlockNode | B13 | 0x721600 | — |
| block_14 | BlockNode | B14 | 0x721604 | — |
| block_15 | BlockNode | B15 | 0x721638 | — |
| block_16 | BlockNode | B16 | 0x72163c | — |
| block_17 | BlockNode | B17 | 0x721670 | — |
| block_18 | BlockNode | B18 | 0x721674 | — |
| block_19 | BlockNode | B19 | 0x7216a8 | — |
| block_20 | BlockNode | B20 | 0x7216ac | — |
| block_21 | BlockNode | B21 | 0x7216ec | — |
| block_22 | BlockNode | B22 | 0x7216f0 | — |
| stmt_0 | StmtNode | load | 0x7214fc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7214fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7214fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000233, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7214fc | 3 |
| expr_7 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x721500 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x721500 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x721504 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x721504 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x721518 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x721518 | 9 |
| expr_19 | ExprNode | None (ram, 0x721520, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x72151c | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72151c | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x721520 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x721524 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x721524 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | store | 0x721530 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x721530 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | call | 0x721534 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x721534 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | call | 0x72153c | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72153c | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | load | 0x721540 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x721540 | 22 |
| expr_45 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x721540 | 23 |
| expr_47 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x721540 | 24 |
| expr_49 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x721548 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x721548 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x72154c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72154c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x721550 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1fd, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x721554 | 30 |
| expr_61 | ExprNode | None (ram, 0x721584, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x721558 | 31 |
| expr_63 | ExprNode | (unique, 0x100002f5, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x721558 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x721558 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72155c | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x72155c | 35 |
| expr_71 | ExprNode | None (ram, 0x7215b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x721560 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x721560 | 37 |
| expr_75 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x721560 | 38 |
| expr_77 | ExprNode | (unique, 0x10000243, 8) (unique, 0x10000159, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x721560 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000243, 8), (const, 0x5a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x721564 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002fd, 1), (const, 0x7, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x721564 | 41 |
| expr_83 | ExprNode | (unique, 0x100002fd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x721568 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x72156c | 43 |
| expr_87 | ExprNode | None (ram, 0x7215b0, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | call | 0x721570 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x721570 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_92 | StmtNode | load | 0x721584 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b5, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x721584 | 47 |
| expr_95 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x721584 | 48 |
| expr_97 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x721584 | 49 |
| expr_99 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x72158c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72158c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x721590 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x721590 | 53 |
| expr_107 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x143, 4) | — | — |
| stmt_108 | StmtNode | call | 0x7215ac | 54 |
| expr_109 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x1fd, 4), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | return | 0x7215ac | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7215ac | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x15f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7215ac | 57 |
| expr_115 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7215b0 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7215b8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000229, 1) (unique, 0x10000232, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x7215b8 | 60 |
| expr_121 | ExprNode | None (ram, 0x7215c0, 1), (unique, 0x10000229, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7215b8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000022a, 4) (register, 0x40a0, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7215b8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000232, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_126 | StmtNode | call | 0x7215bc | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7215bc | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000232, 1), (const, 0x135, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7215c0 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (unique, 0x10000232, 1) | — | — |
| stmt_132 | StmtNode | call | 0x7215c4 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7215c4 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_136 | StmtNode | store | 0x7215d0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000022a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7215d0 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x71, 4) | — | — |
| stmt_140 | StmtNode | call | 0x7215d4 | 70 |
| expr_141 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7215d4 | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x73, 4) | — | — |
| stmt_144 | StmtNode | call | 0x7215dc | 72 |
| expr_145 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7215dc | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7215e4 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x7215e4 | 75 |
| expr_151 | ExprNode | None (ram, 0x7215ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | call | 0x7215e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7215e8 | 77 |
| expr_155 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7215ec | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7215ec | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_160 | StmtNode | call | 0x7215f4 | 80 |
| expr_161 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7215f4 | 81 |
| expr_163 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x87, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7215fc | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x7215fc | 83 |
| expr_167 | ExprNode | None (ram, 0x721604, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | call | 0x721600 | 84 |
| expr_169 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x721600 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x721604 | 86 |
| expr_173 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_174 | StmtNode | call | 0x721608 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x721608 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_178 | StmtNode | load | 0x72160c | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72160c | 90 |
| expr_181 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72160c | 91 |
| expr_183 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72160c | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025b, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | store | 0x721618 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x721618 | 94 |
| expr_189 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x721618 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x721618 | 96 |
| expr_193 | ExprNode | (unique, 0x100002fe, 8) (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | load | 0x72161c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x72161c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72161c | 99 |
| expr_199 | ExprNode | (unique, 0x10000199, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72161c | 100 |
| expr_201 | ExprNode | (unique, 0x10000306, 8) (unique, 0x10000199, 8) | — | — |
| stmt_202 | StmtNode | store | 0x721620 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x721620 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa0, 4) | — | — |
| stmt_206 | StmtNode | call | 0x721624 | 103 |
| expr_207 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x721624 | 104 |
| expr_209 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa2, 4) | — | — |
| stmt_210 | StmtNode | call | 0x72162c | 105 |
| expr_211 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72162c | 106 |
| expr_213 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x721634 | 107 |
| expr_215 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x721634 | 108 |
| expr_217 | ExprNode | None (ram, 0x72163c, 1), (unique, 0x31500, 1) | — | — |
| stmt_218 | StmtNode | call | 0x721638 | 109 |
| expr_219 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x721638 | 110 |
| expr_221 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x72163c | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_224 | StmtNode | call | 0x721640 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x721640 | 113 |
| expr_227 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_228 | StmtNode | load | 0x721644 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x721644 | 115 |
| expr_231 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x721644 | 116 |
| expr_233 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x721644 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026b, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | store | 0x721650 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x721650 | 119 |
| expr_239 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xba, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x721650 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x721650 | 121 |
| expr_243 | ExprNode | (unique, 0x1000030e, 8) (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | load | 0x721654 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x721654 | 123 |
| expr_247 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x721654 | 124 |
| expr_249 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x721654 | 125 |
| expr_251 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100001c1, 8) | — | — |
| stmt_252 | StmtNode | store | 0x721658 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x721658 | 127 |
| expr_255 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xbe, 4) | — | — |
| stmt_256 | StmtNode | call | 0x72165c | 128 |
| expr_257 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x72165c | 129 |
| expr_259 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc0, 4) | — | — |
| stmt_260 | StmtNode | call | 0x721664 | 130 |
| expr_261 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x721664 | 131 |
| expr_263 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x72166c | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x72166c | 133 |
| expr_267 | ExprNode | None (ram, 0x721674, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | call | 0x721670 | 134 |
| expr_269 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x721670 | 135 |
| expr_271 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xca, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x721674 | 136 |
| expr_273 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_274 | StmtNode | call | 0x721678 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x721678 | 138 |
| expr_277 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xcf, 4) | — | — |
| stmt_278 | StmtNode | load | 0x72167c | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x72167c | 140 |
| expr_281 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72167c | 141 |
| expr_283 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x72167c | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027b, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | store | 0x721688 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x721688 | 144 |
| expr_289 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xd8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x721688 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x721688 | 146 |
| expr_293 | ExprNode | (unique, 0x1000031e, 8) (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | load | 0x72168c | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72168c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x72168c | 149 |
| expr_299 | ExprNode | (unique, 0x100001e9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x72168c | 150 |
| expr_301 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100001e9, 8) | — | — |
| stmt_302 | StmtNode | store | 0x721690 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x721690 | 152 |
| expr_305 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdc, 4) | — | — |
| stmt_306 | StmtNode | call | 0x721694 | 153 |
| expr_307 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x721694 | 154 |
| expr_309 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xde, 4) | — | — |
| stmt_310 | StmtNode | call | 0x72169c | 155 |
| expr_311 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x72169c | 156 |
| expr_313 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7216a4 | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x7216a4 | 158 |
| expr_317 | ExprNode | None (ram, 0x7216ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | call | 0x7216a8 | 159 |
| expr_319 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7216a8 | 160 |
| expr_321 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7216ac | 161 |
| expr_323 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_324 | StmtNode | call | 0x7216b0 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7216b0 | 163 |
| expr_327 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xed, 4) | — | — |
| stmt_328 | StmtNode | load | 0x7216b4 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7216b4 | 165 |
| expr_331 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7216b4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x100001f1, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7216b4 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028b, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | store | 0x7216c0 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032e, 8), (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7216c0 | 169 |
| expr_339 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf6, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7216c0 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7216c0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000032e, 8) (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | load | 0x7216c4 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000336, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7216c4 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7216c4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000211, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7216c4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000211, 8) | — | — |
| stmt_352 | StmtNode | store | 0x7216c8 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7216c8 | 177 |
| expr_355 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfa, 4) | — | — |
| stmt_356 | StmtNode | call | 0x7216cc | 178 |
| expr_357 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7216cc | 179 |
| expr_359 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xfc, 4) | — | — |
| stmt_360 | StmtNode | call | 0x7216d4 | 180 |
| expr_361 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7216d4 | 181 |
| expr_363 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xff, 4) | — | — |
| stmt_364 | StmtNode | load | 0x7216d8 | 182 |
| expr_365 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7216d8 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x65, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7216e0 | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7216e8 | 185 |
| expr_371 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x7216e8 | 186 |
| expr_373 | ExprNode | None (ram, 0x7216f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_374 | StmtNode | call | 0x7216ec | 187 |
| expr_375 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7216ec | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x24300, 1), (const, 0x10e, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7216ec | 189 |
| expr_379 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x10e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7216f0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x24300, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x7216f0 | 191 |
| expr_383 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7216f0 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_386 | StmtNode | call | 0x7216f8 | 193 |
| expr_387 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7216f8 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x118, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7216f8 | 195 |
| expr_391 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x118, 4) | — | — |
| stmt_392 | StmtNode | return | 0x72170c | 196 |
| expr_393 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x72170c | 197 |
| expr_395 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7214fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029d, 8) | exact |
| 1 | 0x7214fc | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7214fc | (unique, 0x10000233, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7214fc | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 4 | 0x721500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x721500 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x721504 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x721504 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x21, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x21, 4) | inferred |
| 8 | 0x721518 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x721518 | if ((unique, 0x31500, 1)) goto (ram, 0x721520, 1) |  | (ram, 0x721520, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x72151c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x72151c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2c, 4) | inferred |
| 12 | 0x721520 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x721524 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x721524 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 15 | 0x721530 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x721530 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x33, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x33, 4) | inferred |
| 17 | 0x721534 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x721534 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x35, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x35, 4) | inferred |
| 19 | 0x72153c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x72153c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x38, 4) | inferred |
| 21 | 0x721540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a5, 8) | exact |
| 22 | 0x721540 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x721540 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 24 | 0x721540 | (unique, 0x100002a5, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x721548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x721548 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x72154c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x72154c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x40, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x40, 4) | inferred |
| 29 | 0x721550 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1fd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1fd, 4) | inferred |
| 30 | 0x721554 | if ((register, 0x108, 1)) goto (ram, 0x721584, 1) |  | (ram, 0x721584, 1), (register, 0x108, 1) | inferred |
| 31 | 0x721558 | (unique, 0x100002f5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002f5, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x721558 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 33 | 0x721558 | (register, 0x4000, 8) = cast((unique, 0x100002f5, 8)) | (register, 0x4000, 8) | (unique, 0x100002f5, 8) | inferred |
| 34 | 0x72155c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72155c | if ((unique, 0x31600, 1)) goto (ram, 0x7215b0, 1) |  | (ram, 0x7215b0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x721560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x721560 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x721560 | (unique, 0x10000243, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x10000159, 8), (const, 0x0, 8) | inferred |
| 39 | 0x721560 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000243, 8), (const, 0x5a, 8) | inferred |
| 40 | 0x721564 | (unique, 0x24300, 1) = int_and((unique, 0x100002fd, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002fd, 1), (const, 0x7, 1) | inferred |
| 41 | 0x721564 | (unique, 0x100002fd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002fd, 1) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x721568 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 43 | 0x72156c | if ((register, 0x108, 1)) goto (ram, 0x7215b0, 1) |  | (ram, 0x7215b0, 1), (register, 0x108, 1) | inferred |
| 44 | 0x721570 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x721570 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 46 | 0x721584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b5, 8) | exact |
| 47 | 0x721584 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x721584 | (unique, 0x10000253, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 49 | 0x721584 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 50 | 0x72158c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x72158c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 52 | 0x721590 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x721590 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x143, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x143, 4) | inferred |
| 54 | 0x7215ac | (ram, 0x3239c0, 8)((const, 0x1fd, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x1fd, 4), (register, 0x4000, 4) | inferred |
| 55 | 0x7215ac | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x7215ac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x15f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x15f, 4) | inferred |
| 57 | 0x7215ac | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 58 | 0x7215b0 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 59 | 0x7215b8 | (unique, 0x10000229, 1) = int_notequal((unique, 0x10000232, 1), (const, 0x0, 1)) | (unique, 0x10000229, 1) | (unique, 0x10000232, 1), (const, 0x0, 1) | inferred |
| 60 | 0x7215b8 | if ((unique, 0x10000229, 1)) goto (ram, 0x7215c0, 1) |  | (ram, 0x7215c0, 1), (unique, 0x10000229, 1) | inferred |
| 61 | 0x7215b8 | (unique, 0x1000022a, 4) = phi((register, 0x40a0, 4), (register, 0x4000, 4)) | (unique, 0x1000022a, 4) | (register, 0x40a0, 4), (register, 0x4000, 4) | inferred |
| 62 | 0x7215b8 | (unique, 0x10000232, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (unique, 0x10000232, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 63 | 0x7215bc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x7215bc | (ram, 0xd88608, 1) = indirect((unique, 0x10000232, 1), (const, 0x135, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000232, 1), (const, 0x135, 4) | inferred |
| 65 | 0x7215c0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (unique, 0x10000232, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (unique, 0x10000232, 1) | inferred |
| 66 | 0x7215c4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x7215c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 68 | 0x7215d0 | *((register, 0x4000, 8)) = (unique, 0x1000022a, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x1000022a, 4) | exact |
| 69 | 0x7215d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x71, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x71, 4) | inferred |
| 70 | 0x7215d4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 71 | 0x7215d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x73, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x73, 4) | inferred |
| 72 | 0x7215dc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x7215dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 74 | 0x7215e4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 75 | 0x7215e4 | if ((unique, 0x31500, 1)) goto (ram, 0x7215ec, 1) |  | (ram, 0x7215ec, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x7215e8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 77 | 0x7215e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7d, 4) | inferred |
| 78 | 0x7215ec | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 79 | 0x7215ec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 80 | 0x7215f4 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 81 | 0x7215f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x87, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x87, 4) | inferred |
| 82 | 0x7215fc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 83 | 0x7215fc | if ((unique, 0x31500, 1)) goto (ram, 0x721604, 1) |  | (ram, 0x721604, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x721600 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 85 | 0x721600 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8e, 4) | inferred |
| 86 | 0x721604 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 87 | 0x721608 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 88 | 0x721608 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 89 | 0x72160c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x72160c | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 91 | 0x72160c | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 92 | 0x72160c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025b, 8), (const, 0x8, 8) | inferred |
| 93 | 0x721618 | *((unique, 0x100002fe, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fe, 8), (unique, 0x48f00, 4) | exact |
| 94 | 0x721618 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9c, 4) | inferred |
| 95 | 0x721618 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 96 | 0x721618 | (unique, 0x100002fe, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002fe, 8) | (unique, 0xc000, 8) | inferred |
| 97 | 0x72161c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 98 | 0x72161c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 99 | 0x72161c | (unique, 0x10000199, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 100 | 0x72161c | (unique, 0x10000306, 8) = cast((unique, 0x10000199, 8)) | (unique, 0x10000306, 8) | (unique, 0x10000199, 8) | inferred |
| 101 | 0x721620 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 102 | 0x721620 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa0, 4) | inferred |
| 103 | 0x721624 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 104 | 0x721624 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa2, 4) | inferred |
| 105 | 0x72162c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x72162c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa5, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa5, 4) | inferred |
| 107 | 0x721634 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 108 | 0x721634 | if ((unique, 0x31500, 1)) goto (ram, 0x72163c, 1) |  | (ram, 0x72163c, 1), (unique, 0x31500, 1) | inferred |
| 109 | 0x721638 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 110 | 0x721638 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xac, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xac, 4) | inferred |
| 111 | 0x72163c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 112 | 0x721640 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 113 | 0x721640 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 114 | 0x721644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x721644 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 116 | 0x721644 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 117 | 0x721644 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026b, 8), (const, 0x8, 8) | inferred |
| 118 | 0x721650 | *((unique, 0x1000030e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (unique, 0x48f00, 4) | exact |
| 119 | 0x721650 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xba, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xba, 4) | inferred |
| 120 | 0x721650 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 121 | 0x721650 | (unique, 0x1000030e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000030e, 8) | (unique, 0xc000, 8) | inferred |
| 122 | 0x721654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 123 | 0x721654 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 124 | 0x721654 | (unique, 0x100001c1, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 125 | 0x721654 | (unique, 0x10000316, 8) = cast((unique, 0x100001c1, 8)) | (unique, 0x10000316, 8) | (unique, 0x100001c1, 8) | inferred |
| 126 | 0x721658 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 127 | 0x721658 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xbe, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xbe, 4) | inferred |
| 128 | 0x72165c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 129 | 0x72165c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc0, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc0, 4) | inferred |
| 130 | 0x721664 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x721664 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc3, 4) | inferred |
| 132 | 0x72166c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 133 | 0x72166c | if ((unique, 0x31500, 1)) goto (ram, 0x721674, 1) |  | (ram, 0x721674, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x721670 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 135 | 0x721670 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xca, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xca, 4) | inferred |
| 136 | 0x721674 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 137 | 0x721678 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 138 | 0x721678 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xcf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xcf, 4) | inferred |
| 139 | 0x72167c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x72167c | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 141 | 0x72167c | (unique, 0x1000027b, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 142 | 0x72167c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8), (const, 0x8, 8) | inferred |
| 143 | 0x721688 | *((unique, 0x1000031e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x48f00, 4) | exact |
| 144 | 0x721688 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xd8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xd8, 4) | inferred |
| 145 | 0x721688 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 146 | 0x721688 | (unique, 0x1000031e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000031e, 8) | (unique, 0xc000, 8) | inferred |
| 147 | 0x72168c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 148 | 0x72168c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 149 | 0x72168c | (unique, 0x100001e9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 150 | 0x72168c | (unique, 0x10000326, 8) = cast((unique, 0x100001e9, 8)) | (unique, 0x10000326, 8) | (unique, 0x100001e9, 8) | inferred |
| 151 | 0x721690 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 152 | 0x721690 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdc, 4) | inferred |
| 153 | 0x721694 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 154 | 0x721694 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xde, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xde, 4) | inferred |
| 155 | 0x72169c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x72169c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe1, 4) | inferred |
| 157 | 0x7216a4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 158 | 0x7216a4 | if ((unique, 0x31500, 1)) goto (ram, 0x7216ac, 1) |  | (ram, 0x7216ac, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x7216a8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 160 | 0x7216a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe8, 4) | inferred |
| 161 | 0x7216ac | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 162 | 0x7216b0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 163 | 0x7216b0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xed, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xed, 4) | inferred |
| 164 | 0x7216b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x7216b4 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 166 | 0x7216b4 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x100001f1, 8), (const, 0x0, 8) | inferred |
| 167 | 0x7216b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028b, 8), (const, 0x8, 8) | inferred |
| 168 | 0x7216c0 | *((unique, 0x1000032e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032e, 8), (unique, 0x48f00, 4) | exact |
| 169 | 0x7216c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf6, 4) | inferred |
| 170 | 0x7216c0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 171 | 0x7216c0 | (unique, 0x1000032e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000032e, 8) | (unique, 0xc000, 8) | inferred |
| 172 | 0x7216c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000336, 8) | exact |
| 173 | 0x7216c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 174 | 0x7216c4 | (unique, 0x10000211, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 175 | 0x7216c4 | (unique, 0x10000336, 8) = cast((unique, 0x10000211, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000211, 8) | inferred |
| 176 | 0x7216c8 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 177 | 0x7216c8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfa, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfa, 4) | inferred |
| 178 | 0x7216cc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 179 | 0x7216cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xfc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xfc, 4) | inferred |
| 180 | 0x7216d4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x7216d4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xff, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xff, 4) | inferred |
| 182 | 0x7216d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x7216d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x65, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x65, 8) | inferred |
| 184 | 0x7216e0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 185 | 0x7216e8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 186 | 0x7216e8 | if ((unique, 0x31500, 1)) goto (ram, 0x7216f0, 1) |  | (ram, 0x7216f0, 1), (unique, 0x31500, 1) | inferred |
| 187 | 0x7216ec | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 188 | 0x7216ec | (stack, 0xffffffffffffffcc, 1) = indirect((unique, 0x24300, 1), (const, 0x10e, 4)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x24300, 1), (const, 0x10e, 4) | inferred |
| 189 | 0x7216ec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x10e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x10e, 4) | inferred |
| 190 | 0x7216f0 | (stack, 0xffffffffffffffcc, 1) = phi((unique, 0x24300, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x24300, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 191 | 0x7216f0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 192 | 0x7216f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 193 | 0x7216f8 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 194 | 0x7216f8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x118, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x118, 4) | inferred |
| 195 | 0x7216f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x118, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x118, 4) | inferred |
| 196 | 0x72170c | return  |  | (const, 0x0, 8) | inferred |
| 197 | 0x72170c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7214e4\n0x721518"]
    BB1["Block 1\n0x72151c\n0x72151c"]
    BB2["Block 2\n0x721520\n0x721554"]
    BB3["Block 3\n0x721584\n0x7215ac"]
    BB4["Block 4\n0x721558\n0x72155c"]
    BB5["Block 5\n0x721560\n0x72156c"]
    BB6["Block 6\n0x7215b0\n0x7215b8"]
    BB7["Block 7\n0x721570\n0x72157c"]
    BB8["Block 8\n0x7215b8\n0x7215b8"]
    BB9["Block 9\n0x7215bc\n0x7215bc"]
    BB10["Block 10\n0x7215c0\n0x7215e4"]
    BB11["Block 11\n0x7215e8\n0x7215e8"]
    BB12["Block 12\n0x7215ec\n0x7215fc"]
    BB13["Block 13\n0x721600\n0x721600"]
    BB14["Block 14\n0x721604\n0x721634"]
    BB15["Block 15\n0x721638\n0x721638"]
    BB16["Block 16\n0x72163c\n0x72166c"]
    BB17["Block 17\n0x721670\n0x721670"]
    BB18["Block 18\n0x721674\n0x7216a4"]
    BB19["Block 19\n0x7216a8\n0x7216a8"]
    BB20["Block 20\n0x7216ac\n0x7216e8"]
    BB21["Block 21\n0x7216ec\n0x7216ec"]
    BB22["Block 22\n0x7216f0\n0x72170c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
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
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7214e4 | 0x721518 | 0 | 2 |
| 1 | 0x72151c | 0x72151c | 1 | 1 |
| 2 | 0x721520 | 0x721554 | 2 | 2 |
| 3 | 0x721584 | 0x7215ac | 1 | 0 |
| 4 | 0x721558 | 0x72155c | 1 | 2 |
| 5 | 0x721560 | 0x72156c | 1 | 2 |
| 6 | 0x7215b0 | 0x7215b8 | 2 | 1 |
| 7 | 0x721570 | 0x72157c | 1 | 1 |
| 8 | 0x7215b8 | 0x7215b8 | 2 | 2 |
| 9 | 0x7215bc | 0x7215bc | 1 | 1 |
| 10 | 0x7215c0 | 0x7215e4 | 2 | 2 |
| 11 | 0x7215e8 | 0x7215e8 | 1 | 1 |
| 12 | 0x7215ec | 0x7215fc | 2 | 2 |
| 13 | 0x721600 | 0x721600 | 1 | 1 |
| 14 | 0x721604 | 0x721634 | 2 | 2 |
| 15 | 0x721638 | 0x721638 | 1 | 1 |
| 16 | 0x72163c | 0x72166c | 2 | 2 |
| 17 | 0x721670 | 0x721670 | 1 | 1 |
| 18 | 0x721674 | 0x7216a4 | 2 | 2 |
| 19 | 0x7216a8 | 0x7216a8 | 1 | 1 |
| 20 | 0x7216ac | 0x7216e8 | 2 | 2 |
| 21 | 0x7216ec | 0x7216ec | 1 | 1 |
| 22 | 0x7216f0 | 0x72170c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7214e4\n0x72151b"]
    BB1["Block 1\n0x72151c\n0x72151f"]
    BB2["Block 2\n0x721520\n0x721557"]
    BB3["Block 3\n0x721558\n0x72155f"]
    BB4["Block 4\n0x721560\n0x72156f"]
    BB5["Block 5\n0x721570\n0x72157f"]
    BB6["Block 6\n0x721580\n0x721583"]
    BB7["Block 7\n0x721584\n0x7215af"]
    BB8["Block 8\n0x7215b0\n0x7215bb"]
    BB9["Block 9\n0x7215bc\n0x7215bf"]
    BB10["Block 10\n0x7215c0\n0x7215e7"]
    BB11["Block 11\n0x7215e8\n0x7215eb"]
    BB12["Block 12\n0x7215ec\n0x7215ff"]
    BB13["Block 13\n0x721600\n0x721603"]
    BB14["Block 14\n0x721604\n0x721637"]
    BB15["Block 15\n0x721638\n0x72163b"]
    BB16["Block 16\n0x72163c\n0x72166f"]
    BB17["Block 17\n0x721670\n0x721673"]
    BB18["Block 18\n0x721674\n0x7216a7"]
    BB19["Block 19\n0x7216a8\n0x7216ab"]
    BB20["Block 20\n0x7216ac\n0x7216eb"]
    BB21["Block 21\n0x7216ec\n0x7216ef"]
    BB22["Block 22\n0x7216f0\n0x72170f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7214e4 | 0x72151b | 14 |
| 1 | 0x72151c | 0x72151f | 1 |
| 2 | 0x721520 | 0x721557 | 14 |
| 3 | 0x721558 | 0x72155f | 2 |
| 4 | 0x721560 | 0x72156f | 4 |
| 5 | 0x721570 | 0x72157f | 4 |
| 6 | 0x721580 | 0x721583 | 1 |
| 7 | 0x721584 | 0x7215af | 11 |
| 8 | 0x7215b0 | 0x7215bb | 3 |
| 9 | 0x7215bc | 0x7215bf | 1 |
| 10 | 0x7215c0 | 0x7215e7 | 10 |
| 11 | 0x7215e8 | 0x7215eb | 1 |
| 12 | 0x7215ec | 0x7215ff | 5 |
| 13 | 0x721600 | 0x721603 | 1 |
| 14 | 0x721604 | 0x721637 | 13 |
| 15 | 0x721638 | 0x72163b | 1 |
| 16 | 0x72163c | 0x72166f | 13 |
| 17 | 0x721670 | 0x721673 | 1 |
| 18 | 0x721674 | 0x7216a7 | 13 |
| 19 | 0x7216a8 | 0x7216ab | 1 |
| 20 | 0x7216ac | 0x7216eb | 16 |
| 21 | 0x7216ec | 0x7216ef | 1 |
| 22 | 0x7216f0 | 0x72170f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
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
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |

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
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100002fe, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x1000030e, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x721504` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x72151c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721524` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x721534` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x72153c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72154c` | Yes | No |  |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x721570` | No | Yes | GettPoolPedRef |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x721590` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x7215ac` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x7215bc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7215c4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7215d4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7215dc` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x7215e8` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7215f4` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x721600` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721608` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x721624` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x72162c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x721638` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721640` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x72165c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x721664` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x721670` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x721678` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x721694` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x72169c` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x7216a8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x7216b0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7216cc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x7216d4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x7216ec` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x7216f8` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881d80` | — | — | INDIRECTION | No | Yes |
| `0x8f7198` | — | — | DATA | No | Yes |
| `0x937d30` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
