# Function: `RwStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38091c` |
| **Signature** | `RwUInt32 RwStreamRead(RwStream * stream, void * buffer, RwUInt32 length)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x38091c` .. `0x380a83` |

## Function Metadata

**Comment:**

bastream.cpp:447
DWARF DIE: 138a25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38091c
 * Signature: RwUInt32 RwStreamRead(RwStream * stream, void * buffer, RwUInt32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4018, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: RwStreamType | RwStreamType
 * TYPE: uint | uint
 * TYPE: typedef rwCustomStreamFnClose _func_RwBool_void_ptr * | typedef rwCustomStreamFnClose _func_RwBool_void_ptr
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: ulong | ulong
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
 * TYPE: RwStream * | RwStream
 */

/* bastream.cpp:447
   DWARF DIE: 138a25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 RwStreamRead(RwStream *stream,void *buffer,RwUInt32 length)

{
  RwStreamType RVar1;
  uint uVar2;
  RwUInt32 RVar3;
  int iVar4;
  RwInt32 code;
  ulong __n;
  rwCustomStreamFnClose p_Var5;
  RwError local_38;
  
  __n = (ulong)length;
  RVar1 = stream->type;
  if (RVar1 - rwSTREAMFILE < 2) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: void * fp@[???]
                       Unresolved local var: RwUInt32 nBytesRead@[???] */
    p_Var5 = (stream->Type).custom.sfnclose;
    RVar3 = (**(code **)((long)RwEngineInstance + 400))(buffer,1,__n,p_Var5);
    if (RVar3 != length) {
      iVar4 = (**(code **)((long)RwEngineInstance + 0x1b0))(p_Var5);
      if (iVar4 == 0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
        code = -0x7fffffe6;
      }
      else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
        code = 5;
      }
      local_38.pluginID = 0;
      local_38.errorCode = _rwerror(code);
      RwErrorSet(&local_38);
      length = RVar3;
    }
  }
  else if (RVar1 == rwSTREAMMEMORY) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwStreamMemory * smpMem@[???] */
    RVar3 = (stream->Type).memory.position;
    uVar2 = (stream->Type).memory.nSize - RVar3;
    if (uVar2 < length) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_38.pluginID = 1;
      local_38.errorCode = _rwerror(5);
      RwErrorSet(&local_38);
      RVar3 = (stream->Type).memory.position;
      __n = (ulong)uVar2;
    }
    memcpy(buffer,(stream->Type).memory.memBlock + RVar3,__n);
    (stream->Type).memory.position = (stream->Type).memory.position + (RwUInt32)__n;
    length = (RwUInt32)__n;
  }
  else {
    if (RVar1 == rwSTREAMCUSTOM) {
                    /* WARNING: Could not recover jumptable at 0x0038097c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      RVar3 = (*(stream->Type).custom.sfnread)((stream->Type).custom.data,buffer,length);
      return RVar3;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(0xe);
    RwErrorSet(&local_38);
    length = 0;
  }
  return length;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38091c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x380934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 2 | `0x380934` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x380940` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4 | `0x380944` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5 | `0x380948` | **CBRANCH** | `` | `(ram, 0x380980, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38094c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 7 | `0x380950` | **CBRANCH** | `` | `(ram, 0x3809d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x380954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 9 | `0x380958` | **CBRANCH** | `` | `(ram, 0x380a2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x38095c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x38095c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38095c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x38095c` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x380960` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x380960` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x380960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x380960` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x38097c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 19 | `0x38097c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x38097c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 21 | `0x38097c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x38097c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 23 | `0x380988` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 24 | `0x380988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x380988` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x380988` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x3809a0` | **INT_ADD** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x190, 8)` | Integer addition |
| 28 | `0x3809a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3809a0` | **CAST** | `(unique, 0x1000015d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x3809a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 31 | `0x3809a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x1, 8), (regis...` | Indirect (virtual/computed) function call |
| 32 | `0x3809a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3809ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 34 | `0x3809b0` | **CBRANCH** | `` | `(ram, 0x380a6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3809b0` | **COPY** | `(unique, 0x1000014d, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 36 | `0x3809bc` | **INT_ADD** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (const, 0x1b0, 8)` | Integer addition |
| 37 | `0x3809bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x3809bc` | **CAST** | `(unique, 0x1000016d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 39 | `0x3809bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 40 | `0x3809c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x3809c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3809c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x3809c4` | **CBRANCH** | `` | `(ram, 0x380a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3809c8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 45 | `0x3809d0` | **BRANCH** | `` | `(ram, 0x380a58, 1)` | Unconditional jump to target address |
| 46 | `0x3809d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 47 | `0x3809d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 48 | `0x3809d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3809d4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3809d4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3809d4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000185, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3809d4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x3809d4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x3809d8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 55 | `0x3809dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 56 | `0x3809e0` | **CBRANCH** | `` | `(ram, 0x380a08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3809ec` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 58 | `0x3809f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x5, 4)` | Direct function call |
| 59 | `0x3809f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3809f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3809f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3809fc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 63 | `0x3809fc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3809fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3809fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x380a00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 67 | `0x380a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x380a00` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x380a00` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x380a04` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x380a08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x380a08` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4010, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x380a08` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x47c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x380a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x380a08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x380a08` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x380a08` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x380a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x380a08` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x380a14` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 81 | `0x380a14` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x380a18` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x22800, 8), (reg...` | Direct function call |
| 83 | `0x380a18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x380a18` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x380a18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x380a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 87 | `0x380a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x380a1c` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x380a1c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x380a20` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4098, 4)` | Integer addition |
| 91 | `0x380a20` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x380a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 93 | `0x380a24` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x380a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x380a24` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x380a24` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x380a28` | **BRANCH** | `` | `(ram, 0x380a6c, 1)` | Unconditional jump to target address |
| 98 | `0x380a28` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 99 | `0x380a30` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x380a34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0xe, 4)` | Direct function call |
| 101 | `0x380a34` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x380a34` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x380a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x380a40` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 105 | `0x380a40` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x380a40` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x380a40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x380a44` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x380a48` | **BRANCH** | `` | `(ram, 0x380a6c, 1)` | Unconditional jump to target address |
| 110 | `0x380a48` | **COPY** | `(unique, 0x10000145, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 111 | `0x380a54` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x8000001a, 4)` | Direct copy/assignment of a value |
| 112 | `0x380a58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 113 | `0x380a58` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x380a58` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x380a58` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x380a58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x380a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x380a64` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 119 | `0x380a64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x380a64` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x380a64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x380a68` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 123 | `0x380a6c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000149, 4), (unique, 0x1000014d...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x380a6c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x380a80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 126 | `0x380a80` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 127 | `0x380a80` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar3 | (unique, 0x47c00, 4) | ? | — | 147 | 592 | 445 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 184 | 592 | 408 |
| RVar3 | (register, 0x4000, 4) | ? | — | 231 | 772 | 541 |
| RVar3 | (register, 0x4000, 4) | ? | — | 99 | 454 | 355 |
| RVar3 | (register, 0x4040, 4) | ? | — | 191 | 592 | 401 |
| buffer | (register, 0x4008, 8) | ? | — | 99 | 231 | 132 |
| iVar4 | (register, 0x4000, 4) | ? | — | 250 | 251 | 1 |
| length | (unique, 0x10000145, 4) | ? | — | 613 | 769 | 156 |
| length | (unique, 0x10000149, 4) | ? | — | 613 | 770 | 157 |
| length | (unique, 0x1000014d, 4) | ? | — | 613 | 771 | 158 |
| length | (unique, 0x10000151, 4) | ? | — | 613 | 772 | 159 |
| length | (register, 0x4010, 4) | ? | — | 99 | 771 | 672 |
| length | (register, 0x4098, 4) | ? | — | 453 | 613 | 160 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 64 | 34 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 154 | 186 | 32 |
| p_Var5 | (register, 0x40b0, 8) | ? | — | 220 | 250 | 30 |
| code | (unique, 0x53700, 4) | ? | — | 277 | 606 | 329 |
| code | (register, 0x4000, 4) | ? | — | 259 | 606 | 347 |
| code | (register, 0x4000, 4) | ? | — | 606 | 607 | 1 |
| __n | (register, 0x4010, 8) | ? | — | 231 | 568 | 337 |
| __n | (register, 0x4098, 8) | ? | — | 202 | 568 | 366 |
| __n | (register, 0x4098, 8) | ? | — | 186 | 568 | 382 |
| local_38 | (register, 0x4000, 4) | ? | — | 107 | 648 | 541 |
| local_38 | (register, 0x4000, 4) | ? | — | 171 | 645 | 474 |
| local_38 | (register, 0x4000, 4) | ? | — | 259 | 643 | 384 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 651 | 651 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 645 | 651 | 6 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 646 | 651 | 5 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 646 | 646 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 648 | 648 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 643 | 643 | 0 |
| stream | (register, 0x4000, 8) | ? | — | 742 | 760 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | void * | 1 |
| length | typedef RwUInt32 dword | 6 |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar3 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| RVar3 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| code | typedef RwInt32 sdword | (register, 0x4000, 4) |
| code | typedef RwInt32 sdword | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar3 | (register, 0x4040, 4) | 0x380a08 | INT_ZEXT@0x380a14 |
| length | (register, 0x4098, 4) | 0x380a6c | COPY@0x380a80 |
| code | (register, 0x4000, 4) | 0x380a58 | CALL@0x380a58 |
| __n | (register, 0x4098, 8) | 0x380a08 | CALL@0x380a18, SUBPIECE@0x380a20 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | 0x380a08 | INDIRECT@0x380a18 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 80

## Decompiler AST

Nodes: 271 | Edges: 270

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38091c | — |
| block_1 | BlockNode | B1 | 0x380980 | — |
| block_2 | BlockNode | B2 | 0x3809b4 | — |
| block_3 | BlockNode | B3 | 0x380a4c | — |
| block_4 | BlockNode | B4 | 0x3809c8 | — |
| block_5 | BlockNode | B5 | 0x380a58 | — |
| block_6 | BlockNode | B6 | 0x38094c | — |
| block_7 | BlockNode | B7 | 0x3809d4 | — |
| block_8 | BlockNode | B8 | 0x3809e4 | — |
| block_9 | BlockNode | B9 | 0x380a08 | — |
| block_10 | BlockNode | B10 | 0x380954 | — |
| block_11 | BlockNode | B11 | 0x380a2c | — |
| block_12 | BlockNode | B12 | 0x380a6c | — |
| block_13 | BlockNode | B13 | 0x38095c | — |
| stmt_0 | StmtNode | assignment | 0x38091c | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x380934 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x380934 | 2 |
| expr_5 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x380940 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x380944 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x380948 | 5 |
| expr_11 | ExprNode | None (ram, 0x380980, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x38094c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x380950 | 7 |
| expr_15 | ExprNode | None (ram, 0x3809d4, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x380954 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x380958 | 9 |
| expr_19 | ExprNode | None (ram, 0x380a2c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x38095c | 10 |
| expr_21 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38095c | 11 |
| expr_23 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38095c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ad, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38095c | 13 |
| expr_27 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x10000079, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x380960 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x380960 | 15 |
| expr_31 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x380960 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b5, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x380960 | 17 |
| expr_35 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000089, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x38097c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4018, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | return | 0x38097c | 19 |
| expr_39 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38097c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38097c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x63, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38097c | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_46 | StmtNode | load | 0x380988 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x380988 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x380988 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x380988 | 26 |
| expr_53 | ExprNode | (unique, 0x10000155, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3809a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x190, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3809a0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3809a0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000015d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3809a0 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000165, 8) | — | — |
| stmt_62 | StmtNode | call | 0x3809a4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x3809a4 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3809ac | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3809b0 | 34 |
| expr_69 | ExprNode | None (ram, 0x380a6c, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3809b0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000014d, 4) (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3809bc | 36 |
| expr_73 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000016d, 8), (const, 0x1b0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3809bc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3809bc | 38 |
| expr_77 | ExprNode | (unique, 0x1000016d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3809bc | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000175, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3809c0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3809c0 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfa, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3809c4 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3809c4 | 43 |
| expr_87 | ExprNode | None (ram, 0x380a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3809c8 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3809d0 | 45 |
| expr_91 | ExprNode | None (ram, 0x380a58, 1) | — | — |
| stmt_92 | StmtNode | load | 0x3809d4 | 46 |
| expr_93 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3809d4 | 47 |
| expr_95 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3809d4 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3809d4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3809d4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3809d4 | 51 |
| expr_103 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000185, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3809d4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000017d, 8) (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3809d4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000b9, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3809d8 | 54 |
| expr_109 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3809dc | 55 |
| expr_111 | ExprNode | (register, 0x105, 1) (unique, 0x79a00, 4), (register, 0x4010, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3809e0 | 56 |
| expr_113 | ExprNode | None (ram, 0x380a08, 1), (register, 0x105, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3809ec | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | call | 0x3809f0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3809f0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xab, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3809f0 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xab, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3809f8 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x3809fc | 62 |
| expr_125 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3809fc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3809fc | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0xb6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3809fc | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb6, 4) | — | — |
| stmt_132 | StmtNode | load | 0x380a00 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x380a00 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x380a00 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x380a00 | 69 |
| expr_139 | ExprNode | (unique, 0x1000018d, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x380a04 | 70 |
| expr_141 | ExprNode | (register, 0x4098, 8) (unique, 0x79a00, 4) | — | — |
| stmt_142 | StmtNode | load | 0x380a08 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x380a08 | 72 |
| expr_145 | ExprNode | (register, 0x4098, 8) (register, 0x4010, 8), (register, 0x4098, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x380a08 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (unique, 0x47c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x380a08 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x380a08 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x380a08 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x380a08 | 77 |
| expr_155 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x380a08 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x380a08 | 79 |
| expr_159 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000e1, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x380a14 | 80 |
| expr_161 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x380a14 | 81 |
| expr_163 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | call | 0x380a18 | 82 |
| expr_165 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x22800, 8), (regist... | — | — |
| stmt_166 | StmtNode | assignment | 0x380a18 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xca, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x380a18 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xca, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x380a18 | 85 |
| expr_171 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xca, 4) | — | — |
| stmt_172 | StmtNode | load | 0x380a1c | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x380a1c | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x380a1c | 88 |
| expr_177 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x380a1c | 89 |
| expr_179 | ExprNode | (unique, 0x1000019d, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x380a20 | 90 |
| expr_181 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4098, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x380a20 | 91 |
| expr_183 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | store | 0x380a24 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x23d00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x380a24 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x380a24 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x380a24 | 95 |
| expr_191 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x380a24 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a5, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x380a28 | 97 |
| expr_195 | ExprNode | None (ram, 0x380a6c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x380a28 | 98 |
| expr_197 | ExprNode | (unique, 0x10000149, 4) (register, 0x4098, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x380a30 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x380a34 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0xe, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x380a34 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x380a34 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x380a3c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_208 | StmtNode | call | 0x380a40 | 104 |
| expr_209 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x380a40 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x76, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x380a40 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x76, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x380a40 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x76, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x380a44 | 108 |
| expr_217 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x380a48 | 109 |
| expr_219 | ExprNode | None (ram, 0x380a6c, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x380a48 | 110 |
| expr_221 | ExprNode | (unique, 0x10000145, 4) (register, 0x4098, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x380a54 | 111 |
| expr_223 | ExprNode | (unique, 0x53700, 4) (const, 0x8000001a, 4) | — | — |
| stmt_224 | StmtNode | call | 0x380a58 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (register, 0x4000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x380a58 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x53700, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x380a58 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x103, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x380a58 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x380a58 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x103, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x380a60 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x380a64 | 118 |
| expr_237 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x380a64 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x380a64 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x10e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x380a64 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x380a68 | 122 |
| expr_245 | ExprNode | (unique, 0x10000151, 4) (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x380a6c | 123 |
| expr_247 | ExprNode | (register, 0x4098, 4) (unique, 0x10000145, 4), (unique, 0x10000149, 4), (uniq... | — | — |
| stmt_248 | StmtNode | assignment | 0x380a6c | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_250 | StmtNode | return | 0x380a80 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x380a80 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x380a80 | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38091c | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x380934 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 2 | 0x380934 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x380940 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 4 | 0x380944 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x380948 | if ((register, 0x105, 1)) goto (ram, 0x380980, 1) |  | (ram, 0x380980, 1), (register, 0x105, 1) | inferred |
| 6 | 0x38094c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 7 | 0x380950 | if ((register, 0x108, 1)) goto (ram, 0x3809d4, 1) |  | (ram, 0x3809d4, 1), (register, 0x108, 1) | inferred |
| 8 | 0x380954 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 9 | 0x380958 | if ((register, 0x108, 1)) goto (ram, 0x380a2c, 1) |  | (ram, 0x380a2c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x38095c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x38095c | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x38095c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ad, 8), (const, 0x8, 8) | inferred |
| 13 | 0x38095c | (unique, 0x100001ad, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 4)) | (unique, 0x100001ad, 8) | (unique, 0x10000079, 8), (const, 0x0, 4) | inferred |
| 14 | 0x380960 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x380960 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x380960 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b5, 8), (const, 0x20, 8) | inferred |
| 17 | 0x380960 | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 4)) | (unique, 0x100001b5, 8) | (unique, 0x10000089, 8), (const, 0x0, 4) | inferred |
| 18 | 0x38097c | (register, 0x4000, 4) = (register, 0x4018, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4018, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 19 | 0x38097c | return (register, 0x4000, 4) |  | (const, 0x1, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x38097c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 21 | 0x38097c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x63, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x63, 4) | inferred |
| 22 | 0x38097c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 23 | 0x380988 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 24 | 0x380988 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x380988 | (unique, 0x100000a1, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 26 | 0x380988 | (unique, 0x10000155, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000155, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 27 | 0x3809a0 | (unique, 0x10000165, 8) = (unique, 0x1000015d, 8) + (const, 0x190, 8) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x190, 8) | exact |
| 28 | 0x3809a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3809a0 | (unique, 0x1000015d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000015d, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x3809a0 | (unique, 0xc200, 8) = cast((unique, 0x10000165, 8)) | (unique, 0xc200, 8) | (unique, 0x10000165, 8) | inferred |
| 31 | 0x3809a4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (const, 0x1, 8), (register, 0x4010, 8), (register, 0x40b0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x1, 8), (reg... | inferred |
| 32 | 0x3809a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 33 | 0x3809ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 34 | 0x3809b0 | if ((register, 0x108, 1)) goto (ram, 0x380a6c, 1) |  | (ram, 0x380a6c, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3809b0 | (unique, 0x1000014d, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000014d, 4) | (register, 0x4010, 4) | inferred |
| 36 | 0x3809bc | (unique, 0x10000175, 8) = (unique, 0x1000016d, 8) + (const, 0x1b0, 8) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (const, 0x1b0, 8) | exact |
| 37 | 0x3809bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x3809bc | (unique, 0x1000016d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000016d, 8) | (ram, 0x99a358, 8) | inferred |
| 39 | 0x3809bc | (unique, 0xc200, 8) = cast((unique, 0x10000175, 8)) | (unique, 0xc200, 8) | (unique, 0x10000175, 8) | inferred |
| 40 | 0x3809c0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 41 | 0x3809c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfa, 4) | inferred |
| 42 | 0x3809c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 43 | 0x3809c4 | if ((unique, 0x31500, 1)) goto (ram, 0x380a4c, 1) |  | (ram, 0x380a4c, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x3809c8 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 45 | 0x3809d0 | branch((ram, 0x380a58, 1)) |  | (ram, 0x380a58, 1) | inferred |
| 46 | 0x3809d4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 47 | 0x3809d4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 48 | 0x3809d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 49 | 0x3809d4 | (unique, 0x100000b1, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 50 | 0x3809d4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 51 | 0x3809d4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000185, 8), (const, 0x4, 8) | inferred |
| 52 | 0x3809d4 | (unique, 0x1000017d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x1000017d, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 53 | 0x3809d4 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 4)) | (unique, 0x10000185, 8) | (unique, 0x100000b9, 8), (const, 0x0, 4) | inferred |
| 54 | 0x3809d8 | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 55 | 0x3809dc | (register, 0x105, 1) = int_less((unique, 0x79a00, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (unique, 0x79a00, 4), (register, 0x4010, 4) | inferred |
| 56 | 0x3809e0 | if ((register, 0x105, 1)) goto (ram, 0x380a08, 1) |  | (ram, 0x380a08, 1), (register, 0x105, 1) | inferred |
| 57 | 0x3809ec | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x1, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x1, 4) | inferred |
| 58 | 0x3809f0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x5, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x5, 4) | inferred |
| 59 | 0x3809f0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xab, 4) | inferred |
| 60 | 0x3809f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xab, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xab, 4) | inferred |
| 61 | 0x3809f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 62 | 0x3809fc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 63 | 0x3809fc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb6, 4) | inferred |
| 64 | 0x3809fc | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0xb6, 4) | inferred |
| 65 | 0x3809fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb6, 4) | inferred |
| 66 | 0x380a00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 67 | 0x380a00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x380a00 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 69 | 0x380a00 | (unique, 0x1000018d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000018d, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x380a04 | (register, 0x4098, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4098, 8) | (unique, 0x79a00, 4) | inferred |
| 71 | 0x380a08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x380a08 | (register, 0x4098, 8) = phi((register, 0x4010, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4010, 8), (register, 0x4098, 8) | inferred |
| 73 | 0x380a08 | (register, 0x4040, 4) = phi((unique, 0x47c00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x47c00, 4), (unique, 0x48f00, 4) | inferred |
| 74 | 0x380a08 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 75 | 0x380a08 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 76 | 0x380a08 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 77 | 0x380a08 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 78 | 0x380a08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 79 | 0x380a08 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 4)) | (unique, 0x10000195, 8) | (unique, 0x100000e1, 8), (const, 0x0, 4) | inferred |
| 80 | 0x380a14 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 81 | 0x380a14 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 82 | 0x380a18 | (ram, 0x31bd80, 8)((register, 0x4008, 8), (unique, 0x22800, 8), (register, 0x4098, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x22800, 8), (r... | inferred |
| 83 | 0x380a18 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xca, 4) | inferred |
| 84 | 0x380a18 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xca, 4) | inferred |
| 85 | 0x380a18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xca, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xca, 4) | inferred |
| 86 | 0x380a1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 87 | 0x380a1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 88 | 0x380a1c | (unique, 0x100000f9, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 89 | 0x380a1c | (unique, 0x1000019d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000019d, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x380a20 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4098, 4) | exact |
| 91 | 0x380a20 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 92 | 0x380a24 | *((unique, 0x10000109, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (unique, 0x23d00, 4) | exact |
| 93 | 0x380a24 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd6, 4) | inferred |
| 94 | 0x380a24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 95 | 0x380a24 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 96 | 0x380a24 | (unique, 0x100001a5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100001a5, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 97 | 0x380a28 | branch((ram, 0x380a6c, 1)) |  | (ram, 0x380a6c, 1) | inferred |
| 98 | 0x380a28 | (unique, 0x10000149, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000149, 4) | (register, 0x4098, 4) | inferred |
| 99 | 0x380a30 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x380a34 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0xe, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0xe, 4) | inferred |
| 101 | 0x380a34 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x6b, 4) | inferred |
| 102 | 0x380a34 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 103 | 0x380a3c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 104 | 0x380a40 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 105 | 0x380a40 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x76, 4) | inferred |
| 106 | 0x380a40 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x76, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x76, 4) | inferred |
| 107 | 0x380a40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x76, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x76, 4) | inferred |
| 108 | 0x380a44 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x380a48 | branch((ram, 0x380a6c, 1)) |  | (ram, 0x380a6c, 1) | inferred |
| 110 | 0x380a48 | (unique, 0x10000145, 4) = copy((register, 0x4098, 4)) | (unique, 0x10000145, 4) | (register, 0x4098, 4) | inferred |
| 111 | 0x380a54 | (unique, 0x53700, 4) = copy((const, 0x8000001a, 4)) | (unique, 0x53700, 4) | (const, 0x8000001a, 4) | inferred |
| 112 | 0x380a58 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 113 | 0x380a58 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x53700, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x53700, 4) | inferred |
| 114 | 0x380a58 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x103, 4) | inferred |
| 115 | 0x380a58 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x380a58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x103, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x103, 4) | inferred |
| 117 | 0x380a60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 118 | 0x380a64 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x380a64 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x10e, 4) | inferred |
| 120 | 0x380a64 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x10e, 4) | inferred |
| 121 | 0x380a64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10e, 4) | inferred |
| 122 | 0x380a68 | (unique, 0x10000151, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000151, 4) | (register, 0x4000, 4) | inferred |
| 123 | 0x380a6c | (register, 0x4098, 4) = phi((unique, 0x10000145, 4), (unique, 0x10000149, 4), (unique, 0x1000014d, 4), (unique, 0x10000151, 4)) | (register, 0x4098, 4) | (unique, 0x10000145, 4), (unique, 0x10000149, 4), (unique, 0x100001... | inferred |
| 124 | 0x380a6c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 125 | 0x380a80 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 126 | 0x380a80 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 127 | 0x380a80 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x38091c\n0x380948"]
    BB1["Block 1\n0x380980\n0x3809b0"]
    BB2["Block 2\n0x3809b4\n0x3809c4"]
    BB3["Block 3\n0x380a4c\n0x380a54"]
    BB4["Block 4\n0x3809c8\n0x3809d0"]
    BB5["Block 5\n0x380a58\n0x380a68"]
    BB6["Block 6\n0x38094c\n0x380950"]
    BB7["Block 7\n0x3809d4\n0x3809e0"]
    BB8["Block 8\n0x3809e4\n0x380a04"]
    BB9["Block 9\n0x380a08\n0x380a28"]
    BB10["Block 10\n0x380954\n0x380958"]
    BB11["Block 11\n0x380a2c\n0x380a48"]
    BB12["Block 12\n0x380a6c\n0x380a80"]
    BB13["Block 13\n0x38095c\n0x38097c"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38091c | 0x380948 | 0 | 2 |
| 1 | 0x380980 | 0x3809b0 | 1 | 2 |
| 2 | 0x3809b4 | 0x3809c4 | 1 | 2 |
| 3 | 0x380a4c | 0x380a54 | 1 | 1 |
| 4 | 0x3809c8 | 0x3809d0 | 1 | 1 |
| 5 | 0x380a58 | 0x380a68 | 2 | 1 |
| 6 | 0x38094c | 0x380950 | 1 | 2 |
| 7 | 0x3809d4 | 0x3809e0 | 1 | 2 |
| 8 | 0x3809e4 | 0x380a04 | 1 | 1 |
| 9 | 0x380a08 | 0x380a28 | 2 | 1 |
| 10 | 0x380954 | 0x380958 | 1 | 2 |
| 11 | 0x380a2c | 0x380a48 | 1 | 1 |
| 12 | 0x380a6c | 0x380a80 | 4 | 0 |
| 13 | 0x38095c | 0x38097c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x38091c\n0x38094b"]
    BB1["Block 1\n0x38094c\n0x380953"]
    BB2["Block 2\n0x380954\n0x38095b"]
    BB3["Block 3\n0x38095c\n0x38097f"]
    BB4["Block 4\n0x380980\n0x3809b3"]
    BB5["Block 5\n0x3809b4\n0x3809c7"]
    BB6["Block 6\n0x3809c8\n0x3809d3"]
    BB7["Block 7\n0x3809d4\n0x3809e3"]
    BB8["Block 8\n0x3809e4\n0x380a07"]
    BB9["Block 9\n0x380a08\n0x380a2b"]
    BB10["Block 10\n0x380a2c\n0x380a4b"]
    BB11["Block 11\n0x380a4c\n0x380a57"]
    BB12["Block 12\n0x380a58\n0x380a6b"]
    BB13["Block 13\n0x380a6c\n0x380a83"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38091c | 0x38094b | 12 |
| 1 | 0x38094c | 0x380953 | 2 |
| 2 | 0x380954 | 0x38095b | 2 |
| 3 | 0x38095c | 0x38097f | 9 |
| 4 | 0x380980 | 0x3809b3 | 13 |
| 5 | 0x3809b4 | 0x3809c7 | 5 |
| 6 | 0x3809c8 | 0x3809d3 | 3 |
| 7 | 0x3809d4 | 0x3809e3 | 4 |
| 8 | 0x3809e4 | 0x380a07 | 9 |
| 9 | 0x380a08 | 0x380a2b | 9 |
| 10 | 0x380a2c | 0x380a4b | 8 |
| 11 | 0x380a4c | 0x380a57 | 3 |
| 12 | 0x380a58 | 0x380a6b | 5 |
| 13 | 0x380a6c | 0x380a83 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 0 | 12 |
| 10 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | void * |
| parameter | length | typedef RwUInt32 dword |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4018, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x10000109, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamRead["RwStreamRead"]
    RwStreamRead_caller["RwStreamRead"]
    RwStreamRead_caller --> RwStreamRead
    None_callee[""]
    RwStreamRead --->|"indirect"| None_callee
    None_callee[""]
    RwStreamRead --->|"indirect"| None_callee
    None_callee[""]
    RwStreamRead --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwStreamRead -->|"call"| RwErrorSet_callee
    memcpy_callee["memcpy"]
    RwStreamRead -->|"call"| memcpy_callee
    _rwerror_callee["_rwerror"]
    RwStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwStreamRead -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    RwStreamRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwStreamRead -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwStreamRead` | `—` | `0x3291a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4018, 8)` | `—` | `(register, 0x4018, 8)` | `0x38097c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3809a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3809c0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3809f0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3809fc` | No | Yes | RwErrorSet |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x380a18` | No | Yes | memcpy |
| `_rwerror` | `—` | `0x32c620` | `0x380a34` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x380a40` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x380a58` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x380a64` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945980` | — | — | DATA | No | Yes |
| `0x3291ac` | RwStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x8695a0` | — | — | INDIRECTION | No | Yes |
| `0x891fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RwStreamRead | — | WRITE | Yes | Yes |
