# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleSwim::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758ac4` |
| **Signature** | `void Serialize(CTaskSimpleSwim * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x758ac4` .. `0x758c0b` |

## Function Metadata

**Comment:**

TaskPlayer.h:190
DWARF DIE: 103cf73
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleSwim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x758ac4
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: void Serialize(CTaskSimpleSwim * this)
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
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.h:190
   DWARF DIE: 103cf73
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleSwim * this) */

void __thiscall CTaskSimpleSwim::Serialize(CTaskSimpleSwim *this)

{
  int iVar1;
  int *piVar2;
  undefined8 *pData;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x518) {
    if (this->m_pTargetPed == (CPed *)0x0) {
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
      iVar1 = GettPoolPedRef(this->m_pTargetPed);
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
    *(RwReal *)(pData + 1) = (this->m_vecTargetPos).super_RwV3d.z;
    *pData = *(undefined8 *)&(this->m_vecTargetPos).super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,0xc);
    free(pData);
    return;
  }
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x518,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758ad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 1 | `0x758ad8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x758ad8` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x758ad8` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x758adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x758adc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x758ae0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x758ae0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x758af4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x758af4` | **CBRANCH** | `` | `(ram, 0x758afc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x758af8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x758af8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x758afc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x758b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x758b00` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x758b0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x758b0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x758b10` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x758b10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x758b18` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x758b18` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x758b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 22 | `0x758b1c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x758b1c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x758b1c` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x758b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x758b24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x758b28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x758b28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x758b2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x518, 4)` | Integer equality comparison (==) |
| 30 | `0x758b30` | **CBRANCH** | `` | `(ram, 0x758b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x758b34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x758b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x758b38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x758b38` | **CBRANCH** | `` | `(ram, 0x758b98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x758b3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 36 | `0x758b3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x758b48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x758b48` | **CBRANCH** | `` | `(ram, 0x758b50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x758b4c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 40 | `0x758b4c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x758b50` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x758b54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 43 | `0x758b54` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x758b60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 45 | `0x758b60` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x758b64` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x758b64` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x758b6c` | **BRANCH** | `` | `(ram, 0x758bc4, 1)` | Unconditional jump to target address |
| 49 | `0x758b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8)` | Load value from memory address |
| 50 | `0x758b70` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x758b70` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x758b70` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x758b78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x758b78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x758b7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x758b7c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x758b94` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x518, 4), (register, 0x4000, 4)` | Direct function call |
| 58 | `0x758b94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x758b94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x758b94` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 61 | `0x758b9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x758b9c` | **CBRANCH** | `` | `(ram, 0x758ba4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x758ba0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 64 | `0x758ba0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x758ba4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x758ba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 67 | `0x758ba8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x758bb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 69 | `0x758bb8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x758bbc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 71 | `0x758bbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x758bc4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x758bc4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x758bc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x758bc4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x758bcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x758bcc` | **CBRANCH** | `` | `(ram, 0x758bd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x758bd0` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 79 | `0x758bd0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x758bd4` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x758bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 82 | `0x758bd8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x758bdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x758bdc` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x758bdc` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x758bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x758be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x758be8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x758be8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x758be8` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x758bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 92 | `0x758bec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x758bec` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x758bec` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 95 | `0x758bf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 96 | `0x758bf0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x758bf4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 98 | `0x758bf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x758c08` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x758c08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x758c08` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x758c08` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| pData | (register, 0x4000, 8) | ? | — | 114 | 804 | 690 |
| this | (register, 0x4000, 8) | ? | — | 63 | 805 | 742 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 177 | 199 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 102 | 528 | 426 |
| piVar2 | (register, 0x4000, 8) | ? | — | 92 | 528 | 436 |
| piVar2 | (register, 0x4000, 8) | ? | — | 161 | 528 | 367 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSwim * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | 0x758bc4 | CALL@0x758bc4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 35

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x758ac4 | — |
| block_1 | BlockNode | B1 | 0x758af8 | — |
| block_2 | BlockNode | B2 | 0x758afc | — |
| block_3 | BlockNode | B3 | 0x758b70 | — |
| block_4 | BlockNode | B4 | 0x758b34 | — |
| block_5 | BlockNode | B5 | 0x758b98 | — |
| block_6 | BlockNode | B6 | 0x758ba0 | — |
| block_7 | BlockNode | B7 | 0x758ba4 | — |
| block_8 | BlockNode | B8 | 0x758b3c | — |
| block_9 | BlockNode | B9 | 0x758b4c | — |
| block_10 | BlockNode | B10 | 0x758b50 | — |
| block_11 | BlockNode | B11 | 0x758bc4 | — |
| block_12 | BlockNode | B12 | 0x758bd0 | — |
| block_13 | BlockNode | B13 | 0x758bd4 | — |
| stmt_0 | StmtNode | load | 0x758ad8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x758ad8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x758ad8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000bd, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x758ad8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x758adc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x758adc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x758ae0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x758ae0 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x758af4 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x758af4 | 9 |
| expr_19 | ExprNode | None (ram, 0x758afc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x758af8 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x758af8 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x758afc | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x758b00 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x758b00 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x758b0c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x758b0c | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x758b10 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x758b10 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x758b18 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x758b18 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x758b1c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x758b1c | 22 |
| expr_45 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x758b1c | 23 |
| expr_47 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x758b1c | 24 |
| expr_49 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x758b24 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x758b24 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x758b28 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x758b28 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x758b2c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x518, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x758b30 | 30 |
| expr_61 | ExprNode | None (ram, 0x758b70, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x758b34 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x758b34 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x758b38 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x758b38 | 34 |
| expr_69 | ExprNode | None (ram, 0x758b98, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | call | 0x758b3c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x758b3c | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x758b48 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x758b48 | 38 |
| expr_77 | ExprNode | None (ram, 0x758b50, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x758b4c | 39 |
| expr_79 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x758b4c | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x758b50 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_84 | StmtNode | call | 0x758b54 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x758b54 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | store | 0x758b60 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x758b60 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | call | 0x758b64 | 46 |
| expr_93 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x758b64 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x758b6c | 48 |
| expr_97 | ExprNode | None (ram, 0x758bc4, 1) | — | — |
| stmt_98 | StmtNode | load | 0x758b70 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013d, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x758b70 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x758b70 | 51 |
| expr_103 | ExprNode | (unique, 0x10000115, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x758b70 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x758b78 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x758b78 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | call | 0x758b7c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x758b7c | 56 |
| expr_113 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb1, 4) | — | — |
| stmt_114 | StmtNode | call | 0x758b94 | 57 |
| expr_115 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x518, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | return | 0x758b94 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x758b94 | 59 |
| expr_119 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x758b94 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x758b9c | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x758b9c | 62 |
| expr_125 | ExprNode | None (ram, 0x758ba4, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x758ba0 | 63 |
| expr_127 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x758ba0 | 64 |
| expr_129 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x9e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x758ba4 | 65 |
| expr_131 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_132 | StmtNode | call | 0x758ba8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x758ba8 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa1, 4) | — | — |
| stmt_136 | StmtNode | store | 0x758bb8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x758bb8 | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa6, 4) | — | — |
| stmt_140 | StmtNode | call | 0x758bbc | 70 |
| expr_141 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x758bbc | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa8, 4) | — | — |
| stmt_144 | StmtNode | call | 0x758bc4 | 72 |
| expr_145 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x758bc4 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x758bc4 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x66, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x758bc4 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x758bcc | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x758bcc | 77 |
| expr_155 | ExprNode | None (ram, 0x758bd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | call | 0x758bd0 | 78 |
| expr_157 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x758bd0 | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x758bd4 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | call | 0x758bd8 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x758bd8 | 82 |
| expr_165 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x72, 4) | — | — |
| stmt_166 | StmtNode | load | 0x758bdc | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x758bdc | 84 |
| expr_169 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x758bdc | 85 |
| expr_171 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x758bdc | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011d, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x758be8 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x758be8 | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x758be8 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x758be8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000165, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | load | 0x758bec | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x758bec | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x758bec | 93 |
| expr_187 | ExprNode | (unique, 0x100000fd, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x758bec | 94 |
| expr_189 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x100000fd, 8) | — | — |
| stmt_190 | StmtNode | store | 0x758bf0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x758bf0 | 96 |
| expr_193 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7f, 4) | — | — |
| stmt_194 | StmtNode | call | 0x758bf4 | 97 |
| expr_195 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x758bf4 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x81, 4) | — | — |
| stmt_198 | StmtNode | call | 0x758c08 | 99 |
| expr_199 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | return | 0x758c08 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x758c08 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x96, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x758c08 | 102 |
| expr_205 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x758ad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 1 | 0x758ad8 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x758ad8 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000bd, 8), (const, 0x0, 8) | inferred |
| 3 | 0x758ad8 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 4 | 0x758adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x758adc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x758ae0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x758ae0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x758af4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x758af4 | if ((unique, 0x31500, 1)) goto (ram, 0x758afc, 1) |  | (ram, 0x758afc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x758af8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x758af8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x758afc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x758b00 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x758b00 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x758b0c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x758b0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x758b10 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x758b10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x758b18 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x758b18 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x758b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 22 | 0x758b1c | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x758b1c | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 24 | 0x758b1c | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x758b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x758b24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x758b28 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x758b28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x758b2c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x518, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x518, 4) | inferred |
| 30 | 0x758b30 | if ((register, 0x108, 1)) goto (ram, 0x758b70, 1) |  | (ram, 0x758b70, 1), (register, 0x108, 1) | inferred |
| 31 | 0x758b34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x758b34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x758b38 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x758b38 | if ((unique, 0x31600, 1)) goto (ram, 0x758b98, 1) |  | (ram, 0x758b98, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x758b3c | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x758b3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 37 | 0x758b48 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 38 | 0x758b48 | if ((unique, 0x31500, 1)) goto (ram, 0x758b50, 1) |  | (ram, 0x758b50, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x758b4c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 40 | 0x758b4c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 41 | 0x758b50 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 42 | 0x758b54 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 43 | 0x758b54 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 44 | 0x758b60 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 45 | 0x758b60 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x758b64 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 47 | 0x758b64 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 48 | 0x758b6c | branch((ram, 0x758bc4, 1)) |  | (ram, 0x758bc4, 1) | inferred |
| 49 | 0x758b70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013d, 8) | exact |
| 50 | 0x758b70 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x758b70 | (unique, 0x10000115, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 52 | 0x758b70 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 53 | 0x758b78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x758b78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 55 | 0x758b7c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x758b7c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb1, 4) | inferred |
| 57 | 0x758b94 | (ram, 0x3239c0, 8)((const, 0x518, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x518, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x758b94 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x758b94 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc7, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc7, 4) | inferred |
| 60 | 0x758b94 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 61 | 0x758b9c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 62 | 0x758b9c | if ((unique, 0x31500, 1)) goto (ram, 0x758ba4, 1) |  | (ram, 0x758ba4, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x758ba0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 64 | 0x758ba0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x9e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x9e, 4) | inferred |
| 65 | 0x758ba4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 66 | 0x758ba8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 67 | 0x758ba8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa1, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa1, 4) | inferred |
| 68 | 0x758bb8 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 69 | 0x758bb8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa6, 4) | inferred |
| 70 | 0x758bbc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 71 | 0x758bbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa8, 4) | inferred |
| 72 | 0x758bc4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x758bc4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x758bc4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x66, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x66, 4) | inferred |
| 75 | 0x758bc4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 76 | 0x758bcc | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 77 | 0x758bcc | if ((unique, 0x31500, 1)) goto (ram, 0x758bd4, 1) |  | (ram, 0x758bd4, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x758bd0 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 79 | 0x758bd0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 80 | 0x758bd4 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 81 | 0x758bd8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 82 | 0x758bd8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x72, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x72, 4) | inferred |
| 83 | 0x758bdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x758bdc | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 85 | 0x758bdc | (unique, 0x1000011d, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 86 | 0x758bdc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011d, 8), (const, 0x8, 8) | inferred |
| 87 | 0x758be8 | *((unique, 0x10000165, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x758be8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7b, 4) | inferred |
| 89 | 0x758be8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 90 | 0x758be8 | (unique, 0x10000165, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000165, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x758bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 92 | 0x758bec | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 93 | 0x758bec | (unique, 0x100000fd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 94 | 0x758bec | (unique, 0x1000016d, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x1000016d, 8) | (unique, 0x100000fd, 8) | inferred |
| 95 | 0x758bf0 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 96 | 0x758bf0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7f, 4) | inferred |
| 97 | 0x758bf4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 98 | 0x758bf4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x81, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x81, 4) | inferred |
| 99 | 0x758c08 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x758c08 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x758c08 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x96, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x96, 4) | inferred |
| 102 | 0x758c08 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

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
    BB0["Block 0\n0x758ac4\n0x758af4"]
    BB1["Block 1\n0x758af8\n0x758af8"]
    BB2["Block 2\n0x758afc\n0x758b30"]
    BB3["Block 3\n0x758b70\n0x758b94"]
    BB4["Block 4\n0x758b34\n0x758b38"]
    BB5["Block 5\n0x758b98\n0x758b9c"]
    BB6["Block 6\n0x758ba0\n0x758ba0"]
    BB7["Block 7\n0x758ba4\n0x758bc0"]
    BB8["Block 8\n0x758b3c\n0x758b48"]
    BB9["Block 9\n0x758b4c\n0x758b4c"]
    BB10["Block 10\n0x758b50\n0x758b6c"]
    BB11["Block 11\n0x758bc4\n0x758bcc"]
    BB12["Block 12\n0x758bd0\n0x758bd0"]
    BB13["Block 13\n0x758bd4\n0x758c08"]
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
| 0 | 0x758ac4 | 0x758af4 | 0 | 2 |
| 1 | 0x758af8 | 0x758af8 | 1 | 1 |
| 2 | 0x758afc | 0x758b30 | 2 | 2 |
| 3 | 0x758b70 | 0x758b94 | 1 | 0 |
| 4 | 0x758b34 | 0x758b38 | 1 | 2 |
| 5 | 0x758b98 | 0x758b9c | 1 | 2 |
| 6 | 0x758ba0 | 0x758ba0 | 1 | 1 |
| 7 | 0x758ba4 | 0x758bc0 | 2 | 1 |
| 8 | 0x758b3c | 0x758b48 | 1 | 2 |
| 9 | 0x758b4c | 0x758b4c | 1 | 1 |
| 10 | 0x758b50 | 0x758b6c | 2 | 1 |
| 11 | 0x758bc4 | 0x758bcc | 2 | 2 |
| 12 | 0x758bd0 | 0x758bd0 | 1 | 1 |
| 13 | 0x758bd4 | 0x758c08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x758ac4\n0x758af7"]
    BB1["Block 1\n0x758af8\n0x758afb"]
    BB2["Block 2\n0x758afc\n0x758b33"]
    BB3["Block 3\n0x758b34\n0x758b3b"]
    BB4["Block 4\n0x758b3c\n0x758b4b"]
    BB5["Block 5\n0x758b4c\n0x758b4f"]
    BB6["Block 6\n0x758b50\n0x758b6f"]
    BB7["Block 7\n0x758b70\n0x758b97"]
    BB8["Block 8\n0x758b98\n0x758b9f"]
    BB9["Block 9\n0x758ba0\n0x758ba3"]
    BB10["Block 10\n0x758ba4\n0x758bc3"]
    BB11["Block 11\n0x758bc4\n0x758bcf"]
    BB12["Block 12\n0x758bd0\n0x758bd3"]
    BB13["Block 13\n0x758bd4\n0x758c0b"]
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
| 0 | 0x758ac4 | 0x758af7 | 13 |
| 1 | 0x758af8 | 0x758afb | 1 |
| 2 | 0x758afc | 0x758b33 | 14 |
| 3 | 0x758b34 | 0x758b3b | 2 |
| 4 | 0x758b3c | 0x758b4b | 4 |
| 5 | 0x758b4c | 0x758b4f | 1 |
| 6 | 0x758b50 | 0x758b6f | 8 |
| 7 | 0x758b70 | 0x758b97 | 10 |
| 8 | 0x758b98 | 0x758b9f | 2 |
| 9 | 0x758ba0 | 0x758ba3 | 1 |
| 10 | 0x758ba4 | 0x758bc3 | 8 |
| 11 | 0x758bc4 | 0x758bcf | 3 |
| 12 | 0x758bd0 | 0x758bd3 | 1 |
| 13 | 0x758bd4 | 0x758c0b | 14 |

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
| parameter | this | CTaskSimpleSwim * |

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
| global_write | addr: (unique, 0x10000165, 8) |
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
    GettPoolPedRef_callee["GettPoolPedRef"]
    Serialize -->|"call"| GettPoolPedRef_callee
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x758ae0` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x758af8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x758b00` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x758b10` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x758b18` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x758b28` | Yes | No |  |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x758b3c` | No | Yes | GettPoolPedRef |
| `AddDataFence` | `—` | `0x320430` | `0x758b4c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x758b54` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x758b64` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x758b7c` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x758b94` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x758ba0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x758ba8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x758bbc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x758bc4` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x758bd0` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x758bd8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x758bf4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x758c08` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883cb8` | — | — | INDIRECTION | No | Yes |
| `0x8ff4a0` | — | — | DATA | No | Yes |
| `0x93ad58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleSwim::Serialize | CTaskSimpleSwim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
