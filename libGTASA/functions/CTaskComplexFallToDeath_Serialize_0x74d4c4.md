# Function: `Serialize`

> **Qualified Name:** `CTaskComplexFallToDeath::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d4c4` |
| **Signature** | `void Serialize(CTaskComplexFallToDeath * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFallToDeath` |
| **Class** | `CTaskComplexFallToDeath` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x74d4c4` .. `0x74d60f` |

## Function Metadata

**Comment:**

TaskJumpFall.h:469
DWARF DIE: 100571e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexFallToDeath * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d4c4
 * Qualified namespace: CTaskComplexFallToDeath
 * Class / struct (namespace): CTaskComplexFallToDeath
 * Signature: void Serialize(CTaskComplexFallToDeath * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int * | int
 * TYPE: undefined8 * | undefined8
 * TYPE: byte[4] | byte[4
 * TYPE: CTaskComplexFallToDeath * | CTaskComplexFallToDeath
 */

/* TaskJumpFall.h:469
   DWARF DIE: 100571e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexFallToDeath * this) */

void __thiscall CTaskComplexFallToDeath::Serialize(CTaskComplexFallToDeath *this)

{
  int iVar1;
  int *pData;
  undefined8 *pData_00;
  byte local_38 [4];
  byte local_34 [4];
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x115) {
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(&this->m_NudgeDir,1);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
    pData_00 = malloc(0xc);
    *(RwReal *)(pData_00 + 1) = (this->m_NudgeVec).super_RwV3d.z;
    *pData_00 = *(undefined8 *)&(this->m_NudgeVec).super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0xc);
    free(pData_00);
                    /* Begin: lexical_block_3
                       Unresolved local var: uint8 bfall@[???] */
    local_34[0] = (byte)this->field_0x2d >> 3 & 1;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_34,1);
                    /* Begin: lexical_block_4
                       Unresolved local var: uint8 btumb@[???] */
    local_38[0] = (byte)this->field_0x2d >> 4 & 1;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_38,1);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x115,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d4dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 1 | `0x74d4dc` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74d4dc` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74d4dc` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74d4e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74d4e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x74d4e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x74d4e4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x74d4f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x74d4f8` | **CBRANCH** | `` | `(ram, 0x74d500, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74d4fc` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x74d4fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x74d500` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x74d504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x74d504` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x74d510` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x74d510` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x74d514` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x74d514` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x74d51c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x74d51c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x74d520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 22 | `0x74d520` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74d520` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74d520` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74d528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x74d528` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x74d52c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x74d52c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x74d530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x115, 4)` | Integer equality comparison (==) |
