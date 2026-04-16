# Function: `RwStreamSkip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380c40` |
| **Signature** | `RwStream * RwStreamSkip(RwStream * stream, RwUInt32 offset)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x380c40` .. `0x380d23` |

## Function Metadata

**Comment:**

bastream.cpp:661
DWARF DIE: 138c49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380c40
 * Signature: RwStream * RwStreamSkip(RwStream * stream, RwUInt32 offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x48400, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef rwCustomStreamFnClose _func_RwBool_void_ptr * | typedef rwCustomStreamFnClose _func_RwBool_void_ptr
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStreamType | RwStreamType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: uint | uint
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

/* bastream.cpp:661
   DWARF DIE: 138c49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * RwStreamSkip(RwStream *stream,RwUInt32 offset)

{
  uint uVar1;
  uint uVar2;
  RwStreamType RVar3;
  RwBool RVar4;
  int iVar5;
  RwInt32 code;
  rwCustomStreamFnClose p_Var6;
  RwError local_28;
  
  if (offset == 0) {
    return stream;
  }
  RVar3 = stream->type;
  if (RVar3 - rwSTREAMFILE < 2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: void * fp@[???]
                       Unresolved local var: RwStream * retVal@[???] */
    p_Var6 = (stream->Type).custom.sfnclose;
    iVar5 = (**(code **)((long)RwEngineInstance + 0x1b8))(p_Var6,offset,1);
    if (iVar5 == 0) {
      return stream;
    }
    iVar5 = (**(code **)((long)RwEngineInstance + 0x1b0))(p_Var6);
    if (iVar5 == 0) {
      return (RwStream *)0x0;
    }
  }
  else {
    if (RVar3 != rwSTREAMMEMORY) {
      if (RVar3 == rwSTREAMCUSTOM) {
        RVar4 = (*(stream->Type).custom.sfnskip)((stream->Type).custom.data,offset);
        if (RVar4 != 0) {
          return stream;
        }
        return (RwStream *)0x0;
      }
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
      code = 0xe;
      goto LAB_00380cf4;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwStreamMemory * smpMem@[???] */
    uVar2 = (stream->Type).memory.nSize;
    uVar1 = (stream->Type).memory.position + offset;
    if (uVar1 <= uVar2) {
      (stream->Type).memory.position = uVar1;
      return stream;
    }
    (stream->Type).memory.position = uVar2;
  }
  code = 5;
LAB_00380cf4:
  local_28.pluginID = 0;
  local_28.errorCode = _rwerror(code);
  RwErrorSet(&local_28);
  return (RwStream *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380c54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x380c54` | **CBRANCH** | `` | `(ram, 0x380d08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x380c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 3 | `0x380c58` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x380c5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 5 | `0x380c60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 6 | `0x380c64` | **CBRANCH** | `` | `(ram, 0x380c8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x380c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 8 | `0x380c6c` | **CBRANCH** | `` | `(ram, 0x380ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x380c70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 10 | `0x380c74` | **CBRANCH** | `` | `(ram, 0x380cec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x380c78` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x380c78` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 13 | `0x380c78` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x380c78` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x380c78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000127, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x380c78` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000012f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x380c78` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x380c78` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x380c7c` | **CALLIND** | `(register, 0x4000, 4)` | `(unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x380c7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x380c80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x380c84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x380c94` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000073, 8)` | Load value from memory address |
| 24 | `0x380c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x380c94` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x380c94` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x380ca8` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x1b8, 8)` | Integer addition |
| 28 | `0x380ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x380ca8` | **CAST** | `(unique, 0x100000e7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 30 | `0x380ca8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 31 | `0x380cac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 4), ...` | Indirect (virtual/computed) function call |
| 32 | `0x380cac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x380cb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x380cb0` | **CBRANCH** | `` | `(ram, 0x380d08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x380cbc` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x1b0, 8)` | Integer addition |
| 36 | `0x380cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x380cbc` | **CAST** | `(unique, 0x100000f7, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 38 | `0x380cbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 39 | `0x380cc0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x380cc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x380cc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x380cc4` | **CBRANCH** | `` | `(ram, 0x380ce0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x380ccc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 44 | `0x380ccc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 45 | `0x380ccc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x380ccc` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x380ccc` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x380ccc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000010f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x380ccc` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x380ccc` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000008b, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x380cd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (register, 0x4008, 4)` | Integer addition |
| 52 | `0x380cd8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x48000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 53 | `0x380cd8` | **CBRANCH** | `` | `(ram, 0x380d1c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x380cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 55 | `0x380cdc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x380cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x380cdc` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x380cdc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x380ce0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x380ce4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 61 | `0x380ce8` | **BRANCH** | `` | `(ram, 0x380cf4, 1)` | Unconditional jump to target address |
| 62 | `0x380cec` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 63 | `0x380cf4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 64 | `0x380cf4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x380cf4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x380cf4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x380cf4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x380cf4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x380cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x380d00` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 71 | `0x380d00` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x380d00` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x380d00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x380d08` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x380d08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 76 | `0x380d08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 77 | `0x380d08` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 78 | `0x380d08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 79 | `0x380d08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 80 | `0x380d08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 81 | `0x380d08` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 82 | `0x380d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 83 | `0x380d18` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 84 | `0x380d18` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 85 | `0x380d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 86 | `0x380d18` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 87 | `0x380d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 88 | `0x380d18` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 89 | `0x380d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 90 | `0x380d18` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 91 | `0x380d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 92 | `0x380d18` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 93 | `0x380d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 94 | `0x380d18` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 95 | `0x380d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 96 | `0x380d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 97 | `0x380d1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x380d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x380d1c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x380d1c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var6 | (register, 0x40a0, 8) | ? | — | 169 | 189 | 20 |
| RVar4 | (register, 0x4000, 4) | ? | — | 73 | 79 | 6 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 26 | 58 | 32 |
| code | (register, 0x4000, 4) | ? | — | 115 | 496 | 381 |
| code | (register, 0x4000, 4) | ? | — | 495 | 496 | 1 |
| code | (register, 0x4000, 4) | ? | — | 496 | 497 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 179 | 180 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 189 | 190 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 578 | 619 | 41 |
| offset | (register, 0x4008, 4) | ? | — | 23 | 179 | 156 |
| uVar2 | (unique, 0x48000, 4) | ? | — | 132 | 156 | 24 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 139 | 163 | 24 |
| local_28 | (register, 0x4000, 4) | ? | — | 115 | 521 | 406 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 521 | 521 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| offset | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| code | (register, 0x4000, 4) | 0x380cf4 | CALL@0x380cf4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 44

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380c40 | — |
| block_1 | BlockNode | B1 | 0x380d08 | — |
| block_2 | BlockNode | B2 | 0x380c58 | — |
| block_3 | BlockNode | B3 | 0x380c8c | — |
| block_4 | BlockNode | B4 | 0x380d08 | — |
| block_5 | BlockNode | B5 | 0x380cb4 | — |
| block_6 | BlockNode | B6 | 0x380d04 | — |
| block_7 | BlockNode | B7 | 0x380c68 | — |
| block_8 | BlockNode | B8 | 0x380ccc | — |
| block_9 | BlockNode | B9 | 0x380d08 | — |
| block_10 | BlockNode | B10 | 0x380cdc | — |
| block_11 | BlockNode | B11 | 0x380ce0 | — |
| block_12 | BlockNode | B12 | 0x380c70 | — |
| block_13 | BlockNode | B13 | 0x380c78 | — |
| block_14 | BlockNode | B14 | 0x380d08 | — |
| block_15 | BlockNode | B15 | 0x380c84 | — |
| block_16 | BlockNode | B16 | 0x380cec | — |
| block_17 | BlockNode | B17 | 0x380cf4 | — |
| stmt_0 | StmtNode | assignment | 0x380c54 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x380c54 | 1 |
| expr_3 | ExprNode | None (ram, 0x380d08, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x380c58 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x380c58 | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x380c5c | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x380c60 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x380c64 | 6 |
| expr_13 | ExprNode | None (ram, 0x380c8c, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x380c68 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x380c6c | 8 |
| expr_17 | ExprNode | None (ram, 0x380ccc, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x380c70 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x380c74 | 10 |
| expr_21 | ExprNode | None (ram, 0x380cec, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x380c78 | 11 |
| expr_23 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x380c78 | 12 |
| expr_25 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x380c78 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x380c78 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x380c78 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000127, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x380c78 | 16 |
| expr_33 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000012f, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x380c78 | 17 |
| expr_35 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000004b, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x380c78 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000005b, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x380c7c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (unique, 0x48400, 8), (unique, 0x48700, 8), (register, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x380c7c | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x49, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x380c80 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x380c84 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x380c94 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000073, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x380c94 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x380c94 | 25 |
| expr_51 | ExprNode | (unique, 0x10000073, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x380c94 | 26 |
| expr_53 | ExprNode | (unique, 0x100000df, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x380ca8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x1b8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x380ca8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x380ca8 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x380ca8 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_62 | StmtNode | call | 0x380cac | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x380cac | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x380cb0 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x380cb0 | 34 |
| expr_69 | ExprNode | None (ram, 0x380d08, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x380cbc | 35 |
| expr_71 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x1b0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x380cbc | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x380cbc | 37 |
| expr_75 | ExprNode | (unique, 0x100000f7, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x380cbc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_78 | StmtNode | call | 0x380cc0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x380cc0 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbd, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x380cc4 | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x380cc4 | 42 |
| expr_85 | ExprNode | None (ram, 0x380ce0, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | load | 0x380ccc | 43 |
| expr_87 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_88 | StmtNode | load | 0x380ccc | 44 |
| expr_89 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x380ccc | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x380ccc | 46 |
| expr_93 | ExprNode | (unique, 0x10000083, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x380ccc | 47 |
| expr_95 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x380ccc | 48 |
| expr_97 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000010f, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x380ccc | 49 |
| expr_99 | ExprNode | (unique, 0x10000107, 8) (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x380ccc | 50 |
| expr_101 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000008b, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x380cd0 | 51 |
| expr_103 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (register, 0x4008, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x380cd8 | 52 |
| expr_105 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (unique, 0x48000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x380cd8 | 53 |
| expr_107 | ExprNode | None (ram, 0x380d1c, 1), (unique, 0x2000, 1) | — | — |
| stmt_108 | StmtNode | store | 0x380cdc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x48000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x380cdc | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x380cdc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x380cdc | 57 |
| expr_115 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x380cdc | 58 |
| expr_117 | ExprNode | (unique, 0x1000011f, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x380ce0 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x380ce4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (const, 0x5, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x380ce8 | 61 |
| expr_123 | ExprNode | None (ram, 0x380cf4, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x380cec | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_126 | StmtNode | call | 0x380cf4 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x380cf4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x380cf4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x380cf4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x380cf4 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x380cf4 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x380cfc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x380d00 | 70 |
| expr_141 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x380d00 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x7e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x380d00 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x7e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x380d00 | 73 |
| expr_147 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x7e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x380d08 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x380d08 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x380d08 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x380d08 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x380d08 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x380d08 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x380d08 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x380d08 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | return | 0x380d18 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x380d18 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x380d18 | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_170 | StmtNode | return | 0x380d18 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x380d18 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_174 | StmtNode | return | 0x380d18 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x380d18 | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_178 | StmtNode | return | 0x380d18 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x380d18 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_182 | StmtNode | return | 0x380d18 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x380d18 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_186 | StmtNode | return | 0x380d18 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x380d18 | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_190 | StmtNode | return | 0x380d18 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | store | 0x380d1c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bb, 8), (unique, 0x23d00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x380d1c | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x380d1c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x380d1c | 99 |
| expr_199 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x380d1c | 100 |
| expr_201 | ExprNode | (unique, 0x10000117, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380c54 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x380c54 | if ((unique, 0x31500, 1)) goto (ram, 0x380d08, 1) |  | (ram, 0x380d08, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x380c58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 3 | 0x380c58 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x380c5c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 5 | 0x380c60 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 6 | 0x380c64 | if ((register, 0x105, 1)) goto (ram, 0x380c8c, 1) |  | (ram, 0x380c8c, 1), (register, 0x105, 1) | inferred |
| 7 | 0x380c68 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 8 | 0x380c6c | if ((register, 0x108, 1)) goto (ram, 0x380ccc, 1) |  | (ram, 0x380ccc, 1), (register, 0x108, 1) | inferred |
| 9 | 0x380c70 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 10 | 0x380c74 | if ((register, 0x108, 1)) goto (ram, 0x380cec, 1) |  | (ram, 0x380cec, 1), (register, 0x108, 1) | inferred |
| 11 | 0x380c78 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x380c78 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 13 | 0x380c78 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 14 | 0x380c78 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 15 | 0x380c78 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000127, 8), (const, 0x18, 8) | inferred |
| 16 | 0x380c78 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (unique, 0x1000012f, 8), (const, 0x20, 8) | inferred |
| 17 | 0x380c78 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 4)) | (unique, 0x10000127, 8) | (unique, 0x1000004b, 8), (const, 0x0, 4) | inferred |
| 18 | 0x380c78 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 4)) | (unique, 0x1000012f, 8) | (unique, 0x1000005b, 8), (const, 0x0, 4) | inferred |
| 19 | 0x380c7c | (register, 0x4000, 4) = (unique, 0x48400, 8)((unique, 0x48700, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (unique, 0x48400, 8), (unique, 0x48700, 8), (register, 0x4008, 4) | inferred |
| 20 | 0x380c7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x49, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x49, 4) | inferred |
| 21 | 0x380c80 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 22 | 0x380c84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x380c94 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000073, 8) | exact |
| 24 | 0x380c94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 25 | 0x380c94 | (unique, 0x10000073, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 26 | 0x380c94 | (unique, 0x100000df, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100000df, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 27 | 0x380ca8 | (unique, 0x100000ef, 8) = (unique, 0x100000e7, 8) + (const, 0x1b8, 8) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x1b8, 8) | exact |
| 28 | 0x380ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x380ca8 | (unique, 0x100000e7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000e7, 8) | (ram, 0x99a358, 8) | inferred |
| 30 | 0x380ca8 | (unique, 0xc200, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8) | inferred |
| 31 | 0x380cac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8), (register, 0x4008, 4), (const, 0x1, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8), (register, 0x4008, 4)... | inferred |
| 32 | 0x380cac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb3, 4) | inferred |
| 33 | 0x380cb0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 34 | 0x380cb0 | if ((unique, 0x31500, 1)) goto (ram, 0x380d08, 1) |  | (ram, 0x380d08, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x380cbc | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (const, 0x1b0, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x1b0, 8) | exact |
| 36 | 0x380cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x380cbc | (unique, 0x100000f7, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000f7, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x380cbc | (unique, 0xc200, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8) | inferred |
| 39 | 0x380cc0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 40 | 0x380cc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbd, 4) | inferred |
| 41 | 0x380cc4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 42 | 0x380cc4 | if ((unique, 0x31300, 1)) goto (ram, 0x380ce0, 1) |  | (ram, 0x380ce0, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x380ccc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 44 | 0x380ccc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 45 | 0x380ccc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x380ccc | (unique, 0x10000083, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 47 | 0x380ccc | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x380ccc | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000010f, 8), (const, 0x4, 8) | inferred |
| 49 | 0x380ccc | (unique, 0x10000107, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x10000107, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 50 | 0x380ccc | (unique, 0x1000010f, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x0, 4)) | (unique, 0x1000010f, 8) | (unique, 0x1000008b, 8), (const, 0x0, 4) | inferred |
| 51 | 0x380cd0 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (register, 0x4008, 4) | exact |
| 52 | 0x380cd8 | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x48000, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x48000, 4) | inferred |
| 53 | 0x380cd8 | if ((unique, 0x2000, 1)) goto (ram, 0x380d1c, 1) |  | (ram, 0x380d1c, 1), (unique, 0x2000, 1) | inferred |
| 54 | 0x380cdc | *((unique, 0x100000a3, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a3, 8), (unique, 0x48000, 4) | exact |
| 55 | 0x380cdc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9c, 4) | inferred |
| 56 | 0x380cdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 57 | 0x380cdc | (unique, 0x100000a3, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 58 | 0x380cdc | (unique, 0x1000011f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000011f, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 59 | 0x380ce0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 60 | 0x380ce4 | (register, 0x4000, 4) = copy((const, 0x5, 4)) | (register, 0x4000, 4) | (const, 0x5, 4) | inferred |
| 61 | 0x380ce8 | branch((ram, 0x380cf4, 1)) |  | (ram, 0x380cf4, 1) | inferred |
| 62 | 0x380cec | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 63 | 0x380cf4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 64 | 0x380cf4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 65 | 0x380cf4 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x73, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x73, 4) | inferred |
| 66 | 0x380cf4 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x380cf4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 68 | 0x380cf4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 69 | 0x380cfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 70 | 0x380d00 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x380d00 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x7e, 4) | inferred |
| 72 | 0x380d00 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x7e, 4) | inferred |
| 73 | 0x380d00 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x7e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x7e, 4) | inferred |
| 74 | 0x380d08 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x380d08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 76 | 0x380d08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x380d08 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 78 | 0x380d08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 79 | 0x380d08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x380d08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x380d08 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 82 | 0x380d18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x380d18 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 84 | 0x380d18 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 85 | 0x380d18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 86 | 0x380d18 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 87 | 0x380d18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x380d18 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 89 | 0x380d18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x380d18 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 91 | 0x380d18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x380d18 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 93 | 0x380d18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x380d18 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 95 | 0x380d18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x380d1c | *((unique, 0x100000bb, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bb, 8), (unique, 0x23d00, 4) | exact |
| 97 | 0x380d1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa3, 4) | inferred |
| 98 | 0x380d1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 99 | 0x380d1c | (unique, 0x100000bb, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 100 | 0x380d1c | (unique, 0x10000117, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000117, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x380c40\n0x380c54"]
    BB1["Block 1\n0x380d08\n0x380d18"]
    BB2["Block 2\n0x380c58\n0x380c64"]
    BB3["Block 3\n0x380c8c\n0x380cb0"]
    BB4["Block 4\n0x380d08\n0x380d18"]
    BB5["Block 5\n0x380cb4\n0x380cc4"]
    BB6["Block 6\n0x380d04\n0x380d18"]
    BB7["Block 7\n0x380c68\n0x380c6c"]
    BB8["Block 8\n0x380ccc\n0x380cd8"]
    BB9["Block 9\n0x380d08\n0x380d20"]
    BB10["Block 10\n0x380cdc\n0x380cdc"]
    BB11["Block 11\n0x380ce0\n0x380ce8"]
    BB12["Block 12\n0x380c70\n0x380c74"]
    BB13["Block 13\n0x380c78\n0x380c84"]
    BB14["Block 14\n0x380d08\n0x380d18"]
    BB15["Block 15\n0x380c84\n0x380d18"]
    BB16["Block 16\n0x380cec\n0x380cf0"]
    BB17["Block 17\n0x380cf4\n0x380d18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x380c40 | 0x380c54 | 0 | 2 |
| 1 | 0x380d08 | 0x380d18 | 1 | 0 |
| 2 | 0x380c58 | 0x380c64 | 1 | 2 |
| 3 | 0x380c8c | 0x380cb0 | 1 | 2 |
| 4 | 0x380d08 | 0x380d18 | 1 | 0 |
| 5 | 0x380cb4 | 0x380cc4 | 1 | 2 |
| 6 | 0x380d04 | 0x380d18 | 1 | 0 |
| 7 | 0x380c68 | 0x380c6c | 1 | 2 |
| 8 | 0x380ccc | 0x380cd8 | 1 | 2 |
| 9 | 0x380d08 | 0x380d20 | 1 | 0 |
| 10 | 0x380cdc | 0x380cdc | 1 | 1 |
| 11 | 0x380ce0 | 0x380ce8 | 2 | 1 |
| 12 | 0x380c70 | 0x380c74 | 1 | 2 |
| 13 | 0x380c78 | 0x380c84 | 1 | 2 |
| 14 | 0x380d08 | 0x380d18 | 1 | 0 |
| 15 | 0x380c84 | 0x380d18 | 1 | 0 |
| 16 | 0x380cec | 0x380cf0 | 1 | 1 |
| 17 | 0x380cf4 | 0x380d18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x380c40\n0x380c57"]
    BB1["Block 1\n0x380c58\n0x380c67"]
    BB2["Block 2\n0x380c68\n0x380c6f"]
    BB3["Block 3\n0x380c70\n0x380c77"]
    BB4["Block 4\n0x380c78\n0x380c8b"]
    BB5["Block 5\n0x380c8c\n0x380cb3"]
    BB6["Block 6\n0x380cb4\n0x380cc7"]
    BB7["Block 7\n0x380cc8\n0x380ccb"]
    BB8["Block 8\n0x380ccc\n0x380cdb"]
    BB9["Block 9\n0x380cdc\n0x380cdf"]
    BB10["Block 10\n0x380ce0\n0x380ceb"]
    BB11["Block 11\n0x380cec\n0x380cf3"]
    BB12["Block 12\n0x380cf4\n0x380d03"]
    BB13["Block 13\n0x380d04\n0x380d07"]
    BB14["Block 14\n0x380d08\n0x380d1b"]
    BB15["Block 15\n0x380d1c\n0x380d23"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380c40 | 0x380c57 | 6 |
| 1 | 0x380c58 | 0x380c67 | 4 |
| 2 | 0x380c68 | 0x380c6f | 2 |
| 3 | 0x380c70 | 0x380c77 | 2 |
| 4 | 0x380c78 | 0x380c8b | 5 |
| 5 | 0x380c8c | 0x380cb3 | 10 |
| 6 | 0x380cb4 | 0x380cc7 | 5 |
| 7 | 0x380cc8 | 0x380ccb | 1 |
| 8 | 0x380ccc | 0x380cdb | 4 |
| 9 | 0x380cdc | 0x380cdf | 1 |
| 10 | 0x380ce0 | 0x380ceb | 3 |
| 11 | 0x380cec | 0x380cf3 | 2 |
| 12 | 0x380cf4 | 0x380d03 | 4 |
| 13 | 0x380d04 | 0x380d07 | 1 |
| 14 | 0x380d08 | 0x380d1b | 5 |
| 15 | 0x380d1c | 0x380d23 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 10 |
| 2 | 11 |
| 7 | 12 |
| 12 | 13 |
| 0 | 14 |
| 13 | 15 |
| 12 | 16 |
| 2 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | offset | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x48400, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000a3, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100000bb, 8) |

## Call Graph

```mermaid
flowchart LR
    RwStreamSkip["RwStreamSkip"]
    RwStreamSkip_caller["RwStreamSkip"]
    RwStreamSkip_caller --> RwStreamSkip
    None_callee[""]
    RwStreamSkip --->|"indirect"| None_callee
    None_callee[""]
    RwStreamSkip --->|"indirect"| None_callee
    None_callee[""]
    RwStreamSkip --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwStreamSkip -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwStreamSkip -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwStreamSkip` | `—` | `0x325310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x48400, 8)` | `—` | `(unique, 0x48400, 8)` | `0x380c7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380cac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380cc0` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x380cf4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x380d00` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a38` | — | — | DATA | No | Yes |
| `0x32531c` | RwStreamSkip | — | COMPUTED_CALL | Yes | Yes |
| `0x8695b0` | — | — | INDIRECTION | No | Yes |
| `0x892008` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwStreamSkip | — | WRITE | Yes | Yes |
