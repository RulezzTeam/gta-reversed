# Function: `_rwSListGetNewEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37d8cc` |
| **Signature** | `void * _rwSListGetNewEntries(RwSList * sList, RwInt32 count, RwUInt32 hint)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x37d8cc` .. `0x37d9bf` |

## Function Metadata

**Comment:**

balist.cpp:159
DWARF DIE: 12bc9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37d8cc
 * Signature: void * _rwSListGetNewEntries(RwSList * sList, RwInt32 count, RwUInt32 hint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: int | int
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwSList * | RwSList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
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

/* balist.cpp:159
   DWARF DIE: 12bc9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwSListGetNewEntries(RwSList *sList,RwInt32 count,RwUInt32 hint)

{
  int iVar1;
  int iVar2;
  RwUInt8 *pRVar3;
  int iVar4;
  RwError local_28;
  
                    /* Unresolved local var: void * pData@[???] */
  iVar4 = sList->numElementsFilled;
  iVar1 = sList->numElementsAlloced;
  if (iVar4 + count < iVar1) {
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
                       (sList->listElements,
                        (long)sList->entrySize * (long)(iVar1 + count + (iVar4 >> 2)),hint);
    if (pRVar3 == (RwUInt8 *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_28.pluginID = 0;
      iVar1 = sList->numElementsAlloced;
      iVar4 = iVar1 + 3;
      if (-1 < iVar1) {
        iVar4 = iVar1;
      }
      local_28.errorCode =
           _rwerror(-0x7fffffed,(ulong)(uint)((iVar1 + count + (iVar4 >> 2)) * sList->entrySize));
      RwErrorSet(&local_28);
      return (void *)0x0;
    }
    iVar4 = sList->numElementsFilled;
    iVar2 = sList->numElementsAlloced;
    sList->listElements = pRVar3;
    iVar1 = iVar2 + 3;
    if (-1 < iVar2) {
      iVar1 = iVar2;
    }
    sList->numElementsAlloced = iVar2 + count + (iVar1 >> 2);
  }
  sList->numElementsFilled = iVar4 + count;
  return pRVar3 + (long)sList->entrySize * (long)iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37d8e0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x37d8e0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x37d8e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37d8e0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37d8e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (register, 0x4008, 4)` | Integer addition |
| 5 | `0x37d8f0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23d00, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 6 | `0x37d8f0` | **CBRANCH** | `` | `(ram, 0x37d8fc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37d8f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 8 | `0x37d8f4` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x37d8f8` | **BRANCH** | `` | `(ram, 0x37d958, 1)` | Unconditional jump to target address |
| 10 | `0x37d904` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x3, 4)` | Integer addition |
| 11 | `0x37d908` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 12 | `0x37d90c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x37d90c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x37d90c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37d914` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 16 | `0x37d914` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37d918` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x4008, 4)` | Integer addition |
| 18 | `0x37d91c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x37d91c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x37d91c` | **COPY** | `(unique, 0x100000b6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 21 | `0x37d91c` | **COPY** | `(unique, 0x100000ba, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 22 | `0x37d920` | **INT_ADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x100000be, 8), (const, 0x258, 8)` | Integer addition |
| 23 | `0x37d920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x37d920` | **CAST** | `(unique, 0x100000be, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 25 | `0x37d920` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 26 | `0x37d924` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x37d924` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x8100, 4)` | Integer addition |
| 28 | `0x37d928` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x37d92c` | **INT_MULT** | `(register, 0x4008, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer multiplication |
| 30 | `0x37d930` | **CALLIND** | `(unique, 0x100000ce, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 31 | `0x37d930` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x37d930` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000ce, 8)` | Type cast without changing bit representation |
| 33 | `0x37d934` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x37d934` | **CBRANCH** | `` | `(ram, 0x37d974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x37d938` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 36 | `0x37d938` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 37 | `0x37d938` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37d938` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x37d93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (register, 0x4000, 8)` | Store value to memory address |
| 40 | `0x37d93c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x37d93c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37d940` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x3, 4)` | Integer addition |
| 43 | `0x37d944` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 44 | `0x37d948` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x4008, 4)` | Integer addition |
| 45 | `0x37d94c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 46 | `0x37d94c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x37d94c` | **COPY** | `(unique, 0x100000ae, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 48 | `0x37d94c` | **COPY** | `(unique, 0x100000b2, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 49 | `0x37d950` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 50 | `0x37d950` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x8100, 4)` | Integer addition |
| 51 | `0x37d954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 52 | `0x37d954` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x37d954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x37d958` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x37d958` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x37d958` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x37d958` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x37d958` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x37d958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x37d95c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x37d960` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer addition |
| 62 | `0x37d964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 63 | `0x37d964` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x37d964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x37d96c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer multiplication |
| 66 | `0x37d96c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x37d974` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 68 | `0x37d978` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 69 | `0x37d978` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 70 | `0x37d978` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x37d978` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x37d984` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x47c00, 4), (const, 0x3, 4)` | Integer addition |
| 73 | `0x37d988` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 74 | `0x37d98c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (register, 0x4008, 4)` | Integer addition |
| 75 | `0x37d990` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 76 | `0x37d990` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x37d990` | **COPY** | `(unique, 0x100000a6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 78 | `0x37d990` | **COPY** | `(unique, 0x100000aa, 4)` | `(unique, 0x47c00, 4)` | Direct copy/assignment of a value |
| 79 | `0x37d994` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 80 | `0x37d994` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x8100, 4)` | Integer addition |
| 81 | `0x37d998` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 82 | `0x37d998` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100000d6, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x37d998` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 84 | `0x37d99c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 85 | `0x37d99c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x37d99c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x37d9a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x37d9a8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x37d9a8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x37d9a8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x37d9a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x37d9b0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 93 | `0x37d9b0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 94 | `0x37d9b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x37d9bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 96 | `0x37d9bc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 97 | `0x37d9bc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 98 | `0x37d9bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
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
| iVar4 | (unique, 0x3b200, 4) | ? | — | 129 | 303 | 174 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 237 | 299 | 62 |
| iVar4 | (unique, 0x47c00, 4) | ? | — | 22 | 486 | 464 |
| iVar4 | (unique, 0x47c00, 4) | ? | — | 145 | 486 | 341 |
| iVar4 | (unique, 0x100000a6, 4) | ? | — | 299 | 581 | 282 |
| iVar4 | (unique, 0x100000aa, 4) | ? | — | 299 | 582 | 283 |
| iVar4 | (unique, 0x100000b6, 4) | ? | — | 303 | 585 | 282 |
| iVar4 | (unique, 0x100000ba, 4) | ? | — | 303 | 586 | 283 |
| iVar4 | (register, 0x4040, 4) | ? | — | 54 | 486 | 432 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 65 | 373 | 308 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 49 | 373 | 324 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 142 | 589 | 447 |
| sList | (register, 0x4000, 8) | ? | — | 567 | 579 | 12 |
| count | (register, 0x4008, 4) | ? | — | 33 | 228 | 195 |
| hint | (register, 0x4010, 4) | ? | — | 141 | 141 | 0 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 148 | 584 | 436 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 183 | 301 | 118 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 197 | 582 | 385 |
| iVar1 | (unique, 0x48000, 4) | ? | — | 25 | 586 | 561 |
| iVar1 | (unique, 0x100000ae, 4) | ? | — | 301 | 583 | 282 |
| iVar1 | (unique, 0x100000b2, 4) | ? | — | 301 | 584 | 283 |
| local_28 | (register, 0x4000, 4) | ? | — | 248 | 527 | 279 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 527 | 527 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |
| count | typedef RwInt32 sdword | 1 |
| hint | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar3 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar3 | RwUInt8 * | (register, 0x4000, 8) |
| sList | RwSList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x3b200, 4) | 0x37d91c | INT_SRIGHT@0x37d924 |
| iVar4 | (unique, 0x3b200, 4) | 0x37d990 | INT_SRIGHT@0x37d994 |
| iVar4 | (register, 0x4040, 4) | 0x37d958 | INT_SEXT@0x37d95c, INT_ADD@0x37d960 |
| pRVar3 | (register, 0x4000, 8) | 0x37d958 | PTRADD@0x37d96c |
| iVar1 | (unique, 0x3b200, 4) | 0x37d94c | INT_SRIGHT@0x37d950 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 72

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37d8cc | — |
| block_1 | BlockNode | B1 | 0x37d8fc | — |
| block_2 | BlockNode | B2 | 0x37d91c | — |
| block_3 | BlockNode | B3 | 0x37d91c | — |
| block_4 | BlockNode | B4 | 0x37d974 | — |
| block_5 | BlockNode | B5 | 0x37d990 | — |
| block_6 | BlockNode | B6 | 0x37d990 | — |
| block_7 | BlockNode | B7 | 0x37d938 | — |
| block_8 | BlockNode | B8 | 0x37d94c | — |
| block_9 | BlockNode | B9 | 0x37d94c | — |
| block_10 | BlockNode | B10 | 0x37d8f4 | — |
| block_11 | BlockNode | B11 | 0x37d958 | — |
| stmt_0 | StmtNode | load | 0x37d8e0 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37d8e0 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37d8e0 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37d8e0 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37d8e8 | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37d8f0 | 5 |
| expr_11 | ExprNode | (unique, 0x2200, 1) (unique, 0x23d00, 4), (unique, 0x48000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x37d8f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x37d8fc, 1), (unique, 0x2200, 1) | — | — |
| stmt_14 | StmtNode | load | 0x37d8f4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37d8f4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x37d8f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x37d958, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x37d904 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37d908 | 11 |
| expr_23 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x48000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x37d90c | 12 |
| expr_25 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37d90c | 13 |
| expr_27 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37d90c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x37d914 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37d914 | 16 |
| expr_33 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37d918 | 17 |
| expr_35 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x37d91c | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x37d91c | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000b6, 4), (unique, 0x100000ba, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37d91c | 20 |
| expr_41 | ExprNode | (unique, 0x100000b6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37d91c | 21 |
| expr_43 | ExprNode | (unique, 0x100000ba, 4) (unique, 0x48000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x37d920 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x100000be, 8), (const, 0x258, 8) | — | — |
| stmt_46 | StmtNode | load | 0x37d920 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37d920 | 24 |
| expr_49 | ExprNode | (unique, 0x100000be, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37d920 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37d924 | 26 |
| expr_53 | ExprNode | (unique, 0x8100, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x37d924 | 27 |
| expr_55 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x8100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x37d928 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37d92c | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | call | 0x37d930 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4040, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_62 | StmtNode | assignment | 0x37d930 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37d930 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ce, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37d934 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x37d934 | 34 |
| expr_69 | ExprNode | None (ram, 0x37d974, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x37d938 | 35 |
| expr_71 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x37d938 | 36 |
| expr_73 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37d938 | 37 |
| expr_75 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37d938 | 38 |
| expr_77 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | store | 0x37d93c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37d93c | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x99, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37d93c | 41 |
| expr_83 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37d940 | 42 |
| expr_85 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x3, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37d944 | 43 |
| expr_87 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x48000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37d948 | 44 |
| expr_89 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x37d94c | 45 |
| expr_91 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x37d94c | 46 |
| expr_93 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000ae, 4), (unique, 0x100000b2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x37d94c | 47 |
| expr_95 | ExprNode | (unique, 0x100000ae, 4) (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37d94c | 48 |
| expr_97 | ExprNode | (unique, 0x100000b2, 4) (unique, 0x48000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x37d950 | 49 |
| expr_99 | ExprNode | (unique, 0x8100, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37d950 | 50 |
| expr_101 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x8100, 4) | — | — |
| stmt_102 | StmtNode | store | 0x37d954 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37d954 | 52 |
| expr_105 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x37d954 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_108 | StmtNode | load | 0x37d958 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37d958 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37d958 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37d958 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x47c00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37d958 | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37d958 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37d95c | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37d960 | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_124 | StmtNode | store | 0x37d964 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x37d964 | 63 |
| expr_127 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x37d964 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37d96c | 65 |
| expr_131 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37d96c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x37d974 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | load | 0x37d978 | 68 |
| expr_137 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_138 | StmtNode | load | 0x37d978 | 69 |
| expr_139 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37d978 | 70 |
| expr_141 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37d978 | 71 |
| expr_143 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37d984 | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (unique, 0x47c00, 4), (const, 0x3, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37d988 | 73 |
| expr_147 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x47c00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37d98c | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (register, 0x4008, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x37d990 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x37d990 | 76 |
| expr_153 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000a6, 4), (unique, 0x100000aa, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x37d990 | 77 |
| expr_155 | ExprNode | (unique, 0x100000a6, 4) (unique, 0x22f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x37d990 | 78 |
| expr_157 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x47c00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37d994 | 79 |
| expr_159 | ExprNode | (unique, 0x8100, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37d994 | 80 |
| expr_161 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x8100, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37d998 | 81 |
| expr_163 | ExprNode | (unique, 0x55e00, 4) (unique, 0x23d00, 4), (unique, 0x48000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x37d998 | 82 |
| expr_165 | ExprNode | (register, 0x4008, 8) (unique, 0x100000d6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37d998 | 83 |
| expr_167 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x55e00, 4) | — | — |
| stmt_168 | StmtNode | call | 0x37d99c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_170 | StmtNode | assignment | 0x37d99c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0xf8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37d99c | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37d9a4 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_176 | StmtNode | call | 0x37d9a8 | 88 |
| expr_177 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37d9a8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x103, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x37d9a8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x103, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37d9a8 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x103, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x37d9b0 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37d9b0 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37d9b0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | return | 0x37d9bc | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37d9bc | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37d9bc | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_196 | StmtNode | return | 0x37d9bc | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37d8e0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x37d8e0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x37d8e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x37d8e0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x37d8e8 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (register, 0x4008, 4) | exact |
| 5 | 0x37d8f0 | (unique, 0x2200, 1) = int_sless((unique, 0x23d00, 4), (unique, 0x48000, 4)) | (unique, 0x2200, 1) | (unique, 0x23d00, 4), (unique, 0x48000, 4) | inferred |
| 6 | 0x37d8f0 | if ((unique, 0x2200, 1)) goto (ram, 0x37d8fc, 1) |  | (ram, 0x37d8fc, 1), (unique, 0x2200, 1) | inferred |
| 7 | 0x37d8f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 8 | 0x37d8f4 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x37d8f8 | branch((ram, 0x37d958, 1)) |  | (ram, 0x37d958, 1) | inferred |
| 10 | 0x37d904 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x3, 4) | exact |
| 11 | 0x37d908 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x48000, 4) | inferred |
| 12 | 0x37d90c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x37d90c | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 14 | 0x37d90c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x37d914 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 16 | 0x37d914 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37d918 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x4008, 4) | exact |
| 18 | 0x37d91c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x37d91c | (unique, 0x3b200, 4) = phi((unique, 0x100000b6, 4), (unique, 0x100000ba, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000b6, 4), (unique, 0x100000ba, 4) | inferred |
| 20 | 0x37d91c | (unique, 0x100000b6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000b6, 4) | (unique, 0x22f00, 4) | inferred |
| 21 | 0x37d91c | (unique, 0x100000ba, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100000ba, 4) | (unique, 0x48000, 4) | inferred |
| 22 | 0x37d920 | (unique, 0x100000c6, 8) = (unique, 0x100000be, 8) + (const, 0x258, 8) | (unique, 0x100000c6, 8) | (unique, 0x100000be, 8), (const, 0x258, 8) | exact |
| 23 | 0x37d920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x37d920 | (unique, 0x100000be, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000be, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x37d920 | (unique, 0xc200, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8) | inferred |
| 26 | 0x37d924 | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 27 | 0x37d924 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x8100, 4) | exact |
| 28 | 0x37d928 | (register, 0x4048, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 29 | 0x37d92c | (register, 0x4008, 8) = int_mult((register, 0x4060, 8), (register, 0x4048, 8)) | (register, 0x4008, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | inferred |
| 30 | 0x37d930 | (unique, 0x100000ce, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (unique, 0x100000ce, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 31 | 0x37d930 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 32 | 0x37d930 | (register, 0x4000, 8) = cast((unique, 0x100000ce, 8)) | (register, 0x4000, 8) | (unique, 0x100000ce, 8) | inferred |
| 33 | 0x37d934 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x37d934 | if ((unique, 0x31600, 1)) goto (ram, 0x37d974, 1) |  | (ram, 0x37d974, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x37d938 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 36 | 0x37d938 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 37 | 0x37d938 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x37d938 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 39 | 0x37d93c | *((unique, 0x1000006e, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (register, 0x4000, 8) | exact |
| 40 | 0x37d93c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x99, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x99, 4) | inferred |
| 41 | 0x37d93c | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x37d940 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x3, 4) | exact |
| 43 | 0x37d944 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48000, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x48000, 4) | inferred |
| 44 | 0x37d948 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x4008, 4) | exact |
| 45 | 0x37d94c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 46 | 0x37d94c | (unique, 0x3b200, 4) = phi((unique, 0x100000ae, 4), (unique, 0x100000b2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000ae, 4), (unique, 0x100000b2, 4) | inferred |
| 47 | 0x37d94c | (unique, 0x100000ae, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000ae, 4) | (unique, 0x22f00, 4) | inferred |
| 48 | 0x37d94c | (unique, 0x100000b2, 4) = copy((unique, 0x48000, 4)) | (unique, 0x100000b2, 4) | (unique, 0x48000, 4) | inferred |
| 49 | 0x37d950 | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 50 | 0x37d950 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x8100, 4) | exact |
| 51 | 0x37d954 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 52 | 0x37d954 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc0, 4) | inferred |
| 53 | 0x37d954 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 54 | 0x37d958 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x37d958 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x37d958 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x37d958 | (register, 0x4040, 4) = phi((unique, 0x47c00, 4), (unique, 0x47c00, 4)) | (register, 0x4040, 4) | (unique, 0x47c00, 4), (unique, 0x47c00, 4) | inferred |
| 58 | 0x37d958 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 59 | 0x37d958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 60 | 0x37d95c | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 61 | 0x37d960 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | exact |
| 62 | 0x37d964 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 63 | 0x37d964 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 64 | 0x37d964 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 65 | 0x37d96c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4050, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 66 | 0x37d96c | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 67 | 0x37d974 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 68 | 0x37d978 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 69 | 0x37d978 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 70 | 0x37d978 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 71 | 0x37d978 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 72 | 0x37d984 | (unique, 0x22f00, 4) = (unique, 0x47c00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x47c00, 4), (const, 0x3, 4) | exact |
| 73 | 0x37d988 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x47c00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x47c00, 4) | inferred |
| 74 | 0x37d98c | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (register, 0x4008, 4) | exact |
| 75 | 0x37d990 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 76 | 0x37d990 | (unique, 0x3b200, 4) = phi((unique, 0x100000a6, 4), (unique, 0x100000aa, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000a6, 4), (unique, 0x100000aa, 4) | inferred |
| 77 | 0x37d990 | (unique, 0x100000a6, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a6, 4) | (unique, 0x22f00, 4) | inferred |
| 78 | 0x37d990 | (unique, 0x100000aa, 4) = copy((unique, 0x47c00, 4)) | (unique, 0x100000aa, 4) | (unique, 0x47c00, 4) | inferred |
| 79 | 0x37d994 | (unique, 0x8100, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x8100, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 80 | 0x37d994 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x8100, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x8100, 4) | exact |
| 81 | 0x37d998 | (unique, 0x55e00, 4) = int_mult((unique, 0x23d00, 4), (unique, 0x48000, 4)) | (unique, 0x55e00, 4) | (unique, 0x23d00, 4), (unique, 0x48000, 4) | inferred |
| 82 | 0x37d998 | (register, 0x4008, 8) = int_zext((unique, 0x100000d6, 4)) | (register, 0x4008, 8) | (unique, 0x100000d6, 4) | inferred |
| 83 | 0x37d998 | (unique, 0x100000d6, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100000d6, 4) | (unique, 0x55e00, 4) | inferred |
| 84 | 0x37d99c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 85 | 0x37d99c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0xf8, 4) | inferred |
| 86 | 0x37d99c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf8, 4) | inferred |
| 87 | 0x37d9a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 88 | 0x37d9a8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x37d9a8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x103, 4) | inferred |
| 90 | 0x37d9a8 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x103, 4) | inferred |
| 91 | 0x37d9a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x103, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x103, 4) | inferred |
| 92 | 0x37d9b0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x37d9b0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 94 | 0x37d9b0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x37d9bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x37d9bc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 97 | 0x37d9bc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 98 | 0x37d9bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x37d8cc\n0x37d8f0"]
    BB1["Block 1\n0x37d8fc\n0x37d91c"]
    BB2["Block 2\n0x37d91c\n0x37d91c"]
    BB3["Block 3\n0x37d91c\n0x37d934"]
    BB4["Block 4\n0x37d974\n0x37d990"]
    BB5["Block 5\n0x37d990\n0x37d990"]
    BB6["Block 6\n0x37d990\n0x37d9bc"]
    BB7["Block 7\n0x37d938\n0x37d94c"]
    BB8["Block 8\n0x37d94c\n0x37d94c"]
    BB9["Block 9\n0x37d94c\n0x37d954"]
    BB10["Block 10\n0x37d8f4\n0x37d8f8"]
    BB11["Block 11\n0x37d958\n0x37d9bc"]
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
| 0 | 0x37d8cc | 0x37d8f0 | 0 | 2 |
| 1 | 0x37d8fc | 0x37d91c | 1 | 2 |
| 2 | 0x37d91c | 0x37d91c | 1 | 1 |
| 3 | 0x37d91c | 0x37d934 | 2 | 2 |
| 4 | 0x37d974 | 0x37d990 | 1 | 2 |
| 5 | 0x37d990 | 0x37d990 | 1 | 1 |
| 6 | 0x37d990 | 0x37d9bc | 2 | 0 |
| 7 | 0x37d938 | 0x37d94c | 1 | 2 |
| 8 | 0x37d94c | 0x37d94c | 1 | 1 |
| 9 | 0x37d94c | 0x37d954 | 2 | 1 |
| 10 | 0x37d8f4 | 0x37d8f8 | 1 | 1 |
| 11 | 0x37d958 | 0x37d9bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x37d8cc\n0x37d8f3"]
    BB1["Block 1\n0x37d8f4\n0x37d8fb"]
    BB2["Block 2\n0x37d8fc\n0x37d937"]
    BB3["Block 3\n0x37d938\n0x37d957"]
    BB4["Block 4\n0x37d958\n0x37d973"]
    BB5["Block 5\n0x37d974\n0x37d9af"]
    BB6["Block 6\n0x37d9b0\n0x37d9bf"]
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
| 0 | 0x37d8cc | 0x37d8f3 | 10 |
| 1 | 0x37d8f4 | 0x37d8fb | 2 |
| 2 | 0x37d8fc | 0x37d937 | 15 |
| 3 | 0x37d938 | 0x37d957 | 8 |
| 4 | 0x37d958 | 0x37d973 | 7 |
| 5 | 0x37d974 | 0x37d9af | 15 |
| 6 | 0x37d9b0 | 0x37d9bf | 4 |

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
| parameter | count | typedef RwInt32 sdword |
| parameter | hint | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000006e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListGetNewEntries["_rwSListGetNewEntries"]
    None_callee[""]
    _rwSListGetNewEntries --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwSListGetNewEntries -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwSListGetNewEntries -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37d930` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x37d99c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37d9a8` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869388` | — | — | INDIRECTION | No | Yes |
| `0x8917b8` | — | — | DATA | No | Yes |