| 30 | `0x74d534` | **CBRANCH** | `` | `(ram, 0x74d5e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x74d53c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x74d53c` | **CBRANCH** | `` | `(ram, 0x74d544, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x74d540` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 34 | `0x74d540` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x74d544` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x74d544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74d54c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 38 | `0x74d54c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x74d554` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x74d554` | **CBRANCH** | `` | `(ram, 0x74d55c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x74d558` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 42 | `0x74d558` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x74d55c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x74d560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 45 | `0x74d560` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x74d564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x74d564` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x74d564` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x74d564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x74d570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 51 | `0x74d570` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x74d570` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x74d570` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 54 | `0x74d574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8)` | Load value from memory address |
| 55 | `0x74d574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x74d574` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x74d574` | **CAST** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 58 | `0x74d578` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 59 | `0x74d578` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x74d57c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 61 | `0x74d57c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x74d584` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 63 | `0x74d584` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x74d588` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x74d588` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x74d590` | **INT_RIGHT** | `(unique, 0x100000b6, 1)` | `(unique, 0x100001a4, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x74d590` | **INT_AND** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000b6, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0x74d590` | **CAST** | `(unique, 0x100001a4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 69 | `0x74d598` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x74d598` | **CBRANCH** | `` | `(ram, 0x74d5a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x74d59c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 72 | `0x74d59c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x100000c2, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x74d59c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x74d5a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x100000c2, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x74d5a0` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x74d5a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x74d5a8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 78 | `0x74d5a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x74d5a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x74d5ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x74d5ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x74d5b4` | **INT_RIGHT** | `(unique, 0x100000b7, 1)` | `(unique, 0x100001a5, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x74d5b4` | **INT_AND** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000b7, 1), (const, 0x1, 1)` | Bitwise AND |
| 84 | `0x74d5b4` | **CAST** | `(unique, 0x100001a5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 85 | `0x74d5bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x74d5bc` | **CBRANCH** | `` | `(ram, 0x74d5c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x74d5c0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 88 | `0x74d5c0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x100000c4, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x74d5c0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x74d5c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x74d5c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x100000c4, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x74d5c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x74d5c4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x74d5c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x74d5cc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 96 | `0x74d5cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x74d5cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x74d5cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x74d5e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x74d5e0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 101 | `0x74d5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000174, 8)` | Load value from memory address |
| 102 | `0x74d5e4` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x74d5e4` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x74d5e4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x74d5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x74d5ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x74d5f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x74d5f0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x74d60c` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x115, 4), (register, 0x4000, 4)` | Direct function call |
| 110 | `0x74d60c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 111 | `0x74d60c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x74d60c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 47 | 56 | 9 |
| pData_00 | (register, 0x4000, 8) | ? | — | 105 | 898 | 793 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 51 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 70 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 220 | 248 | 28 |
| local_34 | (unique, 0x100000c2, 1) | ? | — | 671 | 717 | 46 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 712 | 717 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 713 | 717 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 713 | 716 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 714 | 716 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 715 | 716 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 715 | 715 | 0 |
| this | (register, 0x4000, 8) | ? | — | 64 | 905 | 841 |
| local_38 | (unique, 0x100000c4, 1) | ? | — | 673 | 693 | 20 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 691 | 693 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 692 | 693 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 692 | 692 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFallToDeath * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x74d5a0 | INDIRECT@0x74d5a8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x74d5c4 | INDIRECT@0x74d5cc |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x74d5c4 | INDIRECT@0x74d5cc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 48

## Decompiler AST

Nodes: 240 | Edges: 239

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d4c4 | — |
| block_1 | BlockNode | B1 | 0x74d4fc | — |
| block_2 | BlockNode | B2 | 0x74d500 | — |
| block_3 | BlockNode | B3 | 0x74d5e4 | — |
| block_4 | BlockNode | B4 | 0x74d538 | — |
| block_5 | BlockNode | B5 | 0x74d540 | — |
| block_6 | BlockNode | B6 | 0x74d544 | — |
| block_7 | BlockNode | B7 | 0x74d558 | — |
| block_8 | BlockNode | B8 | 0x74d55c | — |
| block_9 | BlockNode | B9 | 0x74d59c | — |
| block_10 | BlockNode | B10 | 0x74d5a0 | — |
| block_11 | BlockNode | B11 | 0x74d5c0 | — |
| block_12 | BlockNode | B12 | 0x74d5c4 | — |
| stmt_0 | StmtNode | load | 0x74d4dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74d4dc | 1 |
| expr_3 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74d4dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74d4dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x74d4e0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74d4e0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x74d4e4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74d4e4 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x74d4f8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x74d4f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x74d500, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x74d4fc | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74d4fc | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x74d500 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x74d504 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74d504 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | store | 0x74d510 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x74d510 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | call | 0x74d514 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x74d514 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | call | 0x74d51c | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74d51c | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | load | 0x74d520 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74d520 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74d520 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74d520 | 24 |
| expr_49 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x74d528 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74d528 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x74d52c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74d52c | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x74d530 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x115, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x74d534 | 30 |
| expr_61 | ExprNode | None (ram, 0x74d5e4, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x74d53c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x74d53c | 32 |
| expr_65 | ExprNode | None (ram, 0x74d544, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | call | 0x74d540 | 33 |
| expr_67 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x74d540 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x74d544 | 35 |
| expr_71 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x74d544 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_74 | StmtNode | call | 0x74d54c | 37 |
| expr_75 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x74d54c | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x74d554 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x74d554 | 40 |
| expr_81 | ExprNode | None (ram, 0x74d55c, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x74d558 | 41 |
| expr_83 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x74d558 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x74d55c | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_88 | StmtNode | call | 0x74d560 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74d560 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x69, 4) | — | — |
| stmt_92 | StmtNode | load | 0x74d564 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74d564 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x74d564 | 48 |
| expr_97 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74d564 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x74d570 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x74d570 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x72, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x74d570 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74d570 | 53 |
| expr_107 | ExprNode | (unique, 0x10000194, 8) (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | load | 0x74d574 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x74d574 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x74d574 | 56 |
| expr_113 | ExprNode | (unique, 0x10000104, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74d574 | 57 |
| expr_115 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000104, 8) | — | — |
| stmt_116 | StmtNode | store | 0x74d578 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74d578 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_120 | StmtNode | call | 0x74d57c | 60 |
| expr_121 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x74d57c | 61 |
| expr_123 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x78, 4) | — | — |
| stmt_124 | StmtNode | call | 0x74d584 | 62 |
| expr_125 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x74d584 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7b, 4) | — | — |
| stmt_128 | StmtNode | load | 0x74d588 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x74d588 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74d590 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b6, 1) (unique, 0x100001a4, 1), (const, 0x3, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x74d590 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x100000b6, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x74d590 | 68 |
| expr_137 | ExprNode | (unique, 0x100001a4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x74d598 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x74d598 | 70 |
| expr_141 | ExprNode | None (ram, 0x74d5a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | call | 0x74d59c | 71 |
| expr_143 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74d59c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x100000c2, 1), (const, 0x90, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x74d59c | 73 |
| expr_147 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x90, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x74d5a0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x100000c2, 1), (stack, 0xfffffffffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x74d5a0 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x74d5a0 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_154 | StmtNode | call | 0x74d5a8 | 77 |
| expr_155 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x74d5a8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x9a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x74d5a8 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | load | 0x74d5ac | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74d5ac | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x74d5b4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x100001a5, 1), (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x74d5b4 | 83 |
| expr_167 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x100000b7, 1), (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x74d5b4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x74d5bc | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x74d5bc | 86 |
| expr_173 | ExprNode | None (ram, 0x74d5c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | call | 0x74d5c0 | 87 |
| expr_175 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x74d5c0 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc8, 1) (unique, 0x100000c4, 1), (const, 0xaf, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x74d5c0 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xaf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x74d5c0 | 90 |
| expr_181 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xaf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x74d5c4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc8, 1) (unique, 0x100000c4, 1), (stack, 0xfffffffffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x74d5c4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x74d5c4 | 93 |
| expr_187 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x74d5c4 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x74d5cc | 95 |
| expr_191 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x74d5cc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0xb9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x74d5cc | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xb9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x74d5cc | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb9, 4) | — | — |
| stmt_198 | StmtNode | return | 0x74d5e0 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x74d5e0 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_202 | StmtNode | load | 0x74d5e4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000174, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74d5e4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x74d5e4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x74d5e4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x74d5ec | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74d5ec | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | call | 0x74d5f0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x74d5f0 | 108 |
| expr_217 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xdc, 4) | — | — |
| stmt_218 | StmtNode | call | 0x74d60c | 109 |
| expr_219 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x115, 4), (register, 0x4000, 4) | — | — |
| stmt_220 | StmtNode | return | 0x74d60c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x74d60c | 111 |
| expr_223 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xf8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x74d60c | 112 |
| expr_225 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d4dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 1 | 0x74d4dc | (unique, 0x100000cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74d4dc | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74d4dc | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74d4e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74d4e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x74d4e4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x74d4e4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x21, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x21, 4) | inferred |
| 8 | 0x74d4f8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x74d4f8 | if ((unique, 0x31500, 1)) goto (ram, 0x74d500, 1) |  | (ram, 0x74d500, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x74d4fc | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x74d4fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2c, 4) | inferred |
| 12 | 0x74d500 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x74d504 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x74d504 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 15 | 0x74d510 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x74d510 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x33, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x33, 4) | inferred |
| 17 | 0x74d514 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x74d514 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x35, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x35, 4) | inferred |
| 19 | 0x74d51c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x74d51c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x38, 4) | inferred |
| 21 | 0x74d520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 22 | 0x74d520 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74d520 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 24 | 0x74d520 | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74d528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x74d528 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x74d52c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x74d52c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x40, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x40, 4) | inferred |
| 29 | 0x74d530 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x115, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x115, 4) | inferred |
| 30 | 0x74d534 | if ((register, 0x108, 1)) goto (ram, 0x74d5e4, 1) |  | (ram, 0x74d5e4, 1), (register, 0x108, 1) | inferred |
| 31 | 0x74d53c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 32 | 0x74d53c | if ((unique, 0x31500, 1)) goto (ram, 0x74d544, 1) |  | (ram, 0x74d544, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x74d540 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 34 | 0x74d540 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 35 | 0x74d544 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 36 | 0x74d544 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 37 | 0x74d54c | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 38 | 0x74d54c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5d, 4) | inferred |
| 39 | 0x74d554 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 40 | 0x74d554 | if ((unique, 0x31500, 1)) goto (ram, 0x74d55c, 1) |  | (ram, 0x74d55c, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x74d558 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 42 | 0x74d558 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x64, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x64, 4) | inferred |
| 43 | 0x74d55c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 44 | 0x74d560 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 45 | 0x74d560 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x69, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x69, 4) | inferred |
| 46 | 0x74d564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x74d564 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 48 | 0x74d564 | (unique, 0x10000144, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 49 | 0x74d564 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 50 | 0x74d570 | *((unique, 0x10000194, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x48f00, 4) | exact |
| 51 | 0x74d570 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x72, 4) | inferred |
| 52 | 0x74d570 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 53 | 0x74d570 | (unique, 0x10000194, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000194, 8) | (unique, 0xc000, 8) | inferred |
| 54 | 0x74d574 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019c, 8) | exact |
| 55 | 0x74d574 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x74d574 | (unique, 0x10000104, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 57 | 0x74d574 | (unique, 0x1000019c, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000104, 8) | inferred |
| 58 | 0x74d578 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 59 | 0x74d578 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 60 | 0x74d57c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 61 | 0x74d57c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x78, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x78, 4) | inferred |
| 62 | 0x74d584 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x74d584 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7b, 4) | inferred |
| 64 | 0x74d588 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x74d588 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 66 | 0x74d590 | (unique, 0x100000b6, 1) = int_right((unique, 0x100001a4, 1), (const, 0x3, 4)) | (unique, 0x100000b6, 1) | (unique, 0x100001a4, 1), (const, 0x3, 4) | inferred |
| 67 | 0x74d590 | (unique, 0x100000c2, 1) = int_and((unique, 0x100000b6, 1), (const, 0x1, 1)) | (unique, 0x100000c2, 1) | (unique, 0x100000b6, 1), (const, 0x1, 1) | inferred |
| 68 | 0x74d590 | (unique, 0x100001a4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001a4, 1) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x74d598 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 70 | 0x74d598 | if ((unique, 0x31500, 1)) goto (ram, 0x74d5a0, 1) |  | (ram, 0x74d5a0, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x74d59c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 72 | 0x74d59c | (stack, 0xffffffffffffffcc, 1) = indirect((unique, 0x100000c2, 1), (const, 0x90, 4)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x100000c2, 1), (const, 0x90, 4) | inferred |
| 73 | 0x74d59c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x90, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x90, 4) | inferred |
| 74 | 0x74d5a0 | (stack, 0xffffffffffffffcc, 1) = phi((unique, 0x100000c2, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x100000c2, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 75 | 0x74d5a0 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 76 | 0x74d5a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 77 | 0x74d5a8 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 78 | 0x74d5a8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x9a, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x9a, 4) | inferred |
| 79 | 0x74d5a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9a, 4) | inferred |
| 80 | 0x74d5ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x74d5ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 82 | 0x74d5b4 | (unique, 0x100000b7, 1) = int_right((unique, 0x100001a5, 1), (const, 0x4, 4)) | (unique, 0x100000b7, 1) | (unique, 0x100001a5, 1), (const, 0x4, 4) | inferred |
| 83 | 0x74d5b4 | (unique, 0x100000c4, 1) = int_and((unique, 0x100000b7, 1), (const, 0x1, 1)) | (unique, 0x100000c4, 1) | (unique, 0x100000b7, 1), (const, 0x1, 1) | inferred |
| 84 | 0x74d5b4 | (unique, 0x100001a5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001a5, 1) | (unique, 0x4a100, 1) | inferred |
| 85 | 0x74d5bc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 86 | 0x74d5bc | if ((unique, 0x31500, 1)) goto (ram, 0x74d5c4, 1) |  | (ram, 0x74d5c4, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x74d5c0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 88 | 0x74d5c0 | (stack, 0xffffffffffffffc8, 1) = indirect((unique, 0x100000c4, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffffc8, 1) | (unique, 0x100000c4, 1), (const, 0xaf, 4) | inferred |
| 89 | 0x74d5c0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xaf, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xaf, 4) | inferred |
| 90 | 0x74d5c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xaf, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xaf, 4) | inferred |
| 91 | 0x74d5c4 | (stack, 0xffffffffffffffc8, 1) = phi((unique, 0x100000c4, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (unique, 0x100000c4, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 92 | 0x74d5c4 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 93 | 0x74d5c4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 94 | 0x74d5c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 95 | 0x74d5cc | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 96 | 0x74d5cc | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0xb9, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0xb9, 4) | inferred |
| 97 | 0x74d5cc | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xb9, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xb9, 4) | inferred |
| 98 | 0x74d5cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb9, 4) | inferred |
| 99 | 0x74d5e0 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x74d5e0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 101 | 0x74d5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000174, 8) | exact |
| 102 | 0x74d5e4 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x74d5e4 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 104 | 0x74d5e4 | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 105 | 0x74d5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x74d5ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 107 | 0x74d5f0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x74d5f0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xdc, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xdc, 4) | inferred |
| 109 | 0x74d60c | (ram, 0x3239c0, 8)((const, 0x115, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x115, 4), (register, 0x4000, 4) | inferred |
| 110 | 0x74d60c | return  |  | (const, 0x0, 8) | inferred |
| 111 | 0x74d60c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xf8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xf8, 4) | inferred |
| 112 | 0x74d60c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x74d4c4\n0x74d4f8"]
    BB1["Block 1\n0x74d4fc\n0x74d4fc"]
    BB2["Block 2\n0x74d500\n0x74d534"]
    BB3["Block 3\n0x74d5e4\n0x74d60c"]
    BB4["Block 4\n0x74d538\n0x74d53c"]
    BB5["Block 5\n0x74d540\n0x74d540"]
    BB6["Block 6\n0x74d544\n0x74d554"]
    BB7["Block 7\n0x74d558\n0x74d558"]
    BB8["Block 8\n0x74d55c\n0x74d598"]
    BB9["Block 9\n0x74d59c\n0x74d59c"]
    BB10["Block 10\n0x74d5a0\n0x74d5bc"]
    BB11["Block 11\n0x74d5c0\n0x74d5c0"]
    BB12["Block 12\n0x74d5c4\n0x74d5e0"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74d4c4 | 0x74d4f8 | 0 | 2 |
| 1 | 0x74d4fc | 0x74d4fc | 1 | 1 |
| 2 | 0x74d500 | 0x74d534 | 2 | 2 |
| 3 | 0x74d5e4 | 0x74d60c | 1 | 0 |
| 4 | 0x74d538 | 0x74d53c | 1 | 2 |
| 5 | 0x74d540 | 0x74d540 | 1 | 1 |
| 6 | 0x74d544 | 0x74d554 | 2 | 2 |
| 7 | 0x74d558 | 0x74d558 | 1 | 1 |
| 8 | 0x74d55c | 0x74d598 | 2 | 2 |
| 9 | 0x74d59c | 0x74d59c | 1 | 1 |
| 10 | 0x74d5a0 | 0x74d5bc | 2 | 2 |
| 11 | 0x74d5c0 | 0x74d5c0 | 1 | 1 |
| 12 | 0x74d5c4 | 0x74d5e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x74d4c4\n0x74d4fb"]
    BB1["Block 1\n0x74d4fc\n0x74d4ff"]
    BB2["Block 2\n0x74d500\n0x74d537"]
    BB3["Block 3\n0x74d538\n0x74d53f"]
    BB4["Block 4\n0x74d540\n0x74d543"]
    BB5["Block 5\n0x74d544\n0x74d557"]
    BB6["Block 6\n0x74d558\n0x74d55b"]
    BB7["Block 7\n0x74d55c\n0x74d59b"]
    BB8["Block 8\n0x74d59c\n0x74d59f"]
    BB9["Block 9\n0x74d5a0\n0x74d5bf"]
    BB10["Block 10\n0x74d5c0\n0x74d5c3"]
    BB11["Block 11\n0x74d5c4\n0x74d5e3"]
    BB12["Block 12\n0x74d5e4\n0x74d60f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74d4c4 | 0x74d4fb | 14 |
| 1 | 0x74d4fc | 0x74d4ff | 1 |
| 2 | 0x74d500 | 0x74d537 | 14 |
| 3 | 0x74d538 | 0x74d53f | 2 |
| 4 | 0x74d540 | 0x74d543 | 1 |
| 5 | 0x74d544 | 0x74d557 | 5 |
| 6 | 0x74d558 | 0x74d55b | 1 |
| 7 | 0x74d55c | 0x74d59b | 16 |
| 8 | 0x74d59c | 0x74d59f | 1 |
| 9 | 0x74d5a0 | 0x74d5bf | 8 |
| 10 | 0x74d5c0 | 0x74d5c3 | 1 |
| 11 | 0x74d5c4 | 0x74d5e3 | 8 |
| 12 | 0x74d5e4 | 0x74d60f | 11 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFallToDeath * |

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
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3239c0, 8) |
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
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74d4e4` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x74d4fc` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74d504` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74d514` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74d51c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74d52c` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x74d540` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74d54c` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x74d558` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74d560` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74d57c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74d584` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x74d59c` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74d5a8` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x74d5c0` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74d5cc` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74d5f0` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x74d60c` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883830` | — | — | INDIRECTION | No | Yes |
| `0x8fe0a8` | — | — | DATA | No | Yes |
| `0x93a540` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFallToDeath`

```mermaid
classDiagram
    class CTaskComplexFallToDeath {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexFallToDeath()
        CalcFall()
        CreateTask()
        CTaskComplexFallToDeath()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a4f0`
