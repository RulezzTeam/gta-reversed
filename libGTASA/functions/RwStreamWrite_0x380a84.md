# Function: `RwStreamWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x380a84` |
| **Signature** | `RwStream * RwStreamWrite(RwStream * stream, void * buffer, RwUInt32 length)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x380a84` .. `0x380c3f` |

## Function Metadata

**Comment:**

bastream.cpp:537
DWARF DIE: 138b28
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x380a84
 * Signature: RwStream * RwStreamWrite(RwStream * stream, void * buffer, RwUInt32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwStreamType | RwStreamType
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: void * | void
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
 * TYPE: RwStreamUnion * | RwStreamUnion
 */

/* bastream.cpp:537
   DWARF DIE: 138b28
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream * RwStreamWrite(RwStream *stream,void *buffer,RwUInt32 length)

{
  RwStreamUnion *pRVar1;
  RwStreamType RVar2;
  RwBool RVar3;
  RwUInt32 RVar4;
  RwInt32 code;
  RwUInt8 *pRVar5;
  RwUInt32 RVar6;
  RwError local_48;
  
  RVar2 = stream->type;
  if (RVar2 - rwSTREAMFILE < 2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: void * fp@[???]
                       Unresolved local var: RwUInt32 nBytesWritten@[???] */
    RVar4 = (**(code **)((long)RwEngineInstance + 0x198))
                      (buffer,1,(ulong)length,(stream->Type).custom.sfnclose);
    if (RVar4 == length) {
      return stream;
    }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    code = -0x7fffffe4;
  }
  else {
    if (RVar2 == rwSTREAMMEMORY) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwStreamMemory * smpMem@[???] */
      pRVar5 = (stream->Type).memory.memBlock;
      pRVar1 = &stream->Type;
      if (pRVar5 == (RwUInt8 *)0x0) {
        RVar4 = 0x200;
        pRVar5 = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 0x248))(0x200);
        (stream->Type).memory.memBlock = pRVar5;
        if (pRVar5 == (RwUInt8 *)0x0) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
          local_48.pluginID = 0;
          local_48.errorCode = _rwerror(-0x7fffffed,0x200);
          goto LAB_00380b4c;
        }
        (stream->Type).memory.nSize = 0x200;
      }
      else {
        RVar4 = (stream->Type).memory.nSize;
      }
      RVar6 = (pRVar1->memory).position;
      if (length <= RVar4 - RVar6) {
LAB_00380bd4:
        memcpy(pRVar5 + RVar6,buffer,(ulong)length);
        (pRVar1->memory).position = (pRVar1->memory).position + length;
        return stream;
      }
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: RwUInt32 nAllocSize@[???]
                       Unresolved local var: void * pData@[???] */
      RVar6 = length;
      if (length < 0x201) {
        RVar6 = 0x200;
      }
      RVar4 = RVar4 + RVar6;
      pRVar5 = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 600))(pRVar5,RVar4);
      if (pRVar5 != (RwUInt8 *)0x0) {
        RVar6 = (stream->Type).memory.position;
        (stream->Type).memory.memBlock = pRVar5;
        (stream->Type).memory.nSize = RVar4;
        goto LAB_00380bd4;
      }
                    /* Begin: lexical_block_1_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_48.pluginID = 0;
      local_48.errorCode = _rwerror(-0x7fffffed,(ulong)(RVar4 - (stream->Type).memory.nSize));
      goto LAB_00380b4c;
    }
    if (RVar2 == rwSTREAMCUSTOM) {
      RVar3 = (*(stream->Type).custom.sfnwrite)((stream->Type).custom.data,buffer,length);
      if (RVar3 == 0) {
        return (RwStream *)0x0;
      }
      return stream;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    code = 0xe;
  }
  local_48.pluginID = 0;
  local_48.errorCode = _rwerror(code);
LAB_00380b4c:
  RwErrorSet(&local_48);
  return (RwStream *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x380a84` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x380aa0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 2 | `0x380aa0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x380ab0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 4 | `0x380ab4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 5 | `0x380abc` | **CBRANCH** | `` | `(ram, 0x380af0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x380ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 7 | `0x380ac4` | **CBRANCH** | `` | `(ram, 0x380b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x380ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 9 | `0x380acc` | **CBRANCH** | `` | `(ram, 0x380b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x380ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x380ad0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x380ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x380ad0` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x10000088, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x380ad4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x380ad4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x380ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x380ad4` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x380ae0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 19 | `0x380ae0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x380ae4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x380ae8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x380af8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8)` | Load value from memory address |
| 23 | `0x380af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x380af8` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x380af8` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x380b0c` | **INT_ADD** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x198, 8)` | Integer addition |
| 27 | `0x380b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x380b0c` | **CAST** | `(unique, 0x100001bd, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 29 | `0x380b0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8)` | Type cast without changing bit representation |
| 30 | `0x380b10` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x1, 8), (regis...` | Indirect (virtual/computed) function call |
| 31 | `0x380b10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x380b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 33 | `0x380b18` | **CBRANCH** | `` | `(ram, 0x380bf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x380b20` | **COPY** | `(unique, 0x22f00, 4)` | `(const, 0x8000001c, 4)` | Direct copy/assignment of a value |
| 35 | `0x380b24` | **BRANCH** | `` | `(ram, 0x380b48, 1)` | Unconditional jump to target address |
| 36 | `0x380b28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x380b28` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x380b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x380b28` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x380b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x380b30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x380b30` | **CBRANCH** | `` | `(ram, 0x380b60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x380b38` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 44 | `0x380b38` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x380b38` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100001e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x380b38` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x380b3c` | **BRANCH** | `` | `(ram, 0x380b8c, 1)` | Unconditional jump to target address |
| 48 | `0x380b40` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 49 | `0x380b48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 50 | `0x380b48` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x380b48` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x380b48` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x380b48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x380b48` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x380b4c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x380b4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x380b4c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x380b50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x380b54` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x380b54` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x380b54` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x380b54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x380b6c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 64 | `0x380b74` | **INT_ADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x248, 8)` | Integer addition |
| 65 | `0x380b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x380b74` | **CAST** | `(unique, 0x100001ed, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 67 | `0x380b74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 68 | `0x380b78` | **CALLIND** | `(unique, 0x100001fd, 8)` | `(register, 0x4040, 8), (const, 0x200, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x380b78` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x380b78` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 71 | `0x380b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 72 | `0x380b7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x380b7c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x380b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x380b7c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x380b80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x380b80` | **CBRANCH** | `` | `(ram, 0x380c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x380b88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x200, 4)` | Store value to memory address |
| 79 | `0x380b88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x380b88` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x380b88` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x1000020d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x380b88` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x380b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 84 | `0x380b8c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x380b8c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x49300, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x380b8c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x380b8c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x380b8c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x380b8c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x10000215, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x380b8c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x380b8c` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x380b90` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 93 | `0x380b94` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 94 | `0x380b98` | **CBRANCH** | `` | `(ram, 0x380bd4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 95 | `0x380bac` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4010, 4), (const, 0x201, 4)` | Unsigned integer less-than (<) |
| 96 | `0x380bac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x380bac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x200, 4)` | Direct copy/assignment of a value |
| 98 | `0x380bac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001b1, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x380bac` | **COPY** | `(unique, 0x100001b1, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 100 | `0x380bb4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40b0, 4), (unique, 0x3b200, 4)` | Integer addition |
| 101 | `0x380bbc` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x258, 8)` | Integer addition |
| 102 | `0x380bbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x380bbc` | **CAST** | `(unique, 0x10000225, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 104 | `0x380bbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 105 | `0x380bc0` | **CALLIND** | `(unique, 0x10000235, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23d00, 4)` | Indirect (virtual/computed) function call |
| 106 | `0x380bc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x380bc0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000235, 8)` | Type cast without changing bit representation |
| 108 | `0x380bc4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x380bc4` | **CBRANCH** | `` | `(ram, 0x380c0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x380bc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000128, 8)` | Load value from memory address |
| 111 | `0x380bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x380bc8` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x380bc8` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x380bcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 115 | `0x380bcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x380bcc` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x380bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x380bcc` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x380bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 120 | `0x380bd0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x380bd0` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x380bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x380bd0` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x380bd4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x380bd4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x380bd4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x380bd4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x380bd4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x380be0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 130 | `0x380be0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x380be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 132 | `0x380be4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x380be4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x380be8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer addition |
| 135 | `0x380bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 136 | `0x380bec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x380bec` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x380bec` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x380bf0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x380bf0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 141 | `0x380bf0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 142 | `0x380bf0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x380bf0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 144 | `0x380bf0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 145 | `0x380c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 146 | `0x380c08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 147 | `0x380c08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 148 | `0x380c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 149 | `0x380c08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 150 | `0x380c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 151 | `0x380c08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 152 | `0x380c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 153 | `0x380c08` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 154 | `0x380c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 155 | `0x380c0c` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x380c10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 157 | `0x380c1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 158 | `0x380c1c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x380c20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 160 | `0x380c20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x380c20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x380c24` | **BRANCH** | `` | `(ram, 0x380b4c, 1)` | Unconditional jump to target address |
| 163 | `0x380c34` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x380c38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x200, 8)` | Direct function call |
| 165 | `0x380c38` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x380c38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x380c3c` | **BRANCH** | `` | `(ram, 0x380b4c, 1)` | Unconditional jump to target address |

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
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar5 | (register, 0x4000, 8) | ? | — | 240 | 608 | 368 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 224 | 610 | 386 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 225 | 1031 | 806 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 160 | 610 | 450 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 288 | 1024 | 736 |
| RVar6 | (unique, 0x3b200, 4) | ? | — | 215 | 431 | 216 |
| RVar6 | (unique, 0x3b200, 4) | ? | — | 208 | 431 | 223 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 176 | 770 | 594 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 228 | 770 | 542 |
| RVar6 | (unique, 0x100001b1, 4) | ? | — | 431 | 1014 | 583 |
| RVar6 | (register, 0x4040, 4) | ? | — | 234 | 770 | 536 |
| RVar4 | (unique, 0x23d00, 4) | ? | — | 215 | 270 | 55 |
| RVar4 | (unique, 0x49300, 4) | ? | — | 172 | 762 | 590 |
| RVar4 | (register, 0x4000, 4) | ? | — | 320 | 325 | 5 |
| RVar4 | (register, 0x40b0, 4) | ? | — | 178 | 762 | 584 |
| RVar4 | (register, 0x40b0, 4) | ? | — | 762 | 763 | 1 |
| code | (unique, 0x22f00, 4) | ? | — | 337 | 759 | 422 |
| code | (register, 0x4000, 4) | ? | — | 145 | 759 | 614 |
| code | (register, 0x4000, 4) | ? | — | 759 | 760 | 1 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 34 | 72 | 38 |
| stream | (register, 0x4000, 8) | ? | — | 951 | 1006 | 55 |
| RVar3 | (register, 0x4000, 4) | ? | — | 87 | 93 | 6 |
| buffer | (register, 0x4008, 8) | ? | — | 87 | 320 | 233 |
| local_48 | (register, 0x4000, 4) | ? | — | 766 | 804 | 38 |
| local_48 | (register, 0x4000, 4) | ? | — | 145 | 766 | 621 |
| local_48 | (register, 0x4000, 4) | ? | — | 273 | 766 | 493 |
| local_48 | (register, 0x4000, 4) | ? | — | 304 | 766 | 462 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 804 | 804 | 0 |
| length | (register, 0x4010, 4) | ? | — | 87 | 1014 | 927 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 960 | 1036 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| buffer | void * | 1 |
| length | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar5 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar5 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar5 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar5 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar5 | RwUInt8 * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (register, 0x4000, 8) | 0x380bd4 | PTRADD@0x380bd4 |
| pRVar5 | (register, 0x4000, 8) | 0x380b8c | CALLIND@0x380bc0, MULTIEQUAL@0x380bd4 |
| RVar6 | (unique, 0x3b200, 4) | 0x380bac | INT_ADD@0x380bb4 |
| RVar6 | (register, 0x4040, 4) | 0x380bd4 | INT_ZEXT@0x380bd4 |
| RVar4 | (register, 0x40b0, 4) | 0x380b8c | INT_SUB@0x380b90, INT_ADD@0x380bb4 |
| code | (register, 0x4000, 4) | 0x380b48 | CALL@0x380b48 |
| local_48 | (register, 0x4000, 4) | 0x380b4c | INDIRECT@0x380b54 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 93

## Decompiler AST

Nodes: 361 | Edges: 360

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x380a84 | — |
| block_1 | BlockNode | B1 | 0x380af0 | — |
| block_2 | BlockNode | B2 | 0x380bf0 | — |
| block_3 | BlockNode | B3 | 0x380b1c | — |
| block_4 | BlockNode | B4 | 0x380ac0 | — |
| block_5 | BlockNode | B5 | 0x380ac8 | — |
| block_6 | BlockNode | B6 | 0x380ad0 | — |
| block_7 | BlockNode | B7 | 0x380ae8 | — |
| block_8 | BlockNode | B8 | 0x380bf0 | — |
| block_9 | BlockNode | B9 | 0x380b40 | — |
| block_10 | BlockNode | B10 | 0x380b48 | — |
| block_11 | BlockNode | B11 | 0x380b28 | — |
| block_12 | BlockNode | B12 | 0x380b34 | — |
| block_13 | BlockNode | B13 | 0x380b60 | — |
| block_14 | BlockNode | B14 | 0x380b84 | — |
| block_15 | BlockNode | B15 | 0x380b8c | — |
| block_16 | BlockNode | B16 | 0x380b9c | — |
| block_17 | BlockNode | B17 | 0x380bac | — |
| block_18 | BlockNode | B18 | 0x380bac | — |
| block_19 | BlockNode | B19 | 0x380c0c | — |
| block_20 | BlockNode | B20 | 0x380bc8 | — |
| block_21 | BlockNode | B21 | 0x380bd4 | — |
| block_22 | BlockNode | B22 | 0x380c28 | — |
| block_23 | BlockNode | B23 | 0x380b4c | — |
| stmt_0 | StmtNode | assignment | 0x380a84 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x380aa0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x380aa0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x380ab0 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x380ab4 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x380abc | 5 |
| expr_11 | ExprNode | None (ram, 0x380af0, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x380ac0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x380ac4 | 7 |
| expr_15 | ExprNode | None (ram, 0x380b28, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x380ac8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x380acc | 9 |
| expr_19 | ExprNode | None (ram, 0x380b40, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x380ad0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x380ad0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x380ad0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cd, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x380ad0 | 13 |
| expr_27 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x10000088, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x380ad4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x380ad4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x380ad4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d5, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x380ad4 | 17 |
| expr_35 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000098, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x380ae0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x380ae0 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x57, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x380ae4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x380ae8 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x380af8 | 22 |
| expr_45 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x100000b0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x380af8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x380af8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x380af8 | 25 |
| expr_51 | ExprNode | (unique, 0x100001b5, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x380b0c | 26 |
| expr_53 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x198, 8) | — | — |
| stmt_54 | StmtNode | load | 0x380b0c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x380b0c | 28 |
| expr_57 | ExprNode | (unique, 0x100001bd, 8) (ram, 0x99a358, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x380b0c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_60 | StmtNode | call | 0x380b10 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x380b10 | 31 |
| expr_63 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x140, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x380b14 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x380b18 | 33 |
| expr_67 | ExprNode | None (ram, 0x380bf0, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x380b20 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (const, 0x8000001c, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x380b24 | 35 |
| expr_71 | ExprNode | None (ram, 0x380b48, 1) | — | — |
| stmt_72 | StmtNode | load | 0x380b28 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x380b28 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x380b28 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dd, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x380b28 | 39 |
| expr_79 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100000b8, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x380b2c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x380b30 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x380b30 | 42 |
| expr_85 | ExprNode | None (ram, 0x380b60, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x380b38 | 43 |
| expr_87 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x380b38 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x380b38 | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (unique, 0x100001e5, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x380b38 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000d0, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x380b3c | 47 |
| expr_95 | ExprNode | None (ram, 0x380b8c, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x380b40 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_98 | StmtNode | call | 0x380b48 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (register, 0x4000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x380b48 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x380b48 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x91, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x380b48 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x380b48 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x380b48 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x380b4c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x380b4c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x380b4c | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x380b50 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x380b54 | 59 |
| expr_119 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x380b54 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x380b54 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0x9c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x380b54 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x380b6c | 63 |
| expr_127 | ExprNode | (register, 0x40b0, 4) (const, 0x200, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x380b74 | 64 |
| expr_129 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x248, 8) | — | — |
| stmt_130 | StmtNode | load | 0x380b74 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x380b74 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ed, 8) (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x380b74 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_136 | StmtNode | call | 0x380b78 | 68 |
| expr_137 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4040, 8), (const, 0x200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x380b78 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x380b78 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_142 | StmtNode | store | 0x380b7c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x380b7c | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x380b7c | 73 |
| expr_147 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x380b7c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x380b7c | 75 |
| expr_151 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000e8, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x380b80 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x380b80 | 77 |
| expr_155 | ExprNode | None (ram, 0x380c28, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | store | 0x380b88 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x200, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x380b88 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x126, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x380b88 | 80 |
| expr_161 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x380b88 | 81 |
| expr_163 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000020d, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x380b88 | 82 |
| expr_165 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100000f8, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | load | 0x380b8c | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x380b8c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x380b8c | 85 |
| expr_171 | ExprNode | (register, 0x40b0, 4) (unique, 0x49300, 4), (register, 0x40b0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x380b8c | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x380b8c | 87 |
| expr_175 | ExprNode | (unique, 0x10000108, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x380b8c | 88 |
| expr_177 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x380b8c | 89 |
| expr_179 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000215, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x380b8c | 90 |
| expr_181 | ExprNode | (unique, 0x10000215, 8) (unique, 0x10000110, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x380b8c | 91 |
| expr_183 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x380b90 | 92 |
| expr_185 | ExprNode | (unique, 0x79a00, 4) (register, 0x40b0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x380b94 | 93 |
| expr_187 | ExprNode | (register, 0x105, 1) (register, 0x4010, 4), (unique, 0x79a00, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x380b98 | 94 |
| expr_189 | ExprNode | None (ram, 0x380bd4, 1), (register, 0x105, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x380bac | 95 |
| expr_191 | ExprNode | (unique, 0x3600, 1) (register, 0x4010, 4), (const, 0x201, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x380bac | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x380bac | 97 |
| expr_195 | ExprNode | (unique, 0x3b200, 4) (const, 0x200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x380bac | 98 |
| expr_197 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001b1, 4), (unique, 0x3b200, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x380bac | 99 |
| expr_199 | ExprNode | (unique, 0x100001b1, 4) (register, 0x4010, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x380bb4 | 100 |
| expr_201 | ExprNode | (unique, 0x23d00, 4) (register, 0x40b0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x380bbc | 101 |
| expr_203 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x258, 8) | — | — |
| stmt_204 | StmtNode | load | 0x380bbc | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x380bbc | 103 |
| expr_207 | ExprNode | (unique, 0x10000225, 8) (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x380bbc | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_210 | StmtNode | call | 0x380bc0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000235, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_212 | StmtNode | assignment | 0x380bc0 | 106 |
| expr_213 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x380bc0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x10000235, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x380bc4 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x380bc4 | 109 |
| expr_219 | ExprNode | None (ram, 0x380c0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | load | 0x380bc8 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000128, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x380bc8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x380bc8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000128, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x380bc8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000023d, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | store | 0x380bcc | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x380bcc | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x380bcc | 116 |
| expr_233 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x380bcc | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000245, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x380bcc | 118 |
| expr_237 | ExprNode | (unique, 0x10000245, 8) (unique, 0x10000130, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | store | 0x380bd0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x380bd0 | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x380bd0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x380bd0 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024d, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x380bd0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000140, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x380bd4 | 124 |
| expr_249 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x380bd4 | 125 |
| expr_251 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x380bd4 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x380bd4 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x380bd4 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_258 | StmtNode | call | 0x380be0 | 129 |
| expr_259 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_260 | StmtNode | assignment | 0x380be0 | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf7, 4) | — | — |
| stmt_262 | StmtNode | load | 0x380be4 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x380be4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x380be4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000255, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x380be8 | 134 |
| expr_269 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_270 | StmtNode | store | 0x380bec | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x23d00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x380bec | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x103, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x380bec | 137 |
| expr_275 | ExprNode | (unique, 0x10000158, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x380bec | 138 |
| expr_277 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x380bf0 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x380bf0 | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x380bf0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x380bf0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x380bf0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x380bf0 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | return | 0x380c08 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x380c08 | 146 |
| expr_293 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x380c08 | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_296 | StmtNode | return | 0x380c08 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x380c08 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_300 | StmtNode | return | 0x380c08 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x380c08 | 151 |
| expr_303 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_304 | StmtNode | return | 0x380c08 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x380c08 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_308 | StmtNode | return | 0x380c08 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x380c0c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | load | 0x380c10 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x380c1c | 157 |
| expr_315 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x380c1c | 158 |
| expr_317 | ExprNode | (register, 0x4008, 8) (unique, 0x79a00, 4) | — | — |
| stmt_318 | StmtNode | call | 0x380c20 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_320 | StmtNode | assignment | 0x380c20 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x111, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x380c20 | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x111, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x380c24 | 162 |
| expr_325 | ExprNode | None (ram, 0x380b4c, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x380c34 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | call | 0x380c38 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x2... | — | — |
| stmt_330 | StmtNode | assignment | 0x380c38 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x130, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x380c38 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x130, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x380c3c | 167 |
| expr_335 | ExprNode | None (ram, 0x380b4c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x380a84 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x380aa0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 2 | 0x380aa0 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x380ab0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 4 | 0x380ab4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 5 | 0x380abc | if ((register, 0x105, 1)) goto (ram, 0x380af0, 1) |  | (ram, 0x380af0, 1), (register, 0x105, 1) | inferred |
| 6 | 0x380ac0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 7 | 0x380ac4 | if ((register, 0x108, 1)) goto (ram, 0x380b28, 1) |  | (ram, 0x380b28, 1), (register, 0x108, 1) | inferred |
| 8 | 0x380ac8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 9 | 0x380acc | if ((register, 0x108, 1)) goto (ram, 0x380b40, 1) |  | (ram, 0x380b40, 1), (register, 0x108, 1) | inferred |
| 10 | 0x380ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x380ad0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x380ad0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cd, 8), (const, 0x10, 8) | inferred |
| 13 | 0x380ad0 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x0, 4)) | (unique, 0x100001cd, 8) | (unique, 0x10000088, 8), (const, 0x0, 4) | inferred |
| 14 | 0x380ad4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x380ad4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x380ad4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d5, 8), (const, 0x20, 8) | inferred |
| 17 | 0x380ad4 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 4)) | (unique, 0x100001d5, 8) | (unique, 0x10000098, 8), (const, 0x0, 4) | inferred |
| 18 | 0x380ae0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 19 | 0x380ae0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x57, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x57, 4) | inferred |
| 20 | 0x380ae4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x380ae8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x380af8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x100000b0, 8) | exact |
| 23 | 0x380af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x380af8 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 25 | 0x380af8 | (unique, 0x100001b5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100001b5, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 26 | 0x380b0c | (unique, 0x100001c5, 8) = (unique, 0x100001bd, 8) + (const, 0x198, 8) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x198, 8) | exact |
| 27 | 0x380b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x380b0c | (unique, 0x100001bd, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001bd, 8) | (ram, 0x99a358, 8) | inferred |
| 29 | 0x380b0c | (unique, 0xc200, 8) = cast((unique, 0x100001c5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8) | inferred |
| 30 | 0x380b10 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (const, 0x1, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x1, 8), (reg... | inferred |
| 31 | 0x380b10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x140, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x140, 4) | inferred |
| 32 | 0x380b14 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 33 | 0x380b18 | if ((register, 0x108, 1)) goto (ram, 0x380bf0, 1) |  | (ram, 0x380bf0, 1), (register, 0x108, 1) | inferred |
| 34 | 0x380b20 | (unique, 0x22f00, 4) = copy((const, 0x8000001c, 4)) | (unique, 0x22f00, 4) | (const, 0x8000001c, 4) | inferred |
| 35 | 0x380b24 | branch((ram, 0x380b48, 1)) |  | (ram, 0x380b48, 1) | inferred |
| 36 | 0x380b28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x380b28 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 38 | 0x380b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dd, 8), (const, 0x8, 8) | inferred |
| 39 | 0x380b28 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 4)) | (unique, 0x100001dd, 8) | (unique, 0x100000b8, 8), (const, 0x0, 4) | inferred |
| 40 | 0x380b2c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x380b30 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x380b30 | if ((unique, 0x31600, 1)) goto (ram, 0x380b60, 1) |  | (ram, 0x380b60, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x380b38 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 44 | 0x380b38 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 45 | 0x380b38 | (register, 0x40c0, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (unique, 0x100001e5, 8), (const, 0x4, 8) | inferred |
| 46 | 0x380b38 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 4)) | (unique, 0x100001e5, 8) | (unique, 0x100000d0, 8), (const, 0x0, 4) | inferred |
| 47 | 0x380b3c | branch((ram, 0x380b8c, 1)) |  | (ram, 0x380b8c, 1) | inferred |
| 48 | 0x380b40 | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 49 | 0x380b48 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 50 | 0x380b48 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x380b48 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x91, 4) | inferred |
| 52 | 0x380b48 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x380b48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 54 | 0x380b48 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 55 | 0x380b4c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 56 | 0x380b4c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 57 | 0x380b4c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 58 | 0x380b50 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 59 | 0x380b54 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x380b54 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4) | inferred |
| 61 | 0x380b54 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x9c, 4) | inferred |
| 62 | 0x380b54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9c, 4) | inferred |
| 63 | 0x380b6c | (register, 0x40b0, 4) = copy((const, 0x200, 4)) | (register, 0x40b0, 4) | (const, 0x200, 4) | inferred |
| 64 | 0x380b74 | (unique, 0x100001f5, 8) = (unique, 0x100001ed, 8) + (const, 0x248, 8) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x248, 8) | exact |
| 65 | 0x380b74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x380b74 | (unique, 0x100001ed, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001ed, 8) | (ram, 0x99a358, 8) | inferred |
| 67 | 0x380b74 | (unique, 0xc200, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8) | inferred |
| 68 | 0x380b78 | (unique, 0x100001fd, 8) = (register, 0x4040, 8)((const, 0x200, 8)) | (unique, 0x100001fd, 8) | (register, 0x4040, 8), (const, 0x200, 8) | inferred |
| 69 | 0x380b78 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11e, 4) | inferred |
| 70 | 0x380b78 | (register, 0x4000, 8) = cast((unique, 0x100001fd, 8)) | (register, 0x4000, 8) | (unique, 0x100001fd, 8) | inferred |
| 71 | 0x380b7c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 72 | 0x380b7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 73 | 0x380b7c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 74 | 0x380b7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 75 | 0x380b7c | (unique, 0x10000205, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 4)) | (unique, 0x10000205, 8) | (unique, 0x100000e8, 8), (const, 0x0, 4) | inferred |
| 76 | 0x380b80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x380b80 | if ((unique, 0x31600, 1)) goto (ram, 0x380c28, 1) |  | (ram, 0x380c28, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x380b88 | *((register, 0x40c0, 8)) = (const, 0x200, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (const, 0x200, 4) | exact |
| 79 | 0x380b88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x126, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x126, 4) | inferred |
| 80 | 0x380b88 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 81 | 0x380b88 | (register, 0x40c0, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (unique, 0x1000020d, 8), (const, 0x4, 8) | inferred |
| 82 | 0x380b88 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 4)) | (unique, 0x1000020d, 8) | (unique, 0x100000f8, 8), (const, 0x0, 4) | inferred |
| 83 | 0x380b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 84 | 0x380b8c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x380b8c | (register, 0x40b0, 4) = phi((unique, 0x49300, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x49300, 4), (register, 0x40b0, 4) | inferred |
| 86 | 0x380b8c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 87 | 0x380b8c | (unique, 0x10000108, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 88 | 0x380b8c | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 89 | 0x380b8c | (register, 0x40c0, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (unique, 0x10000215, 8), (const, 0x4, 8) | inferred |
| 90 | 0x380b8c | (unique, 0x10000215, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 4)) | (unique, 0x10000215, 8) | (unique, 0x10000110, 8), (const, 0x0, 4) | inferred |
| 91 | 0x380b8c | (unique, 0x1000021d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000021d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 92 | 0x380b90 | (unique, 0x79a00, 4) = (register, 0x40b0, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | exact |
| 93 | 0x380b94 | (register, 0x105, 1) = int_lessequal((register, 0x4010, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (register, 0x4010, 4), (unique, 0x79a00, 4) | inferred |
| 94 | 0x380b98 | if ((register, 0x105, 1)) goto (ram, 0x380bd4, 1) |  | (ram, 0x380bd4, 1), (register, 0x105, 1) | inferred |
| 95 | 0x380bac | (unique, 0x3600, 1) = int_less((register, 0x4010, 4), (const, 0x201, 4)) | (unique, 0x3600, 1) | (register, 0x4010, 4), (const, 0x201, 4) | inferred |
| 96 | 0x380bac | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 97 | 0x380bac | (unique, 0x3b200, 4) = copy((const, 0x200, 4)) | (unique, 0x3b200, 4) | (const, 0x200, 4) | inferred |
| 98 | 0x380bac | (unique, 0x3b200, 4) = phi((unique, 0x100001b1, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001b1, 4), (unique, 0x3b200, 4) | inferred |
| 99 | 0x380bac | (unique, 0x100001b1, 4) = copy((register, 0x4010, 4)) | (unique, 0x100001b1, 4) | (register, 0x4010, 4) | inferred |
| 100 | 0x380bb4 | (unique, 0x23d00, 4) = (register, 0x40b0, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x40b0, 4), (unique, 0x3b200, 4) | exact |
| 101 | 0x380bbc | (unique, 0x1000022d, 8) = (unique, 0x10000225, 8) + (const, 0x258, 8) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x258, 8) | exact |
| 102 | 0x380bbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x380bbc | (unique, 0x10000225, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000225, 8) | (ram, 0x99a358, 8) | inferred |
| 104 | 0x380bbc | (unique, 0xc200, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8) | inferred |
| 105 | 0x380bc0 | (unique, 0x10000235, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23d00, 4)) | (unique, 0x10000235, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23d00, 4) | inferred |
| 106 | 0x380bc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 107 | 0x380bc0 | (register, 0x4000, 8) = cast((unique, 0x10000235, 8)) | (register, 0x4000, 8) | (unique, 0x10000235, 8) | inferred |
| 108 | 0x380bc4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x380bc4 | if ((unique, 0x31600, 1)) goto (ram, 0x380c0c, 1) |  | (ram, 0x380c0c, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x380bc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000128, 8) | exact |
| 111 | 0x380bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 112 | 0x380bc8 | (unique, 0x10000128, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 113 | 0x380bc8 | (unique, 0x1000023d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000023d, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x380bcc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 115 | 0x380bcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 116 | 0x380bcc | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 117 | 0x380bcc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8), (const, 0x8, 8) | inferred |
| 118 | 0x380bcc | (unique, 0x10000245, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 4)) | (unique, 0x10000245, 8) | (unique, 0x10000130, 8), (const, 0x0, 4) | inferred |
| 119 | 0x380bd0 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 120 | 0x380bd0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 121 | 0x380bd0 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 122 | 0x380bd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024d, 8), (const, 0x4, 8) | inferred |
| 123 | 0x380bd0 | (unique, 0x1000024d, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 4)) | (unique, 0x1000024d, 8) | (unique, 0x10000140, 8), (const, 0x0, 4) | inferred |
| 124 | 0x380bd4 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 125 | 0x380bd4 | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x1, 8) | inferred |
| 126 | 0x380bd4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x380bd4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 128 | 0x380bd4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 129 | 0x380be0 | (ram, 0x31bd80, 8)((unique, 0x22800, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x22800, 8), (register, 0x4008, 8), (r... | inferred |
| 130 | 0x380be0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf7, 4) | inferred |
| 131 | 0x380be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 132 | 0x380be4 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 133 | 0x380be4 | (unique, 0x10000255, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000255, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 134 | 0x380be8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | exact |
| 135 | 0x380bec | *((unique, 0x10000158, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000158, 8), (unique, 0x23d00, 4) | exact |
| 136 | 0x380bec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x103, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x103, 4) | inferred |
| 137 | 0x380bec | (unique, 0x10000158, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 138 | 0x380bec | (unique, 0x1000025d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000025d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 139 | 0x380bf0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x380bf0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 141 | 0x380bf0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x380bf0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x380bf0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 144 | 0x380bf0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x380c08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x380c08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 147 | 0x380c08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 148 | 0x380c08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x380c08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 150 | 0x380c08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x380c08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 152 | 0x380c08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x380c08 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 154 | 0x380c08 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x380c0c | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 156 | 0x380c10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 157 | 0x380c1c | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 158 | 0x380c1c | (register, 0x4008, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4008, 8) | (unique, 0x79a00, 4) | inferred |
| 159 | 0x380c20 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 160 | 0x380c20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x111, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x111, 4) | inferred |
| 161 | 0x380c20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x111, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x111, 4) | inferred |
| 162 | 0x380c24 | branch((ram, 0x380b4c, 1)) |  | (ram, 0x380b4c, 1) | inferred |
| 163 | 0x380c34 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 164 | 0x380c38 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (const, 0x200, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (const, 0x200, 8) | inferred |
| 165 | 0x380c38 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x130, 4) | inferred |
| 166 | 0x380c38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x130, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x130, 4) | inferred |
| 167 | 0x380c3c | branch((ram, 0x380b4c, 1)) |  | (ram, 0x380b4c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x380a84\n0x380abc"]
    BB1["Block 1\n0x380af0\n0x380b18"]
    BB2["Block 2\n0x380bf0\n0x380c08"]
    BB3["Block 3\n0x380b1c\n0x380b24"]
    BB4["Block 4\n0x380ac0\n0x380ac4"]
    BB5["Block 5\n0x380ac8\n0x380acc"]
    BB6["Block 6\n0x380ad0\n0x380ae8"]
    BB7["Block 7\n0x380ae8\n0x380c08"]
    BB8["Block 8\n0x380bf0\n0x380c08"]
    BB9["Block 9\n0x380b40\n0x380b44"]
    BB10["Block 10\n0x380b48\n0x380b48"]
    BB11["Block 11\n0x380b28\n0x380b30"]
    BB12["Block 12\n0x380b34\n0x380b3c"]
    BB13["Block 13\n0x380b60\n0x380b80"]
    BB14["Block 14\n0x380b84\n0x380b88"]
    BB15["Block 15\n0x380b8c\n0x380b98"]
    BB16["Block 16\n0x380b9c\n0x380bac"]
    BB17["Block 17\n0x380bac\n0x380bac"]
    BB18["Block 18\n0x380bac\n0x380bc4"]
    BB19["Block 19\n0x380c0c\n0x380c24"]
    BB20["Block 20\n0x380bc8\n0x380bd0"]
    BB21["Block 21\n0x380bd4\n0x380c08"]
    BB22["Block 22\n0x380c28\n0x380c3c"]
    BB23["Block 23\n0x380b4c\n0x380c08"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB22
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x380a84 | 0x380abc | 0 | 2 |
| 1 | 0x380af0 | 0x380b18 | 1 | 2 |
| 2 | 0x380bf0 | 0x380c08 | 1 | 0 |
| 3 | 0x380b1c | 0x380b24 | 1 | 1 |
| 4 | 0x380ac0 | 0x380ac4 | 1 | 2 |
| 5 | 0x380ac8 | 0x380acc | 1 | 2 |
| 6 | 0x380ad0 | 0x380ae8 | 1 | 2 |
| 7 | 0x380ae8 | 0x380c08 | 1 | 0 |
| 8 | 0x380bf0 | 0x380c08 | 1 | 0 |
| 9 | 0x380b40 | 0x380b44 | 1 | 1 |
| 10 | 0x380b48 | 0x380b48 | 2 | 1 |
| 11 | 0x380b28 | 0x380b30 | 1 | 2 |
| 12 | 0x380b34 | 0x380b3c | 1 | 1 |
| 13 | 0x380b60 | 0x380b80 | 1 | 2 |
| 14 | 0x380b84 | 0x380b88 | 1 | 1 |
| 15 | 0x380b8c | 0x380b98 | 2 | 2 |
| 16 | 0x380b9c | 0x380bac | 1 | 2 |
| 17 | 0x380bac | 0x380bac | 1 | 1 |
| 18 | 0x380bac | 0x380bc4 | 2 | 2 |
| 19 | 0x380c0c | 0x380c24 | 1 | 1 |
| 20 | 0x380bc8 | 0x380bd0 | 1 | 1 |
| 21 | 0x380bd4 | 0x380c08 | 2 | 0 |
| 22 | 0x380c28 | 0x380c3c | 1 | 1 |
| 23 | 0x380b4c | 0x380c08 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x380a84\n0x380abf"]
    BB1["Block 1\n0x380ac0\n0x380ac7"]
    BB2["Block 2\n0x380ac8\n0x380acf"]
    BB3["Block 3\n0x380ad0\n0x380aef"]
    BB4["Block 4\n0x380af0\n0x380b1b"]
    BB5["Block 5\n0x380b1c\n0x380b27"]
    BB6["Block 6\n0x380b28\n0x380b33"]
    BB7["Block 7\n0x380b34\n0x380b3f"]
    BB8["Block 8\n0x380b40\n0x380b47"]
    BB9["Block 9\n0x380b48\n0x380b4b"]
    BB10["Block 10\n0x380b4c\n0x380b5f"]
    BB11["Block 11\n0x380b60\n0x380b83"]
    BB12["Block 12\n0x380b84\n0x380b8b"]
    BB13["Block 13\n0x380b8c\n0x380b9b"]
    BB14["Block 14\n0x380b9c\n0x380bc7"]
    BB15["Block 15\n0x380bc8\n0x380bd3"]
    BB16["Block 16\n0x380bd4\n0x380bef"]
    BB17["Block 17\n0x380bf0\n0x380c0b"]
    BB18["Block 18\n0x380c0c\n0x380c27"]
    BB19["Block 19\n0x380c28\n0x380c3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB10
    BB19 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x380a84 | 0x380abf | 15 |
| 1 | 0x380ac0 | 0x380ac7 | 2 |
| 2 | 0x380ac8 | 0x380acf | 2 |
| 3 | 0x380ad0 | 0x380aef | 8 |
| 4 | 0x380af0 | 0x380b1b | 11 |
| 5 | 0x380b1c | 0x380b27 | 3 |
| 6 | 0x380b28 | 0x380b33 | 3 |
| 7 | 0x380b34 | 0x380b3f | 3 |
| 8 | 0x380b40 | 0x380b47 | 2 |
| 9 | 0x380b48 | 0x380b4b | 1 |
| 10 | 0x380b4c | 0x380b5f | 5 |
| 11 | 0x380b60 | 0x380b83 | 9 |
| 12 | 0x380b84 | 0x380b8b | 2 |
| 13 | 0x380b8c | 0x380b9b | 4 |
| 14 | 0x380b9c | 0x380bc7 | 11 |
| 15 | 0x380bc8 | 0x380bd3 | 3 |
| 16 | 0x380bd4 | 0x380bef | 7 |
| 17 | 0x380bf0 | 0x380c0b | 7 |
| 18 | 0x380c0c | 0x380c27 | 7 |
| 19 | 0x380c28 | 0x380c3f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 5 | 9 |
| 0 | 10 |
| 4 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 18 | 19 |
| 18 | 20 |
| 13 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | buffer | void * |
| parameter | length | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x10000158, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |

## Call Graph

```mermaid
flowchart LR
    RwStreamWrite["RwStreamWrite"]
    RwStreamWrite_caller["RwStreamWrite"]
    RwStreamWrite_caller --> RwStreamWrite
    None_callee[""]
    RwStreamWrite --->|"indirect"| None_callee
    None_callee[""]
    RwStreamWrite --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwStreamWrite -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwStreamWrite -->|"call"| RwErrorSet_callee
    None_callee[""]
    RwStreamWrite --->|"indirect"| None_callee
    None_callee[""]
    RwStreamWrite --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RwStreamWrite -->|"call"| memcpy_callee
    _rwerror_callee["_rwerror"]
    RwStreamWrite -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    RwStreamWrite -->|"call"| _rwerror_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwStreamWrite` | `—` | `0x320450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380ae0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380b10` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x380b48` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x380b54` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380b78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380bc0` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x380be0` | No | Yes | memcpy |
| `_rwerror` | `—` | `0x32c620` | `0x380c20` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x380c38` | No | Yes | _rwerror |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9412d8` | — | — | DATA | No | Yes |
| `0x32045c` | RwStreamWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x8695a8` | — | — | INDIRECTION | No | Yes |
| `0x891fe0` | — | — | DATA | No | Yes |
