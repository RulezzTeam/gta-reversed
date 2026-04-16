# Function: `Serialize`

> **Qualified Name:** `CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa230` |
| **Signature** | `void Serialize(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x6fa230` .. `0x6fa33f` |

## Function Metadata

**Comment:**

TaskBasic.h:3343
DWARF DIE: ee71b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Serialize(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa230
 * Qualified namespace: CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Signature: void Serialize(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)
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
 * TYPE: CTaskSimpleWaitUntilLeaderAreaCodesMatch * | CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:3343
   DWARF DIE: ee71b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Serialize(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this) */

void __thiscall
CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize(CTaskSimpleWaitUntilLeaderAreaCodesMatch *this)

{
  int iVar1;
  int *piVar2;
  CPed *ped;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int taskType@[???] */
  iVar1 = (*(this->super_CTaskSimpleWaitUntilAreaCodesMatch).super_CTaskSimpleStandStill.
            super_CTaskSimple.super_CTask._vptr_CTask[5])();
  if (UseDataFence != false) {
    AddDataFence();
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  piVar2 = malloc(4);
  *piVar2 = iVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
  free(piVar2);
  iVar1 = (*(this->super_CTaskSimpleWaitUntilAreaCodesMatch).super_CTaskSimpleStandStill.
            super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  if (iVar1 == 0x116) {
    ped = (this->super_CTaskSimpleWaitUntilAreaCodesMatch).m_pTargetPed;
    if (ped == (CPed *)0x0) {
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
      iVar1 = GettPoolPedRef(ped);
      if (UseDataFence != false) {
        AddDataFence();
      }
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
      piVar2 = malloc(4);
      *piVar2 = iVar1;
      CGenericGameStorage::_SaveDataToWorkBuffer(piVar2,4);
    }
    free(piVar2);
    return;
  }
  iVar1 = (*(this->super_CTaskSimpleWaitUntilAreaCodesMatch).super_CTaskSimpleStandStill.
            super_CTaskSimple.super_CTask._vptr_CTask[5])(this);
  ClassSerializeError(0x116,iVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 1 | `0x6fa244` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6fa244` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fa244` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fa244` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6fa244` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fa248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6fa248` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6fa24c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x6fa24c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6fa260` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x6fa260` | **CBRANCH** | `` | `(ram, 0x6fa268, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6fa264` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 13 | `0x6fa264` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6fa268` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6fa26c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 16 | `0x6fa26c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6fa278` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 18 | `0x6fa278` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6fa27c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 20 | `0x6fa27c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6fa284` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x6fa284` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6fa288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 24 | `0x6fa288` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6fa288` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6fa288` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fa288` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fa288` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fa290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x6fa290` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6fa294` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x6fa294` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6fa298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x116, 4)` | Integer equality comparison (==) |
| 34 | `0x6fa29c` | **CBRANCH** | `` | `(ram, 0x6fa2dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6fa2a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x6fa2a0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6fa2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6fa2a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x6fa2a4` | **CBRANCH** | `` | `(ram, 0x6fa304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6fa2a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x6fa2a8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6fa2b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x6fa2b4` | **CBRANCH** | `` | `(ram, 0x6fa2bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6fa2b8` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 45 | `0x6fa2b8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6fa2bc` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6fa2c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 48 | `0x6fa2c0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6fa2cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 50 | `0x6fa2cc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6fa2d0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 52 | `0x6fa2d0` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6fa2d8` | **BRANCH** | `` | `(ram, 0x6fa330, 1)` | Unconditional jump to target address |
| 54 | `0x6fa2dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 55 | `0x6fa2dc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6fa2dc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6fa2dc` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6fa2dc` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6fa2dc` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6fa2e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6fa2e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6fa2e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x6fa2e8` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6fa300` | **CALL** | `` | `(ram, 0x3239c0, 8), (const, 0x116, 4), (register, 0x4000, 4)` | Direct function call |
| 65 | `0x6fa300` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x6fa300` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6fa300` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 68 | `0x6fa308` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x6fa308` | **CBRANCH** | `` | `(ram, 0x6fa310, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6fa30c` | **CALL** | `` | `(ram, 0x320430, 8)` | Direct function call |
| 71 | `0x6fa30c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6fa310` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x6fa314` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 74 | `0x6fa314` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6fa324` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 76 | `0x6fa324` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6fa328` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 78 | `0x6fa328` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6fa330` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6fa330` | **MULTIEQUAL** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (ram, 0xd88608, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6fa33c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x6fa33c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 83 | `0x6fa33c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6fa33c` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |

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

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | ? | — | 46 | 55 | 9 |
| piVar2 | (register, 0x4000, 8) | ? | — | 120 | 437 | 317 |
| piVar2 | (register, 0x4000, 8) | ? | — | 92 | 437 | 345 |
| piVar2 | (register, 0x4000, 8) | ? | — | 131 | 437 | 306 |
| iVar1 | (register, 0x4000, 4) | ? | — | 32 | 50 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 69 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 147 | 169 | 22 |
| iVar1 | (register, 0x4000, 4) | ? | — | 81 | 96 | 15 |
| this | (register, 0x4000, 8) | ? | — | 63 | 658 | 595 |
| ped | (register, 0x4000, 8) | ? | — | 77 | 81 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilLeaderAreaCodesMatch * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x4000, 8) | 0x6fa330 | CALL@0x6fa33c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 31

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa230 | — |
| block_1 | BlockNode | B1 | 0x6fa264 | — |
| block_2 | BlockNode | B2 | 0x6fa268 | — |
| block_3 | BlockNode | B3 | 0x6fa2dc | — |
| block_4 | BlockNode | B4 | 0x6fa2a0 | — |
| block_5 | BlockNode | B5 | 0x6fa304 | — |
| block_6 | BlockNode | B6 | 0x6fa30c | — |
| block_7 | BlockNode | B7 | 0x6fa310 | — |
| block_8 | BlockNode | B8 | 0x6fa2a8 | — |
| block_9 | BlockNode | B9 | 0x6fa2b8 | — |
| block_10 | BlockNode | B10 | 0x6fa2bc | — |
| block_11 | BlockNode | B11 | 0x6fa330 | — |
| stmt_0 | StmtNode | load | 0x6fa244 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fa244 | 1 |
| expr_3 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fa244 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fa244 | 3 |
| expr_7 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fa244 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fa244 | 5 |
| expr_11 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6fa248 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fa248 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6fa24c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fa24c | 9 |
| expr_19 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fa260 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x6fa260 | 11 |
| expr_23 | ExprNode | None (ram, 0x6fa268, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6fa264 | 12 |
| expr_25 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fa264 | 13 |
| expr_27 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fa268 | 14 |
| expr_29 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_30 | StmtNode | call | 0x6fa26c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fa26c | 16 |
| expr_33 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x2e, 4) | — | — |
| stmt_34 | StmtNode | store | 0x6fa278 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fa278 | 18 |
| expr_37 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | call | 0x6fa27c | 19 |
| expr_39 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fa27c | 20 |
| expr_41 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | call | 0x6fa284 | 21 |
| expr_43 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fa284 | 22 |
| expr_45 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6fa288 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fa288 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fa288 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fa288 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fa288 | 27 |
| expr_55 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fa288 | 28 |
| expr_57 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6fa290 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fa290 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x6fa294 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fa294 | 32 |
| expr_65 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x3f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fa298 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x116, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6fa29c | 34 |
| expr_69 | ExprNode | None (ram, 0x6fa2dc, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6fa2a0 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fa2a0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fa2a0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a8, 8), (const, 0x28, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fa2a4 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x6fa2a4 | 39 |
| expr_79 | ExprNode | None (ram, 0x6fa304, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x6fa2a8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x328ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fa2a8 | 41 |
| expr_83 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x51, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fa2b4 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x6fa2b4 | 43 |
| expr_87 | ExprNode | None (ram, 0x6fa2bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x6fa2b8 | 44 |
| expr_89 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fa2b8 | 45 |
| expr_91 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x59, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fa2bc | 46 |
| expr_93 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_94 | StmtNode | call | 0x6fa2c0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fa2c0 | 48 |
| expr_97 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x5c, 4) | — | — |
| stmt_98 | StmtNode | store | 0x6fa2cc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fa2cc | 50 |
| expr_101 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | call | 0x6fa2d0 | 51 |
| expr_103 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fa2d0 | 52 |
| expr_105 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x6fa2d8 | 53 |
| expr_107 | ExprNode | None (ram, 0x6fa330, 1) | — | — |
| stmt_108 | StmtNode | load | 0x6fa2dc | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6fa2dc | 55 |
| expr_111 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6fa2dc | 56 |
| expr_113 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6fa2dc | 57 |
| expr_115 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fa2dc | 58 |
| expr_117 | ExprNode | (unique, 0x10000108, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6fa2dc | 59 |
| expr_119 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6fa2e4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6fa2e4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6fa2e8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6fa2e8 | 63 |
| expr_127 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x93, 4) | — | — |
| stmt_128 | StmtNode | call | 0x6fa300 | 64 |
| expr_129 | ExprNode | None (ram, 0x3239c0, 8), (const, 0x116, 4), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | return | 0x6fa300 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6fa300 | 66 |
| expr_133 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0xa9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6fa300 | 67 |
| expr_135 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6fa308 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x6fa308 | 69 |
| expr_139 | ExprNode | None (ram, 0x6fa310, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | call | 0x6fa30c | 70 |
| expr_141 | ExprNode | None (ram, 0x320430, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6fa30c | 71 |
| expr_143 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x80, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6fa310 | 72 |
| expr_145 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_146 | StmtNode | call | 0x6fa314 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6fa314 | 74 |
| expr_149 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x83, 4) | — | — |
| stmt_150 | StmtNode | store | 0x6fa324 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6fa324 | 76 |
| expr_153 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x88, 4) | — | — |
| stmt_154 | StmtNode | call | 0x6fa328 | 77 |
| expr_155 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6fa328 | 78 |
| expr_157 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x8a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6fa330 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6fa330 | 80 |
| expr_161 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (ram, 0xd88608, 1) | — | — |
| stmt_162 | StmtNode | call | 0x6fa33c | 81 |
| expr_163 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | return | 0x6fa33c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6fa33c | 83 |
| expr_167 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x78, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6fa33c | 84 |
| expr_169 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 1 | 0x6fa244 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6fa244 | (unique, 0x100000c8, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fa244 | (unique, 0x100000e0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6fa244 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6fa244 | (unique, 0x10000110, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6fa248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6fa248 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6fa24c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 9 | 0x6fa24c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x20, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x20, 4) | inferred |
| 10 | 0x6fa260 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 11 | 0x6fa260 | if ((unique, 0x31500, 1)) goto (ram, 0x6fa268, 1) |  | (ram, 0x6fa268, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x6fa264 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 13 | 0x6fa264 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2b, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2b, 4) | inferred |
| 14 | 0x6fa268 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 15 | 0x6fa26c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 16 | 0x6fa26c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x2e, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x2e, 4) | inferred |
| 17 | 0x6fa278 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 18 | 0x6fa278 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x32, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x32, 4) | inferred |
| 19 | 0x6fa27c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 20 | 0x6fa27c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x34, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x34, 4) | inferred |
| 21 | 0x6fa284 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6fa284 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x37, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x37, 4) | inferred |
| 23 | 0x6fa288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 24 | 0x6fa288 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6fa288 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000a0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6fa288 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6fa288 | (unique, 0x10000100, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6fa288 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6fa290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x6fa290 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6fa294 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x6fa294 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x3f, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x3f, 4) | inferred |
| 33 | 0x6fa298 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x116, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x116, 4) | inferred |
| 34 | 0x6fa29c | if ((register, 0x108, 1)) goto (ram, 0x6fa2dc, 1) |  | (ram, 0x6fa2dc, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6fa2a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x6fa2a0 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6fa2a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a8, 8), (const, 0x28, 8) | inferred |
| 38 | 0x6fa2a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6fa2a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6fa304, 1) |  | (ram, 0x6fa304, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x6fa2a8 | (register, 0x4000, 4) = (ram, 0x328ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328ee0, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x6fa2a8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x51, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x51, 4) | inferred |
| 42 | 0x6fa2b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 43 | 0x6fa2b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6fa2bc, 1) |  | (ram, 0x6fa2bc, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x6fa2b8 | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 45 | 0x6fa2b8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x59, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x59, 4) | inferred |
| 46 | 0x6fa2bc | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 47 | 0x6fa2c0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 48 | 0x6fa2c0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x5c, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x5c, 4) | inferred |
| 49 | 0x6fa2cc | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 50 | 0x6fa2cc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x60, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x60, 4) | inferred |
| 51 | 0x6fa2d0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 52 | 0x6fa2d0 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x62, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x62, 4) | inferred |
| 53 | 0x6fa2d8 | branch((ram, 0x6fa330, 1)) |  | (ram, 0x6fa330, 1) | inferred |
| 54 | 0x6fa2dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 55 | 0x6fa2dc | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6fa2dc | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6fa2dc | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6fa2dc | (unique, 0x10000108, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6fa2dc | (unique, 0x10000120, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6fa2e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6fa2e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6fa2e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x6fa2e8 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x93, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x93, 4) | inferred |
| 64 | 0x6fa300 | (ram, 0x3239c0, 8)((const, 0x116, 4), (register, 0x4000, 4)) |  | (ram, 0x3239c0, 8), (const, 0x116, 4), (register, 0x4000, 4) | inferred |
| 65 | 0x6fa300 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x6fa300 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0xa9, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0xa9, 4) | inferred |
| 67 | 0x6fa300 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 68 | 0x6fa308 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 69 | 0x6fa308 | if ((unique, 0x31500, 1)) goto (ram, 0x6fa310, 1) |  | (ram, 0x6fa310, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x6fa30c | (ram, 0x320430, 8)() |  | (ram, 0x320430, 8) | inferred |
| 71 | 0x6fa30c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x80, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x80, 4) | inferred |
| 72 | 0x6fa310 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 73 | 0x6fa314 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6fa314 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x83, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x83, 4) | inferred |
| 75 | 0x6fa324 | *((register, 0x4000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0xffffffff, 4) | exact |
| 76 | 0x6fa324 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x88, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x88, 4) | inferred |
| 77 | 0x6fa328 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 78 | 0x6fa328 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x8a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x8a, 4) | inferred |
| 79 | 0x6fa330 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x6fa330 | (ram, 0xd88608, 1) = phi((ram, 0xd88608, 1), (ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (ram, 0xd88608, 1) | inferred |
| 81 | 0x6fa33c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x6fa33c | return  |  | (const, 0x0, 8) | inferred |
| 83 | 0x6fa33c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x78, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x78, 4) | inferred |
| 84 | 0x6fa33c | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa230\n0x6fa260"]
    BB1["Block 1\n0x6fa264\n0x6fa264"]
    BB2["Block 2\n0x6fa268\n0x6fa29c"]
    BB3["Block 3\n0x6fa2dc\n0x6fa300"]
    BB4["Block 4\n0x6fa2a0\n0x6fa2a4"]
    BB5["Block 5\n0x6fa304\n0x6fa308"]
    BB6["Block 6\n0x6fa30c\n0x6fa30c"]
    BB7["Block 7\n0x6fa310\n0x6fa32c"]
    BB8["Block 8\n0x6fa2a8\n0x6fa2b4"]
    BB9["Block 9\n0x6fa2b8\n0x6fa2b8"]
    BB10["Block 10\n0x6fa2bc\n0x6fa2d8"]
    BB11["Block 11\n0x6fa330\n0x6fa33c"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa230 | 0x6fa260 | 0 | 2 |
| 1 | 0x6fa264 | 0x6fa264 | 1 | 1 |
| 2 | 0x6fa268 | 0x6fa29c | 2 | 2 |
| 3 | 0x6fa2dc | 0x6fa300 | 1 | 0 |
| 4 | 0x6fa2a0 | 0x6fa2a4 | 1 | 2 |
| 5 | 0x6fa304 | 0x6fa308 | 1 | 2 |
| 6 | 0x6fa30c | 0x6fa30c | 1 | 1 |
| 7 | 0x6fa310 | 0x6fa32c | 2 | 1 |
| 8 | 0x6fa2a8 | 0x6fa2b4 | 1 | 2 |
| 9 | 0x6fa2b8 | 0x6fa2b8 | 1 | 1 |
| 10 | 0x6fa2bc | 0x6fa2d8 | 2 | 1 |
| 11 | 0x6fa330 | 0x6fa33c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa230\n0x6fa263"]
    BB1["Block 1\n0x6fa264\n0x6fa267"]
    BB2["Block 2\n0x6fa268\n0x6fa29f"]
    BB3["Block 3\n0x6fa2a0\n0x6fa2a7"]
    BB4["Block 4\n0x6fa2a8\n0x6fa2b7"]
    BB5["Block 5\n0x6fa2b8\n0x6fa2bb"]
    BB6["Block 6\n0x6fa2bc\n0x6fa2db"]
    BB7["Block 7\n0x6fa2dc\n0x6fa303"]
    BB8["Block 8\n0x6fa304\n0x6fa30b"]
    BB9["Block 9\n0x6fa30c\n0x6fa30f"]
    BB10["Block 10\n0x6fa310\n0x6fa32f"]
    BB11["Block 11\n0x6fa330\n0x6fa33f"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa230 | 0x6fa263 | 13 |
| 1 | 0x6fa264 | 0x6fa267 | 1 |
| 2 | 0x6fa268 | 0x6fa29f | 14 |
| 3 | 0x6fa2a0 | 0x6fa2a7 | 2 |
| 4 | 0x6fa2a8 | 0x6fa2b7 | 4 |
| 5 | 0x6fa2b8 | 0x6fa2bb | 1 |
| 6 | 0x6fa2bc | 0x6fa2db | 8 |
| 7 | 0x6fa2dc | 0x6fa303 | 10 |
| 8 | 0x6fa304 | 0x6fa30b | 2 |
| 9 | 0x6fa30c | 0x6fa30f | 1 |
| 10 | 0x6fa310 | 0x6fa32f | 8 |
| 11 | 0x6fa330 | 0x6fa33f | 4 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilLeaderAreaCodesMa... |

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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fa24c` | Yes | No |  |
| `AddDataFence` | `—` | `0x320430` | `0x6fa264` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fa26c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fa27c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fa284` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fa294` | Yes | No |  |
| `GettPoolPedRef` | `—` | `0x328ee0` | `0x6fa2a8` | No | Yes | GettPoolPedRef |
| `AddDataFence` | `—` | `0x320430` | `0x6fa2b8` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fa2c0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fa2d0` | No | Yes | _SaveDataToWorkBuffer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6fa2e8` | Yes | No |  |
| `ClassSerializeError` | `—` | `0x3239c0` | `0x6fa300` | No | Yes | ClassSerializeError |
| `AddDataFence` | `—` | `0x320430` | `0x6fa30c` | No | Yes | AddDataFence |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6fa314` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6fa328` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6fa33c` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8800c0` | — | — | INDIRECTION | No | Yes |
| `0x8efd90` | — | — | DATA | No | Yes |
| `0x935ce0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilLeaderAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilLeaderAreaCodesMatch {
        CTaskSimpleWaitUntilAreaCodesMatch super_CTaskSimpleWaitUntilAreaCodesMatch
        bool m_bGrabbedStartPos
        CVector m_vStartPos
        bool m_b
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935c90`
