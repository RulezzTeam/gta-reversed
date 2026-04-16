# Function: `_rwSListGetNewEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d7f4` |
| **Signature** | `void * _rwSListGetNewEntry(RwSList * sList, RwUInt32 hint)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x37d7f4` .. `0x37d8cb` |

## Function Metadata

**Comment:**

balist.cpp:115
DWARF DIE: 12bc23
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d7f4
 * Signature: void * _rwSListGetNewEntry(RwSList * sList, RwUInt32 hint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: int | int
 * TYPE: RwSList * | RwSList
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 */

/* balist.cpp:115
   DWARF DIE: 12bc23
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwSListGetNewEntry(RwSList *sList,RwUInt32 hint)

{
  int iVar1;
  int iVar2;
  RwUInt8 *pRVar3;
  int iVar4;
  RwError local_18;
  
                    /* Unresolved local var: void * pData@[???] */
  iVar4 = sList->numElementsFilled;
  iVar1 = sList->numElementsAlloced;
  if (iVar4 < iVar1) {
    pRVar3 = sList->listElements;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt8 * cpNew@[???] */
    iVar4 = iVar1 + 3;
    if (-1 < iVar1) {
      iVar4 = iVar1;
    }
    pRVar3 = (RwUInt8 *)
             (**(code **)((long)RwEngineInstance + 600))
                       (sList->listElements,(long)sList->entrySize * (long)(iVar1 + (iVar4 >> 2)));
    if (pRVar3 == (RwUInt8 *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_18.pluginID = 0;
      iVar1 = sList->numElementsAlloced;
      iVar4 = iVar1 + 3;
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      local_18.errorCode =
           _rwerror(-0x7fffffed,(ulong)(uint)((iVar1 + (iVar4 >> 2)) * sList->entrySize));
      RwErrorSet(&local_18);
      return (void *)0x0;
    }
    iVar4 = sList->numElementsFilled;
    iVar2 = sList->numElementsAlloced;
    sList->listElements = pRVar3;
    iVar1 = iVar2 + 3;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    sList->numElementsAlloced = iVar2 + (iVar1 >> 2);
  }
  sList->numElementsFilled = iVar4 + 1;
  return pRVar3 + (long)sList->entrySize * (long)iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d804` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x37d804` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x37d804` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37d804` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37d80c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 5 | `0x37d80c` | **CBRANCH** | `` | `(ram, 0x37d818, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x37d810` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 7 | `0x37d810` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37d814` | **BRANCH** | `` | `(ram, 0x37d86c, 1)` | Unconditional jump to target address |
| 9 | `0x37d820` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x3, 4)` | Integer addition |
| 10 | `0x37d824` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 11 | `0x37d828` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x37d828` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x37d828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x37d830` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 15 | `0x37d830` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37d834` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 17 | `0x37d834` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x37d834` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 19 | `0x37d834` | **COPY** | `(unique, 0x100000b2, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 20 | `0x37d838` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 21 | `0x37d838` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x8100, 4)` | Integer addition |
| 22 | `0x37d83c` | **INT_ADD** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x258, 8)` | Integer addition |
| 23 | `0x37d83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x37d83c` | **CAST** | `(unique, 0x100000b6, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 25 | `0x37d83c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 26 | `0x37d840` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x37d844` | **INT_MULT** | `(register, 0x4008, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer multiplication |
| 28 | `0x37d848` | **CALLIND** | `(unique, 0x100000c6, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x37d848` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x37d848` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 31 | `0x37d84c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x37d84c` | **CBRANCH** | `` | `(ram, 0x37d888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x37d850` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 34 | `0x37d850` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 35 | `0x37d850` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37d850` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37d854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (register, 0x4000, 8)` | Store value to memory address |
| 38 | `0x37d854` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x37d854` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37d858` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x3, 4)` | Integer addition |
| 41 | `0x37d85c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 42 | `0x37d860` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 43 | `0x37d860` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x37d860` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 45 | `0x37d860` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 46 | `0x37d864` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 47 | `0x37d864` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x8100, 4)` | Integer addition |
| 48 | `0x37d868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 49 | `0x37d868` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x37d868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37d86c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x37d86c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x37d86c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x37d86c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x37d86c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x37d86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37d870` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x37d874` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 59 | `0x37d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 60 | `0x37d878` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x37d878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x37d880` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer multiplication |
| 63 | `0x37d880` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x37d888` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x37d88c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 66 | `0x37d88c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 67 | `0x37d88c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37d88c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x37d898` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x47c00, 4), (const, 0x3, 4)` | Integer addition |
| 70 | `0x37d89c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 71 | `0x37d8a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 72 | `0x37d8a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x37d8a0` | **COPY** | `(unique, 0x1000009e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 74 | `0x37d8a0` | **COPY** | `(unique, 0x100000a2, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 75 | `0x37d8a4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 76 | `0x37d8a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x8100, 4)` | Integer addition |
| 77 | `0x37d8a8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 78 | `0x37d8a8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100000ce, 4)` | Zero-extend integer to a larger bit-width |
| 79 | `0x37d8a8` | **CAST** | `(unique, 0x100000ce, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 80 | `0x37d8ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 81 | `0x37d8ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x37d8ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x37d8b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x37d8b8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 85 | `0x37d8b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x37d8b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x37d8b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x37d8c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 89 | `0x37d8c0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 90 | `0x37d8c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 91 | `0x37d8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 92 | `0x37d8c8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 93 | `0x37d8c8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 94 | `0x37d8c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 147 | 257 | 110 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 161 | 494 | 333 |
| iVar1 | (unique, 0x48000, 4) | ? | — | 21 | 498 | 477 |
| iVar1 | (unique, 0x100000a6, 4) | ? | — | 257 | 495 | 238 |
| iVar1 | (unique, 0x100000aa, 4) | ? | — | 257 | 496 | 239 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 119 | 496 | 377 |
| sList | (register, 0x4000, 8) | ? | — | 479 | 491 | 12 |
| hint | (register, 0x4008, 4) | ? | — | — | — | — |
| pRVar3 | (register, 0x4000, 8) | ? | — | 53 | 329 | 276 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 37 | 329 | 292 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 113 | 501 | 388 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 98 | 259 | 161 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 194 | 255 | 61 |
| iVar4 | (unique, 0x47c00, 4) | ? | — | 18 | 411 | 393 |
| iVar4 | (unique, 0x47c00, 4) | ? | — | 116 | 411 | 295 |
| iVar4 | (unique, 0x1000009e, 4) | ? | — | 255 | 493 | 238 |
| iVar4 | (unique, 0x100000a2, 4) | ? | — | 255 | 494 | 239 |
| iVar4 | (unique, 0x100000ae, 4) | ? | — | 259 | 497 | 238 |
| iVar4 | (unique, 0x100000b2, 4) | ? | — | 259 | 498 | 239 |
| iVar4 | (register, 0x4040, 4) | ? | — | 42 | 411 | 369 |
| local_18 | (register, 0x4000, 4) | ? | — | 205 | 450 | 245 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 450 | 450 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |
| hint | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sList | RwSList * | (register, 0x4000, 8) |
| pRVar3 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar3 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar3 | RwUInt8 * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b200, 4) | 0x37d860 | INT_SRIGHT@0x37d864 |
| pRVar3 | (register, 0x4000, 8) | 0x37d86c | PTRADD@0x37d880 |
| iVar4 | (unique, 0x3b200, 4) | 0x37d834 | INT_SRIGHT@0x37d838 |
| iVar4 | (unique, 0x3b200, 4) | 0x37d8a0 | INT_SRIGHT@0x37d8a4 |
| iVar4 | (register, 0x4040, 4) | 0x37d86c | INT_SEXT@0x37d870, INT_ADD@0x37d874 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 66

## Decompiler AST

Nodes: 203 | Edges: 202

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d7f4 | — |
| block_1 | BlockNode | B1 | 0x37d818 | — |
| block_2 | BlockNode | B2 | 0x37d834 | — |
| block_3 | BlockNode | B3 | 0x37d834 | — |
| block_4 | BlockNode | B4 | 0x37d888 | — |
| block_5 | BlockNode | B5 | 0x37d8a0 | — |
| block_6 | BlockNode | B6 | 0x37d8a0 | — |
| block_7 | BlockNode | B7 | 0x37d850 | — |
| block_8 | BlockNode | B8 | 0x37d860 | — |
| block_9 | BlockNode | B9 | 0x37d860 | — |
| block_10 | BlockNode | B10 | 0x37d810 | — |
| block_11 | BlockNode | B11 | 0x37d86c | — |
| stmt_0 | StmtNode | load | 0x37d804 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37d804 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d804 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d804 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37d80c | 4 |
| expr_9 | ExprNode | (unique, 0x2200, 1) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x37d80c | 5 |
| expr_11 | ExprNode | None (ram, 0x37d818, 1), (unique, 0x2200, 1) | — | — |
| stmt_12 | StmtNode | load | 0x37d810 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37d810 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x37d814 | 8 |
| expr_17 | ExprNode | None (ram, 0x37d86c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x37d820 | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37d824 | 10 |
| expr_21 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x48000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x37d828 | 11 |
| expr_23 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37d828 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d828 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | load | 0x37d830 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37d830 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x37d834 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x37d834 | 17 |
| expr_35 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000ae, 4), (unique, 0x100000b2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x37d834 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ae, 4) (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x37d834 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b2, 4) (unique, 0x48000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37d838 | 20 |
| expr_41 | ExprNode | (unique, 0x8100, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37d838 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x8100, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37d83c | 22 |
| expr_45 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x258, 8) | — | — |
| stmt_46 | StmtNode | load | 0x37d83c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37d83c | 24 |
| expr_49 | ExprNode | (unique, 0x100000b6, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37d83c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37d840 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37d844 | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_56 | StmtNode | call | 0x37d848 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4040, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_58 | StmtNode | assignment | 0x37d848 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x37d848 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37d84c | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x37d84c | 32 |
| expr_65 | ExprNode | None (ram, 0x37d888, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x37d850 | 33 |
| expr_67 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x37d850 | 34 |
| expr_69 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37d850 | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37d850 | 36 |
| expr_73 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | store | 0x37d854 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37d854 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37d854 | 39 |
| expr_79 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37d858 | 40 |
| expr_81 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37d85c | 41 |
| expr_83 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x48000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x37d860 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x37d860 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000a6, 4), (unique, 0x100000aa, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37d860 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37d860 | 45 |
| expr_91 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x48000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37d864 | 46 |
| expr_93 | ExprNode | (unique, 0x8100, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37d864 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x8100, 4) | — | — |
| stmt_96 | StmtNode | store | 0x37d868 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37d868 | 49 |
| expr_99 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37d868 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | load | 0x37d86c | 51 |
| expr_103 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37d86c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37d86c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37d86c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (unique, 0x47c00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37d86c | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37d86c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37d870 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37d874 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | store | 0x37d878 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x37d878 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37d878 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x37d880 | 62 |
| expr_125 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37d880 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x37d888 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x37d88c | 65 |
| expr_131 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_132 | StmtNode | load | 0x37d88c | 66 |
| expr_133 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37d88c | 67 |
| expr_135 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37d88c | 68 |
| expr_137 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37d898 | 69 |
| expr_139 | ExprNode | (unique, 0x22f00, 4) (unique, 0x47c00, 4), (const, 0x3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37d89c | 70 |
| expr_141 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x47c00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x37d8a0 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x37d8a0 | 72 |
| expr_145 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000009e, 4), (unique, 0x100000a2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37d8a0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37d8a0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x47c00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x37d8a4 | 75 |
| expr_151 | ExprNode | (unique, 0x8100, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37d8a4 | 76 |
| expr_153 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (unique, 0x8100, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37d8a8 | 77 |
| expr_155 | ExprNode | (unique, 0x55e00, 4) (unique, 0x23d00, 4), (unique, 0x48000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37d8a8 | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ce, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37d8a8 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x55e00, 4) | — | — |
| stmt_160 | StmtNode | call | 0x37d8ac | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_162 | StmtNode | assignment | 0x37d8ac | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xcd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37d8ac | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xcd, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37d8b4 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_168 | StmtNode | call | 0x37d8b8 | 84 |
| expr_169 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37d8b8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0xd8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37d8b8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0xd8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37d8b8 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37d8c0 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37d8c0 | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37d8c0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | return | 0x37d8c8 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37d8c8 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37d8c8 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_188 | StmtNode | return | 0x37d8c8 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d804 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x37d804 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x37d804 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x37d804 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x37d80c | (unique, 0x2200, 1) = int_sless((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (unique, 0x2200, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 5 | 0x37d80c | if ((unique, 0x2200, 1)) goto (ram, 0x37d818, 1) |  | (ram, 0x37d818, 1), (unique, 0x2200, 1) | inferred |
| 6 | 0x37d810 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 7 | 0x37d810 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x37d814 | branch((ram, 0x37d86c, 1)) |  | (ram, 0x37d86c, 1) | inferred |
| 9 | 0x37d820 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x3, 4) | exact |
| 10 | 0x37d824 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x48000, 4) | inferred |
| 11 | 0x37d828 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x37d828 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x37d828 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x37d830 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 15 | 0x37d830 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x37d834 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 17 | 0x37d834 | (unique, 0x3b200, 4) = phi((unique, 0x100000ae, 4), (unique, 0x100000b2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000ae, 4), (unique, 0x100000b2, 4) | inferred |
| 18 | 0x37d834 | (unique, 0x100000ae, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000ae, 4) | (unique, 0x22f00, 4) | inferred |
| 19 | 0x37d834 | (unique, 0x100000b2, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100000b2, 4) | (unique, 0x48000, 4) | inferred |
| 20 | 0x37d838 | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 21 | 0x37d838 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x8100, 4) | exact |
| 22 | 0x37d83c | (unique, 0x100000be, 8) = (unique, 0x100000b6, 8) + (const, 0x258, 8) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x258, 8) | exact |
| 23 | 0x37d83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x37d83c | (unique, 0x100000b6, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000b6, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x37d83c | (unique, 0xc200, 8) = cast((unique, 0x100000be, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8) | inferred |
| 26 | 0x37d840 | (register, 0x4048, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 27 | 0x37d844 | (register, 0x4008, 8) = int_mult((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x4008, 8) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 28 | 0x37d848 | (unique, 0x100000c6, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (unique, 0x100000c6, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 29 | 0x37d848 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70, 4) | inferred |
| 30 | 0x37d848 | (register, 0x4000, 8) = cast((unique, 0x100000c6, 8)) | (register, 0x4000, 8) | (unique, 0x100000c6, 8) | inferred |
| 31 | 0x37d84c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x37d84c | if ((unique, 0x31600, 1)) goto (ram, 0x37d888, 1) |  | (ram, 0x37d888, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x37d850 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 34 | 0x37d850 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 35 | 0x37d850 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x37d850 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 37 | 0x37d854 | *((unique, 0x10000066, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (register, 0x4000, 8) | exact |
| 38 | 0x37d854 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7c, 4) | inferred |
| 39 | 0x37d854 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x37d858 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x3, 4) | exact |
| 41 | 0x37d85c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x48000, 4) | inferred |
| 42 | 0x37d860 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 43 | 0x37d860 | (unique, 0x3b200, 4) = phi((unique, 0x100000a6, 4), (unique, 0x100000aa, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000a6, 4), (unique, 0x100000aa, 4) | inferred |
| 44 | 0x37d860 | (unique, 0x100000a6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a6, 4) | (unique, 0x22f00, 4) | inferred |
| 45 | 0x37d860 | (unique, 0x100000aa, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100000aa, 4) | (unique, 0x48000, 4) | inferred |
| 46 | 0x37d864 | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 47 | 0x37d864 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x8100, 4) | exact |
| 48 | 0x37d868 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 49 | 0x37d868 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9c, 4) | inferred |
| 50 | 0x37d868 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 51 | 0x37d86c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x37d86c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 53 | 0x37d86c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x37d86c | (register, 0x4040, 4) = phi((unique, 0x47c00, 4), (unique, 0x47c00, 4)) | (register, 0x4040, 4) | (unique, 0x47c00, 4), (unique, 0x47c00, 4) | inferred |
| 55 | 0x37d86c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 56 | 0x37d86c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x37d870 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 58 | 0x37d874 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 59 | 0x37d878 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 60 | 0x37d878 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 61 | 0x37d878 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 62 | 0x37d880 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4050, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 63 | 0x37d880 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 64 | 0x37d888 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x37d88c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 66 | 0x37d88c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 67 | 0x37d88c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 68 | 0x37d88c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 69 | 0x37d898 | (unique, 0x22f00, 4) = (unique, 0x47c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x47c00, 4), (const, 0x3, 4) | exact |
| 70 | 0x37d89c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x47c00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x47c00, 4) | inferred |
| 71 | 0x37d8a0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 72 | 0x37d8a0 | (unique, 0x3b200, 4) = phi((unique, 0x1000009e, 4), (unique, 0x100000a2, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000009e, 4), (unique, 0x100000a2, 4) | inferred |
| 73 | 0x37d8a0 | (unique, 0x1000009e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000009e, 4) | (unique, 0x22f00, 4) | inferred |
| 74 | 0x37d8a0 | (unique, 0x100000a2, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100000a2, 4) | (unique, 0x47c00, 4) | inferred |
| 75 | 0x37d8a4 | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 76 | 0x37d8a4 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (unique, 0x8100, 4) | exact |
| 77 | 0x37d8a8 | (unique, 0x55e00, 4) = int_mult((unique, 0x23d00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x23d00, 4), (unique, 0x48000, 4) | inferred |
| 78 | 0x37d8a8 | (register, 0x4008, 8) = int_zext((unique, 0x100000ce, 4)) | (register, 0x4008, 8) | (unique, 0x100000ce, 4) | inferred |
| 79 | 0x37d8a8 | (unique, 0x100000ce, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100000ce, 4) | (unique, 0x55e00, 4) | inferred |
| 80 | 0x37d8ac | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 81 | 0x37d8ac | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xcd, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xcd, 4) | inferred |
| 82 | 0x37d8ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xcd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xcd, 4) | inferred |
| 83 | 0x37d8b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 84 | 0x37d8b8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x37d8b8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0xd8, 4) | inferred |
| 86 | 0x37d8b8 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0xd8, 4) | inferred |
| 87 | 0x37d8b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd8, 4) | inferred |
| 88 | 0x37d8c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x37d8c0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 90 | 0x37d8c0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 91 | 0x37d8c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x37d8c8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 93 | 0x37d8c8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 94 | 0x37d8c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x37d7f4\n0x37d80c"]
    BB1["Block 1\n0x37d818\n0x37d834"]
    BB2["Block 2\n0x37d834\n0x37d834"]
    BB3["Block 3\n0x37d834\n0x37d84c"]
    BB4["Block 4\n0x37d888\n0x37d8a0"]
    BB5["Block 5\n0x37d8a0\n0x37d8a0"]
    BB6["Block 6\n0x37d8a0\n0x37d8c8"]
    BB7["Block 7\n0x37d850\n0x37d860"]
    BB8["Block 8\n0x37d860\n0x37d860"]
    BB9["Block 9\n0x37d860\n0x37d868"]
    BB10["Block 10\n0x37d810\n0x37d814"]
    BB11["Block 11\n0x37d86c\n0x37d8c8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37d7f4 | 0x37d80c | 0 | 2 |
| 1 | 0x37d818 | 0x37d834 | 1 | 2 |
| 2 | 0x37d834 | 0x37d834 | 1 | 1 |
| 3 | 0x37d834 | 0x37d84c | 2 | 2 |
| 4 | 0x37d888 | 0x37d8a0 | 1 | 2 |
| 5 | 0x37d8a0 | 0x37d8a0 | 1 | 1 |
| 6 | 0x37d8a0 | 0x37d8c8 | 2 | 0 |
| 7 | 0x37d850 | 0x37d860 | 1 | 2 |
| 8 | 0x37d860 | 0x37d860 | 1 | 1 |
| 9 | 0x37d860 | 0x37d868 | 2 | 1 |
| 10 | 0x37d810 | 0x37d814 | 1 | 1 |
| 11 | 0x37d86c | 0x37d8c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x37d7f4\n0x37d80f"]
    BB1["Block 1\n0x37d810\n0x37d817"]
    BB2["Block 2\n0x37d818\n0x37d84f"]
    BB3["Block 3\n0x37d850\n0x37d86b"]
    BB4["Block 4\n0x37d86c\n0x37d887"]
    BB5["Block 5\n0x37d888\n0x37d8bf"]
    BB6["Block 6\n0x37d8c0\n0x37d8cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37d7f4 | 0x37d80f | 7 |
| 1 | 0x37d810 | 0x37d817 | 2 |
| 2 | 0x37d818 | 0x37d84f | 14 |
| 3 | 0x37d850 | 0x37d86b | 7 |
| 4 | 0x37d86c | 0x37d887 | 7 |
| 5 | 0x37d888 | 0x37d8bf | 14 |
| 6 | 0x37d8c0 | 0x37d8cb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 7 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sList | RwSList * |
| parameter | hint | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListGetNewEntry["_rwSListGetNewEntry"]
    _rwSListGetNewEntry_caller["_rwSListGetNewEntry"]
    _rwSListGetNewEntry_caller --> _rwSListGetNewEntry
    None_callee[""]
    _rwSListGetNewEntry --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwSListGetNewEntry -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwSListGetNewEntry -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwSListGetNewEntry` | `—` | `0x322840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37d848` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37d8ac` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37d8b8` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9424d0` | — | — | DATA | No | Yes |
| `0x32284c` | _rwSListGetNewEntry | — | COMPUTED_CALL | Yes | Yes |
| `0x869380` | — | — | INDIRECTION | No | Yes |
| `0x891798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rwSListGetNewEntry | — | WRITE | Yes | Yes |
