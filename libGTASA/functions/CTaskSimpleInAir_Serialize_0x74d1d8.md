# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleInAir::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74d1d8` |
| **Signature** | `void Serialize(CTaskSimpleInAir * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleInAir` |
| **Class** | `CTaskSimpleInAir` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x74d1d8` .. `0x74d2f7` |

## Function Metadata

**Comment:**

TaskJumpFall.h:333
DWARF DIE: 100541d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleInAir * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74d1d8
 * Qualified namespace: CTaskSimpleInAir
 * Class / struct (namespace): CTaskSimpleInAir
 * Signature: void Serialize(CTaskSimpleInAir * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddDataFence @ 0x320430 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ClassSerializeError @ 0x3239c0 | (global)
 * TYPE: int * | int
 * TYPE: byte[4] | byte[4
 * TYPE: CTaskSimpleInAir * | CTaskSimpleInAir
 */

/* TaskJumpFall.h:333
   DWARF DIE: 100541d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleInAir * this) */

void __thiscall CTaskSimpleInAir::Serialize(CTaskSimpleInAir *this)

{
  int iVar1;
  int *pData;
  byte local_3c [4];
  byte local_38 [4];
  byte local_34 [4];
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0xf1) {
                    /* Begin: lexical_block_1
                       Unresolved local var: uint8 bjump@[???] */
    local_34[0] = this->field_0x34 & 1;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_34,1);
                    /* Begin: lexical_block_2
                       Unresolved local var: uint8 bfall@[???] */
    local_38[0] = (byte)this->field_0x34 >> 1 & 1;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_38,1);
                    /* Begin: lexical_block_3
                       Unresolved local var: uint8 btumble@[???] */
    local_3c[0] = (byte)this->field_0x34 >> 2 & 1;
    if (UseDataFence != false) {
      AddDataFence();
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_3c,1);
    return;
  }
  iVar1 = (*(this->super_CTaskSimple).super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0xf1,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d1f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 1 | `0x74d1f0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x74d1f0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x74d1f0` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74d1f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x74d1f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x74d1f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x74d1f8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x74d20c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x74d20c` | **CBRANCH** | `` | `(ram, 0x74d214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x74d210` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 11 | `0x74d210` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x74d214` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x74d218` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 14 | `0x74d218` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x74d224` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 16 | `0x74d224` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x74d228` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 18 | `0x74d228` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x74d230` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x74d230` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x74d234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 22 | `0x74d234` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74d234` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x74d234` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74d23c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x74d23c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x74d240` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x74d240` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x74d244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf1, 4)` | Integer equality comparison (==) |
| 30 | `0x74d248` | **CBRANCH** | `` | `(ram, 0x74d2cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x74d24c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x74d24c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x74d254` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x74d25c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x74d25c` | **CBRANCH** | `` | `(ram, 0x74d264, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x74d260` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 37 | `0x74d260` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x24300, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x74d260` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x74d264` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(unique, 0x24300, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x74d264` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x74d264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x74d26c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 43 | `0x74d26c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x74d26c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x74d270` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x74d270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x74d278` | **INT_RIGHT** | `(unique, 0x10000092, 1)` | `(unique, 0x10000137, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x74d278` | **INT_AND** | `(unique, 0x1000009e, 1)` | `(unique, 0x10000092, 1), (const, 0x1, 1)` | Bitwise AND |
| 49 | `0x74d278` | **CAST** | `(unique, 0x10000137, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 50 | `0x74d280` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x74d280` | **CBRANCH** | `` | `(ram, 0x74d288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x74d284` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 53 | `0x74d284` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x1000009e, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x74d284` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x74d284` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x74d288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(unique, 0x1000009e, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x74d288` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x74d288` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x74d288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x74d290` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 61 | `0x74d290` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x74d290` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x74d290` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x74d294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x74d294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x74d29c` | **INT_RIGHT** | `(unique, 0x10000093, 1)` | `(unique, 0x10000138, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x74d29c` | **INT_AND** | `(unique, 0x100000a0, 1)` | `(unique, 0x10000093, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0x74d29c` | **CAST** | `(unique, 0x10000138, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 69 | `0x74d2a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x74d2a4` | **CBRANCH** | `` | `(ram, 0x74d2ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x74d2a8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 72 | `0x74d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x100000a0, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x74d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x74d2a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x74d2a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x74d2ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 1)` | `(unique, 0x100000a0, 1), (stack, 0xffffffffffffffc4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x74d2ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x74d2ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x74d2ac` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x74d2ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x74d2b4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 82 | `0x74d2b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 1)` | `(stack, 0xffffffffffffffc4, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x74d2b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x74d2b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x74d2b4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x74d2c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x74d2c8` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 88 | `0x74d2cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 89 | `0x74d2cc` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x74d2cc` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x74d2cc` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x74d2d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x74d2d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x74d2d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x74d2d8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x74d2f4` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0xf1, 4), (register, 0x4000, 4)` | Direct function call |
| 97 | `0x74d2f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x74d2f4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x74d2f4` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4000, 8) | ? | — | 47 | 56 | 9 |
| iVar1 | (register, 0x4000, 4) | ? | — | 33 | 51 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 64 | 70 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 198 | 226 | 28 |
| local_34 | (unique, 0x24300, 1) | ? | — | 554 | 633 | 79 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 625 | 633 | 8 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 626 | 633 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 626 | 632 | 6 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 627 | 632 | 5 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 628 | 632 | 4 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 628 | 631 | 3 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 629 | 631 | 2 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 630 | 631 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 630 | 630 | 0 |
| this | (register, 0x4000, 8) | ? | — | 64 | 777 | 713 |
| local_3c | (unique, 0x100000a0, 1) | ? | — | 579 | 595 | 16 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 593 | 595 | 2 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 594 | 595 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | ? | — | 594 | 594 | 0 |
| local_38 | (unique, 0x1000009e, 1) | ? | — | 577 | 614 | 37 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 609 | 614 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 610 | 614 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 610 | 613 | 3 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 611 | 613 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 612 | 613 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 612 | 612 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleInAir * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x74d264 | INDIRECT@0x74d26c |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x74d288 | INDIRECT@0x74d290 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x74d2ac | INDIRECT@0x74d2b4 |
| local_3c | (stack, 0xffffffffffffffc4, 1) | 0x74d2ac | INDIRECT@0x74d2b4 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x74d288 | INDIRECT@0x74d290 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x74d2ac | INDIRECT@0x74d2b4 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 63

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74d1d8 | — |
| block_1 | BlockNode | B1 | 0x74d210 | — |
| block_2 | BlockNode | B2 | 0x74d214 | — |
| block_3 | BlockNode | B3 | 0x74d2cc | — |
| block_4 | BlockNode | B4 | 0x74d24c | — |
| block_5 | BlockNode | B5 | 0x74d260 | — |
| block_6 | BlockNode | B6 | 0x74d264 | — |
| block_7 | BlockNode | B7 | 0x74d284 | — |
| block_8 | BlockNode | B8 | 0x74d288 | — |
| block_9 | BlockNode | B9 | 0x74d2a8 | — |
| block_10 | BlockNode | B10 | 0x74d2ac | — |
| stmt_0 | StmtNode | load | 0x74d1f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x74d1f0 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x74d1f0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74d1f0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x74d1f4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x74d1f4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x74d1f8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74d1f8 | 7 |
| expr_15 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x74d20c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x74d20c | 9 |
| expr_19 | ExprNode | None (ram, 0x74d214, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x74d210 | 10 |
| expr_21 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74d210 | 11 |
| expr_23 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x74d214 | 12 |
| expr_25 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_26 | StmtNode | call | 0x74d218 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74d218 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | store | 0x74d224 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x74d224 | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | call | 0x74d228 | 17 |
| expr_35 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x74d228 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | call | 0x74d230 | 19 |
| expr_39 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74d230 | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | load | 0x74d234 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74d234 | 22 |
| expr_45 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74d234 | 23 |
| expr_47 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74d234 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x74d23c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74d23c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x74d240 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74d240 | 28 |
| expr_57 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x74d244 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x74d248 | 30 |
| expr_61 | ExprNode | None (ram, 0x74d2cc, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x74d24c | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74d24c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x74d254 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x74d25c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x74d25c | 35 |
| expr_71 | ExprNode | None (ram, 0x74d264, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x74d260 | 36 |
| expr_73 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74d260 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x24300, 1), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x74d260 | 38 |
| expr_77 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x74d264 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffcc, 1) (unique, 0x24300, 1), (stack, 0xffffffffffffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x74d264 | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x74d264 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_84 | StmtNode | call | 0x74d26c | 42 |
| expr_85 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x74d26c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x65, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x74d26c | 44 |
| expr_89 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x65, 4) | — | — |
| stmt_90 | StmtNode | load | 0x74d270 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74d270 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x74d278 | 47 |
| expr_95 | ExprNode | (unique, 0x10000092, 1) (unique, 0x10000137, 1), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x74d278 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009e, 1) (unique, 0x10000092, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x74d278 | 49 |
| expr_99 | ExprNode | (unique, 0x10000137, 1) (unique, 0x4a100, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x74d280 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x74d280 | 51 |
| expr_103 | ExprNode | None (ram, 0x74d288, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x74d284 | 52 |
| expr_105 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74d284 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc8, 1) (unique, 0x1000009e, 1), (const, 0x7a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x74d284 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x7a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x74d284 | 55 |
| expr_111 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x7a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x74d288 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc8, 1) (unique, 0x1000009e, 1), (stack, 0xfffffffffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x74d288 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x74d288 | 58 |
| expr_117 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x74d288 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_120 | StmtNode | call | 0x74d290 | 60 |
| expr_121 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x74d290 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x84, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x74d290 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x84, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x74d290 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x84, 4) | — | — |
| stmt_128 | StmtNode | load | 0x74d294 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x74d294 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74d29c | 66 |
| expr_133 | ExprNode | (unique, 0x10000093, 1) (unique, 0x10000138, 1), (const, 0x2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x74d29c | 67 |
| expr_135 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x10000093, 1), (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x74d29c | 68 |
| expr_137 | ExprNode | (unique, 0x10000138, 1) (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x74d2a4 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x74d2a4 | 70 |
| expr_141 | ExprNode | None (ram, 0x74d2ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | call | 0x74d2a8 | 71 |
| expr_143 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74d2a8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x100000a0, 1), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x74d2a8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x99, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x74d2a8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x74d2a8 | 75 |
| expr_151 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x99, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x74d2ac | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc4, 1) (unique, 0x100000a0, 1), (stack, 0xfffffffffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x74d2ac | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x74d2ac | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x74d2ac | 79 |
| expr_159 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x74d2ac | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_162 | StmtNode | call | 0x74d2b4 | 81 |
| expr_163 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x74d2b4 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffc4, 1) (stack, 0xffffffffffffffc4, 1), (const, 0xa3, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x74d2b4 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0xa3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x74d2b4 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xa3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x74d2b4 | 85 |
| expr_171 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa3, 4) | — | — |
| stmt_172 | StmtNode | return | 0x74d2c8 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x74d2c8 | 87 |
| expr_175 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_176 | StmtNode | load | 0x74d2cc | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74d2cc | 89 |
| expr_179 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x74d2cc | 90 |
| expr_181 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x74d2cc | 91 |
| expr_183 | ExprNode | (unique, 0x10000117, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x74d2d4 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x74d2d4 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x74d2d8 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x74d2d8 | 95 |
| expr_191 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xc6, 4) | — | — |
| stmt_192 | StmtNode | call | 0x74d2f4 | 96 |
| expr_193 | ExprNode | None (ram, 0x3239c0, 8), (const, 0xf1, 4), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | return | 0x74d2f4 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74d2f4 | 98 |
| expr_197 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xe2, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x74d2f4 | 99 |
| expr_199 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74d1f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 1 | 0x74d1f0 | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x74d1f0 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 3 | 0x74d1f0 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 4 | 0x74d1f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x74d1f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 6 | 0x74d1f8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x74d1f8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x21, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x21, 4) | inferred |
| 8 | 0x74d20c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 9 | 0x74d20c | if ((unique, 0x31500, 1)) goto (ram, 0x74d214, 1) |  | (ram, 0x74d214, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x74d210 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 11 | 0x74d210 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2c, 4) | inferred |
| 12 | 0x74d214 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 13 | 0x74d218 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 14 | 0x74d218 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2f, 4) | inferred |
| 15 | 0x74d224 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 16 | 0x74d224 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x33, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x33, 4) | inferred |
| 17 | 0x74d228 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 18 | 0x74d228 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x35, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x35, 4) | inferred |
| 19 | 0x74d230 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x74d230 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x38, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x38, 4) | inferred |
| 21 | 0x74d234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 22 | 0x74d234 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74d234 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 24 | 0x74d234 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74d23c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x74d23c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x74d240 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x74d240 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x40, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x40, 4) | inferred |
| 29 | 0x74d244 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf1, 4) | inferred |
| 30 | 0x74d248 | if ((register, 0x108, 1)) goto (ram, 0x74d2cc, 1) |  | (ram, 0x74d2cc, 1), (register, 0x108, 1) | inferred |
| 31 | 0x74d24c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x74d24c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 33 | 0x74d254 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 34 | 0x74d25c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 35 | 0x74d25c | if ((unique, 0x31500, 1)) goto (ram, 0x74d264, 1) |  | (ram, 0x74d264, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x74d260 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 37 | 0x74d260 | (stack, 0xffffffffffffffcc, 1) = indirect((unique, 0x24300, 1), (const, 0x5b, 4)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x24300, 1), (const, 0x5b, 4) | inferred |
| 38 | 0x74d260 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5b, 4) | inferred |
| 39 | 0x74d264 | (stack, 0xffffffffffffffcc, 1) = phi((unique, 0x24300, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (unique, 0x24300, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 40 | 0x74d264 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 41 | 0x74d264 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 42 | 0x74d26c | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 43 | 0x74d26c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x65, 4) | inferred |
| 44 | 0x74d26c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x65, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x65, 4) | inferred |
| 45 | 0x74d270 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x74d270 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 47 | 0x74d278 | (unique, 0x10000092, 1) = int_right((unique, 0x10000137, 1), (const, 0x1, 4)) | (unique, 0x10000092, 1) | (unique, 0x10000137, 1), (const, 0x1, 4) | inferred |
| 48 | 0x74d278 | (unique, 0x1000009e, 1) = int_and((unique, 0x10000092, 1), (const, 0x1, 1)) | (unique, 0x1000009e, 1) | (unique, 0x10000092, 1), (const, 0x1, 1) | inferred |
| 49 | 0x74d278 | (unique, 0x10000137, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000137, 1) | (unique, 0x4a100, 1) | inferred |
| 50 | 0x74d280 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 51 | 0x74d280 | if ((unique, 0x31500, 1)) goto (ram, 0x74d288, 1) |  | (ram, 0x74d288, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x74d284 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 53 | 0x74d284 | (stack, 0xffffffffffffffc8, 1) = indirect((unique, 0x1000009e, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffc8, 1) | (unique, 0x1000009e, 1), (const, 0x7a, 4) | inferred |
| 54 | 0x74d284 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x7a, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x7a, 4) | inferred |
| 55 | 0x74d284 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x7a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x7a, 4) | inferred |
| 56 | 0x74d288 | (stack, 0xffffffffffffffc8, 1) = phi((unique, 0x1000009e, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (unique, 0x1000009e, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 57 | 0x74d288 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 58 | 0x74d288 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 59 | 0x74d288 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 60 | 0x74d290 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 61 | 0x74d290 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x84, 4) | inferred |
| 62 | 0x74d290 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x84, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x84, 4) | inferred |
| 63 | 0x74d290 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x84, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x84, 4) | inferred |
| 64 | 0x74d294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x74d294 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 66 | 0x74d29c | (unique, 0x10000093, 1) = int_right((unique, 0x10000138, 1), (const, 0x2, 4)) | (unique, 0x10000093, 1) | (unique, 0x10000138, 1), (const, 0x2, 4) | inferred |
| 67 | 0x74d29c | (unique, 0x100000a0, 1) = int_and((unique, 0x10000093, 1), (const, 0x1, 1)) | (unique, 0x100000a0, 1) | (unique, 0x10000093, 1), (const, 0x1, 1) | inferred |
| 68 | 0x74d29c | (unique, 0x10000138, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000138, 1) | (unique, 0x4a100, 1) | inferred |
| 69 | 0x74d2a4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 70 | 0x74d2a4 | if ((unique, 0x31500, 1)) goto (ram, 0x74d2ac, 1) |  | (ram, 0x74d2ac, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x74d2a8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 72 | 0x74d2a8 | (stack, 0xffffffffffffffc4, 1) = indirect((unique, 0x100000a0, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x100000a0, 1), (const, 0x99, 4) | inferred |
| 73 | 0x74d2a8 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x99, 4) | inferred |
| 74 | 0x74d2a8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x99, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x99, 4) | inferred |
| 75 | 0x74d2a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x99, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x99, 4) | inferred |
| 76 | 0x74d2ac | (stack, 0xffffffffffffffc4, 1) = phi((unique, 0x100000a0, 1), (stack, 0xffffffffffffffc4, 1)) | (stack, 0xffffffffffffffc4, 1) | (unique, 0x100000a0, 1), (stack, 0xffffffffffffffc4, 1) | inferred |
| 77 | 0x74d2ac | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 78 | 0x74d2ac | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 79 | 0x74d2ac | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 80 | 0x74d2ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 81 | 0x74d2b4 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 82 | 0x74d2b4 | (stack, 0xffffffffffffffc4, 1) = indirect((stack, 0xffffffffffffffc4, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc4, 1) | (stack, 0xffffffffffffffc4, 1), (const, 0xa3, 4) | inferred |
| 83 | 0x74d2b4 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0xa3, 4) | inferred |
| 84 | 0x74d2b4 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xa3, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xa3, 4) | inferred |
| 85 | 0x74d2b4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa3, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa3, 4) | inferred |
| 86 | 0x74d2c8 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x74d2c8 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 88 | 0x74d2cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 89 | 0x74d2cc | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x74d2cc | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 91 | 0x74d2cc | (unique, 0x10000117, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 92 | 0x74d2d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x74d2d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 94 | 0x74d2d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x74d2d8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xc6, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xc6, 4) | inferred |
| 96 | 0x74d2f4 | (ram, 0x3239c0, 8)((const, 0xf1, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0xf1, 4), (register, 0x4000, 4) | inferred |
| 97 | 0x74d2f4 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x74d2f4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xe2, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xe2, 4) | inferred |
| 99 | 0x74d2f4 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -60 | local_3c | undefined1 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x74d1d8\n0x74d20c"]
    BB1["Block 1\n0x74d210\n0x74d210"]
    BB2["Block 2\n0x74d214\n0x74d248"]
    BB3["Block 3\n0x74d2cc\n0x74d2f4"]
    BB4["Block 4\n0x74d24c\n0x74d25c"]
    BB5["Block 5\n0x74d260\n0x74d260"]
    BB6["Block 6\n0x74d264\n0x74d280"]
    BB7["Block 7\n0x74d284\n0x74d284"]
    BB8["Block 8\n0x74d288\n0x74d2a4"]
    BB9["Block 9\n0x74d2a8\n0x74d2a8"]
    BB10["Block 10\n0x74d2ac\n0x74d2c8"]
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
| 0 | 0x74d1d8 | 0x74d20c | 0 | 2 |
| 1 | 0x74d210 | 0x74d210 | 1 | 1 |
| 2 | 0x74d214 | 0x74d248 | 2 | 2 |
| 3 | 0x74d2cc | 0x74d2f4 | 1 | 0 |
| 4 | 0x74d24c | 0x74d25c | 1 | 2 |
| 5 | 0x74d260 | 0x74d260 | 1 | 1 |
| 6 | 0x74d264 | 0x74d280 | 2 | 2 |
| 7 | 0x74d284 | 0x74d284 | 1 | 1 |
| 8 | 0x74d288 | 0x74d2a4 | 2 | 2 |
| 9 | 0x74d2a8 | 0x74d2a8 | 1 | 1 |
| 10 | 0x74d2ac | 0x74d2c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x74d1d8\n0x74d20f"]
    BB1["Block 1\n0x74d210\n0x74d213"]
    BB2["Block 2\n0x74d214\n0x74d24b"]
    BB3["Block 3\n0x74d24c\n0x74d25f"]
    BB4["Block 4\n0x74d260\n0x74d263"]
    BB5["Block 5\n0x74d264\n0x74d283"]
    BB6["Block 6\n0x74d284\n0x74d287"]
    BB7["Block 7\n0x74d288\n0x74d2a7"]
    BB8["Block 8\n0x74d2a8\n0x74d2ab"]
    BB9["Block 9\n0x74d2ac\n0x74d2cb"]
    BB10["Block 10\n0x74d2cc\n0x74d2f7"]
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
| 0 | 0x74d1d8 | 0x74d20f | 14 |
| 1 | 0x74d210 | 0x74d213 | 1 |
| 2 | 0x74d214 | 0x74d24b | 14 |
| 3 | 0x74d24c | 0x74d25f | 5 |
| 4 | 0x74d260 | 0x74d263 | 1 |
| 5 | 0x74d264 | 0x74d283 | 8 |
| 6 | 0x74d284 | 0x74d287 | 1 |
| 7 | 0x74d288 | 0x74d2a7 | 8 |
| 8 | 0x74d2a8 | 0x74d2ab | 1 |
| 9 | 0x74d2ac | 0x74d2cb | 8 |
| 10 | 0x74d2cc | 0x74d2f7 | 11 |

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
| parameter | this | CTaskSimpleInAir * |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74d1f8` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x74d210` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x74d218` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74d228` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x74d230` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74d240` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x74d260` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74d26c` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x74d284` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74d290` | No | Yes | _SaveDataToWorkBuffer |
| `AddDataFence` | `—` | `0x320430` | `0x74d2a8` | No | Yes | AddDataFence |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x74d2b4` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74d2d8` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x74d2f4` | No | Yes | ClassSerializeError |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883800` | — | — | INDIRECTION | No | Yes |
| `0x8fdfe0` | — | — | DATA | No | Yes |
| `0x93a470` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleInAir`

```mermaid
classDiagram
    class CTaskSimpleInAir {
        CTaskSimple super_CTaskSimple
        CVector m_vecEdge
        float m_fEdgeHeading
        uint8 m_nEdgeSurfaceType
        CAnimBlendAssociation * m_pAnim
        ApplyRollAndPitch()
        CTaskSimpleInAir()
        CreateTask()
        CreateTask()
        CTaskSimpleInAir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a420`
