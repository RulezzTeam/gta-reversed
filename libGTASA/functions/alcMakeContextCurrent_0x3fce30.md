# Function: `alcMakeContextCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fce30` |
| **Signature** | `ALCboolean alcMakeContextCurrent(ALCcontext * context)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x3fce30` .. `0x3fcec7` |

## Function Metadata

**Comment:**

ALc.c:2633
DWARF DIE: 214278
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fce30
 * Signature: ALCboolean alcMakeContextCurrent(ALCcontext * context)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: VerifyContext @ 0x3fcec8 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * CALLEE: pthread_getspecific @ 0x329160 | <EXTERNAL>
 * CALLEE: pthread_setspecific @ 0x31b790 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef ALCboolean uchar | typedef ALCboolean uchar
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:2633
   DWARF DIE: 214278
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCboolean alcMakeContextCurrent(ALCcontext *context)

{
  char cVar1;
  bool bVar2;
  ALCcontext *context_00;
  ALCboolean AVar3;
  ALCcontext *pAVar4;
  
  pAVar4 = (ALCcontext *)0x0;
  if ((context == (ALCcontext *)0x0) ||
     (pAVar4 = VerifyContext(context), pAVar4 != (ALCcontext *)0x0)) {
    do {
                    /* Begin: inline void * ExchangePtr(XchgPtr * ptr, void * newval) */
      context_00 = GlobalContext;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x9b40e0,0x10);
      if (bVar2) {
        cVar1 = ExclusiveMonitorsStatus();
        GlobalContext = pAVar4;
      }
    } while (cVar1 != '\0');
    if (context_00 != (ALCcontext *)0x0) {
      ALCcontext_DecRef(context_00);
    }
    pAVar4 = pthread_getspecific(LocalContext);
    if (pAVar4 != (ALCcontext *)0x0) {
      pthread_setspecific(LocalContext,(void *)0x0);
      ALCcontext_DecRef(pAVar4);
    }
    AVar3 = '\x01';
  }
  else {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    AVar3 = '\0';
    LastNullDeviceError = 0xa002;
  }
  return AVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fce3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3fce3c` | **CBRANCH** | `` | `(ram, 0x3fce48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3fce3c` | **COPY** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x3fce40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3fcec8, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x3fce40` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3fce40` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3fce40` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3fce40` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3fce44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3fce44` | **CBRANCH** | `` | `(ram, 0x3fce98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3fce50` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3fce50` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3fce50` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3fce50` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3fce50` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x1000003b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3fce50` | **COPY** | `(unique, 0x10000043, 8)` | `(ram, 0x9b40e0, 8)` | Direct copy/assignment of a value |
| 16 | `0x3fce54` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x3fce54` | **CALLOTHER** | `(unique, 0x1000005b, 1)` | `(const, 0x3f, 4), (const, 0x9b40e0, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x3fce54` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3fce54` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x3fce54` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3fce54` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(unique, 0x1000004b, 8), (unique, 0x10000053, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3fce54` | **COPY** | `(unique, 0x1000004b, 8)` | `(ram, 0x9b40e0, 8)` | Direct copy/assignment of a value |
| 23 | `0x3fce54` | **COPY** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 24 | `0x3fce54` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000005b, 1)` | Type cast without changing bit representation |
| 25 | `0x3fce58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x3fce58` | **CBRANCH** | `` | `(ram, 0x3fce50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3fce5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000043, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3fce5c` | **CBRANCH** | `` | `(ram, 0x3fce68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3fce64` | **CALL** | `` | `(ram, 0x3ecb98, 8), (unique, 0x10000043, 8)` | Direct function call |
| 30 | `0x3fce64` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3fce64` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3fce64` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3fce64` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3fce68` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3fce68` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3fce68` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3fce68` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3fce70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329160, 8), (ram, 0x9b3f70, 4)` | Direct function call |
| 39 | `0x3fce70` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3fce70` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3fce70` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3fce70` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3fce78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x3fce78` | **CBRANCH** | `` | `(ram, 0x3fce90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3fce84` | **CALL** | `` | `(ram, 0x31b790, 8), (ram, 0x9b3f70, 4), (const, 0x0, 8)` | Direct function call |
| 46 | `0x3fce84` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3fce84` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3fce84` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3fce84` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3fce8c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x3fce8c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3fce8c` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3fce8c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3fce8c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3fce90` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3fce90` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3fce90` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3fce90` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3fce90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x3fce94` | **BRANCH** | `` | `(ram, 0x3fcebc, 1)` | Unconditional jump to target address |
| 61 | `0x3fcea0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x3fcea0` | **CBRANCH** | `` | `(ram, 0x3fceac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3fcea8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 64 | `0x3fcea8` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3fcea8` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3fcea8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3fcea8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3fceac` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3fceac` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3fceac` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3fceb4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 72 | `0x3fceb8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 73 | `0x3fcebc` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3fcebc` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3fcebc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3fcebc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3fcebc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3fcec4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 79 | `0x3fcec4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 80 | `0x3fcec4` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 81 | `0x3fcec4` | **COPY** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8)` | Direct copy/assignment of a value |
| 82 | `0x3fcec4` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 83 | `0x3fcec4` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| context | (register, 0x4000, 8) | ? | — | 19 | 22 | 3 |
| cVar1 | (unique, 0x71800, 1) | ? | — | 41 | 126 | 85 |
| cVar1 | (unique, 0x71800, 1) | ? | — | 34 | 126 | 92 |
| cVar1 | (unique, 0x71800, 1) | ? | — | 39 | 126 | 87 |
| bVar2 | (unique, 0x71b00, 1) | ? | — | 37 | 378 | 341 |
| context_00 | (unique, 0x10000043, 8) | ? | — | 43 | 375 | 332 |
| AVar3 | (register, 0x4000, 1) | ? | — | 188 | 369 | 181 |
| AVar3 | (register, 0x4000, 1) | ? | — | 367 | 369 | 2 |
| AVar3 | (register, 0x4000, 1) | ? | — | 368 | 369 | 1 |
| pAVar4 | (unique, 0x1000003b, 8) | ? | — | 370 | 374 | 4 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 374 | 377 | 3 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 22 | 374 | 352 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 53 | 65 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| context | ALCcontext * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar3 | typedef ALCboolean uchar | (register, 0x4000, 1) |
| AVar3 | typedef ALCboolean uchar | (register, 0x4000, 1) |
| AVar3 | typedef ALCboolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x71800, 1) | 0x3fce54 | INT_NOTEQUAL@0x3fce58 |
| AVar3 | (register, 0x4000, 1) | 0x3fcebc | COPY@0x3fcec4 |
| pAVar4 | (register, 0x4000, 8) | 0x3fce50 | MULTIEQUAL@0x3fce50, COPY@0x3fce54 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 30

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fce30 | — |
| block_1 | BlockNode | B1 | 0x3fce40 | — |
| block_2 | BlockNode | B2 | 0x3fce50 | — |
| block_3 | BlockNode | B3 | 0x3fce54 | — |
| block_4 | BlockNode | B4 | 0x3fce54 | — |
| block_5 | BlockNode | B5 | 0x3fce5c | — |
| block_6 | BlockNode | B6 | 0x3fce60 | — |
| block_7 | BlockNode | B7 | 0x3fce68 | — |
| block_8 | BlockNode | B8 | 0x3fce7c | — |
| block_9 | BlockNode | B9 | 0x3fce90 | — |
| block_10 | BlockNode | B10 | 0x3fce98 | — |
| block_11 | BlockNode | B11 | 0x3fcea4 | — |
| block_12 | BlockNode | B12 | 0x3fceac | — |
| block_13 | BlockNode | B13 | 0x3fcebc | — |
| stmt_0 | StmtNode | assignment | 0x3fce3c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3fce3c | 1 |
| expr_3 | ExprNode | None (ram, 0x3fce48, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fce3c | 2 |
| expr_5 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | call | 0x3fce40 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x3fcec8, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fce40 | 4 |
| expr_9 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3fce40 | 5 |
| expr_11 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fce40 | 6 |
| expr_13 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x16, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fce40 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x16, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fce44 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3fce44 | 9 |
| expr_19 | ExprNode | None (ram, 0x3fce98, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fce50 | 10 |
| expr_21 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3fce50 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fce50 | 12 |
| expr_25 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fce50 | 13 |
| expr_27 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fce50 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x1000003b, 8), (regist... | — | — |
| stmt_30 | StmtNode | assignment | 0x3fce50 | 15 |
| expr_31 | ExprNode | (unique, 0x10000043, 8) (ram, 0x9b40e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fce54 | 16 |
| expr_33 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | call | 0x3fce54 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 1) (const, 0x3f, 4), (const, 0x9b40e0, 8), (const, 0x10, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3fce54 | 18 |
| expr_37 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3fce54 | 19 |
| expr_39 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fce54 | 20 |
| expr_41 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fce54 | 21 |
| expr_43 | ExprNode | (ram, 0x9b40e0, 8) (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3fce54 | 22 |
| expr_45 | ExprNode | (unique, 0x1000004b, 8) (ram, 0x9b40e0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fce54 | 23 |
| expr_47 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fce54 | 24 |
| expr_49 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000005b, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3fce58 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x3fce58 | 26 |
| expr_53 | ExprNode | None (ram, 0x3fce50, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3fce5c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000043, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3fce5c | 28 |
| expr_57 | ExprNode | None (ram, 0x3fce68, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x3fce64 | 29 |
| expr_59 | ExprNode | None (ram, 0x3ecb98, 8), (unique, 0x10000043, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3fce64 | 30 |
| expr_61 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3fce64 | 31 |
| expr_63 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x2f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3fce64 | 32 |
| expr_65 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x2f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3fce64 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x2f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fce68 | 34 |
| expr_69 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3fce68 | 35 |
| expr_71 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fce68 | 36 |
| expr_73 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3fce68 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3fce70 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3fce70 | 39 |
| expr_79 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x35, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3fce70 | 40 |
| expr_81 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x35, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3fce70 | 41 |
| expr_83 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x35, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3fce70 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x35, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3fce78 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3fce78 | 44 |
| expr_89 | ExprNode | None (ram, 0x3fce90, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | call | 0x3fce84 | 45 |
| expr_91 | ExprNode | None (ram, 0x31b790, 8), (ram, 0x9b3f70, 4), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3fce84 | 46 |
| expr_93 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x3e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fce84 | 47 |
| expr_95 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x3e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fce84 | 48 |
| expr_97 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x3e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3fce84 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x3e, 4) | — | — |
| stmt_100 | StmtNode | call | 0x3fce8c | 50 |
| expr_101 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3fce8c | 51 |
| expr_103 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x41, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3fce8c | 52 |
| expr_105 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x41, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fce8c | 53 |
| expr_107 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x41, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3fce8c | 54 |
| expr_109 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x41, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3fce90 | 55 |
| expr_111 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3fce90 | 56 |
| expr_113 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3fce90 | 57 |
| expr_115 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3fce90 | 58 |
| expr_117 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3fce90 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3fce94 | 60 |
| expr_121 | ExprNode | None (ram, 0x3fcebc, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3fcea0 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3fcea0 | 62 |
| expr_125 | ExprNode | None (ram, 0x3fceac, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x3fcea8 | 63 |
| expr_127 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3fcea8 | 64 |
| expr_129 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x5b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3fcea8 | 65 |
| expr_131 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x5b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3fcea8 | 66 |
| expr_133 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3fcea8 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fceac | 68 |
| expr_137 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3fceac | 69 |
| expr_139 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3fceac | 70 |
| expr_141 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fceb4 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3fceb8 | 72 |
| expr_145 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa002, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3fcebc | 73 |
| expr_147 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3fcebc | 74 |
| expr_149 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3fcebc | 75 |
| expr_151 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3fcebc | 76 |
| expr_153 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3fcebc | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | return | 0x3fcec4 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3fcec4 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fcec4 | 80 |
| expr_161 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3fcec4 | 81 |
| expr_163 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3fcec4 | 82 |
| expr_165 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3fcec4 | 83 |
| expr_167 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fce3c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3fce3c | if ((unique, 0x31600, 1)) goto (ram, 0x3fce48, 1) |  | (ram, 0x3fce48, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3fce3c | (unique, 0x1000003b, 8) = copy((const, 0x0, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x3fce40 | (register, 0x4000, 8) = (ram, 0x3fcec8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3fcec8, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x3fce40 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x16, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x16, 4) | inferred |
| 5 | 0x3fce40 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x16, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x16, 4) | inferred |
| 6 | 0x3fce40 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x16, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x16, 4) | inferred |
| 7 | 0x3fce40 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x16, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x16, 4) | inferred |
| 8 | 0x3fce44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3fce44 | if ((unique, 0x31600, 1)) goto (ram, 0x3fce98, 1) |  | (ram, 0x3fce98, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3fce50 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 11 | 0x3fce50 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 12 | 0x3fce50 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 13 | 0x3fce50 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 14 | 0x3fce50 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x1000003b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x1000003b, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x3fce50 | (unique, 0x10000043, 8) = copy((ram, 0x9b40e0, 8)) | (unique, 0x10000043, 8) | (ram, 0x9b40e0, 8) | inferred |
| 16 | 0x3fce54 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x3fce54 | (unique, 0x1000005b, 1) = (const, 0x3f, 4)((const, 0x9b40e0, 8), (const, 0x10, 1)) | (unique, 0x1000005b, 1) | (const, 0x3f, 4), (const, 0x9b40e0, 8), (const, 0x10, 1) | inferred |
| 18 | 0x3fce54 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 19 | 0x3fce54 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 20 | 0x3fce54 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 21 | 0x3fce54 | (ram, 0x9b40e0, 8) = phi((unique, 0x1000004b, 8), (unique, 0x10000053, 8)) | (ram, 0x9b40e0, 8) | (unique, 0x1000004b, 8), (unique, 0x10000053, 8) | inferred |
| 22 | 0x3fce54 | (unique, 0x1000004b, 8) = copy((ram, 0x9b40e0, 8)) | (unique, 0x1000004b, 8) | (ram, 0x9b40e0, 8) | inferred |
| 23 | 0x3fce54 | (unique, 0x10000053, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x3fce54 | (unique, 0x71b00, 1) = cast((unique, 0x1000005b, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000005b, 1) | inferred |
| 25 | 0x3fce58 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 26 | 0x3fce58 | if ((unique, 0x31300, 1)) goto (ram, 0x3fce50, 1) |  | (ram, 0x3fce50, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x3fce5c | (unique, 0x31600, 1) = int_notequal((unique, 0x10000043, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000043, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3fce5c | if ((unique, 0x31600, 1)) goto (ram, 0x3fce68, 1) |  | (ram, 0x3fce68, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x3fce64 | (ram, 0x3ecb98, 8)((unique, 0x10000043, 8)) |  | (ram, 0x3ecb98, 8), (unique, 0x10000043, 8) | inferred |
| 30 | 0x3fce64 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x2f, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x2f, 4) | inferred |
| 31 | 0x3fce64 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x2f, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x2f, 4) | inferred |
| 32 | 0x3fce64 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2f, 4) | inferred |
| 33 | 0x3fce64 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2f, 4) | inferred |
| 34 | 0x3fce68 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 35 | 0x3fce68 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 36 | 0x3fce68 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 37 | 0x3fce68 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 38 | 0x3fce70 | (register, 0x4000, 8) = (ram, 0x329160, 8)((ram, 0x9b3f70, 4)) | (register, 0x4000, 8) | (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | inferred |
| 39 | 0x3fce70 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x35, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x35, 4) | inferred |
| 40 | 0x3fce70 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x35, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x35, 4) | inferred |
| 41 | 0x3fce70 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x35, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x35, 4) | inferred |
| 42 | 0x3fce70 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x35, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x35, 4) | inferred |
| 43 | 0x3fce78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3fce78 | if ((unique, 0x31600, 1)) goto (ram, 0x3fce90, 1) |  | (ram, 0x3fce90, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x3fce84 | (ram, 0x31b790, 8)((ram, 0x9b3f70, 4), (const, 0x0, 8)) |  | (ram, 0x31b790, 8), (ram, 0x9b3f70, 4), (const, 0x0, 8) | inferred |
| 46 | 0x3fce84 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x3e, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x3e, 4) | inferred |
| 47 | 0x3fce84 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x3e, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x3e, 4) | inferred |
| 48 | 0x3fce84 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x3e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x3e, 4) | inferred |
| 49 | 0x3fce84 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x3e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x3e, 4) | inferred |
| 50 | 0x3fce8c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x3fce8c | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x41, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x41, 4) | inferred |
| 52 | 0x3fce8c | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x41, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x41, 4) | inferred |
| 53 | 0x3fce8c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x41, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x41, 4) | inferred |
| 54 | 0x3fce8c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x41, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x41, 4) | inferred |
| 55 | 0x3fce90 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 56 | 0x3fce90 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 57 | 0x3fce90 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 58 | 0x3fce90 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 59 | 0x3fce90 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x3fce94 | branch((ram, 0x3fcebc, 1)) |  | (ram, 0x3fcebc, 1) | inferred |
| 61 | 0x3fcea0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 62 | 0x3fcea0 | if ((unique, 0x31500, 1)) goto (ram, 0x3fceac, 1) |  | (ram, 0x3fceac, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x3fcea8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 64 | 0x3fcea8 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x5b, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x5b, 4) | inferred |
| 65 | 0x3fcea8 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x5b, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x5b, 4) | inferred |
| 66 | 0x3fcea8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5b, 4) | inferred |
| 67 | 0x3fcea8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5b, 4) | inferred |
| 68 | 0x3fceac | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 69 | 0x3fceac | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 70 | 0x3fceac | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 71 | 0x3fceb4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 72 | 0x3fceb8 | (ram, 0x9b40e8, 4) = copy((const, 0xa002, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa002, 4) | inferred |
| 73 | 0x3fcebc | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 74 | 0x3fcebc | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 75 | 0x3fcebc | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 76 | 0x3fcebc | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 77 | 0x3fcebc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 78 | 0x3fcec4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 79 | 0x3fcec4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 80 | 0x3fcec4 | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 81 | 0x3fcec4 | (ram, 0x9b40e0, 8) = copy((ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8) | inferred |
| 82 | 0x3fcec4 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 83 | 0x3fcec4 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3fce30\n0x3fce3c"]
    BB1["Block 1\n0x3fce40\n0x3fce44"]
    BB2["Block 2\n0x3fce50\n0x3fce54"]
    BB3["Block 3\n0x3fce54\n0x3fce54"]
    BB4["Block 4\n0x3fce54\n0x3fce58"]
    BB5["Block 5\n0x3fce5c\n0x3fce5c"]
    BB6["Block 6\n0x3fce60\n0x3fce64"]
    BB7["Block 7\n0x3fce68\n0x3fce78"]
    BB8["Block 8\n0x3fce7c\n0x3fce8c"]
    BB9["Block 9\n0x3fce90\n0x3fce94"]
    BB10["Block 10\n0x3fce98\n0x3fcea0"]
    BB11["Block 11\n0x3fcea4\n0x3fcea8"]
    BB12["Block 12\n0x3fceac\n0x3fceb8"]
    BB13["Block 13\n0x3fcebc\n0x3fcec4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fce30 | 0x3fce3c | 0 | 2 |
| 1 | 0x3fce40 | 0x3fce44 | 1 | 2 |
| 2 | 0x3fce50 | 0x3fce54 | 3 | 2 |
| 3 | 0x3fce54 | 0x3fce54 | 1 | 1 |
| 4 | 0x3fce54 | 0x3fce58 | 2 | 2 |
| 5 | 0x3fce5c | 0x3fce5c | 1 | 2 |
| 6 | 0x3fce60 | 0x3fce64 | 1 | 1 |
| 7 | 0x3fce68 | 0x3fce78 | 2 | 2 |
| 8 | 0x3fce7c | 0x3fce8c | 1 | 1 |
| 9 | 0x3fce90 | 0x3fce94 | 2 | 1 |
| 10 | 0x3fce98 | 0x3fcea0 | 1 | 2 |
| 11 | 0x3fcea4 | 0x3fcea8 | 1 | 1 |
| 12 | 0x3fceac | 0x3fceb8 | 2 | 1 |
| 13 | 0x3fcebc | 0x3fcec4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3fce30\n0x3fce3f"]
    BB1["Block 1\n0x3fce40\n0x3fce47"]
    BB2["Block 2\n0x3fce48\n0x3fce4f"]
    BB3["Block 3\n0x3fce50\n0x3fce5b"]
    BB4["Block 4\n0x3fce5c\n0x3fce5f"]
    BB5["Block 5\n0x3fce60\n0x3fce67"]
    BB6["Block 6\n0x3fce68\n0x3fce7b"]
    BB7["Block 7\n0x3fce7c\n0x3fce8f"]
    BB8["Block 8\n0x3fce90\n0x3fce97"]
    BB9["Block 9\n0x3fce98\n0x3fcea3"]
    BB10["Block 10\n0x3fcea4\n0x3fceab"]
    BB11["Block 11\n0x3fceac\n0x3fcebb"]
    BB12["Block 12\n0x3fcebc\n0x3fcec7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fce30 | 0x3fce3f | 4 |
| 1 | 0x3fce40 | 0x3fce47 | 2 |
| 2 | 0x3fce48 | 0x3fce4f | 2 |
| 3 | 0x3fce50 | 0x3fce5b | 3 |
| 4 | 0x3fce5c | 0x3fce5f | 1 |
| 5 | 0x3fce60 | 0x3fce67 | 2 |
| 6 | 0x3fce68 | 0x3fce7b | 5 |
| 7 | 0x3fce7c | 0x3fce8f | 5 |
| 8 | 0x3fce90 | 0x3fce97 | 2 |
| 9 | 0x3fce98 | 0x3fcea3 | 3 |
| 10 | 0x3fcea4 | 0x3fceab | 2 |
| 11 | 0x3fceac | 0x3fcebb | 4 |
| 12 | 0x3fcebc | 0x3fcec7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 1 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | context | ALCcontext * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3fcec8, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| call_arg | callee: (ram, 0x329160, 8) |
| call_arg | callee: (ram, 0x31b790, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alcMakeContextCurrent["alcMakeContextCurrent"]
    alcMakeContextCurrent_caller["alcMakeContextCurrent"]
    alcMakeContextCurrent_caller --> alcMakeContextCurrent
    VerifyContext_callee["VerifyContext"]
    alcMakeContextCurrent -->|"call"| VerifyContext_callee
    None_callee[""]
    alcMakeContextCurrent -->|"call"| None_callee
    None_callee[""]
    alcMakeContextCurrent -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alcMakeContextCurrent -->|"call"| ALCcontext_DecRef_callee
    pthread_getspecific_callee["pthread_getspecific"]
    alcMakeContextCurrent -->|"call"| pthread_getspecific_callee
    pthread_setspecific_callee["pthread_setspecific"]
    alcMakeContextCurrent -->|"call"| pthread_setspecific_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alcMakeContextCurrent -->|"call"| ALCcontext_DecRef_callee
    raise_callee["raise"]
    alcMakeContextCurrent -->|"call"| raise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcMakeContextCurrent` | `—` | `0x3190e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `VerifyContext` | `—` | `0x3fcec8` | `0x3fce40` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fce54` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fce54` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3fce64` | No | No |  |
| `pthread_getspecific` | `<EXTERNAL>` | `0x329160` | `0x3fce70` | No | Yes | pthread_getspecific |
| `pthread_setspecific` | `<EXTERNAL>` | `0x31b790` | `0x3fce84` | No | Yes | pthread_setspecific |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3fce8c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fcea8` | No | Yes | raise |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d920` | — | — | DATA | No | Yes |
| `0x3190ec` | alcMakeContextCurrent | — | COMPUTED_CALL | Yes | Yes |
| `0x922c98` | — | — | DATA | No | Yes |
| `0x86c458` | — | — | INDIRECTION | No | Yes |
| `0x89ddd0` | — | — | DATA | No | Yes |
| `0x3fb2d8` | alcGetProcAddress | — | DATA | No | Yes |
| `0x406b94` | alGetProcAddress | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alcMakeContextCurrent | — | WRITE | Yes | Yes |
