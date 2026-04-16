# Function: `Serialize`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73faf4` |
| **Signature** | `void Serialize(CTaskComplexAvoidOtherPedWhileWandering * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x73faf4` .. `0x73fc37` |

## Function Metadata

**Comment:**

TaskGoTo.h:1021
DWARF DIE: fd0dec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskComplexAvoidOtherPedWhileWandering * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73faf4
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: void Serialize(CTaskComplexAvoidOtherPedWhileWandering * this)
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
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 * TYPE: undefined8 * | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1021
   DWARF DIE: fd0dec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskComplexAvoidOtherPedWhileWandering * this) */

void __thiscall
CTaskComplexAvoidOtherPedWhileWandering::Serialize(CTaskComplexAvoidOtherPedWhileWandering *this)

{
  int iVar1;
  int *piVar2;
  undefined8 *pData;
  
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
  if (iVar1 == 0x395) {
    iVar1 = GettPoolPedRef(this->m_pOtherPed);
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
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
    piVar2 = malloc(4);
    *piVar2 = this->m_iMoveState;
    CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    free(piVar2);
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<CVector>(CVector * pData, int32 size)
                        */
    pData = malloc(0xc);
    *(RwReal *)(pData + 1) = (this->m_vTarget).super_RwV3d.z;
    *pData = *(undefined8 *)&(this->m_vTarget).super_RwV3d;
    CGenericGameStorage::_SaveDataToWorkBuffer(pData,0xc);
    free(pData);
    return;
  }
  iVar1 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x395,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73fb08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 1 | `0x73fb08` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73fb08` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73fb08` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73fb0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x73fb0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x73fb10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x73fb10` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x73fb24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x73fb24` | **CBRANCH** | `` | `(ram, 0x73fb2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x73fb28` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x73fb28` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x73fb2c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x73fb30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x73fb30` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x73fb3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x73fb3c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x73fb40` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x73fb40` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x73fb48` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x73fb48` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x73fb4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 22 | `0x73fb4c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73fb4c` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73fb4c` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73fb54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x73fb54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x73fb58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x73fb58` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x73fb5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x395, 4)` | Integer equality comparison (==) |
| 30 | `0x73fb60` | **CBRANCH** | `` | `(ram, 0x73fc10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x73fb64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x73fb64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73fb68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 34 | `0x73fb68` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x73fb74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x73fb74` | **CBRANCH** | `` | `(ram, 0x73fb7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x73fb78` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 38 | `0x73fb78` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x73fb7c` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x73fb80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 41 | `0x73fb80` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x73fb8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 43 | `0x73fb8c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x73fb90` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 45 | `0x73fb90` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x73fb98` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x73fb98` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x73fba0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x73fba0` | **CBRANCH** | `` | `(ram, 0x73fba8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x73fba4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 51 | `0x73fba4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x73fba8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x73fbac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 54 | `0x73fbac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x73fbb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x73fbb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73fbbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x73fbbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x73fbc0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 60 | `0x73fbc0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x73fbc8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x73fbc8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x73fbd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x73fbd0` | **CBRANCH** | `` | `(ram, 0x73fbd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x73fbd4` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 66 | `0x73fbd4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x73fbd8` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x73fbdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0xc, 8)` | Direct function call |
| 69 | `0x73fbdc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x73fbe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x73fbe0` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73fbe0` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73fbe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000126, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73fbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x73fbec` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x73fbec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x73fbec` | **CAST** | `(unique, 0x10000176, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 78 | `0x73fbf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 79 | `0x73fbf0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73fbf0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73fbf0` | **CAST** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 82 | `0x73fbf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 83 | `0x73fbf4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x73fbf8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 85 | `0x73fbf8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x73fc0c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x73fc0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x73fc0c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x73fc0c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 90 | `0x73fc10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000156, 8)` | Load value from memory address |
| 91 | `0x73fc10` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73fc10` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x73fc10` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73fc18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x73fc18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x73fc1c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 97 | `0x73fc1c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x73fc34` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x395, 4), (register, 0x4000, 4)` | Direct function call |
| 99 | `0x73fc34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x73fc34` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x73fc34` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| piVar2 | (register, 0x4000, 8) | ? | — | 109 | 121 | 12 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 178 | 200 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 79 | 94 | 15 |
| this | (register, 0x4000, 8) | ? | — | 63 | 804 | 741 |
| pData | (register, 0x4000, 8) | ? | — | 133 | 801 | 668 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73faf4 | — |
| block_1 | BlockNode | B1 | 0x73fb28 | — |
| block_2 | BlockNode | B2 | 0x73fb2c | — |
| block_3 | BlockNode | B3 | 0x73fc10 | — |
| block_4 | BlockNode | B4 | 0x73fb64 | — |
| block_5 | BlockNode | B5 | 0x73fb78 | — |
| block_6 | BlockNode | B6 | 0x73fb7c | — |
| block_7 | BlockNode | B7 | 0x73fba4 | — |
| block_8 | BlockNode | B8 | 0x73fba8 | — |
| block_9 | BlockNode | B9 | 0x73fbd4 | — |
| block_10 | BlockNode | B10 | 0x73fbd8 | — |
| stmt_0 | StmtNode | load | 0x73fb08 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73fb08 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73fb08 | 2 |
| expr_5 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73fb08 | 3 |
| expr_7 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73fb0c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73fb0c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x73fb10 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73fb10 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x73fb24 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x73fb24 | 9 |
| expr_19 | ExprNode | None (ram, 0x73fb2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x73fb28 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73fb28 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73fb2c | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x73fb30 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73fb30 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_30 | StmtNode | store | 0x73fb3c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x73fb3c | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | call | 0x73fb40 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x73fb40 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | call | 0x73fb48 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73fb48 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | load | 0x73fb4c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73fb4c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73fb4c | 23 |
| expr_47 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73fb4c | 24 |
| expr_49 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x73fb54 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73fb54 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x73fb58 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73fb58 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73fb5c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x395, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x73fb60 | 30 |
| expr_61 | ExprNode | None (ram, 0x73fc10, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x73fb64 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73fb64 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | call | 0x73fb68 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73fb68 | 34 |
| expr_69 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x73fb74 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x73fb74 | 36 |
| expr_73 | ExprNode | None (ram, 0x73fb7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | call | 0x73fb78 | 37 |
| expr_75 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73fb78 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x73fb7c | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_80 | StmtNode | call | 0x73fb80 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73fb80 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5a, 4) | — | — |
| stmt_84 | StmtNode | store | 0x73fb8c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x73fb8c | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5e, 4) | — | — |
| stmt_88 | StmtNode | call | 0x73fb90 | 44 |
| expr_89 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x73fb90 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_92 | StmtNode | call | 0x73fb98 | 46 |
| expr_93 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73fb98 | 47 |
| expr_95 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x63, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x73fba0 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x73fba0 | 49 |
| expr_99 | ExprNode | None (ram, 0x73fba8, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | call | 0x73fba4 | 50 |
| expr_101 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73fba4 | 51 |
| expr_103 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x73fba8 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_106 | StmtNode | call | 0x73fbac | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73fbac | 54 |
| expr_109 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6d, 4) | — | — |
| stmt_110 | StmtNode | load | 0x73fbb0 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73fbb0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_114 | StmtNode | store | 0x73fbbc | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x73fbbc | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_118 | StmtNode | call | 0x73fbc0 | 59 |
| expr_119 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x73fbc0 | 60 |
| expr_121 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x76, 4) | — | — |
| stmt_122 | StmtNode | call | 0x73fbc8 | 61 |
| expr_123 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73fbc8 | 62 |
| expr_125 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x79, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x73fbd0 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x73fbd0 | 64 |
| expr_129 | ExprNode | None (ram, 0x73fbd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x73fbd4 | 65 |
| expr_131 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73fbd4 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x80, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x73fbd8 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_136 | StmtNode | call | 0x73fbdc | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0xc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73fbdc | 69 |
| expr_139 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x85, 4) | — | — |
| stmt_140 | StmtNode | load | 0x73fbe0 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73fbe0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73fbe0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000126, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73fbe0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000126, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x73fbec | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x73fbec | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x73fbec | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73fbec | 77 |
| expr_155 | ExprNode | (unique, 0x10000176, 8) (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | load | 0x73fbf0 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73fbf0 | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73fbf0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000106, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73fbf0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000106, 8) | — | — |
| stmt_164 | StmtNode | store | 0x73fbf4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73fbf4 | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | call | 0x73fbf8 | 84 |
| expr_169 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x73fbf8 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x94, 4) | — | — |
| stmt_172 | StmtNode | call | 0x73fc0c | 86 |
| expr_173 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | return | 0x73fc0c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73fc0c | 88 |
| expr_177 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x73fc0c | 89 |
| expr_179 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_180 | StmtNode | load | 0x73fc10 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000156, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73fc10 | 91 |
| expr_183 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73fc10 | 92 |
| expr_185 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73fc10 | 93 |
| expr_187 | ExprNode | (unique, 0x10000156, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x73fc18 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73fc18 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | call | 0x73fc1c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73fc1c | 97 |
| expr_195 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xb2, 4) | — | — |
| stmt_196 | StmtNode | call | 0x73fc34 | 98 |
| expr_197 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x395, 4), (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | return | 0x73fc34 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73fc34 | 100 |
| expr_201 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x73fc34 | 101 |
| expr_203 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73fb08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 1 | 0x73fb08 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73fb08 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73fb08 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73fb0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x73fb0c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x73fb10 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x73fb10 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 8 | 0x73fb24 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x73fb24 | if ((unique, 0x31500, 1)) goto (ram, 0x73fb2c, 1) |  | (ram, 0x73fb2c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x73fb28 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x73fb28 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 12 | 0x73fb2c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x73fb30 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x73fb30 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 15 | 0x73fb3c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x73fb3c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 17 | 0x73fb40 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x73fb40 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 19 | 0x73fb48 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x73fb48 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 21 | 0x73fb4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 22 | 0x73fb4c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73fb4c | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 24 | 0x73fb4c | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 25 | 0x73fb54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x73fb54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x73fb58 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x73fb58 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 29 | 0x73fb5c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x395, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x395, 4) | inferred |
| 30 | 0x73fb60 | if ((register, 0x108, 1)) goto (ram, 0x73fc10, 1) |  | (ram, 0x73fc10, 1), (register, 0x108, 1) | inferred |
| 31 | 0x73fb64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x73fb64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 33 | 0x73fb68 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x73fb68 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x4f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x4f, 4) | inferred |
| 35 | 0x73fb74 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 36 | 0x73fb74 | if ((unique, 0x31500, 1)) goto (ram, 0x73fb7c, 1) |  | (ram, 0x73fb7c, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x73fb78 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 38 | 0x73fb78 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x57, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x57, 4) | inferred |
| 39 | 0x73fb7c | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 40 | 0x73fb80 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 41 | 0x73fb80 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5a, 4) | inferred |
| 42 | 0x73fb8c | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 43 | 0x73fb8c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5e, 4) | inferred |
| 44 | 0x73fb90 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 45 | 0x73fb90 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 46 | 0x73fb98 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x73fb98 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x63, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x63, 4) | inferred |
| 48 | 0x73fba0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 49 | 0x73fba0 | if ((unique, 0x31500, 1)) goto (ram, 0x73fba8, 1) |  | (ram, 0x73fba8, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x73fba4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 51 | 0x73fba4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 52 | 0x73fba8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 53 | 0x73fbac | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 54 | 0x73fbac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6d, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6d, 4) | inferred |
| 55 | 0x73fbb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x73fbb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 57 | 0x73fbbc | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x73fbbc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 59 | 0x73fbc0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 60 | 0x73fbc0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x76, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x76, 4) | inferred |
| 61 | 0x73fbc8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x73fbc8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x79, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x79, 4) | inferred |
| 63 | 0x73fbd0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 64 | 0x73fbd0 | if ((unique, 0x31500, 1)) goto (ram, 0x73fbd8, 1) |  | (ram, 0x73fbd8, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x73fbd4 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 66 | 0x73fbd4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x80, 4) | inferred |
| 67 | 0x73fbd8 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 68 | 0x73fbdc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0xc, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0xc, 8) | inferred |
| 69 | 0x73fbdc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x85, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x85, 4) | inferred |
| 70 | 0x73fbe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x73fbe0 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 72 | 0x73fbe0 | (unique, 0x10000126, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73fbe0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000126, 8), (const, 0x8, 8) | inferred |
| 74 | 0x73fbec | *((unique, 0x10000176, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x73fbec | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8e, 4) | inferred |
| 76 | 0x73fbec | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 77 | 0x73fbec | (unique, 0x10000176, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000176, 8) | (unique, 0xc000, 8) | inferred |
| 78 | 0x73fbf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 79 | 0x73fbf0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 80 | 0x73fbf0 | (unique, 0x10000106, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 81 | 0x73fbf0 | (unique, 0x1000017e, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000106, 8) | inferred |
| 82 | 0x73fbf4 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 83 | 0x73fbf4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x92, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x92, 4) | inferred |
| 84 | 0x73fbf8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 85 | 0x73fbf8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x94, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x94, 4) | inferred |
| 86 | 0x73fc0c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x73fc0c | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x73fc0c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 89 | 0x73fc0c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 90 | 0x73fc10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000156, 8) | exact |
| 91 | 0x73fc10 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x73fc10 | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 93 | 0x73fc10 | (unique, 0x10000156, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 94 | 0x73fc18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x73fc18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 96 | 0x73fc1c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x73fc1c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xb2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xb2, 4) | inferred |
| 98 | 0x73fc34 | (ram, 0x3239c0, 8)((const, 0x395, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x395, 4), (register, 0x4000, 4) | inferred |
| 99 | 0x73fc34 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x73fc34 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc8, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc8, 4) | inferred |
| 101 | 0x73fc34 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x73faf4\n0x73fb24"]
    BB1["Block 1\n0x73fb28\n0x73fb28"]
    BB2["Block 2\n0x73fb2c\n0x73fb60"]
    BB3["Block 3\n0x73fc10\n0x73fc34"]
    BB4["Block 4\n0x73fb64\n0x73fb74"]
    BB5["Block 5\n0x73fb78\n0x73fb78"]
    BB6["Block 6\n0x73fb7c\n0x73fba0"]
    BB7["Block 7\n0x73fba4\n0x73fba4"]
    BB8["Block 8\n0x73fba8\n0x73fbd0"]
    BB9["Block 9\n0x73fbd4\n0x73fbd4"]
    BB10["Block 10\n0x73fbd8\n0x73fc0c"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73faf4 | 0x73fb24 | 0 | 2 |
| 1 | 0x73fb28 | 0x73fb28 | 1 | 1 |
| 2 | 0x73fb2c | 0x73fb60 | 2 | 2 |
| 3 | 0x73fc10 | 0x73fc34 | 1 | 0 |
| 4 | 0x73fb64 | 0x73fb74 | 1 | 2 |
| 5 | 0x73fb78 | 0x73fb78 | 1 | 1 |
| 6 | 0x73fb7c | 0x73fba0 | 2 | 2 |
| 7 | 0x73fba4 | 0x73fba4 | 1 | 1 |
| 8 | 0x73fba8 | 0x73fbd0 | 2 | 2 |
| 9 | 0x73fbd4 | 0x73fbd4 | 1 | 1 |
| 10 | 0x73fbd8 | 0x73fc0c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x73faf4\n0x73fb27"]
    BB1["Block 1\n0x73fb28\n0x73fb2b"]
    BB2["Block 2\n0x73fb2c\n0x73fb63"]
    BB3["Block 3\n0x73fb64\n0x73fb77"]
    BB4["Block 4\n0x73fb78\n0x73fb7b"]
    BB5["Block 5\n0x73fb7c\n0x73fba3"]
    BB6["Block 6\n0x73fba4\n0x73fba7"]
    BB7["Block 7\n0x73fba8\n0x73fbd3"]
    BB8["Block 8\n0x73fbd4\n0x73fbd7"]
    BB9["Block 9\n0x73fbd8\n0x73fc0f"]
    BB10["Block 10\n0x73fc10\n0x73fc37"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73faf4 | 0x73fb27 | 13 |
| 1 | 0x73fb28 | 0x73fb2b | 1 |
| 2 | 0x73fb2c | 0x73fb63 | 14 |
| 3 | 0x73fb64 | 0x73fb77 | 5 |
| 4 | 0x73fb78 | 0x73fb7b | 1 |
| 5 | 0x73fb7c | 0x73fba3 | 10 |
| 6 | 0x73fba4 | 0x73fba7 | 1 |
| 7 | 0x73fba8 | 0x73fbd3 | 11 |
| 8 | 0x73fbd4 | 0x73fbd7 | 1 |
| 9 | 0x73fbd8 | 0x73fc0f | 14 |
| 10 | 0x73fc10 | 0x73fc37 | 10 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |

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
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x320430, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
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
    None_callee[""]
    Serialize --->|"indirect"| None_callee
    ClassSerializeError_callee["ClassSerializeError"]
    Serialize -->|"call"| ClassSerializeError_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73fb10` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x73fb28` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73fb30` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73fb40` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73fb48` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73fb58` | Yes | No |  |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x73fb68` | No | Yes | GettPoolPedRef |
| `AddDataFence` | `—` | `0x320430` | `0x73fb78` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73fb80` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73fb90` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73fb98` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73fba4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73fbac` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73fbc0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73fbc8` | No | Yes | free |
| `AddDataFence` | `—` | `0x320430` | `0x73fbd4` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x73fbdc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x73fbf8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x73fc0c` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73fc1c` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x73fc34` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883010` | — | — | INDIRECTION | No | Yes |
| `0x8fbe68` | — | — | DATA | No | Yes |
| `0x9393f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexAvoidOtherPedWhileWandering::Serialize | CTaskComplexAvoidOtherPedWhileWandering | WRITE | Yes | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
