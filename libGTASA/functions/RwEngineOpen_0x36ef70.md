# Function: `RwEngineOpen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36ef70` |
| **Signature** | `RwBool RwEngineOpen(RwEngineOpenParams * initParams)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x36ef70` .. `0x36f14f` |

## Function Metadata

**Comment:**

badevice.cpp:1336
DWARF DIE: da34b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36ef70
 * Signature: RwBool RwEngineOpen(RwEngineOpenParams * initParams)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwDeviceGetHandle @ 0x31e750 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (ram, 0x99a5b8, 8) | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwEngineOpenParams * | RwEngineOpenParams
 * TYPE: void * | void
 * TYPE: RwDevice * | RwDevice
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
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

/* badevice.cpp:1336
   DWARF DIE: da34b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwEngineOpen(RwEngineOpenParams *initParams)

{
  RwBool RVar1;
  RwInt32 code;
  RwDevice *pRVar2;
  void *__dest;
  RwError local_38;
  
                    /* Unresolved local var: RwBool result@[???] */
  if (RwEngineInstance == (void *)0x0) {
    RwEngineInstance = &staticGlobals;
  }
  if (*(int *)((long)RwEngineInstance + 0x280) == 1) {
    if (initParams != (RwEngineOpenParams *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwDevice * device@[???] */
      pRVar2 = _rwDeviceGetHandle();
      if (pRVar2 == (RwDevice *)0x0) {
        return 0;
      }
                    /* Begin: inline RwBool EngineOpen(RwDevice * device, RwEngineOpenParams *
                       initParams) */
      __dest = (void *)(**(code **)((long)RwEngineInstance + 0x248))
                                 ((long)engineTKList.sizeOfStruct);
      RwEngineInstance = __dest;
      if (__dest != (void *)0x0) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: void * instance@[???] */
        memcpy(__dest,&staticGlobals,0x288);
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
        RVar1 = (*pRVar2->fpSystem)(4,(void *)((long)__dest + 0x18),(void *)((long)__dest + 0x248),0
                                   );
        if (RVar1 == 0) {
                    /* Begin: lexical_block_0_0_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
          local_38.pluginID = 0;
          local_38.errorCode = _rwerror(0x18,4);
          RwErrorSet(&local_38);
        }
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
        RVar1 = (*pRVar2->fpSystem)(0,(void *)0x0,initParams,0);
        if (RVar1 == 0) {
                    /* Begin: lexical_block_0_0_0_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
          local_38.pluginID = 0;
          local_38.errorCode = _rwerror(0x18,0);
          RwErrorSet(&local_38);
          RwEngineInstance = &staticGlobals;
          memcpy(&staticGlobals,__dest,0x288);
          (*staticGlobals.memoryFuncs.rwfree)(__dest);
          return 0;
        }
                    /* Begin: inline RwBool _rwDeviceSystemRequest(RwDevice * device, RwInt32
                       requestID, void * pOut, void * pInOut, RwInt32 numIn)
                       Unresolved local var: RwBool result@[???] */
        RVar1 = (*pRVar2->fpSystem)(0xb,(void *)((long)RwEngineInstance + 0x80),(void *)0x0,0x1d);
        if (RVar1 == 0) {
                    /* Begin: lexical_block_0_0_0_2_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
          local_38.pluginID = 0;
          local_38.errorCode = _rwerror(0x18,0xb);
          RwErrorSet(&local_38);
        }
        engineInstancesOpened = engineInstancesOpened + 1;
        *(undefined4 *)((long)RwEngineInstance + 0x280) = 2;
        return 1;
      }
      local_38.pluginID = 0;
      local_38.errorCode = _rwerror(-0x7fffffed,(ulong)(uint)engineTKList.sizeOfStruct);
      goto LAB_0036f0d4;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    code = -0x7fffffea;
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    code = -0x7fffffff;
  }
  local_38.pluginID = 0;
  local_38.errorCode = _rwerror(code);
LAB_0036f0d4:
  RwErrorSet(&local_38);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36ef94` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x99a358, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x36ef94` | **CBRANCH** | `` | `(ram, 0x36efa4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x36efa0` | **PTRSUB** | `(ram, 0x99a358, 8)` | `(const, 0x0, 8), (const, 0x99a368, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36efa4` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x280, 8)` | Integer addition |
| 4 | `0x36efa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x36efa4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x36efa4` | **CAST** | `(unique, 0x10000128, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 7 | `0x36efa4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 8 | `0x36efa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 9 | `0x36efac` | **CBRANCH** | `` | `(ram, 0x36f0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x36efb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x36efb8` | **CBRANCH** | `` | `(ram, 0x36f0c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x36efbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e750, 8)` | Direct function call |
| 13 | `0x36efbc` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x36efbc` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36efbc` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x36efbc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36efbc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36efbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36efcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x36efcc` | **CBRANCH** | `` | `(ram, 0x36f0e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x36efd8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(ram, 0x95a608, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x36efdc` | **INT_ADD** | `(unique, 0x10000140, 8)` | `(unique, 0x10000138, 8), (const, 0x248, 8)` | Integer addition |
| 23 | `0x36efdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x36efdc` | **CAST** | `(unique, 0x10000138, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 25 | `0x36efdc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000140, 8)` | Type cast without changing bit representation |
| 26 | `0x36efe0` | **CALLIND** | `(unique, 0x10000148, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x36efe0` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x36efe0` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x36efe0` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x36efe0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x36efe0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36efe0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x36efe0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000148, 8)` | Type cast without changing bit representation |
| 34 | `0x36efec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x36efec` | **CBRANCH** | `` | `(ram, 0x36f0f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x36efec` | **COPY** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x36f004` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x100000c5, 8), (...` | Direct function call |
| 38 | `0x36f004` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x36f004` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x36f004` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x36f004` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x36f004` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x36f004` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000120, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36f004` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0x99a368, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x36f008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x36f008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x36f00c` | **INT_ADD** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x18, 8)` | Integer addition |
| 48 | `0x36f00c` | **CAST** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x36f00c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 50 | `0x36f010` | **INT_ADD** | `(unique, 0x10000168, 8)` | `(unique, 0x10000160, 8), (const, 0x248, 8)` | Integer addition |
| 51 | `0x36f010` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x36f010` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000168, 8)` | Type cast without changing bit representation |
| 53 | `0x36f01c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x4, 4), (unique, 0x23700, 8), (unique...` | Indirect (virtual/computed) function call |
| 54 | `0x36f01c` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x36f01c` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x36f01c` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x36f01c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x36f01c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x36f01c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x36f020` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x36f020` | **CBRANCH** | `` | `(ram, 0x36f040, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x36f02c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x36f030` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x4, 8)` | Direct function call |
| 64 | `0x36f030` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x36f030` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x36f030` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x36f030` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x36f030` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x36f038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x36f03c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 71 | `0x36f03c` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x36f03c` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x36f03c` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x36f03c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x36f03c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x36f03c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x36f040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x36f040` | **MULTIEQUAL** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (ram, 0x95a608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x36f040` | **MULTIEQUAL** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (ram, 0x99a360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x36f040` | **MULTIEQUAL** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x36f040` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x36f040` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x36f040` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x36f040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x36f054` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (const, 0x0, 4), (const, 0x0, 8), (register, 0...` | Indirect (virtual/computed) function call |
| 86 | `0x36f054` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x36f054` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x36f054` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x36f054` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x36f054` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x36f054` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x36f058` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 93 | `0x36f058` | **CBRANCH** | `` | `(ram, 0x36f110, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x36f060` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x36f060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x36f06c` | **INT_ADD** | `(unique, 0x10000178, 8)` | `(unique, 0x10000170, 8), (const, 0x80, 8)` | Integer addition |
| 97 | `0x36f06c` | **CAST** | `(unique, 0x10000170, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 98 | `0x36f06c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 99 | `0x36f074` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (const, 0xb, 4), (unique, 0x23700, 8), (const,...` | Indirect (virtual/computed) function call |
| 100 | `0x36f074` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x36f074` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x36f074` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x36f074` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x36f074` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x36f074` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x36f078` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x36f078` | **CBRANCH** | `` | `(ram, 0x36f098, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x36f084` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x36f088` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (const, 0xb, 8)` | Direct function call |
| 110 | `0x36f088` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x36f088` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x36f088` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x36f088` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x36f088` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x36f088` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x36f090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x36f094` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 118 | `0x36f094` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x36f094` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x36f094` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x36f094` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x36f094` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x36f094` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x36f098` | **MULTIEQUAL** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (ram, 0x95a608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x36f098` | **MULTIEQUAL** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (ram, 0x99a360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x36f098` | **MULTIEQUAL** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x36f098` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x36f0ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x99a360, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x36f0b4` | **INT_ADD** | `(unique, 0x10000188, 8)` | `(unique, 0x10000180, 8), (const, 0x280, 8)` | Integer addition |
| 130 | `0x36f0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 131 | `0x36f0b4` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x36f0b4` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(unique, 0x22f00, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x36f0b4` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x36f0b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x36f0b4` | **CAST** | `(unique, 0x10000180, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 136 | `0x36f0b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 137 | `0x36f0bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x80000001, 4)` | Direct copy/assignment of a value |
| 138 | `0x36f0c4` | **BRANCH** | `` | `(ram, 0x36f0d0, 1)` | Unconditional jump to target address |
| 139 | `0x36f0cc` | **COPY** | `(unique, 0x22f00, 4)` | `(const, 0x80000016, 4)` | Direct copy/assignment of a value |
| 140 | `0x36f0d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 141 | `0x36f0d0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x36f0d0` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x36f0d0` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x36f0d0` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x36f0d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x36f0d0` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x36f0d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x36f0d4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x36f0d4` | **MULTIEQUAL** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (ram, 0x95a608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x36f0d4` | **MULTIEQUAL** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (ram, 0x99a360, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x36f0d4` | **MULTIEQUAL** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x36f0d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x36f0d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x36f0d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x36f0dc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 156 | `0x36f0dc` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x36f0dc` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x36f0dc` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x36f0dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x36f0dc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x36f0dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x36f0e4` | **COPY** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4)` | Direct copy/assignment of a value |
| 163 | `0x36f0e4` | **COPY** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4)` | Direct copy/assignment of a value |
| 164 | `0x36f0e4` | **COPY** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8)` | Direct copy/assignment of a value |
| 165 | `0x36f0e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 166 | `0x36f0f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 167 | `0x36f0f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x36f0f4` | **COPY** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4)` | Direct copy/assignment of a value |
| 169 | `0x36f0f4` | **COPY** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4)` | Direct copy/assignment of a value |
| 170 | `0x36f0f4` | **COPY** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8)` | Direct copy/assignment of a value |
| 171 | `0x36f0f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 172 | `0x36f0f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 173 | `0x36f0f4` | **COPY** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4)` | Direct copy/assignment of a value |
| 174 | `0x36f0f4` | **COPY** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4)` | Direct copy/assignment of a value |
| 175 | `0x36f0f4` | **COPY** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8)` | Direct copy/assignment of a value |
| 176 | `0x36f0f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 177 | `0x36f0f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 178 | `0x36f0f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x36f0f4` | **COPY** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4)` | Direct copy/assignment of a value |
| 180 | `0x36f0f4` | **COPY** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4)` | Direct copy/assignment of a value |
| 181 | `0x36f0f4` | **COPY** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8)` | Direct copy/assignment of a value |
| 182 | `0x36f0f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 183 | `0x36f0f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 184 | `0x36f0f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 185 | `0x36f0f4` | **COPY** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4)` | Direct copy/assignment of a value |
| 186 | `0x36f0f4` | **COPY** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4)` | Direct copy/assignment of a value |
| 187 | `0x36f0f4` | **COPY** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8)` | Direct copy/assignment of a value |
| 188 | `0x36f0f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 189 | `0x36f0f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 190 | `0x36f0f8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000190, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x36f0f8` | **CAST** | `(unique, 0x10000190, 4)` | `(ram, 0x95a608, 4)` | Type cast without changing bit representation |
| 192 | `0x36f104` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 193 | `0x36f108` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 194 | `0x36f108` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x36f108` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x36f108` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x36f108` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x36f108` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x10000120, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x36f10c` | **BRANCH** | `` | `(ram, 0x36f0d4, 1)` | Unconditional jump to target address |
| 200 | `0x36f118` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 201 | `0x36f11c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x0, 8)` | Direct function call |
| 202 | `0x36f11c` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x36f11c` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x36f11c` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x36f11c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x36f11c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x36f11c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x36f124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x36f128` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 210 | `0x36f128` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x36f128` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x36f128` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x36f128` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x36f128` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x36f128` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x36f138` | **PTRSUB** | `(ram, 0x99a358, 8)` | `(const, 0x0, 8), (const, 0x99a368, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x36f13c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000cd, 8), (register, 0x4000, 8), (...` | Direct function call |
| 218 | `0x36f13c` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x36f13c` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x36f13c` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x36f13c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x36f13c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x36f13c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x36f13c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0x99a368, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x36f148` | **CALLIND** | `` | `(ram, 0x99a5b8, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 226 | `0x36f148` | **INDIRECT** | `(ram, 0x95a608, 4)` | `(ram, 0x95a608, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x36f148` | **INDIRECT** | `(ram, 0x99a360, 4)` | `(ram, 0x99a360, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x36f148` | **INDIRECT** | `(ram, 0x99a5b8, 8)` | `(ram, 0x99a5b8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x36f148` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x36f148` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x36f148` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 134 | 135 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 167 | 168 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 186 | 187 | 1 |
| initParams | (register, 0x4000, 8) | ? | — | 65 | 167 | 102 |
| __dest | (register, 0x4000, 8) | ? | — | 98 | 1287 | 1189 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 68 | 1256 | 1188 |
| code | (unique, 0x22f00, 4) | ? | — | 319 | 896 | 577 |
| code | (register, 0x4000, 4) | ? | — | 324 | 896 | 572 |
| code | (register, 0x4000, 4) | ? | — | 895 | 896 | 1 |
| local_38 | (register, 0x4000, 4) | ? | — | 197 | 1056 | 859 |
| local_38 | (register, 0x4000, 4) | ? | — | 261 | 1051 | 790 |
| local_38 | (register, 0x4000, 4) | ? | — | 145 | 1048 | 903 |
| local_38 | (register, 0x4000, 4) | ? | — | 900 | 1044 | 144 |
| local_38 | (register, 0x4000, 4) | ? | — | 300 | 900 | 600 |
| local_38 | (register, 0x4000, 4) | ? | — | 324 | 900 | 576 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1041 | 1041 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1041 | 1042 | 1 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1042 | 1045 | 3 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1045 | 1046 | 1 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1046 | 1060 | 14 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1048 | 1060 | 12 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1049 | 1060 | 11 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1049 | 1054 | 5 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1054 | 1055 | 1 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1055 | 1055 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1056 | 1056 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1044 | 1044 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1050 | 1050 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1051 | 1052 | 1 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1052 | 1053 | 1 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1053 | 1053 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| initParams | RwEngineOpenParams * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| code | typedef RwInt32 sdword | (register, 0x4000, 4) |
| code | typedef RwInt32 sdword | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| code | (register, 0x4000, 4) | 0x36f0d0 | CALL@0x36f0d0 |
| local_38 | (register, 0x4000, 4) | 0x36f0d4 | INDIRECT@0x36f0dc |
| local_38 | (stack, 0xffffffffffffffcc, 4) | 0x36f040 | INDIRECT@0x36f054 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 66

## Decompiler AST

Nodes: 484 | Edges: 483

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36ef70 | — |
| block_1 | BlockNode | B1 | 0x36ef98 | — |
| block_2 | BlockNode | B2 | 0x36efa4 | — |
| block_3 | BlockNode | B3 | 0x36f0bc | — |
| block_4 | BlockNode | B4 | 0x36efb0 | — |
| block_5 | BlockNode | B5 | 0x36f0c8 | — |
| block_6 | BlockNode | B6 | 0x36f0d0 | — |
| block_7 | BlockNode | B7 | 0x36efbc | — |
| block_8 | BlockNode | B8 | 0x36f0e4 | — |
| block_9 | BlockNode | B9 | 0x36efd0 | — |
| block_10 | BlockNode | B10 | 0x36eff0 | — |
| block_11 | BlockNode | B11 | 0x36f024 | — |
| block_12 | BlockNode | B12 | 0x36f040 | — |
| block_13 | BlockNode | B13 | 0x36f05c | — |
| block_14 | BlockNode | B14 | 0x36f07c | — |
| block_15 | BlockNode | B15 | 0x36f098 | — |
| block_16 | BlockNode | B16 | 0x36f0e0 | — |
| block_17 | BlockNode | B17 | 0x36f0f8 | — |
| block_18 | BlockNode | B18 | 0x36f0d4 | — |
| stmt_0 | StmtNode | assignment | 0x36ef94 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x99a358, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x36ef94 | 1 |
| expr_3 | ExprNode | None (ram, 0x36efa4, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x36efa0 | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (const, 0x0, 8), (const, 0x99a368, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36efa4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x280, 8) | — | — |
| stmt_8 | StmtNode | load | 0x36efa4 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36efa4 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36efa4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000128, 8) (ram, 0x99a358, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36efa4 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36efa8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x36efac | 9 |
| expr_19 | ExprNode | None (ram, 0x36f0bc, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x36efb8 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x36efb8 | 11 |
| expr_23 | ExprNode | None (ram, 0x36f0c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x36efbc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31e750, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x36efbc | 13 |
| expr_27 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x36efbc | 14 |
| expr_29 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x44, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36efbc | 15 |
| expr_31 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x36efbc | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x44, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36efbc | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x44, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36efbc | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x36efcc | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x36efcc | 20 |
| expr_41 | ExprNode | None (ram, 0x36f0e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x36efd8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x95a608, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36efdc | 22 |
| expr_45 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000138, 8), (const, 0x248, 8) | — | — |
| stmt_46 | StmtNode | load | 0x36efdc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x36efdc | 24 |
| expr_49 | ExprNode | (unique, 0x10000138, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x36efdc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000140, 8) | — | — |
| stmt_52 | StmtNode | call | 0x36efe0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000148, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36efe0 | 27 |
| expr_55 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x36efe0 | 28 |
| expr_57 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x5e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x36efe0 | 29 |
| expr_59 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x36efe0 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x36efe0 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36efe0 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36efe0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (unique, 0x10000148, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x36efec | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x36efec | 35 |
| expr_71 | ExprNode | None (ram, 0x36f0f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x36efec | 36 |
| expr_73 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | call | 0x36f004 | 37 |
| expr_75 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x100000c5, 8), (con... | — | — |
| stmt_76 | StmtNode | assignment | 0x36f004 | 38 |
| expr_77 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36f004 | 39 |
| expr_79 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x70, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36f004 | 40 |
| expr_81 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x70, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x36f004 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x36f004 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x36f004 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000120, 8), (const, 0x70, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36f004 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0x99a368, 8) | — | — |
| stmt_90 | StmtNode | load | 0x36f008 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x36f008 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x36f00c | 47 |
| expr_95 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x36f00c | 48 |
| expr_97 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36f00c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000158, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x36f010 | 50 |
| expr_101 | ExprNode | (unique, 0x10000168, 8) (unique, 0x10000160, 8), (const, 0x248, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x36f010 | 51 |
| expr_103 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x36f010 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000168, 8) | — | — |
| stmt_106 | StmtNode | call | 0x36f01c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x4, 4), (unique, 0x2370... | — | — |
| stmt_108 | StmtNode | assignment | 0x36f01c | 54 |
| expr_109 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x36f01c | 55 |
| expr_111 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x36f01c | 56 |
| expr_113 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x86, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x36f01c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x86, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x36f01c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x86, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x36f01c | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x86, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x36f020 | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x36f020 | 61 |
| expr_123 | ExprNode | None (ram, 0x36f040, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x36f02c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | call | 0x36f030 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x36f030 | 64 |
| expr_129 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x91, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36f030 | 65 |
| expr_131 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x91, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x36f030 | 66 |
| expr_133 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x91, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x36f030 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x91, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x36f030 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x36f038 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x36f03c | 70 |
| expr_141 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x36f03c | 71 |
| expr_143 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x9c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36f03c | 72 |
| expr_145 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x9c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36f03c | 73 |
| expr_147 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x9c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x36f03c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x36f03c | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x9c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x36f03c | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9c, 4) | — | — |
| stmt_154 | StmtNode | load | 0x36f040 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x36f040 | 78 |
| expr_157 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (ram, 0x95a608, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36f040 | 79 |
| expr_159 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (ram, 0x99a360, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36f040 | 80 |
| expr_161 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x36f040 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x36f040 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x36f040 | 83 |
| expr_167 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36f040 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | call | 0x36f054 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (const, 0x0, 4), (const, 0x0, 8)... | — | — |
| stmt_172 | StmtNode | assignment | 0x36f054 | 86 |
| expr_173 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0xa7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36f054 | 87 |
| expr_175 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0xa7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x36f054 | 88 |
| expr_177 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0xa7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x36f054 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36f054 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x36f054 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x36f058 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x36f058 | 93 |
| expr_187 | ExprNode | None (ram, 0x36f110, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | load | 0x36f060 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x36f060 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x36f06c | 96 |
| expr_193 | ExprNode | (unique, 0x10000178, 8) (unique, 0x10000170, 8), (const, 0x80, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x36f06c | 97 |
| expr_195 | ExprNode | (unique, 0x10000170, 8) (ram, 0x99a358, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36f06c | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000178, 8) | — | — |
| stmt_198 | StmtNode | call | 0x36f074 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (const, 0xb, 4), (unique, 0x2370... | — | — |
| stmt_200 | StmtNode | assignment | 0x36f074 | 100 |
| expr_201 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0xba, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x36f074 | 101 |
| expr_203 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0xba, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x36f074 | 102 |
| expr_205 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0xba, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36f074 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xba, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36f074 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xba, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x36f074 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xba, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x36f078 | 106 |
| expr_213 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x36f078 | 107 |
| expr_215 | ExprNode | None (ram, 0x36f098, 1), (unique, 0x31300, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x36f084 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | call | 0x36f088 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0xb, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x36f088 | 110 |
| expr_221 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0xc5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x36f088 | 111 |
| expr_223 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0xc5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x36f088 | 112 |
| expr_225 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0xc5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x36f088 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x36f088 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x36f088 | 115 |
| expr_231 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x36f090 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x36f094 | 117 |
| expr_235 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x36f094 | 118 |
| expr_237 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0xd0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x36f094 | 119 |
| expr_239 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0xd0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x36f094 | 120 |
| expr_241 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0xd0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x36f094 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x36f094 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0xd0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x36f094 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x36f098 | 124 |
| expr_249 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (ram, 0x95a608, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x36f098 | 125 |
| expr_251 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (ram, 0x99a360, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x36f098 | 126 |
| expr_253 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x36f098 | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x36f0ac | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (ram, 0x99a360, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x36f0b4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000188, 8) (unique, 0x10000180, 8), (const, 0x280, 8) | — | — |
| stmt_260 | StmtNode | store | 0x36f0b4 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x36f0b4 | 131 |
| expr_263 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0xe3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x36f0b4 | 132 |
| expr_265 | ExprNode | (ram, 0x99a360, 4) (unique, 0x22f00, 4), (const, 0xe3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x36f0b4 | 133 |
| expr_267 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0xe3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x36f0b4 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x36f0b4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000180, 8) (ram, 0x99a358, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x36f0b4 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x36f0bc | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (const, 0x80000001, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x36f0c4 | 138 |
| expr_277 | ExprNode | None (ram, 0x36f0d0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x36f0cc | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 4) (const, 0x80000016, 4) | — | — |
| stmt_280 | StmtNode | call | 0x36f0d0 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x36f0d0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x36f0d0 | 142 |
| expr_285 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x144, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x36f0d0 | 143 |
| expr_287 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x144, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x36f0d0 | 144 |
| expr_289 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x144, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36f0d0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x144, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x36f0d0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x36f0d0 | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x144, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x36f0d4 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x36f0d4 | 149 |
| expr_299 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (ram, 0x95a608, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x36f0d4 | 150 |
| expr_301 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (ram, 0x99a360, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x36f0d4 | 151 |
| expr_303 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x36f0d4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x36f0d4 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x36f0d8 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_310 | StmtNode | call | 0x36f0dc | 155 |
| expr_311 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x36f0dc | 156 |
| expr_313 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x138, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x36f0dc | 157 |
| expr_315 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x138, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x36f0dc | 158 |
| expr_317 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x138, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x36f0dc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x138, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x36f0dc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x138, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x36f0dc | 161 |
| expr_323 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x138, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x36f0e4 | 162 |
| expr_325 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x36f0e4 | 163 |
| expr_327 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x36f0e4 | 164 |
| expr_329 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x36f0e4 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_332 | StmtNode | return | 0x36f0f4 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x36f0f4 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x36f0f4 | 168 |
| expr_337 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x36f0f4 | 169 |
| expr_339 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x36f0f4 | 170 |
| expr_341 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x36f0f4 | 171 |
| expr_343 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x36f0f4 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x36f0f4 | 173 |
| expr_347 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x36f0f4 | 174 |
| expr_349 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x36f0f4 | 175 |
| expr_351 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x36f0f4 | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_354 | StmtNode | return | 0x36f0f4 | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x36f0f4 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x36f0f4 | 179 |
| expr_359 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x36f0f4 | 180 |
| expr_361 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x36f0f4 | 181 |
| expr_363 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x36f0f4 | 182 |
| expr_365 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_366 | StmtNode | return | 0x36f0f4 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x36f0f4 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x36f0f4 | 185 |
| expr_371 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x36f0f4 | 186 |
| expr_373 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x36f0f4 | 187 |
| expr_375 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x36f0f4 | 188 |
| expr_377 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_378 | StmtNode | return | 0x36f0f4 | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x36f0f8 | 190 |
| expr_381 | ExprNode | (register, 0x4008, 8) (unique, 0x10000190, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x36f0f8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000190, 4) (ram, 0x95a608, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x36f104 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | call | 0x36f108 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_388 | StmtNode | assignment | 0x36f108 | 194 |
| expr_389 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x12c, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x36f108 | 195 |
| expr_391 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x12c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x36f108 | 196 |
| expr_393 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x12c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x36f108 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x36f108 | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000120, 8), (const, 0x12c, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x36f10c | 199 |
| expr_399 | ExprNode | None (ram, 0x36f0d4, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x36f118 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | call | 0x36f11c | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x36f11c | 202 |
| expr_405 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x105, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x36f11c | 203 |
| expr_407 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x105, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x36f11c | 204 |
| expr_409 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x105, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x36f11c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x36f11c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x105, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x36f11c | 207 |
| expr_415 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x105, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x36f124 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_418 | StmtNode | call | 0x36f128 | 209 |
| expr_419 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x36f128 | 210 |
| expr_421 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x110, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x36f128 | 211 |
| expr_423 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x110, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x36f128 | 212 |
| expr_425 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x110, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x36f128 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x110, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x36f128 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x110, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x36f128 | 215 |
| expr_431 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x110, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x36f138 | 216 |
| expr_433 | ExprNode | (ram, 0x99a358, 8) (const, 0x0, 8), (const, 0x99a368, 8) | — | — |
| stmt_434 | StmtNode | call | 0x36f13c | 217 |
| expr_435 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000cd, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_436 | StmtNode | assignment | 0x36f13c | 218 |
| expr_437 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x117, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x36f13c | 219 |
| expr_439 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x117, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x36f13c | 220 |
| expr_441 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x117, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x36f13c | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x117, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x36f13c | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x117, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x36f13c | 223 |
| expr_447 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x117, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x36f13c | 224 |
| expr_449 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0x99a368, 8) | — | — |
| stmt_450 | StmtNode | call | 0x36f148 | 225 |
| expr_451 | ExprNode | None (ram, 0x99a5b8, 8), (register, 0x4000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x36f148 | 226 |
| expr_453 | ExprNode | (ram, 0x95a608, 4) (ram, 0x95a608, 4), (const, 0x11d, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x36f148 | 227 |
| expr_455 | ExprNode | (ram, 0x99a360, 4) (ram, 0x99a360, 4), (const, 0x11d, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x36f148 | 228 |
| expr_457 | ExprNode | (ram, 0x99a5b8, 8) (ram, 0x99a5b8, 8), (const, 0x11d, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x36f148 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x11d, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x36f148 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x11d, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x36f148 | 231 |
| expr_463 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36ef94 | (unique, 0x31400, 1) = int_equal((ram, 0x99a358, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x99a358, 8), (const, 0x0, 8) | inferred |
| 1 | 0x36ef94 | if ((unique, 0x31400, 1)) goto (ram, 0x36efa4, 1) |  | (ram, 0x36efa4, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x36efa0 | (ram, 0x99a358, 8) = ptrsub((const, 0x0, 8), (const, 0x99a368, 8)) | (ram, 0x99a358, 8) | (const, 0x0, 8), (const, 0x99a368, 8) | inferred |
| 3 | 0x36efa4 | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (const, 0x280, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x280, 8) | exact |
| 4 | 0x36efa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x36efa4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 6 | 0x36efa4 | (unique, 0x10000128, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000128, 8) | (ram, 0x99a358, 8) | inferred |
| 7 | 0x36efa4 | (unique, 0xc000, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8) | inferred |
| 8 | 0x36efa8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 9 | 0x36efac | if ((register, 0x108, 1)) goto (ram, 0x36f0bc, 1) |  | (ram, 0x36f0bc, 1), (register, 0x108, 1) | inferred |
| 10 | 0x36efb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x36efb8 | if ((unique, 0x31600, 1)) goto (ram, 0x36f0c8, 1) |  | (ram, 0x36f0c8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x36efbc | (register, 0x4000, 8) = (ram, 0x31e750, 8)() | (register, 0x4000, 8) | (ram, 0x31e750, 8) | inferred |
| 13 | 0x36efbc | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x44, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x44, 4) | inferred |
| 14 | 0x36efbc | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x44, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x44, 4) | inferred |
| 15 | 0x36efbc | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x44, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x44, 4) | inferred |
| 16 | 0x36efbc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x44, 4) | inferred |
| 17 | 0x36efbc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x44, 4) | inferred |
| 18 | 0x36efbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 19 | 0x36efcc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x36efcc | if ((unique, 0x31600, 1)) goto (ram, 0x36f0e4, 1) |  | (ram, 0x36f0e4, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x36efd8 | (register, 0x4000, 8) = int_sext((ram, 0x95a608, 4)) | (register, 0x4000, 8) | (ram, 0x95a608, 4) | inferred |
| 22 | 0x36efdc | (unique, 0x10000140, 8) = (unique, 0x10000138, 8) + (const, 0x248, 8) | (unique, 0x10000140, 8) | (unique, 0x10000138, 8), (const, 0x248, 8) | exact |
| 23 | 0x36efdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x36efdc | (unique, 0x10000138, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000138, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x36efdc | (unique, 0xc200, 8) = cast((unique, 0x10000140, 8)) | (unique, 0xc200, 8) | (unique, 0x10000140, 8) | inferred |
| 26 | 0x36efe0 | (unique, 0x10000148, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x10000148, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x36efe0 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x5e, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x5e, 4) | inferred |
| 28 | 0x36efe0 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x5e, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x5e, 4) | inferred |
| 29 | 0x36efe0 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x5e, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x5e, 4) | inferred |
| 30 | 0x36efe0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5e, 4) | inferred |
| 31 | 0x36efe0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4) | inferred |
| 32 | 0x36efe0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5e, 4) | inferred |
| 33 | 0x36efe0 | (register, 0x4000, 8) = cast((unique, 0x10000148, 8)) | (register, 0x4000, 8) | (unique, 0x10000148, 8) | inferred |
| 34 | 0x36efec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x36efec | if ((unique, 0x31600, 1)) goto (ram, 0x36f0f8, 1) |  | (ram, 0x36f0f8, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x36efec | (unique, 0x10000120, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x36f004 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x100000c5, 8), (const, 0x288, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x100000c5, 8),... | inferred |
| 38 | 0x36f004 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x70, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x70, 4) | inferred |
| 39 | 0x36f004 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x70, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x70, 4) | inferred |
| 40 | 0x36f004 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x70, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x70, 4) | inferred |
| 41 | 0x36f004 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x70, 4) | inferred |
| 42 | 0x36f004 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x70, 4) | inferred |
| 43 | 0x36f004 | (ram, 0x99a358, 8) = indirect((unique, 0x10000120, 8), (const, 0x70, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000120, 8), (const, 0x70, 4) | inferred |
| 44 | 0x36f004 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0x99a368, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0x99a368, 8) | inferred |
| 45 | 0x36f008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x36f008 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 47 | 0x36f00c | (unique, 0x10000158, 8) = (unique, 0x10000150, 8) + (const, 0x18, 8) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x18, 8) | exact |
| 48 | 0x36f00c | (unique, 0x10000150, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x36f00c | (unique, 0x23700, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x23700, 8) | (unique, 0x10000158, 8) | inferred |
| 50 | 0x36f010 | (unique, 0x10000168, 8) = (unique, 0x10000160, 8) + (const, 0x248, 8) | (unique, 0x10000168, 8) | (unique, 0x10000160, 8), (const, 0x248, 8) | exact |
| 51 | 0x36f010 | (unique, 0x10000160, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x36f010 | (unique, 0x23700, 8) = cast((unique, 0x10000168, 8)) | (unique, 0x23700, 8) | (unique, 0x10000168, 8) | inferred |
| 53 | 0x36f01c | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x4, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x4, 4), (unique, 0x23700, 8), (uniq... | inferred |
| 54 | 0x36f01c | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x86, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x86, 4) | inferred |
| 55 | 0x36f01c | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x86, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x86, 4) | inferred |
| 56 | 0x36f01c | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x86, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x86, 4) | inferred |
| 57 | 0x36f01c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x86, 4) | inferred |
| 58 | 0x36f01c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x86, 4) | inferred |
| 59 | 0x36f01c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x86, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x86, 4) | inferred |
| 60 | 0x36f020 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x36f020 | if ((unique, 0x31300, 1)) goto (ram, 0x36f040, 1) |  | (ram, 0x36f040, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x36f02c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x36f030 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (const, 0x4, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x4, 8) | inferred |
| 64 | 0x36f030 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x91, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x91, 4) | inferred |
| 65 | 0x36f030 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x91, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x91, 4) | inferred |
| 66 | 0x36f030 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x91, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x91, 4) | inferred |
| 67 | 0x36f030 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x91, 4) | inferred |
| 68 | 0x36f030 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 69 | 0x36f038 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 70 | 0x36f03c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 71 | 0x36f03c | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x9c, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x9c, 4) | inferred |
| 72 | 0x36f03c | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x9c, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x9c, 4) | inferred |
| 73 | 0x36f03c | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x9c, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x9c, 4) | inferred |
| 74 | 0x36f03c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9c, 4) | inferred |
| 75 | 0x36f03c | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x9c, 4) | inferred |
| 76 | 0x36f03c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9c, 4) | inferred |
| 77 | 0x36f040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x36f040 | (ram, 0x95a608, 4) = phi((ram, 0x95a608, 4), (ram, 0x95a608, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (ram, 0x95a608, 4) | inferred |
| 79 | 0x36f040 | (ram, 0x99a360, 4) = phi((ram, 0x99a360, 4), (ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (ram, 0x99a360, 4) | inferred |
| 80 | 0x36f040 | (ram, 0x99a5b8, 8) = phi((ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8) | inferred |
| 81 | 0x36f040 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 82 | 0x36f040 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 83 | 0x36f040 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 84 | 0x36f040 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 85 | 0x36f054 | (register, 0x4000, 4) = (register, 0x4040, 8)((const, 0x0, 4), (const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (const, 0x0, 4), (const, 0x0, 8), (register,... | inferred |
| 86 | 0x36f054 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0xa7, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0xa7, 4) | inferred |
| 87 | 0x36f054 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0xa7, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0xa7, 4) | inferred |
| 88 | 0x36f054 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0xa7, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0xa7, 4) | inferred |
| 89 | 0x36f054 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4) | inferred |
| 90 | 0x36f054 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4) | inferred |
| 91 | 0x36f054 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa7, 4) | inferred |
| 92 | 0x36f058 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 93 | 0x36f058 | if ((unique, 0x31500, 1)) goto (ram, 0x36f110, 1) |  | (ram, 0x36f110, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x36f060 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x36f060 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 96 | 0x36f06c | (unique, 0x10000178, 8) = (unique, 0x10000170, 8) + (const, 0x80, 8) | (unique, 0x10000178, 8) | (unique, 0x10000170, 8), (const, 0x80, 8) | exact |
| 97 | 0x36f06c | (unique, 0x10000170, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000170, 8) | (ram, 0x99a358, 8) | inferred |
| 98 | 0x36f06c | (unique, 0x23700, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x23700, 8) | (unique, 0x10000178, 8) | inferred |
| 99 | 0x36f074 | (register, 0x4000, 4) = (register, 0x4048, 8)((const, 0xb, 4), (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x1d, 4)) | (register, 0x4000, 4) | (register, 0x4048, 8), (const, 0xb, 4), (unique, 0x23700, 8), (cons... | inferred |
| 100 | 0x36f074 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0xba, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0xba, 4) | inferred |
| 101 | 0x36f074 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0xba, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0xba, 4) | inferred |
| 102 | 0x36f074 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0xba, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0xba, 4) | inferred |
| 103 | 0x36f074 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xba, 4) | inferred |
| 104 | 0x36f074 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xba, 4) | inferred |
| 105 | 0x36f074 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xba, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xba, 4) | inferred |
| 106 | 0x36f078 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x36f078 | if ((unique, 0x31300, 1)) goto (ram, 0x36f098, 1) |  | (ram, 0x36f098, 1), (unique, 0x31300, 1) | inferred |
| 108 | 0x36f084 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 109 | 0x36f088 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (const, 0xb, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0xb, 8) | inferred |
| 110 | 0x36f088 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0xc5, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0xc5, 4) | inferred |
| 111 | 0x36f088 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0xc5, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0xc5, 4) | inferred |
| 112 | 0x36f088 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0xc5, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0xc5, 4) | inferred |
| 113 | 0x36f088 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc5, 4) | inferred |
| 114 | 0x36f088 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc5, 4) | inferred |
| 115 | 0x36f088 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 116 | 0x36f090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 117 | 0x36f094 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x36f094 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0xd0, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0xd0, 4) | inferred |
| 119 | 0x36f094 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0xd0, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0xd0, 4) | inferred |
| 120 | 0x36f094 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0xd0, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0xd0, 4) | inferred |
| 121 | 0x36f094 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4) | inferred |
| 122 | 0x36f094 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0xd0, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0xd0, 4) | inferred |
| 123 | 0x36f094 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd0, 4) | inferred |
| 124 | 0x36f098 | (ram, 0x95a608, 4) = phi((ram, 0x95a608, 4), (ram, 0x95a608, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (ram, 0x95a608, 4) | inferred |
| 125 | 0x36f098 | (ram, 0x99a360, 4) = phi((ram, 0x99a360, 4), (ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (ram, 0x99a360, 4) | inferred |
| 126 | 0x36f098 | (ram, 0x99a5b8, 8) = phi((ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8) | inferred |
| 127 | 0x36f098 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 128 | 0x36f0ac | (unique, 0x22f00, 4) = (ram, 0x99a360, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x99a360, 4), (const, 0x1, 4) | exact |
| 129 | 0x36f0b4 | (unique, 0x10000188, 8) = (unique, 0x10000180, 8) + (const, 0x280, 8) | (unique, 0x10000188, 8) | (unique, 0x10000180, 8), (const, 0x280, 8) | exact |
| 130 | 0x36f0b4 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 131 | 0x36f0b4 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0xe3, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0xe3, 4) | inferred |
| 132 | 0x36f0b4 | (ram, 0x99a360, 4) = indirect((unique, 0x22f00, 4), (const, 0xe3, 4)) | (ram, 0x99a360, 4) | (unique, 0x22f00, 4), (const, 0xe3, 4) | inferred |
| 133 | 0x36f0b4 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0xe3, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0xe3, 4) | inferred |
| 134 | 0x36f0b4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe3, 4) | inferred |
| 135 | 0x36f0b4 | (unique, 0x10000180, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000180, 8) | (ram, 0x99a358, 8) | inferred |
| 136 | 0x36f0b4 | (unique, 0xc000, 8) = cast((unique, 0x10000188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8) | inferred |
| 137 | 0x36f0bc | (register, 0x4000, 4) = copy((const, 0x80000001, 4)) | (register, 0x4000, 4) | (const, 0x80000001, 4) | inferred |
| 138 | 0x36f0c4 | branch((ram, 0x36f0d0, 1)) |  | (ram, 0x36f0d0, 1) | inferred |
| 139 | 0x36f0cc | (unique, 0x22f00, 4) = copy((const, 0x80000016, 4)) | (unique, 0x22f00, 4) | (const, 0x80000016, 4) | inferred |
| 140 | 0x36f0d0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 141 | 0x36f0d0 | (register, 0x4000, 4) = phi((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 142 | 0x36f0d0 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x144, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x144, 4) | inferred |
| 143 | 0x36f0d0 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x144, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x144, 4) | inferred |
| 144 | 0x36f0d0 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x144, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x144, 4) | inferred |
| 145 | 0x36f0d0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x144, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x144, 4) | inferred |
| 146 | 0x36f0d0 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x36f0d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x144, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x144, 4) | inferred |
| 148 | 0x36f0d4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 149 | 0x36f0d4 | (ram, 0x95a608, 4) = phi((ram, 0x95a608, 4), (ram, 0x95a608, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (ram, 0x95a608, 4) | inferred |
| 150 | 0x36f0d4 | (ram, 0x99a360, 4) = phi((ram, 0x99a360, 4), (ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (ram, 0x99a360, 4) | inferred |
| 151 | 0x36f0d4 | (ram, 0x99a5b8, 8) = phi((ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (ram, 0x99a5b8, 8) | inferred |
| 152 | 0x36f0d4 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 153 | 0x36f0d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 154 | 0x36f0d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 155 | 0x36f0dc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 156 | 0x36f0dc | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x138, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x138, 4) | inferred |
| 157 | 0x36f0dc | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x138, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x138, 4) | inferred |
| 158 | 0x36f0dc | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x138, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x138, 4) | inferred |
| 159 | 0x36f0dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x138, 4) | inferred |
| 160 | 0x36f0dc | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x138, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x138, 4) | inferred |
| 161 | 0x36f0dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x138, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x138, 4) | inferred |
| 162 | 0x36f0e4 | (ram, 0x95a608, 4) = copy((ram, 0x95a608, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4) | inferred |
| 163 | 0x36f0e4 | (ram, 0x99a360, 4) = copy((ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4) | inferred |
| 164 | 0x36f0e4 | (ram, 0x99a5b8, 8) = copy((ram, 0x99a5b8, 8)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8) | inferred |
| 165 | 0x36f0e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 166 | 0x36f0f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 167 | 0x36f0f4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 168 | 0x36f0f4 | (ram, 0x95a608, 4) = copy((ram, 0x95a608, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4) | inferred |
| 169 | 0x36f0f4 | (ram, 0x99a360, 4) = copy((ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4) | inferred |
| 170 | 0x36f0f4 | (ram, 0x99a5b8, 8) = copy((ram, 0x99a5b8, 8)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8) | inferred |
| 171 | 0x36f0f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 172 | 0x36f0f4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 173 | 0x36f0f4 | (ram, 0x95a608, 4) = copy((ram, 0x95a608, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4) | inferred |
| 174 | 0x36f0f4 | (ram, 0x99a360, 4) = copy((ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4) | inferred |
| 175 | 0x36f0f4 | (ram, 0x99a5b8, 8) = copy((ram, 0x99a5b8, 8)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8) | inferred |
| 176 | 0x36f0f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 177 | 0x36f0f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 178 | 0x36f0f4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x36f0f4 | (ram, 0x95a608, 4) = copy((ram, 0x95a608, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4) | inferred |
| 180 | 0x36f0f4 | (ram, 0x99a360, 4) = copy((ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4) | inferred |
| 181 | 0x36f0f4 | (ram, 0x99a5b8, 8) = copy((ram, 0x99a5b8, 8)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8) | inferred |
| 182 | 0x36f0f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 183 | 0x36f0f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 184 | 0x36f0f4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 185 | 0x36f0f4 | (ram, 0x95a608, 4) = copy((ram, 0x95a608, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4) | inferred |
| 186 | 0x36f0f4 | (ram, 0x99a360, 4) = copy((ram, 0x99a360, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4) | inferred |
| 187 | 0x36f0f4 | (ram, 0x99a5b8, 8) = copy((ram, 0x99a5b8, 8)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8) | inferred |
| 188 | 0x36f0f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 189 | 0x36f0f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 190 | 0x36f0f8 | (register, 0x4008, 8) = int_zext((unique, 0x10000190, 4)) | (register, 0x4008, 8) | (unique, 0x10000190, 4) | inferred |
| 191 | 0x36f0f8 | (unique, 0x10000190, 4) = cast((ram, 0x95a608, 4)) | (unique, 0x10000190, 4) | (ram, 0x95a608, 4) | inferred |
| 192 | 0x36f104 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 193 | 0x36f108 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 194 | 0x36f108 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x12c, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x12c, 4) | inferred |
| 195 | 0x36f108 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x12c, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x12c, 4) | inferred |
| 196 | 0x36f108 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x12c, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x12c, 4) | inferred |
| 197 | 0x36f108 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x12c, 4) | inferred |
| 198 | 0x36f108 | (ram, 0x99a358, 8) = indirect((unique, 0x10000120, 8), (const, 0x12c, 4)) | (ram, 0x99a358, 8) | (unique, 0x10000120, 8), (const, 0x12c, 4) | inferred |
| 199 | 0x36f10c | branch((ram, 0x36f0d4, 1)) |  | (ram, 0x36f0d4, 1) | inferred |
| 200 | 0x36f118 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 201 | 0x36f11c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x18, 4), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x18, 4), (const, 0x0, 8) | inferred |
| 202 | 0x36f11c | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x105, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x105, 4) | inferred |
| 203 | 0x36f11c | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x105, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x105, 4) | inferred |
| 204 | 0x36f11c | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x105, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x105, 4) | inferred |
| 205 | 0x36f11c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x105, 4) | inferred |
| 206 | 0x36f11c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x105, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x105, 4) | inferred |
| 207 | 0x36f11c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x105, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x105, 4) | inferred |
| 208 | 0x36f124 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 209 | 0x36f128 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 210 | 0x36f128 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x110, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x110, 4) | inferred |
| 211 | 0x36f128 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x110, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x110, 4) | inferred |
| 212 | 0x36f128 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x110, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x110, 4) | inferred |
| 213 | 0x36f128 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x110, 4) | inferred |
| 214 | 0x36f128 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x110, 4) | inferred |
| 215 | 0x36f128 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x110, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x110, 4) | inferred |
| 216 | 0x36f138 | (ram, 0x99a358, 8) = ptrsub((const, 0x0, 8), (const, 0x99a368, 8)) | (ram, 0x99a358, 8) | (const, 0x0, 8), (const, 0x99a368, 8) | inferred |
| 217 | 0x36f13c | (ram, 0x31bd80, 8)((unique, 0x100000cd, 8), (register, 0x4000, 8), (const, 0x288, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000cd, 8), (register, 0x4000, 8),... | inferred |
| 218 | 0x36f13c | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x117, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x117, 4) | inferred |
| 219 | 0x36f13c | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x117, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x117, 4) | inferred |
| 220 | 0x36f13c | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x117, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x117, 4) | inferred |
| 221 | 0x36f13c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x117, 4) | inferred |
| 222 | 0x36f13c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x117, 4) | inferred |
| 223 | 0x36f13c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x117, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x117, 4) | inferred |
| 224 | 0x36f13c | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0x99a368, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0x99a368, 8) | inferred |
| 225 | 0x36f148 | (ram, 0x99a5b8, 8)((register, 0x4000, 8)) |  | (ram, 0x99a5b8, 8), (register, 0x4000, 8) | inferred |
| 226 | 0x36f148 | (ram, 0x95a608, 4) = indirect((ram, 0x95a608, 4), (const, 0x11d, 4)) | (ram, 0x95a608, 4) | (ram, 0x95a608, 4), (const, 0x11d, 4) | inferred |
| 227 | 0x36f148 | (ram, 0x99a360, 4) = indirect((ram, 0x99a360, 4), (const, 0x11d, 4)) | (ram, 0x99a360, 4) | (ram, 0x99a360, 4), (const, 0x11d, 4) | inferred |
| 228 | 0x36f148 | (ram, 0x99a5b8, 8) = indirect((ram, 0x99a5b8, 8), (const, 0x11d, 4)) | (ram, 0x99a5b8, 8) | (ram, 0x99a5b8, 8), (const, 0x11d, 4) | inferred |
| 229 | 0x36f148 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11d, 4) | inferred |
| 230 | 0x36f148 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x11d, 4) | inferred |
| 231 | 0x36f148 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11d, 4) | inferred |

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

**Basic Blocks:** 19 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x36ef70\n0x36ef94"]
    BB1["Block 1\n0x36ef98\n0x36efa0"]
    BB2["Block 2\n0x36efa4\n0x36efac"]
    BB3["Block 3\n0x36f0bc\n0x36f0c4"]
    BB4["Block 4\n0x36efb0\n0x36efb8"]
    BB5["Block 5\n0x36f0c8\n0x36f0cc"]
    BB6["Block 6\n0x36f0d0\n0x36f0d0"]
    BB7["Block 7\n0x36efbc\n0x36efcc"]
    BB8["Block 8\n0x36f0e4\n0x36f0f4"]
    BB9["Block 9\n0x36efd0\n0x36efec"]
    BB10["Block 10\n0x36eff0\n0x36f020"]
    BB11["Block 11\n0x36f024\n0x36f03c"]
    BB12["Block 12\n0x36f040\n0x36f058"]
    BB13["Block 13\n0x36f05c\n0x36f078"]
    BB14["Block 14\n0x36f07c\n0x36f094"]
    BB15["Block 15\n0x36f098\n0x36f0f4"]
    BB16["Block 16\n0x36f0e0\n0x36f14c"]
    BB17["Block 17\n0x36f0f8\n0x36f10c"]
    BB18["Block 18\n0x36f0d4\n0x36f0f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36ef70 | 0x36ef94 | 0 | 2 |
| 1 | 0x36ef98 | 0x36efa0 | 1 | 1 |
| 2 | 0x36efa4 | 0x36efac | 2 | 2 |
| 3 | 0x36f0bc | 0x36f0c4 | 1 | 1 |
| 4 | 0x36efb0 | 0x36efb8 | 1 | 2 |
| 5 | 0x36f0c8 | 0x36f0cc | 1 | 1 |
| 6 | 0x36f0d0 | 0x36f0d0 | 2 | 1 |
| 7 | 0x36efbc | 0x36efcc | 1 | 2 |
| 8 | 0x36f0e4 | 0x36f0f4 | 1 | 0 |
| 9 | 0x36efd0 | 0x36efec | 1 | 2 |
| 10 | 0x36eff0 | 0x36f020 | 1 | 2 |
| 11 | 0x36f024 | 0x36f03c | 1 | 1 |
| 12 | 0x36f040 | 0x36f058 | 2 | 2 |
| 13 | 0x36f05c | 0x36f078 | 1 | 2 |
| 14 | 0x36f07c | 0x36f094 | 1 | 1 |
| 15 | 0x36f098 | 0x36f0f4 | 2 | 0 |
| 16 | 0x36f0e0 | 0x36f14c | 1 | 0 |
| 17 | 0x36f0f8 | 0x36f10c | 1 | 1 |
| 18 | 0x36f0d4 | 0x36f0f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x36ef70\n0x36ef97"]
    BB1["Block 1\n0x36ef98\n0x36efa3"]
    BB2["Block 2\n0x36efa4\n0x36efaf"]
    BB3["Block 3\n0x36efb0\n0x36efbb"]
    BB4["Block 4\n0x36efbc\n0x36efcf"]
    BB5["Block 5\n0x36efd0\n0x36efef"]
    BB6["Block 6\n0x36eff0\n0x36f023"]
    BB7["Block 7\n0x36f024\n0x36f03f"]
    BB8["Block 8\n0x36f040\n0x36f05b"]
    BB9["Block 9\n0x36f05c\n0x36f07b"]
    BB10["Block 10\n0x36f07c\n0x36f097"]
    BB11["Block 11\n0x36f098\n0x36f0bb"]
    BB12["Block 12\n0x36f0bc\n0x36f0c7"]
    BB13["Block 13\n0x36f0c8\n0x36f0cf"]
    BB14["Block 14\n0x36f0d0\n0x36f0d3"]
    BB15["Block 15\n0x36f0d4\n0x36f0df"]
    BB16["Block 16\n0x36f0e0\n0x36f0e3"]
    BB17["Block 17\n0x36f0e4\n0x36f0f7"]
    BB18["Block 18\n0x36f0f8\n0x36f10f"]
    BB19["Block 19\n0x36f110\n0x36f14f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB15
    BB19 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36ef70 | 0x36ef97 | 10 |
| 1 | 0x36ef98 | 0x36efa3 | 3 |
| 2 | 0x36efa4 | 0x36efaf | 3 |
| 3 | 0x36efb0 | 0x36efbb | 3 |
| 4 | 0x36efbc | 0x36efcf | 5 |
| 5 | 0x36efd0 | 0x36efef | 8 |
| 6 | 0x36eff0 | 0x36f023 | 13 |
| 7 | 0x36f024 | 0x36f03f | 7 |
| 8 | 0x36f040 | 0x36f05b | 7 |
| 9 | 0x36f05c | 0x36f07b | 8 |
| 10 | 0x36f07c | 0x36f097 | 7 |
| 11 | 0x36f098 | 0x36f0bb | 9 |
| 12 | 0x36f0bc | 0x36f0c7 | 3 |
| 13 | 0x36f0c8 | 0x36f0cf | 2 |
| 14 | 0x36f0d0 | 0x36f0d3 | 1 |
| 15 | 0x36f0d4 | 0x36f0df | 3 |
| 16 | 0x36f0e0 | 0x36f0e3 | 1 |
| 17 | 0x36f0e4 | 0x36f0f7 | 5 |
| 18 | 0x36f0f8 | 0x36f10f | 6 |
| 19 | 0x36f110 | 0x36f14f | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 9 | 17 |
| 2 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | initParams | RwEngineOpenParams * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x99a5b8, 8) |

## Call Graph

```mermaid
flowchart LR
    RwEngineOpen["RwEngineOpen"]
    RwEngineOpen_caller["RwEngineOpen"]
    RwEngineOpen_caller --> RwEngineOpen
    _rwDeviceGetHandle_callee["_rwDeviceGetHandle"]
    RwEngineOpen -->|"call"| _rwDeviceGetHandle_callee
    None_callee[""]
    RwEngineOpen --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    RwEngineOpen -->|"call"| memcpy_callee
    None_callee[""]
    RwEngineOpen --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwEngineOpen -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineOpen -->|"call"| RwErrorSet_callee
    None_callee[""]
    RwEngineOpen --->|"indirect"| None_callee
    None_callee[""]
    RwEngineOpen --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RwEngineOpen -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineOpen -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    RwEngineOpen -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineOpen -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    RwEngineOpen -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    RwEngineOpen -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwEngineOpen -->|"call"| RwErrorSet_callee
    memcpy_callee["memcpy"]
    RwEngineOpen -->|"call"| memcpy_callee
    None_callee[""]
    RwEngineOpen --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineOpen` | `—` | `0x328a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwDeviceGetHandle` | `—` | `0x31e750` | `0x36efbc` | No | Yes | _rwDeviceGetHandle |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36efe0` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x36f004` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36f01c` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36f030` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36f03c` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x36f054` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x36f074` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x36f088` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36f094` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x36f0d0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36f0dc` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x36f108` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x36f11c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x36f128` | No | Yes | RwErrorSet |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x36f13c` | No | Yes | memcpy |
| `(ram, 0x99a5b8, 8)` | `—` | `(ram, 0x99a5b8, 8)` | `0x36f148` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9455b0` | — | — | DATA | No | Yes |
| `0x328a0c` | RwEngineOpen | — | COMPUTED_CALL | Yes | Yes |
| `0x868990` | — | — | INDIRECTION | No | Yes |
| `0x88f090` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RwEngineOpen | — | WRITE | Yes | Yes |
