# Function: `_rwStreamInitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3807a8` |
| **Signature** | `RwStream * _rwStreamInitialize(RwStream * stream, RwBool rwOwned, RwStreamType type, RwStreamAccessType accessType, void * pData)` |
| **Return Type** | `RwStream *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x3807a8` .. `0x38091b` |

## Function Metadata

**Comment:**

bastream.cpp:382
DWARF DIE: 1388e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3807a8
 * Signature: RwStream * _rwStreamInitialize(RwStream * stream, RwBool rwOwned, RwStreamType type, RwStreamAccessType accessType, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: typedef rwCustomStreamFnClose _func_RwBool_void_ptr * | typedef rwCustomStreamFnClose _func_RwBool_void_ptr
 * TYPE: /DWARF/bastream.h/RwStreamFile
pack()
Union RwStreamFile {
   0   void *   8   fpFile   ""
   0   vo | /DWARF/bastream.h/RwStreamFile
pack()
Union RwStreamFile {
   0   void *   8   fpFile   ""
   0   void *   8   constfpFile   ""
}
Length: 8 Alignment: 8
 * TYPE: typedef rwCustomStreamFnWrite _func_RwBool_void_ptr_void_ptr_RwUInt32 * | typedef rwCustomStreamFnWrite _func_RwBool_void_ptr_void_ptr_RwUInt32
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwStreamType | RwStreamType
 * TYPE: RwStreamAccessType | RwStreamAccessType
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
 * TYPE: void * | void
 */

/* bastream.cpp:382
   DWARF DIE: 1388e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwStream *
_rwStreamInitialize(RwStream *stream,RwBool rwOwned,RwStreamType type,RwStreamAccessType accessType,
                   void *pData)

{
  int iVar1;
  RwInt32 code;
  rwCustomStreamFnClose p_Var2;
  char *pcVar3;
  rwCustomStreamFnWrite p_Var4;
  RwStreamFile RVar5;
  RwError local_28;
  
                    /* Unresolved local var: RwStream * result@[???] */
  if (stream == (RwStream *)0x0) {
    return (RwStream *)0x0;
  }
  stream->type = type;
  stream->accessType = accessType;
  stream->rwOwned = rwOwned;
  switch(type) {
  case rwSTREAMFILE:
                    /* Begin: inline RwStream * StreamFileInitialize(RwStream * stream, void *
                       pData)
                       Unresolved local var: _rwvoidptr voidptr@[???] */
    iVar1 = (**(code **)((long)RwEngineInstance + 0x1c8))(pData);
    if (iVar1 == -1) {
      return (RwStream *)0x0;
    }
    (stream->Type).custom.sfnclose = pData;
    return stream;
  case rwSTREAMFILENAME:
                    /* Begin: inline RwStream * StreamFileNameInitialize(RwStream * stream,
                       RwStreamAccessType accessType, void * pData)
                       Unresolved local var: void * fp@[???] */
    if (accessType == rwSTREAMAPPEND) {
      pcVar3 = "ab";
LAB_003808dc:
      p_Var2 = (rwCustomStreamFnClose)(**(code **)((long)RwEngineInstance + 0x180))(pData,pcVar3);
      if (p_Var2 == (rwCustomStreamFnClose)0x0) {
        return (RwStream *)0x0;
      }
      (stream->Type).custom.sfnclose = p_Var2;
      return stream;
    }
    if (accessType == rwSTREAMWRITE) {
      pcVar3 = "wb";
      goto LAB_003808dc;
    }
    if (accessType == rwSTREAMREAD) {
      pcVar3 = "rb";
      goto LAB_003808dc;
    }
    break;
  case rwSTREAMMEMORY:
                    /* Begin: inline RwStream * StreamMemoryInitialize(RwStream * stream,
                       RwStreamAccessType accessType, void * pData)
                       Unresolved local var: RwMemory * mepMem@[???]
                       Unresolved local var: RwStream * result@[???] */
    if (accessType == rwSTREAMAPPEND) {
      (stream->Type).memory.position = *(RwUInt32 *)((long)pData + 8);
LAB_00380900:
      (stream->Type).memory.nSize = *(RwUInt32 *)((long)pData + 8);
      (stream->Type).memory.memBlock = *(RwUInt8 **)pData;
      return stream;
    }
    if (accessType == rwSTREAMWRITE) {
      (stream->Type).custom.sfnclose = (rwCustomStreamFnClose)0x0;
      (stream->Type).memory.memBlock = (RwUInt8 *)0x0;
      return stream;
    }
    if (accessType == rwSTREAMREAD) {
      (stream->Type).memory.position = 0;
      goto LAB_00380900;
    }
    break;
  case rwSTREAMCUSTOM:
                    /* Begin: inline RwStream * StreamCustomInitialize(RwStream * stream, void *
                       pData) */
    (stream->Type).custom.data = *(void **)((long)pData + 0x20);
    p_Var4 = *(rwCustomStreamFnWrite *)((long)pData + 0x10);
    (stream->Type).custom.sfnskip = *(rwCustomStreamFnSkip *)((long)pData + 0x18);
    (stream->Type).custom.sfnwrite = p_Var4;
                    /* WARNING: Load size is inaccurate */
    RVar5.fpFile = *pData;
    (stream->Type).memory.memBlock = *(RwUInt8 **)((long)pData + 8);
    (stream->Type).file = RVar5;
    return stream;
  default:
                    /* Begin: lexical_block_4
                       Unresolved local var: RwError _rwErrorCode@[???] */
    code = 0xe;
    goto LAB_00380890;
  }
  code = 0xd;
LAB_00380890:
  local_28.pluginID = 0;
  local_28.errorCode = _rwerror(code);
  RwErrorSet(&local_28);
  return (RwStream *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3807c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3807c0` | **CBRANCH** | `` | `(ram, 0x3808a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3807cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4010, 4)` | Store value to memory address |
| 3 | `0x3807cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 4 | `0x3807cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3807cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3807cc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3807cc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3807d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 9 | `0x3807d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3807d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3807e8` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 12 | `0x3807fc` | **INT_ADD** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x1c8, 8)` | Integer addition |
| 13 | `0x3807fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x3807fc` | **CAST** | `(unique, 0x1000027a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x3807fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 16 | `0x380800` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4020, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x380800` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x380804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 19 | `0x380808` | **CBRANCH** | `` | `(ram, 0x3808a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x38080c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (register, 0x4020, 8)` | Store value to memory address |
| 21 | `0x38080c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x38080c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x38080c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x38080c` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x380814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 26 | `0x380818` | **CBRANCH** | `` | `(ram, 0x3808b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x38081c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 28 | `0x380820` | **CBRANCH** | `` | `(ram, 0x3808cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x380824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 30 | `0x380828` | **CBRANCH** | `` | `(ram, 0x380888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x380838` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 32 | `0x38083c` | **BRANCH** | `` | `(ram, 0x3808dc, 1)` | Unconditional jump to target address |
| 33 | `0x380840` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 34 | `0x380844` | **CBRANCH** | `` | `(ram, 0x3808f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x380848` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 36 | `0x38084c` | **CBRANCH** | `` | `(ram, 0x380914, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x380850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 38 | `0x380854` | **CBRANCH** | `` | `(ram, 0x380888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x380858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x380858` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x380858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x380858` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x380858` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x38085c` | **BRANCH** | `` | `(ram, 0x380900, 1)` | Unconditional jump to target address |
| 45 | `0x380860` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000019a, 8), (const, 0x20, 8)` | Integer addition |
| 46 | `0x380860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x380860` | **CAST** | `(unique, 0x1000019a, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 48 | `0x380860` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 49 | `0x380864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 50 | `0x380864` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x380864` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x380864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x380864` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x380868` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x10, 8)` | Integer addition |
| 55 | `0x380868` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 56 | `0x380868` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 57 | `0x380868` | **INT_ADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x18, 8)` | Integer addition |
| 58 | `0x380868` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 59 | `0x380868` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 60 | `0x380868` | **CAST** | `(unique, 0x100001c2, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 61 | `0x380868` | **CAST** | `(unique, 0x10000024, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 62 | `0x38086c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x5008, 8)` | Store value to memory address |
| 63 | `0x38086c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 64 | `0x38086c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x38086c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x38086c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x38086c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x38086c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100001d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x38086c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x100001da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x38086c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x38086c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x380870` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 73 | `0x380870` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 74 | `0x380870` | **INT_ADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x8, 8)` | Integer addition |
| 75 | `0x380870` | **CAST** | `(unique, 0x100001e2, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 76 | `0x380870` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 77 | `0x380874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 78 | `0x380874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x5000, 8)` | Store value to memory address |
| 79 | `0x380874` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x380874` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x380874` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x380874` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x380874` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x100001f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x380874` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x380874` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0xc400, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x38087c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| 87 | `0x380884` | **BRANCH** | `` | `(ram, 0x380890, 1)` | Unconditional jump to target address |
| 88 | `0x38088c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| 89 | `0x380890` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 90 | `0x380890` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x380890` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x380890` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x380890` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x380898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x38089c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 96 | `0x38089c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x38089c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x38089c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3808a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x3808a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 101 | `0x3808a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 102 | `0x3808a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 103 | `0x3808a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 104 | `0x3808a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 105 | `0x3808a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 106 | `0x3808a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x3808a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 108 | `0x3808a4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x3808b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 110 | `0x3808b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 111 | `0x3808b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 112 | `0x3808b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 113 | `0x3808b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 114 | `0x3808b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 115 | `0x3808b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 116 | `0x3808b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 117 | `0x3808b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 118 | `0x3808b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 119 | `0x3808b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 120 | `0x3808b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 121 | `0x3808b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 122 | `0x3808b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 123 | `0x3808b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 124 | `0x3808b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x3808b4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 126 | `0x3808b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 127 | `0x3808c4` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x83d727, 8)` | Direct copy/assignment of a value |
| 128 | `0x3808c8` | **BRANCH** | `` | `(ram, 0x3808dc, 1)` | Unconditional jump to target address |
| 129 | `0x3808d8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x813e10, 8)` | Direct copy/assignment of a value |
| 130 | `0x3808dc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3808e0` | **INT_ADD** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x180, 8)` | Integer addition |
| 132 | `0x3808e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x3808e0` | **CAST** | `(unique, 0x1000025a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 134 | `0x3808e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 135 | `0x3808e8` | **CALLIND** | `(unique, 0x1000026a, 8)` | `(register, 0x4040, 8), (register, 0x4020, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x3808e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3808e8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 138 | `0x3808ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 139 | `0x3808ec` | **CBRANCH** | `` | `(ram, 0x3808a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3808f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000106, 8), (register, 0x4000, 8)` | Store value to memory address |
| 141 | `0x3808f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3808f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3808f0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3808f0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x3808f8` | **INT_ADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x8, 8)` | Integer addition |
| 146 | `0x3808f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x3808f8` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 148 | `0x3808f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 149 | `0x3808fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 150 | `0x3808fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3808fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3808fc` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3808fc` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x380900` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Integer addition |
| 155 | `0x380900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x380900` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x380900` | **CAST** | `(unique, 0x10000232, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 158 | `0x380900` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 159 | `0x380904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 160 | `0x380904` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x380904` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x380904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000242, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x380904` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x380908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 165 | `0x380908` | **CAST** | `(unique, 0x1000024a, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 166 | `0x38090c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 167 | `0x38090c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x38090c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x38090c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000252, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x38090c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x380914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 8)` | Store value to memory address |
| 172 | `0x380914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 173 | `0x380914` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x380914` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x380914` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x380914` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x380914` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x380914` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x380914` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x380914` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| code | (register, 0x4000, 4) | ? | — | 78 | 624 | 546 |
| code | (register, 0x4000, 4) | ? | — | 623 | 624 | 1 |
| code | (register, 0x4000, 4) | ? | — | 624 | 625 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 288 | 294 | 6 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 237 | 520 | 283 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 262 | 520 | 258 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 249 | 520 | 271 |
| pcVar3 | (register, 0x4008, 8) | ? | — | 276 | 520 | 244 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 250 | 800 | 550 |
| RVar5 | (register, 0x5000, 8) | ? | — | 319 | 325 | 6 |
| p_Var4 | (register, 0x5000, 8) | ? | — | 316 | 322 | 6 |
| stream | (register, 0x4000, 8) | ? | — | 22 | 752 | 730 |
| rwOwned | (register, 0x4008, 4) | ? | — | 43 | 43 | 0 |
| type | (register, 0x4010, 4) | ? | — | 39 | 69 | 30 |
| accessType | (register, 0x4018, 4) | ? | — | 41 | 223 | 182 |
| local_28 | (register, 0x4000, 4) | ? | — | 78 | 638 | 560 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 638 | 638 | 0 |
| pData | (register, 0x4020, 8) | ? | — | 249 | 796 | 547 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |
| rwOwned | typedef RwBool RwInt32 | 1 |
| type | RwStreamType | 1 |
| accessType | RwStreamAccessType | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| p_Var2 | typedef rwCustomStreamFnClose _func_RwBool_void_ptr * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| code | (register, 0x4000, 4) | 0x380890 | CALL@0x380890 |
| pcVar3 | (register, 0x4008, 8) | 0x3808dc | CALLIND@0x3808e8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 69

## Decompiler AST

Nodes: 389 | Edges: 388

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3807a8 | — |
| block_1 | BlockNode | B1 | 0x3808a4 | — |
| block_2 | BlockNode | B2 | 0x3807c4 | — |
| block_3 | BlockNode | B3 | 0x38087c | — |
| block_4 | BlockNode | B4 | 0x380860 | — |
| block_5 | BlockNode | B5 | 0x380840 | — |
| block_6 | BlockNode | B6 | 0x3808f8 | — |
| block_7 | BlockNode | B7 | 0x380848 | — |
| block_8 | BlockNode | B8 | 0x3808a4 | — |
| block_9 | BlockNode | B9 | 0x380850 | — |
| block_10 | BlockNode | B10 | 0x380858 | — |
| block_11 | BlockNode | B11 | 0x3808a4 | — |
| block_12 | BlockNode | B12 | 0x380814 | — |
| block_13 | BlockNode | B13 | 0x3808b8 | — |
| block_14 | BlockNode | B14 | 0x38081c | — |
| block_15 | BlockNode | B15 | 0x3808cc | — |
| block_16 | BlockNode | B16 | 0x380824 | — |
| block_17 | BlockNode | B17 | 0x380888 | — |
| block_18 | BlockNode | B18 | 0x380890 | — |
| block_19 | BlockNode | B19 | 0x38082c | — |
| block_20 | BlockNode | B20 | 0x3808dc | — |
| block_21 | BlockNode | B21 | 0x3808a4 | — |
| block_22 | BlockNode | B22 | 0x3808a0 | — |
| block_23 | BlockNode | B23 | 0x3807ec | — |
| block_24 | BlockNode | B24 | 0x38080c | — |
| block_25 | BlockNode | B25 | 0x3808a0 | — |
| stmt_0 | StmtNode | assignment | 0x3807c0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3807c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3808a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3807cc | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | store | 0x3807cc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3807cc | 4 |
| expr_9 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3807cc | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x29, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3807cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3807cc | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3807d0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3807d0 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3807d0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3807e8 | 11 |
| expr_23 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3807fc | 12 |
| expr_25 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x1c8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3807fc | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3807fc | 14 |
| expr_29 | ExprNode | (unique, 0x1000027a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3807fc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000282, 8) | — | — |
| stmt_32 | StmtNode | call | 0x380800 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4020, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x380800 | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x380804 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x380808 | 19 |
| expr_39 | ExprNode | None (ram, 0x3808a0, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | store | 0x38080c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (register, 0x4020, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38080c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38080c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38080c | 23 |
| expr_47 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38080c | 24 |
| expr_49 | ExprNode | (unique, 0x1000028a, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x380814 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x380818 | 26 |
| expr_53 | ExprNode | None (ram, 0x3808b8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x38081c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x380820 | 28 |
| expr_57 | ExprNode | None (ram, 0x3808cc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x380824 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x380828 | 30 |
| expr_61 | ExprNode | None (ram, 0x380888, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x380838 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (const, 0x83e378, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x38083c | 32 |
| expr_65 | ExprNode | None (ram, 0x3808dc, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x380840 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x380844 | 34 |
| expr_69 | ExprNode | None (ram, 0x3808f8, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x380848 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x38084c | 36 |
| expr_73 | ExprNode | None (ram, 0x380914, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x380850 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x380854 | 38 |
| expr_77 | ExprNode | None (ram, 0x380888, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | store | 0x380858 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x380858 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x380858 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x380858 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x380858 | 43 |
| expr_87 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x38085c | 44 |
| expr_89 | ExprNode | None (ram, 0x380900, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x380860 | 45 |
| expr_91 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000019a, 8), (const, 0x20, 8) | — | — |
| stmt_92 | StmtNode | load | 0x380860 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x380860 | 47 |
| expr_95 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4020, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x380860 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_98 | StmtNode | store | 0x380864 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x380864 | 50 |
| expr_101 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x380864 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x380864 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x380864 | 53 |
| expr_107 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100000ae, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x380868 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | load | 0x380868 | 55 |
| expr_111 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_112 | StmtNode | load | 0x380868 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x380868 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x380868 | 58 |
| expr_117 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4020, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x380868 | 59 |
| expr_119 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x380868 | 60 |
| expr_121 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4020, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x380868 | 61 |
| expr_123 | ExprNode | (unique, 0x10000024, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_124 | StmtNode | store | 0x38086c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x5008, 8) | — | — |
| stmt_126 | StmtNode | store | 0x38086c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x38086c | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x141, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x38086c | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x142, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38086c | 66 |
| expr_133 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x38086c | 67 |
| expr_135 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x38086c | 68 |
| expr_137 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001d2, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x38086c | 69 |
| expr_139 | ExprNode | (unique, 0x10000034, 8) (unique, 0x100001da, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38086c | 70 |
| expr_141 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100000be, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x38086c | 71 |
| expr_143 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000ce, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | load | 0x380870 | 72 |
| expr_145 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_146 | StmtNode | load | 0x380870 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x380870 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x380870 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4020, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x380870 | 76 |
| expr_153 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_154 | StmtNode | store | 0x380874 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8) | — | — |
| stmt_156 | StmtNode | store | 0x380874 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x5000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x380874 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x144, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x380874 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x145, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x380874 | 81 |
| expr_163 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x380874 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x380874 | 83 |
| expr_167 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x100001f2, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x380874 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100000e6, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x380874 | 85 |
| expr_171 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xc400, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x38087c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (const, 0xe, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x380884 | 87 |
| expr_175 | ExprNode | None (ram, 0x380890, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x38088c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (const, 0xd, 4) | — | — |
| stmt_178 | StmtNode | call | 0x380890 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x380890 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x380890 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x380890 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x380890 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x380898 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_190 | StmtNode | call | 0x38089c | 95 |
| expr_191 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x38089c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x59, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x38089c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x59, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x38089c | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x59, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3808a4 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3808a4 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3808a4 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3808a4 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3808a4 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3808a4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3808a4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3808a4 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3808a4 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3808a4 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | return | 0x3808b4 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3808b4 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3808b4 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_224 | StmtNode | return | 0x3808b4 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3808b4 | 113 |
| expr_227 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_228 | StmtNode | return | 0x3808b4 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3808b4 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_232 | StmtNode | return | 0x3808b4 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3808b4 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_236 | StmtNode | return | 0x3808b4 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3808b4 | 119 |
| expr_239 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_240 | StmtNode | return | 0x3808b4 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3808b4 | 121 |
| expr_243 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_244 | StmtNode | return | 0x3808b4 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3808b4 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_248 | StmtNode | return | 0x3808b4 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3808b4 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_252 | StmtNode | return | 0x3808b4 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3808c4 | 127 |
| expr_255 | ExprNode | (register, 0x4008, 8) (const, 0x83d727, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x3808c8 | 128 |
| expr_257 | ExprNode | None (ram, 0x3808dc, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3808d8 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (const, 0x813e10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3808dc | 130 |
| expr_261 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_262 | StmtNode | assignment | 0x3808e0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x180, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3808e0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3808e0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000025a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3808e0 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000262, 8) | — | — |
| stmt_270 | StmtNode | call | 0x3808e8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4040, 8), (register, 0x4020, 8), (regist... | — | — |
| stmt_272 | StmtNode | assignment | 0x3808e8 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf9, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3808e8 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (unique, 0x1000026a, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3808ec | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x3808ec | 139 |
| expr_279 | ExprNode | None (ram, 0x3808a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | store | 0x3808f0 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000106, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3808f0 | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfd, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3808f0 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3808f0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3808f0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000272, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3808f8 | 145 |
| expr_291 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | load | 0x3808f8 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3808f8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000202, 8) (register, 0x4020, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3808f8 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3808fc | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x48f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3808fc | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3808fc | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3808fc | 152 |
| expr_305 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3808fc | 153 |
| expr_307 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x380900 | 154 |
| expr_309 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | load | 0x380900 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x380900 | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x380900 | 157 |
| expr_315 | ExprNode | (unique, 0x10000232, 8) (register, 0x4020, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x380900 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_318 | StmtNode | store | 0x380904 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x380904 | 160 |
| expr_321 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xac, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x380904 | 161 |
| expr_323 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x380904 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000242, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x380904 | 163 |
| expr_327 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000011e, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | load | 0x380908 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x380908 | 165 |
| expr_331 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4020, 8) | — | — |
| stmt_332 | StmtNode | store | 0x38090c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x38090c | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x38090c | 168 |
| expr_337 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x38090c | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000252, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x38090c | 170 |
| expr_341 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000012e, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | store | 0x380914 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | store | 0x380914 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x380914 | 173 |
| expr_347 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x380914 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbd, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x380914 | 175 |
| expr_351 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x380914 | 176 |
| expr_353 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x380914 | 177 |
| expr_355 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x380914 | 178 |
| expr_357 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000222, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x380914 | 179 |
| expr_359 | ExprNode | (unique, 0x1000021a, 8) (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x380914 | 180 |
| expr_361 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000014e, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3807c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3807c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3808a4, 1) |  | (ram, 0x3808a4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3807cc | *((unique, 0x10000076, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (register, 0x4010, 4) | exact |
| 3 | 0x3807cc | *((unique, 0x73e00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4018, 4) | exact |
| 4 | 0x3807cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 5 | 0x3807cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29, 4) | inferred |
| 6 | 0x3807cc | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3807cc | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 8 | 0x3807d0 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 9 | 0x3807d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 10 | 0x3807d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x3807e8 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 12 | 0x3807fc | (unique, 0x10000282, 8) = (unique, 0x1000027a, 8) + (const, 0x1c8, 8) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x1c8, 8) | exact |
| 13 | 0x3807fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x3807fc | (unique, 0x1000027a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000027a, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x3807fc | (unique, 0xc200, 8) = cast((unique, 0x10000282, 8)) | (unique, 0xc200, 8) | (unique, 0x10000282, 8) | inferred |
| 16 | 0x380800 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4020, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4020, 8) | inferred |
| 17 | 0x380800 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 18 | 0x380804 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 19 | 0x380808 | if ((register, 0x108, 1)) goto (ram, 0x3808a0, 1) |  | (ram, 0x3808a0, 1), (register, 0x108, 1) | inferred |
| 20 | 0x38080c | *((unique, 0x10000096, 8)) = (register, 0x4020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (register, 0x4020, 8) | exact |
| 21 | 0x38080c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12d, 4) | inferred |
| 22 | 0x38080c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 23 | 0x38080c | (unique, 0x10000096, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x38080c | (unique, 0x1000028a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000028a, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 25 | 0x380814 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 26 | 0x380818 | if ((register, 0x108, 1)) goto (ram, 0x3808b8, 1) |  | (ram, 0x3808b8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x38081c | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 28 | 0x380820 | if ((register, 0x108, 1)) goto (ram, 0x3808cc, 1) |  | (ram, 0x3808cc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x380824 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 30 | 0x380828 | if ((register, 0x108, 1)) goto (ram, 0x380888, 1) |  | (ram, 0x380888, 1), (register, 0x108, 1) | inferred |
| 31 | 0x380838 | (unique, 0x23700, 8) = copy((const, 0x83e378, 8)) | (unique, 0x23700, 8) | (const, 0x83e378, 8) | inferred |
| 32 | 0x38083c | branch((ram, 0x3808dc, 1)) |  | (ram, 0x3808dc, 1) | inferred |
| 33 | 0x380840 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 34 | 0x380844 | if ((register, 0x108, 1)) goto (ram, 0x3808f8, 1) |  | (ram, 0x3808f8, 1), (register, 0x108, 1) | inferred |
| 35 | 0x380848 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 36 | 0x38084c | if ((register, 0x108, 1)) goto (ram, 0x380914, 1) |  | (ram, 0x380914, 1), (register, 0x108, 1) | inferred |
| 37 | 0x380850 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x1, 4) | inferred |
| 38 | 0x380854 | if ((register, 0x108, 1)) goto (ram, 0x380888, 1) |  | (ram, 0x380888, 1), (register, 0x108, 1) | inferred |
| 39 | 0x380858 | *((unique, 0x100000a6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4) | exact |
| 40 | 0x380858 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa6, 4) | inferred |
| 41 | 0x380858 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 42 | 0x380858 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 43 | 0x380858 | (unique, 0x1000022a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000022a, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x38085c | branch((ram, 0x380900, 1)) |  | (ram, 0x380900, 1) | inferred |
| 45 | 0x380860 | (unique, 0x100001a2, 8) = (unique, 0x1000019a, 8) + (const, 0x20, 8) | (unique, 0x100001a2, 8) | (unique, 0x1000019a, 8), (const, 0x20, 8) | exact |
| 46 | 0x380860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x380860 | (unique, 0x1000019a, 8) = cast((register, 0x4020, 8)) | (unique, 0x1000019a, 8) | (register, 0x4020, 8) | inferred |
| 48 | 0x380860 | (unique, 0xc200, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8) | inferred |
| 49 | 0x380864 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 50 | 0x380864 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 51 | 0x380864 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 52 | 0x380864 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8), (const, 0x20, 8) | inferred |
| 53 | 0x380864 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 4)) | (unique, 0x100001aa, 8) | (unique, 0x100000ae, 8), (const, 0x0, 4) | inferred |
| 54 | 0x380868 | (unique, 0x100001ba, 8) = (unique, 0x100001b2, 8) + (const, 0x10, 8) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x10, 8) | exact |
| 55 | 0x380868 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 56 | 0x380868 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 57 | 0x380868 | (unique, 0x100001ca, 8) = (unique, 0x100001c2, 8) + (const, 0x18, 8) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x18, 8) | exact |
| 58 | 0x380868 | (unique, 0x100001b2, 8) = cast((register, 0x4020, 8)) | (unique, 0x100001b2, 8) | (register, 0x4020, 8) | inferred |
| 59 | 0x380868 | (unique, 0xc400, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0xc400, 8) | (unique, 0x100001ba, 8) | inferred |
| 60 | 0x380868 | (unique, 0x100001c2, 8) = cast((register, 0x4020, 8)) | (unique, 0x100001c2, 8) | (register, 0x4020, 8) | inferred |
| 61 | 0x380868 | (unique, 0x10000024, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x10000024, 8) | (unique, 0x100001ca, 8) | inferred |
| 62 | 0x38086c | *((unique, 0x10000034, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x5008, 8) | exact |
| 63 | 0x38086c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 64 | 0x38086c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x141, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x141, 4) | inferred |
| 65 | 0x38086c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x142, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x142, 4) | inferred |
| 66 | 0x38086c | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 67 | 0x38086c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x38086c | (unique, 0xc400, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (unique, 0x100001d2, 8), (const, 0x10, 8) | inferred |
| 69 | 0x38086c | (unique, 0x10000034, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x18, 8)) | (unique, 0x10000034, 8) | (unique, 0x100001da, 8), (const, 0x18, 8) | inferred |
| 70 | 0x38086c | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 4)) | (unique, 0x100001d2, 8) | (unique, 0x100000be, 8), (const, 0x0, 4) | inferred |
| 71 | 0x38086c | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 4)) | (unique, 0x100001da, 8) | (unique, 0x100000ce, 8), (const, 0x0, 4) | inferred |
| 72 | 0x380870 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 73 | 0x380870 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 74 | 0x380870 | (unique, 0x100001ea, 8) = (unique, 0x100001e2, 8) + (const, 0x8, 8) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x8, 8) | exact |
| 75 | 0x380870 | (unique, 0x100001e2, 8) = cast((register, 0x4020, 8)) | (unique, 0x100001e2, 8) | (register, 0x4020, 8) | inferred |
| 76 | 0x380870 | (unique, 0x1000002c, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0x1000002c, 8) | (unique, 0x100001ea, 8) | inferred |
| 77 | 0x380874 | *((unique, 0x1000003c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8) | exact |
| 78 | 0x380874 | *((unique, 0x100001fa, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (register, 0x5000, 8) | exact |
| 79 | 0x380874 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x144, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x144, 4) | inferred |
| 80 | 0x380874 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x145, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x145, 4) | inferred |
| 81 | 0x380874 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x380874 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 83 | 0x380874 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x100001f2, 8), (const, 0x8, 8) | inferred |
| 84 | 0x380874 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 4)) | (unique, 0x100001f2, 8) | (unique, 0x100000e6, 8), (const, 0x0, 4) | inferred |
| 85 | 0x380874 | (unique, 0x100001fa, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 4)) | (unique, 0x100001fa, 8) | (unique, 0xc400, 8), (const, 0x0, 4) | inferred |
| 86 | 0x38087c | (register, 0x4000, 4) = copy((const, 0xe, 4)) | (register, 0x4000, 4) | (const, 0xe, 4) | inferred |
| 87 | 0x380884 | branch((ram, 0x380890, 1)) |  | (ram, 0x380890, 1) | inferred |
| 88 | 0x38088c | (register, 0x4000, 4) = copy((const, 0xd, 4)) | (register, 0x4000, 4) | (const, 0xd, 4) | inferred |
| 89 | 0x380890 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 90 | 0x380890 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 91 | 0x380890 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x4e, 4) | inferred |
| 92 | 0x380890 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 93 | 0x380890 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 94 | 0x380898 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 95 | 0x38089c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 96 | 0x38089c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x59, 4) | inferred |
| 97 | 0x38089c | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x59, 4) | inferred |
| 98 | 0x38089c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x59, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x59, 4) | inferred |
| 99 | 0x3808a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x3808a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 101 | 0x3808a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 102 | 0x3808a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x3808a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 104 | 0x3808a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x3808a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x3808a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x3808a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 108 | 0x3808a4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x3808b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x3808b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 111 | 0x3808b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 112 | 0x3808b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x3808b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 114 | 0x3808b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x3808b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 116 | 0x3808b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x3808b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 118 | 0x3808b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x3808b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 120 | 0x3808b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x3808b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 122 | 0x3808b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x3808b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 124 | 0x3808b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x3808b4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 126 | 0x3808b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x3808c4 | (register, 0x4008, 8) = copy((const, 0x83d727, 8)) | (register, 0x4008, 8) | (const, 0x83d727, 8) | inferred |
| 128 | 0x3808c8 | branch((ram, 0x3808dc, 1)) |  | (ram, 0x3808dc, 1) | inferred |
| 129 | 0x3808d8 | (unique, 0x23700, 8) = copy((const, 0x813e10, 8)) | (unique, 0x23700, 8) | (const, 0x813e10, 8) | inferred |
| 130 | 0x3808dc | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 131 | 0x3808e0 | (unique, 0x10000262, 8) = (unique, 0x1000025a, 8) + (const, 0x180, 8) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x180, 8) | exact |
| 132 | 0x3808e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x3808e0 | (unique, 0x1000025a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000025a, 8) | (ram, 0x99a358, 8) | inferred |
| 134 | 0x3808e0 | (unique, 0xc200, 8) = cast((unique, 0x10000262, 8)) | (unique, 0xc200, 8) | (unique, 0x10000262, 8) | inferred |
| 135 | 0x3808e8 | (unique, 0x1000026a, 8) = (register, 0x4040, 8)((register, 0x4020, 8), (register, 0x4008, 8)) | (unique, 0x1000026a, 8) | (register, 0x4040, 8), (register, 0x4020, 8), (register, 0x4008, 8) | inferred |
| 136 | 0x3808e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf9, 4) | inferred |
| 137 | 0x3808e8 | (register, 0x4000, 8) = cast((unique, 0x1000026a, 8)) | (register, 0x4000, 8) | (unique, 0x1000026a, 8) | inferred |
| 138 | 0x3808ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3808ec | if ((unique, 0x31600, 1)) goto (ram, 0x3808a0, 1) |  | (ram, 0x3808a0, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x3808f0 | *((unique, 0x10000106, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000106, 8), (register, 0x4000, 8) | exact |
| 141 | 0x3808f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfd, 4) | inferred |
| 142 | 0x3808f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 143 | 0x3808f0 | (unique, 0x10000106, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 144 | 0x3808f0 | (unique, 0x10000272, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000272, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 145 | 0x3808f8 | (unique, 0x1000020a, 8) = (unique, 0x10000202, 8) + (const, 0x8, 8) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x8, 8) | exact |
| 146 | 0x3808f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x3808f8 | (unique, 0x10000202, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000202, 8) | (register, 0x4020, 8) | inferred |
| 148 | 0x3808f8 | (unique, 0xc000, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020a, 8) | inferred |
| 149 | 0x3808fc | *((unique, 0x10000116, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x48f00, 4) | exact |
| 150 | 0x3808fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc3, 4) | inferred |
| 151 | 0x3808fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 152 | 0x3808fc | (unique, 0x10000116, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3808fc | (unique, 0x10000212, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000212, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x380900 | (unique, 0x1000023a, 8) = (unique, 0x10000232, 8) + (const, 0x8, 8) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | exact |
| 155 | 0x380900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x380900 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 157 | 0x380900 | (unique, 0x10000232, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000232, 8) | (register, 0x4020, 8) | inferred |
| 158 | 0x380900 | (unique, 0xc000, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023a, 8) | inferred |
| 159 | 0x380904 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 160 | 0x380904 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xac, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xac, 4) | inferred |
| 161 | 0x380904 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 162 | 0x380904 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000242, 8), (const, 0x4, 8) | inferred |
| 163 | 0x380904 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 4)) | (unique, 0x10000242, 8) | (unique, 0x1000011e, 8), (const, 0x0, 4) | inferred |
| 164 | 0x380908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 165 | 0x380908 | (unique, 0x1000024a, 8) = cast((register, 0x4020, 8)) | (unique, 0x1000024a, 8) | (register, 0x4020, 8) | inferred |
| 166 | 0x38090c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 167 | 0x38090c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 168 | 0x38090c | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 169 | 0x38090c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000252, 8), (const, 0x8, 8) | inferred |
| 170 | 0x38090c | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 4)) | (unique, 0x10000252, 8) | (unique, 0x1000012e, 8), (const, 0x0, 4) | inferred |
| 171 | 0x380914 | *((unique, 0x10000146, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000146, 8), (const, 0x0, 8) | exact |
| 172 | 0x380914 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 173 | 0x380914 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbb, 4) | inferred |
| 174 | 0x380914 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbd, 4) | inferred |
| 175 | 0x380914 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 176 | 0x380914 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 177 | 0x380914 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 178 | 0x380914 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000222, 8), (const, 0x8, 8) | inferred |
| 179 | 0x380914 | (unique, 0x1000021a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 4)) | (unique, 0x1000021a, 8) | (unique, 0xef00, 8), (const, 0x0, 4) | inferred |
| 180 | 0x380914 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 4)) | (unique, 0x10000222, 8) | (unique, 0x1000014e, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x3807a8\n0x3807c0"]
    BB1["Block 1\n0x3808a4\n0x3808b4"]
    BB2["Block 2\n0x3807c4\n0x3807e8"]
    BB3["Block 3\n0x38087c\n0x380884"]
    BB4["Block 4\n0x380860\n0x3808b4"]
    BB5["Block 5\n0x380840\n0x380844"]
    BB6["Block 6\n0x3808f8\n0x3808fc"]
    BB7["Block 7\n0x380848\n0x38084c"]
    BB8["Block 8\n0x3808a4\n0x380918"]
    BB9["Block 9\n0x380850\n0x380854"]
    BB10["Block 10\n0x380858\n0x38085c"]
    BB11["Block 11\n0x3808a4\n0x380910"]
    BB12["Block 12\n0x380814\n0x380818"]
    BB13["Block 13\n0x3808b8\n0x3808c8"]
    BB14["Block 14\n0x38081c\n0x380820"]
    BB15["Block 15\n0x3808cc\n0x3808d8"]
    BB16["Block 16\n0x380824\n0x380828"]
    BB17["Block 17\n0x380888\n0x38088c"]
    BB18["Block 18\n0x380890\n0x3808b4"]
    BB19["Block 19\n0x38082c\n0x38083c"]
    BB20["Block 20\n0x3808dc\n0x3808ec"]
    BB21["Block 21\n0x3808a4\n0x3808f4"]
    BB22["Block 22\n0x3808a0\n0x3808b4"]
    BB23["Block 23\n0x3807ec\n0x380808"]
    BB24["Block 24\n0x38080c\n0x3808b4"]
    BB25["Block 25\n0x3808a0\n0x3808b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB21
    BB2 -->|"switch case"| BB23
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB21
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB21
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB21
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3807a8 | 0x3807c0 | 0 | 2 |
| 1 | 0x3808a4 | 0x3808b4 | 1 | 0 |
| 2 | 0x3807c4 | 0x3807e8 | 1 | 5 |
| 3 | 0x38087c | 0x380884 | 1 | 1 |
| 4 | 0x380860 | 0x3808b4 | 1 | 0 |
| 5 | 0x380840 | 0x380844 | 1 | 2 |
| 6 | 0x3808f8 | 0x3808fc | 1 | 1 |
| 7 | 0x380848 | 0x38084c | 1 | 2 |
| 8 | 0x3808a4 | 0x380918 | 1 | 0 |
| 9 | 0x380850 | 0x380854 | 1 | 2 |
| 10 | 0x380858 | 0x38085c | 1 | 1 |
| 11 | 0x3808a4 | 0x380910 | 2 | 0 |
| 12 | 0x380814 | 0x380818 | 1 | 2 |
| 13 | 0x3808b8 | 0x3808c8 | 1 | 1 |
| 14 | 0x38081c | 0x380820 | 1 | 2 |
| 15 | 0x3808cc | 0x3808d8 | 1 | 1 |
| 16 | 0x380824 | 0x380828 | 1 | 2 |
| 17 | 0x380888 | 0x38088c | 2 | 1 |
| 18 | 0x380890 | 0x3808b4 | 2 | 0 |
| 19 | 0x38082c | 0x38083c | 1 | 1 |
| 20 | 0x3808dc | 0x3808ec | 3 | 2 |
| 21 | 0x3808a4 | 0x3808f4 | 1 | 0 |
| 22 | 0x3808a0 | 0x3808b4 | 1 | 0 |
| 23 | 0x3807ec | 0x380808 | 1 | 2 |
| 24 | 0x38080c | 0x3808b4 | 1 | 0 |
| 25 | 0x3808a0 | 0x3808b4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3807a8\n0x3807c3"]
    BB1["Block 1\n0x3807c4\n0x3807d7"]
    BB2["Block 2\n0x3807d8\n0x3807e7"]
    BB3["Block 3\n0x3807e8\n0x3807eb"]
    BB4["Block 4\n0x3807ec\n0x38080b"]
    BB5["Block 5\n0x38080c\n0x380813"]
    BB6["Block 6\n0x380814\n0x38081b"]
    BB7["Block 7\n0x38081c\n0x380823"]
    BB8["Block 8\n0x380824\n0x38082b"]
    BB9["Block 9\n0x38082c\n0x38083f"]
    BB10["Block 10\n0x380840\n0x380847"]
    BB11["Block 11\n0x380848\n0x38084f"]
    BB12["Block 12\n0x380850\n0x380857"]
    BB13["Block 13\n0x380858\n0x38085f"]
    BB14["Block 14\n0x380860\n0x38087b"]
    BB15["Block 15\n0x38087c\n0x380887"]
    BB16["Block 16\n0x380888\n0x38088f"]
    BB17["Block 17\n0x380890\n0x38089f"]
    BB18["Block 18\n0x3808a0\n0x3808a3"]
    BB19["Block 19\n0x3808a4\n0x3808b7"]
    BB20["Block 20\n0x3808b8\n0x3808cb"]
    BB21["Block 21\n0x3808cc\n0x3808db"]
    BB22["Block 22\n0x3808dc\n0x3808ef"]
    BB23["Block 23\n0x3808f0\n0x3808f7"]
    BB24["Block 24\n0x3808f8\n0x3808ff"]
    BB25["Block 25\n0x380900\n0x380913"]
    BB26["Block 26\n0x380914\n0x38091b"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB10
    BB3 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB22
    BB10 -->|"CONDITIONAL JUMP"| BB24
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB25
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB18
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB19
    BB26 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3807a8 | 0x3807c3 | 7 |
| 1 | 0x3807c4 | 0x3807d7 | 5 |
| 2 | 0x3807d8 | 0x3807e7 | 4 |
| 3 | 0x3807e8 | 0x3807eb | 1 |
| 4 | 0x3807ec | 0x38080b | 8 |
| 5 | 0x38080c | 0x380813 | 2 |
| 6 | 0x380814 | 0x38081b | 2 |
| 7 | 0x38081c | 0x380823 | 2 |
| 8 | 0x380824 | 0x38082b | 2 |
| 9 | 0x38082c | 0x38083f | 5 |
| 10 | 0x380840 | 0x380847 | 2 |
| 11 | 0x380848 | 0x38084f | 2 |
| 12 | 0x380850 | 0x380857 | 2 |
| 13 | 0x380858 | 0x38085f | 2 |
| 14 | 0x380860 | 0x38087b | 7 |
| 15 | 0x38087c | 0x380887 | 3 |
| 16 | 0x380888 | 0x38088f | 2 |
| 17 | 0x380890 | 0x38089f | 4 |
| 18 | 0x3808a0 | 0x3808a3 | 1 |
| 19 | 0x3808a4 | 0x3808b7 | 5 |
| 20 | 0x3808b8 | 0x3808cb | 5 |
| 21 | 0x3808cc | 0x3808db | 4 |
| 22 | 0x3808dc | 0x3808ef | 5 |
| 23 | 0x3808f0 | 0x3808f7 | 2 |
| 24 | 0x3808f8 | 0x3808ff | 2 |
| 25 | 0x380900 | 0x380913 | 5 |
| 26 | 0x380914 | 0x38091b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 9 |
| 9 | 10 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 2 | 17 |
| 2 | 18 |
| 16 | 19 |
| 12 | 20 |
| 0 | 21 |
| 2 | 23 |
| 23 | 24 |
| 2 | 25 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 23, 12, 5, 4, 3 | out_edges=5 |
| indirect_branch | 2 | 0x3807e8 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | rwOwned | typedef RwBool RwInt32 |
| parameter | type | RwStreamType |
| parameter | accessType | RwStreamAccessType |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000076, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000096, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000106, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000146, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    _rwStreamInitialize["_rwStreamInitialize"]
    _rwStreamInitialize_caller["_rwStreamInitialize"]
    _rwStreamInitialize_caller --> _rwStreamInitialize
    RwStreamOpen_caller["RwStreamOpen"]
    RwStreamOpen_caller --> _rwStreamInitialize
    None_callee[""]
    _rwStreamInitialize --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwStreamInitialize -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwStreamInitialize -->|"call"| RwErrorSet_callee
    None_callee[""]
    _rwStreamInitialize --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwStreamInitialize` | `—` | `0x31a6d0` |
| `RwStreamOpen` | `—` | `0x380e44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x380800` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x380890` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x38089c` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3808e8` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e418` | — | — | DATA | No | Yes |
| `0x31a6dc` | _rwStreamInitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x869598` | — | — | INDIRECTION | No | Yes |
| `0x891f98` | — | — | DATA | No | Yes |
| `0x380e9c` | RwStreamOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
