# Function: `RwStreamClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380d24` |
| **Signature** | `RwBool RwStreamClose(RwStream * stream, void * pData)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x380d24` .. `0x380e43` |

## Function Metadata

**Comment:**

bastream.cpp:761
DWARF DIE: 138ce2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380d24
 * Signature: RwBool RwStreamClose(RwStream * stream, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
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
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef rwCustomStreamFnClose _func_RwBool_void_ptr * | typedef rwCustomStreamFnClose _func_RwBool_void_ptr
 * TYPE: RwStream * | RwStream
 * TYPE: void * | void
 */

/* bastream.cpp:761
   DWARF DIE: 138ce2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwStreamClose(RwStream *stream,void *pData)

{
  int iVar1;
  rwCustomStreamFnClose p_Var2;
  uint uVar3;
  RwError local_28;
  
                    /* Unresolved local var: RwBool result@[???] */
  switch(stream->type) {
  case rwSTREAMFILE:
    break;
  case rwSTREAMFILENAME:
    iVar1 = (**(code **)((long)RwEngineInstance + 0x188))((stream->Type).custom.sfnclose);
    uVar3 = (uint)(iVar1 == 0);
    iVar1 = stream->rwOwned;
joined_r0x00380dd8:
    if (iVar1 == 0) {
      return uVar3;
    }
    goto LAB_00380dfc;
  case rwSTREAMMEMORY:
                    /* Begin: lexical_block_1
                       Unresolved local var: RwMemory * mepMem@[???] */
    if ((pData != (void *)0x0) && (stream->accessType != rwSTREAMREAD)) {
      uVar3 = 1;
      *(RwUInt8 **)pData = (stream->Type).memory.memBlock;
      *(RwUInt32 *)((long)pData + 8) = (stream->Type).memory.position;
      iVar1 = stream->rwOwned;
      goto joined_r0x00380dd8;
    }
    break;
  case rwSTREAMCUSTOM:
    p_Var2 = (stream->Type).custom.sfnclose;
    if (p_Var2 != (rwCustomStreamFnClose)0x0) {
      (*p_Var2)((stream->Type).custom.data);
      break;
    }
    iVar1 = stream->rwOwned;
    goto joined_r0x00380e3c;
  default:
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(0xe);
    RwErrorSet(&local_28);
    return 0;
  }
  iVar1 = stream->rwOwned;
joined_r0x00380e3c:
  uVar3 = 1;
  if (iVar1 != 0) {
LAB_00380dfc:
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)_ZL12streamModule_0),stream);
  }
  return uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380d38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 1 | `0x380d38` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x380d5c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x380d68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 4 | `0x380d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x380d68` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x380d68` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x380d70` | **INT_ADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x188, 8)` | Integer addition |
| 8 | `0x380d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x380d70` | **CAST** | `(unique, 0x10000146, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 10 | `0x380d70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 11 | `0x380d74` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x380d74` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x380d74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x380d78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x380d7c` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x380d80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x380d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x380d90` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x380d94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0xe, 4)` | Direct function call |
| 20 | `0x380d94` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x380d94` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x380d94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x380d9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x380da0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x380da0` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x380da0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x380da0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x380da0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x380db0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x380db0` | **CBRANCH** | `` | `(ram, 0x380df4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x380db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x380db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x380db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 34 | `0x380dbc` | **CBRANCH** | `` | `(ram, 0x380df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x380dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x380dc0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x380dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x380dc0` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x380dc4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x380dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (register, 0x4040, 8)` | Store value to memory address |
| 41 | `0x380dc8` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x380dc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x380dc8` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 44 | `0x380dcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 45 | `0x380dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x380dcc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x380dcc` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x380dd0` | **INT_ADD** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Integer addition |
| 49 | `0x380dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x380dd0` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x380dd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x380dd0` | **CAST** | `(unique, 0x1000012e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 53 | `0x380dd0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 54 | `0x380dd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x380dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x380dd8` | **INT_EQUAL** | `(unique, 0x100000e2, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x380dd8` | **CBRANCH** | `` | `(ram, 0x380dfc, 1), (unique, 0x100000e2, 1)` | Conditional branch based on boolean condition |
| 58 | `0x380dd8` | **MULTIEQUAL** | `(unique, 0x100000e3, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x380dd8` | **MULTIEQUAL** | `(unique, 0x100000e7, 4)` | `(ram, 0x99a910, 4), (ram, 0x99a910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x380dd8` | **MULTIEQUAL** | `(unique, 0x100000eb, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x380dd8` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x380de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8)` | Load value from memory address |
| 63 | `0x380de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x380de0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x380de0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x380de4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 67 | `0x380de4` | **CBRANCH** | `` | `(ram, 0x380e34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x380de8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x380de8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x380de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x380de8` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x380dec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x380dec` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x380dec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x380df4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x380df4` | **MULTIEQUAL** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (ram, 0x99a910, 4), (ram, 0x99a910, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x380df4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x380df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x380dfc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x380dfc` | **MULTIEQUAL** | `(ram, 0x99a910, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x380dfc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100000da, 8), (unique, 0x100000eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x380e08` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a910, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x380e14` | **INT_ADD** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0x270, 8)` | Integer addition |
| 84 | `0x380e14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x380e14` | **CAST** | `(unique, 0x10000156, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 86 | `0x380e14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000015e, 8)` | Type cast without changing bit representation |
| 87 | `0x380e18` | **INT_ADD** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (register, 0x4048, 8)` | Integer addition |
| 88 | `0x380e18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 89 | `0x380e18` | **CAST** | `(unique, 0x10000166, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 90 | `0x380e18` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 91 | `0x380e1c` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 92 | `0x380e1c` | **INDIRECT** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x380e1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x380e20` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100000d2, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x380e20` | **MULTIEQUAL** | `(ram, 0x99a910, 4)` | `(unique, 0x100000d6, 4), (ram, 0x99a910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x380e20` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100000da, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x380e30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 98 | `0x380e30` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 99 | `0x380e30` | **COPY** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4)` | Direct copy/assignment of a value |
| 100 | `0x380e30` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 101 | `0x380e30` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x100000e3, 4)` | Direct copy/assignment of a value |
| 102 | `0x380e30` | **COPY** | `(ram, 0x99a910, 4)` | `(unique, 0x100000e7, 4)` | Direct copy/assignment of a value |
| 103 | `0x380e30` | **COPY** | `(ram, 0x99a358, 8)` | `(unique, 0x100000eb, 8)` | Direct copy/assignment of a value |
| 104 | `0x380e30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 105 | `0x380e30` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x380e30` | **COPY** | `(ram, 0x99a910, 4)` | `(ram, 0x99a910, 4)` | Direct copy/assignment of a value |
| 107 | `0x380e30` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 108 | `0x380e30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 109 | `0x380e38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x380e38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x380e3c` | **INT_NOTEQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x380e3c` | **CBRANCH** | `` | `(ram, 0x380dfc, 1), (unique, 0x100000d1, 1)` | Conditional branch based on boolean condition |
| 113 | `0x380e3c` | **COPY** | `(unique, 0x100000d2, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 114 | `0x380e3c` | **MULTIEQUAL** | `(unique, 0x100000d6, 4)` | `(ram, 0x99a910, 4), (ram, 0x99a910, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x380e3c` | **MULTIEQUAL** | `(unique, 0x100000da, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x380e3c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (register, 0x4000, 4) | ? | — | 70 | 444 | 374 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 444 | 444 | 0 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 146 | 524 | 378 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 144 | 524 | 380 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 118 | 524 | 406 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 179 | 523 | 344 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 177 | 523 | 346 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 206 | 523 | 317 |
| iVar1 | (register, 0x4000, 4) | ? | — | 193 | 199 | 6 |
| uVar3 | (unique, 0x100000d2, 4) | ? | — | 410 | 516 | 106 |
| uVar3 | (unique, 0x100000e3, 4) | ? | — | 413 | 533 | 120 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 335 | 410 | 75 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 410 | 413 | 3 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 411 | 520 | 109 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 204 | 520 | 316 |
| p_Var2 | (register, 0x4040, 8) | ? | — | 108 | 115 | 7 |
| stream | (register, 0x4000, 8) | ? | — | 141 | 514 | 373 |
| pData | (register, 0x4008, 8) | ? | — | 150 | 549 | 399 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_28 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | 0x380e3c | INT_NOTEQUAL@0x380e3c |
| iVar1 | (unique, 0x48f00, 4) | 0x380dd8 | INT_EQUAL@0x380dd8 |
| uVar3 | (unique, 0x100000e3, 4) | 0x380dd8 | COPY@0x380e30, MULTIEQUAL@0x380dfc |
| uVar3 | (register, 0x40a0, 4) | 0x380e20 | COPY@0x380e30 |
| uVar3 | (register, 0x40a0, 4) | 0x380dfc | MULTIEQUAL@0x380e20 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 49

## Decompiler AST

Nodes: 250 | Edges: 249

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380d24 | — |
| block_1 | BlockNode | B1 | 0x380d8c | — |
| block_2 | BlockNode | B2 | 0x380de0 | — |
| block_3 | BlockNode | B3 | 0x380de8 | — |
| block_4 | BlockNode | B4 | 0x380e34 | — |
| block_5 | BlockNode | B5 | 0x380dac | — |
| block_6 | BlockNode | B6 | 0x380db4 | — |
| block_7 | BlockNode | B7 | 0x380dc0 | — |
| block_8 | BlockNode | B8 | 0x380d60 | — |
| block_9 | BlockNode | B9 | 0x380dd8 | — |
| block_10 | BlockNode | B10 | 0x380e20 | — |
| block_11 | BlockNode | B11 | 0x380df4 | — |
| block_12 | BlockNode | B12 | 0x380e3c | — |
| block_13 | BlockNode | B13 | 0x380dfc | — |
| block_14 | BlockNode | B14 | 0x380e20 | — |
| stmt_0 | StmtNode | load | 0x380d38 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x380d38 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x380d5c | 2 |
| expr_5 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x380d68 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x380d68 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x380d68 | 5 |
| expr_11 | ExprNode | (unique, 0x10000059, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x380d68 | 6 |
| expr_13 | ExprNode | (unique, 0x1000013e, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x380d70 | 7 |
| expr_15 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x188, 8) | — | — |
| stmt_16 | StmtNode | load | 0x380d70 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x380d70 | 9 |
| expr_19 | ExprNode | (unique, 0x10000146, 8) (ram, 0x99a358, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x380d70 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_22 | StmtNode | call | 0x380d74 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x380d74 | 12 |
| expr_25 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0xc1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x380d74 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x380d78 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x380d7c | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 4) (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x380d80 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x380d80 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x380d90 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x380d94 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0xe, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x380d94 | 20 |
| expr_41 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x380d94 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x380d94 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x380d9c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x380da0 | 24 |
| expr_49 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x380da0 | 25 |
| expr_51 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0x51, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x380da0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x51, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x380da0 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x51, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x380da0 | 28 |
| expr_57 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x380db0 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x380db0 | 30 |
| expr_61 | ExprNode | None (ram, 0x380df4, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x380db4 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x380db4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x380db8 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x380dbc | 34 |
| expr_69 | ExprNode | None (ram, 0x380df4, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x380dc0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x380dc0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x380dc0 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x380dc0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000079, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x380dc4 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 4) (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | store | 0x380dc8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (register, 0x4040, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x380dc8 | 41 |
| expr_83 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0xaa, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x380dc8 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaa, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x380dc8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | load | 0x380dcc | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x380dcc | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x380dcc | 46 |
| expr_93 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x380dcc | 47 |
| expr_95 | ExprNode | (unique, 0x10000126, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x380dd0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x380dd0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x380dd0 | 50 |
| expr_101 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0xaf, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x380dd0 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xaf, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x380dd0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4008, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x380dd0 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000136, 8) | — | — |
| stmt_108 | StmtNode | load | 0x380dd4 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x380dd4 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x380dd8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000e2, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x380dd8 | 57 |
| expr_115 | ExprNode | None (ram, 0x380dfc, 1), (unique, 0x100000e2, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x380dd8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e3, 4) (register, 0x40a0, 4), (register, 0x40a0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x380dd8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000e7, 4) (ram, 0x99a910, 4), (ram, 0x99a910, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x380dd8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000eb, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x380dd8 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | load | 0x380de0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x380de0 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x380de0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x380de0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000106, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x380de4 | 66 |
| expr_133 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x380de4 | 67 |
| expr_135 | ExprNode | None (ram, 0x380e34, 1), (unique, 0x31600, 1) | — | — |
| stmt_136 | StmtNode | load | 0x380de8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x380de8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x380de8 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x380de8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x100000b1, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x380dec | 72 |
| expr_145 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x380dec | 73 |
| expr_147 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0x73, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x380dec | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x73, 4) | — | — |
| stmt_150 | StmtNode | load | 0x380df4 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x380df4 | 76 |
| expr_153 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (ram, 0x99a910, 4), (ram, 0x99a910, 4)... | — | — |
| stmt_154 | StmtNode | assignment | 0x380df4 | 77 |
| expr_155 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)... | — | — |
| stmt_156 | StmtNode | assignment | 0x380df4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x380dfc | 79 |
| expr_159 | ExprNode | (register, 0x40a0, 4) (unique, 0x100000d2, 4), (unique, 0x100000e3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x380dfc | 80 |
| expr_161 | ExprNode | (ram, 0x99a910, 4) (unique, 0x100000d6, 4), (unique, 0x100000e7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x380dfc | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000da, 8), (unique, 0x100000eb, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x380e08 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (ram, 0x99a910, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x380e14 | 83 |
| expr_167 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0x270, 8) | — | — |
| stmt_168 | StmtNode | load | 0x380e14 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x380e14 | 85 |
| expr_171 | ExprNode | (unique, 0x10000156, 8) (ram, 0x99a358, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x380e14 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015e, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x380e18 | 87 |
| expr_175 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000166, 8), (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | load | 0x380e18 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x380e18 | 89 |
| expr_179 | ExprNode | (unique, 0x10000166, 8) (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x380e18 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_182 | StmtNode | call | 0x380e1c | 91 |
| expr_183 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x380e1c | 92 |
| expr_185 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4), (const, 0x8d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x380e1c | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x8d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x380e20 | 94 |
| expr_189 | ExprNode | (register, 0x40a0, 4) (unique, 0x100000d2, 4), (register, 0x40a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x380e20 | 95 |
| expr_191 | ExprNode | (ram, 0x99a910, 4) (unique, 0x100000d6, 4), (ram, 0x99a910, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x380e20 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000da, 8), (ram, 0x99a358, 8) | — | — |
| stmt_194 | StmtNode | return | 0x380e30 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x380e30 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x380e30 | 99 |
| expr_199 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x380e30 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x380e30 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (unique, 0x100000e3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x380e30 | 102 |
| expr_205 | ExprNode | (ram, 0x99a910, 4) (unique, 0x100000e7, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x380e30 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100000eb, 8) | — | — |
| stmt_208 | StmtNode | return | 0x380e30 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x380e30 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x380e30 | 106 |
| expr_213 | ExprNode | (ram, 0x99a910, 4) (ram, 0x99a910, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x380e30 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_216 | StmtNode | return | 0x380e30 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | load | 0x380e38 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x380e38 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x380e3c | 111 |
| expr_223 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x380e3c | 112 |
| expr_225 | ExprNode | None (ram, 0x380dfc, 1), (unique, 0x100000d1, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x380e3c | 113 |
| expr_227 | ExprNode | (unique, 0x100000d2, 4) (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x380e3c | 114 |
| expr_229 | ExprNode | (unique, 0x100000d6, 4) (ram, 0x99a910, 4), (ram, 0x99a910, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x380e3c | 115 |
| expr_231 | ExprNode | (unique, 0x100000da, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x380e3c | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380d38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 1 | 0x380d38 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x380d5c | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 3 | 0x380d68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 4 | 0x380d68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x380d68 | (unique, 0x10000059, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x380d68 | (unique, 0x1000013e, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000013e, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 7 | 0x380d70 | (unique, 0x1000014e, 8) = (unique, 0x10000146, 8) + (const, 0x188, 8) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x188, 8) | exact |
| 8 | 0x380d70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x380d70 | (unique, 0x10000146, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000146, 8) | (ram, 0x99a358, 8) | inferred |
| 10 | 0x380d70 | (unique, 0xc200, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8) | inferred |
| 11 | 0x380d74 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x380d74 | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0xc1, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0xc1, 4) | inferred |
| 13 | 0x380d74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc1, 4) | inferred |
| 14 | 0x380d78 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x380d7c | (register, 0x40a0, 4) = int_zext((register, 0x108, 1)) | (register, 0x40a0, 4) | (register, 0x108, 1) | inferred |
| 16 | 0x380d80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x380d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x380d90 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x380d94 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0xe, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0xe, 4) | inferred |
| 20 | 0x380d94 | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0x46, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0x46, 4) | inferred |
| 21 | 0x380d94 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x46, 4) | inferred |
| 22 | 0x380d94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 23 | 0x380d9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 24 | 0x380da0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x380da0 | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0x51, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0x51, 4) | inferred |
| 26 | 0x380da0 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x51, 4) | inferred |
| 27 | 0x380da0 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x51, 4) | inferred |
| 28 | 0x380da0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 29 | 0x380db0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x380db0 | if ((unique, 0x31600, 1)) goto (ram, 0x380df4, 1) |  | (ram, 0x380df4, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x380db4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x380db4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 33 | 0x380db8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 34 | 0x380dbc | if ((register, 0x108, 1)) goto (ram, 0x380df4, 1) |  | (ram, 0x380df4, 1), (register, 0x108, 1) | inferred |
| 35 | 0x380dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x380dc0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 37 | 0x380dc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 38 | 0x380dc0 | (unique, 0x10000116, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 4)) | (unique, 0x10000116, 8) | (unique, 0x10000079, 8), (const, 0x0, 4) | inferred |
| 39 | 0x380dc4 | (register, 0x40a0, 4) = copy((const, 0x1, 4)) | (register, 0x40a0, 4) | (const, 0x1, 4) | inferred |
| 40 | 0x380dc8 | *((unique, 0x1000011e, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (register, 0x4040, 8) | exact |
| 41 | 0x380dc8 | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0xaa, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0xaa, 4) | inferred |
| 42 | 0x380dc8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaa, 4) | inferred |
| 43 | 0x380dc8 | (unique, 0x1000011e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011e, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x380dcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 45 | 0x380dcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x380dcc | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 47 | 0x380dcc | (unique, 0x10000126, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000126, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x380dd0 | (unique, 0x10000136, 8) = (unique, 0x1000012e, 8) + (const, 0x8, 8) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | exact |
| 49 | 0x380dd0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x380dd0 | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0xaf, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0xaf, 4) | inferred |
| 51 | 0x380dd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xaf, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xaf, 4) | inferred |
| 52 | 0x380dd0 | (unique, 0x1000012e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012e, 8) | (register, 0x4008, 8) | inferred |
| 53 | 0x380dd0 | (unique, 0xc000, 8) = cast((unique, 0x10000136, 8)) | (unique, 0xc000, 8) | (unique, 0x10000136, 8) | inferred |
| 54 | 0x380dd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x380dd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 56 | 0x380dd8 | (unique, 0x100000e2, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100000e2, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x380dd8 | if ((unique, 0x100000e2, 1)) goto (ram, 0x380dfc, 1) |  | (ram, 0x380dfc, 1), (unique, 0x100000e2, 1) | inferred |
| 58 | 0x380dd8 | (unique, 0x100000e3, 4) = phi((register, 0x40a0, 4), (register, 0x40a0, 4)) | (unique, 0x100000e3, 4) | (register, 0x40a0, 4), (register, 0x40a0, 4) | inferred |
| 59 | 0x380dd8 | (unique, 0x100000e7, 4) = phi((ram, 0x99a910, 4), (ram, 0x99a910, 4)) | (unique, 0x100000e7, 4) | (ram, 0x99a910, 4), (ram, 0x99a910, 4) | inferred |
| 60 | 0x380dd8 | (unique, 0x100000eb, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100000eb, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 61 | 0x380dd8 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x380de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a9, 8) | exact |
| 63 | 0x380de0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 64 | 0x380de0 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 65 | 0x380de0 | (unique, 0x10000106, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000106, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 66 | 0x380de4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 67 | 0x380de4 | if ((unique, 0x31600, 1)) goto (ram, 0x380e34, 1) |  | (ram, 0x380e34, 1), (unique, 0x31600, 1) | inferred |
| 68 | 0x380de8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x380de8 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 70 | 0x380de8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x20, 8) | inferred |
| 71 | 0x380de8 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 4)) | (unique, 0x1000010e, 8) | (unique, 0x100000b1, 8), (const, 0x0, 4) | inferred |
| 72 | 0x380dec | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x380dec | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0x73, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0x73, 4) | inferred |
| 74 | 0x380dec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x73, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x73, 4) | inferred |
| 75 | 0x380df4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x380df4 | (ram, 0x99a910, 4) = phi((ram, 0x99a910, 4), (ram, 0x99a910, 4), (ram, 0x99a910, 4), (ram, 0x99a910, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (ram, 0x99a910, 4), (ram, 0x99a910, 4), (ram, 0... | inferred |
| 77 | 0x380df4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 78 | 0x380df4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 79 | 0x380dfc | (register, 0x40a0, 4) = phi((unique, 0x100000d2, 4), (unique, 0x100000e3, 4)) | (register, 0x40a0, 4) | (unique, 0x100000d2, 4), (unique, 0x100000e3, 4) | inferred |
| 80 | 0x380dfc | (ram, 0x99a910, 4) = phi((unique, 0x100000d6, 4), (unique, 0x100000e7, 4)) | (ram, 0x99a910, 4) | (unique, 0x100000d6, 4), (unique, 0x100000e7, 4) | inferred |
| 81 | 0x380dfc | (ram, 0x99a358, 8) = phi((unique, 0x100000da, 8), (unique, 0x100000eb, 8)) | (ram, 0x99a358, 8) | (unique, 0x100000da, 8), (unique, 0x100000eb, 8) | inferred |
| 82 | 0x380e08 | (register, 0x4048, 8) = int_sext((ram, 0x99a910, 4)) | (register, 0x4048, 8) | (ram, 0x99a910, 4) | inferred |
| 83 | 0x380e14 | (unique, 0x1000015e, 8) = (unique, 0x10000156, 8) + (const, 0x270, 8) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0x270, 8) | exact |
| 84 | 0x380e14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x380e14 | (unique, 0x10000156, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000156, 8) | (ram, 0x99a358, 8) | inferred |
| 86 | 0x380e14 | (unique, 0xc200, 8) = cast((unique, 0x1000015e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015e, 8) | inferred |
| 87 | 0x380e18 | (unique, 0x1000016e, 8) = (unique, 0x10000166, 8) + (register, 0x4048, 8) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (register, 0x4048, 8) | exact |
| 88 | 0x380e18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 89 | 0x380e18 | (unique, 0x10000166, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000166, 8) | (ram, 0x99a358, 8) | inferred |
| 90 | 0x380e18 | (unique, 0xe300, 8) = cast((unique, 0x1000016e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016e, 8) | inferred |
| 91 | 0x380e1c | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x380e1c | (ram, 0x99a910, 4) = indirect((ram, 0x99a910, 4), (const, 0x8d, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4), (const, 0x8d, 4) | inferred |
| 93 | 0x380e1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x8d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x8d, 4) | inferred |
| 94 | 0x380e20 | (register, 0x40a0, 4) = phi((unique, 0x100000d2, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x100000d2, 4), (register, 0x40a0, 4) | inferred |
| 95 | 0x380e20 | (ram, 0x99a910, 4) = phi((unique, 0x100000d6, 4), (ram, 0x99a910, 4)) | (ram, 0x99a910, 4) | (unique, 0x100000d6, 4), (ram, 0x99a910, 4) | inferred |
| 96 | 0x380e20 | (ram, 0x99a358, 8) = phi((unique, 0x100000da, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100000da, 8), (ram, 0x99a358, 8) | inferred |
| 97 | 0x380e30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 98 | 0x380e30 | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 99 | 0x380e30 | (ram, 0x99a910, 4) = copy((ram, 0x99a910, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4) | inferred |
| 100 | 0x380e30 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 101 | 0x380e30 | (register, 0x4000, 4) = copy((unique, 0x100000e3, 4)) | (register, 0x4000, 4) | (unique, 0x100000e3, 4) | inferred |
| 102 | 0x380e30 | (ram, 0x99a910, 4) = copy((unique, 0x100000e7, 4)) | (ram, 0x99a910, 4) | (unique, 0x100000e7, 4) | inferred |
| 103 | 0x380e30 | (ram, 0x99a358, 8) = copy((unique, 0x100000eb, 8)) | (ram, 0x99a358, 8) | (unique, 0x100000eb, 8) | inferred |
| 104 | 0x380e30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x380e30 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x380e30 | (ram, 0x99a910, 4) = copy((ram, 0x99a910, 4)) | (ram, 0x99a910, 4) | (ram, 0x99a910, 4) | inferred |
| 107 | 0x380e30 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 108 | 0x380e30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 109 | 0x380e38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x380e38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 111 | 0x380e3c | (unique, 0x100000d1, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x100000d1, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x380e3c | if ((unique, 0x100000d1, 1)) goto (ram, 0x380dfc, 1) |  | (ram, 0x380dfc, 1), (unique, 0x100000d1, 1) | inferred |
| 113 | 0x380e3c | (unique, 0x100000d2, 4) = copy((const, 0x1, 4)) | (unique, 0x100000d2, 4) | (const, 0x1, 4) | inferred |
| 114 | 0x380e3c | (unique, 0x100000d6, 4) = phi((ram, 0x99a910, 4), (ram, 0x99a910, 4)) | (unique, 0x100000d6, 4) | (ram, 0x99a910, 4), (ram, 0x99a910, 4) | inferred |
| 115 | 0x380e3c | (unique, 0x100000da, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100000da, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 116 | 0x380e3c | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x380d24\n0x380d5c"]
    BB1["Block 1\n0x380d8c\n0x380e30"]
    BB2["Block 2\n0x380de0\n0x380de4"]
    BB3["Block 3\n0x380de8\n0x380df0"]
    BB4["Block 4\n0x380e34\n0x380e3c"]
    BB5["Block 5\n0x380dac\n0x380db0"]
    BB6["Block 6\n0x380db4\n0x380dbc"]
    BB7["Block 7\n0x380dc0\n0x380dd8"]
    BB8["Block 8\n0x380d60\n0x380d84"]
    BB9["Block 9\n0x380dd8\n0x380dd8"]
    BB10["Block 10\n0x380e20\n0x380e30"]
    BB11["Block 11\n0x380df4\n0x380df8"]
    BB12["Block 12\n0x380e3c\n0x380e3c"]
    BB13["Block 13\n0x380dfc\n0x380e1c"]
    BB14["Block 14\n0x380e20\n0x380e30"]
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB11
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x380d24 | 0x380d5c | 0 | 5 |
| 1 | 0x380d8c | 0x380e30 | 1 | 0 |
| 2 | 0x380de0 | 0x380de4 | 1 | 2 |
| 3 | 0x380de8 | 0x380df0 | 1 | 1 |
| 4 | 0x380e34 | 0x380e3c | 1 | 1 |
| 5 | 0x380dac | 0x380db0 | 1 | 2 |
| 6 | 0x380db4 | 0x380dbc | 1 | 2 |
| 7 | 0x380dc0 | 0x380dd8 | 1 | 1 |
| 8 | 0x380d60 | 0x380d84 | 1 | 1 |
| 9 | 0x380dd8 | 0x380dd8 | 2 | 2 |
| 10 | 0x380e20 | 0x380e30 | 1 | 0 |
| 11 | 0x380df4 | 0x380df8 | 4 | 1 |
| 12 | 0x380e3c | 0x380e3c | 2 | 2 |
| 13 | 0x380dfc | 0x380e1c | 2 | 1 |
| 14 | 0x380e20 | 0x380e30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x380d24\n0x380d47"]
    BB1["Block 1\n0x380d48\n0x380d5b"]
    BB2["Block 2\n0x380d5c\n0x380d5f"]
    BB3["Block 3\n0x380d60\n0x380d87"]
    BB4["Block 4\n0x380d88\n0x380d8b"]
    BB5["Block 5\n0x380d8c\n0x380dab"]
    BB6["Block 6\n0x380dac\n0x380db3"]
    BB7["Block 7\n0x380db4\n0x380dbf"]
    BB8["Block 8\n0x380dc0\n0x380ddb"]
    BB9["Block 9\n0x380ddc\n0x380ddf"]
    BB10["Block 10\n0x380de0\n0x380de7"]
    BB11["Block 11\n0x380de8\n0x380df3"]
    BB12["Block 12\n0x380df4\n0x380dfb"]
    BB13["Block 13\n0x380dfc\n0x380e1f"]
    BB14["Block 14\n0x380e20\n0x380e33"]
    BB15["Block 15\n0x380e34\n0x380e3f"]
    BB16["Block 16\n0x380e40\n0x380e43"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"UNCONDITIONAL JUMP"| BB14
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380d24 | 0x380d47 | 9 |
| 1 | 0x380d48 | 0x380d5b | 5 |
| 2 | 0x380d5c | 0x380d5f | 1 |
| 3 | 0x380d60 | 0x380d87 | 10 |
| 4 | 0x380d88 | 0x380d8b | 1 |
| 5 | 0x380d8c | 0x380dab | 8 |
| 6 | 0x380dac | 0x380db3 | 2 |
| 7 | 0x380db4 | 0x380dbf | 3 |
| 8 | 0x380dc0 | 0x380ddb | 7 |
| 9 | 0x380ddc | 0x380ddf | 1 |
| 10 | 0x380de0 | 0x380de7 | 2 |
| 11 | 0x380de8 | 0x380df3 | 3 |
| 12 | 0x380df4 | 0x380dfb | 2 |
| 13 | 0x380dfc | 0x380e1f | 9 |
| 14 | 0x380e20 | 0x380e33 | 5 |
| 15 | 0x380e34 | 0x380e3f | 3 |
| 16 | 0x380e40 | 0x380e43 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |
| 0 | 14 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 11, 8, 5, 2, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x380d5c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwStreamClose["RwStreamClose"]
    RwStreamClose_caller["RwStreamClose"]
    RwStreamClose_caller --> RwStreamClose
    None_callee[""]
    RwStreamClose --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwStreamClose -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwStreamClose -->|"call"| RwErrorSet_callee
    None_callee[""]
    RwStreamClose --->|"indirect"| None_callee
    None_callee[""]
    RwStreamClose --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwStreamClose` | `—` | `0x325d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380d74` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x380d94` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x380da0` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380dec` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x380e1c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f40` | — | — | DATA | No | Yes |
| `0x325d2c` | RwStreamClose | — | COMPUTED_CALL | Yes | Yes |
| `0x8695b8` | — | — | INDIRECTION | No | Yes |
| `0x892028` | — | — | DATA | No | Yes |
