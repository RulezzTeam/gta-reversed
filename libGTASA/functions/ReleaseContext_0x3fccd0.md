# Function: `ReleaseContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fccd0` |
| **Signature** | `void ReleaseContext(ALCcontext * context, ALCdevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3fccd0` .. `0x3fcdf3` |

## Function Metadata

**Comment:**

ALc.c:1958
DWARF DIE: 2141a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fccd0
 * Signature: void ReleaseContext(ALCcontext * context, ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_getspecific @ 0x329160 | <EXTERNAL>
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: pthread_setspecific @ 0x31b790 | <EXTERNAL>
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: char | char
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: bool | bool
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:1958
   DWARF DIE: 2141a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ReleaseContext(ALCcontext *context,ALCdevice *device)

{
  char cVar1;
  bool bVar2;
  ALCcontext *pAVar3;
  ALCcontext **ppAVar4;
  
                    /* Unresolved local var: ALCcontext * * tmp_ctx@[???] */
  pAVar3 = pthread_getspecific(LocalContext);
  if (pAVar3 == context) {
    if (LogError < LogLevel) {
      al_print("(WW)","ReleaseContext","%p released while current on thread\n",context);
    }
    pthread_setspecific(LocalContext,(void *)0x0);
    ALCcontext_DecRef(context);
  }
  do {
                    /* Begin: inline ALboolean CompExchangePtr(XchgPtr * ptr, void * oldval, void *
                       newval) */
    if (GlobalContext != context) {
      ClearExclusiveLocal();
      goto LAB_003fcd74;
    }
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x9b40e0,0x10);
    if (bVar2) {
      GlobalContext = (ALCcontext *)0x0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  ALCcontext_DecRef(context);
LAB_003fcd74:
  (*device->Funcs->Lock)(device);
  ppAVar4 = &device->ContextList;
  pAVar3 = *ppAVar4;
  while (pAVar3 != (ALCcontext *)0x0) {
    pAVar3 = context->next;
                    /* Begin: inline ALboolean CompExchangePtr(XchgPtr * ptr, void * oldval, void *
                       newval) */
    while (*ppAVar4 == context) {
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(ppAVar4,0x10);
      if (bVar2) {
        *ppAVar4 = pAVar3;
        cVar1 = ExclusiveMonitorsStatus();
      }
      if (cVar1 == '\0') goto LAB_003fcdd0;
    }
    ClearExclusiveLocal();
    ppAVar4 = &(*ppAVar4)->next;
    pAVar3 = *ppAVar4;
  }
LAB_003fcdd0:
  (*device->Funcs->Unlock)(device);
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fccf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329160, 8), (ram, 0x9b3f70, 4)` | Direct function call |
| 1 | `0x3fccf4` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3fccf4` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3fccf4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3fccf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 5 | `0x3fccfc` | **CBRANCH** | `` | `(ram, 0x3fcd48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3fcd0c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 7 | `0x3fcd10` | **CBRANCH** | `` | `(ram, 0x3fcd34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3fcd30` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8),...` | Direct function call |
| 9 | `0x3fcd30` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3fcd30` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3fcd30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3fcd30` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 13 | `0x3fcd30` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x836246, 8)` | Direct copy/assignment of a value |
| 14 | `0x3fcd30` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x836255, 8)` | Direct copy/assignment of a value |
| 15 | `0x3fcd34` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3fcd34` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3fcd34` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3fcd3c` | **CALL** | `` | `(ram, 0x31b790, 8), (ram, 0x9b3f70, 4), (const, 0x0, 8)` | Direct function call |
| 19 | `0x3fcd3c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3fcd3c` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3fcd3c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3fcd44` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x3fcd44` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3fcd44` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3fcd44` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3fcd50` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3fcd50` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3fcd50` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3fcd54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b40e0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 30 | `0x3fcd58` | **CBRANCH** | `` | `(ram, 0x3fcd70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3fcd5c` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x3fcd5c` | **CALLOTHER** | `(unique, 0x100000c6, 1)` | `(const, 0x3f, 4), (const, 0x9b40e0, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x3fcd5c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3fcd5c` | **COPY** | `(ram, 0x9b40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3fcd5c` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x3fcd5c` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3fcd5c` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3fcd5c` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100000c6, 1)` | Type cast without changing bit representation |
| 39 | `0x3fcd60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x3fcd60` | **CBRANCH** | `` | `(ram, 0x3fcd50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3fcd68` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x3fcd68` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3fcd68` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3fcd68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3fcd6c` | **BRANCH** | `` | `(ram, 0x3fcd74, 1)` | Unconditional jump to target address |
| 46 | `0x3fcd70` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x3fcd74` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3fcd74` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3fcd74` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3fcd7c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3fcd80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 52 | `0x3fcd88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x3fcd88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3fcd8c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 55 | `0x3fcd8c` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3fcd8c` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3fcd8c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3fcd98` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3fcd9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 60 | `0x3fcda0` | **INT_NOTEQUAL** | `(unique, 0x1000006f, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x3fcda0` | **CBRANCH** | `` | `(ram, 0x3fcdd0, 1), (unique, 0x1000006f, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3fcda0` | **MULTIEQUAL** | `(unique, 0x10000067, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3fcda0` | **MULTIEQUAL** | `(unique, 0x10000070, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3fcda0` | **MULTIEQUAL** | `(unique, 0x10000074, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3fcda0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3fcda0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3fcda4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x3fcda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3fcda8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 70 | `0x3fcda8` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(unique, 0x10000070, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3fcda8` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(unique, 0x10000074, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3fcda8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3fcdac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 74 | `0x3fcdb0` | **CBRANCH** | `` | `(ram, 0x3fcdc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3fcdb4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x3fcdb4` | **CALLOTHER** | `(unique, 0x100000c7, 1)` | `(const, 0x3f, 4), (unique, 0x10000067, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x3fcdb4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3fcdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4048, 8)` | Store value to memory address |
| 79 | `0x3fcdb4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x3fcdb4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3fcdb4` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3fcdb4` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3fcdb4` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3fcdb4` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3fcdb4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3fcdb4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3fcdb4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x100000c7, 1)` | Type cast without changing bit representation |
| 88 | `0x3fcdb8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x3fcdb8` | **CBRANCH** | `` | `(ram, 0x3fcda8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3fcdc0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 91 | `0x3fcdc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 92 | `0x3fcdc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 93 | `0x3fcdc8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3fcdd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 95 | `0x3fcdd0` | **MULTIEQUAL** | `(ram, 0x9b3f70, 4)` | `(unique, 0x10000070, 4), (ram, 0x9b3f70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3fcdd0` | **MULTIEQUAL** | `(ram, 0x9b40e0, 8)` | `(unique, 0x10000074, 8), (ram, 0x9b40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3fcdd0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3fcdd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x3fcdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3fcddc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x3fcddc` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3fcddc` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3fcddc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3fcdf0` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x3fcdf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 106 | `0x3fcdf0` | **INDIRECT** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3fcdf0` | **COPY** | `(ram, 0x9b3f70, 4)` | `(ram, 0x9b3f70, 4)` | Direct copy/assignment of a value |
| 108 | `0x3fcdf0` | **INDIRECT** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3fcdf0` | **COPY** | `(ram, 0x9b40e0, 8)` | `(ram, 0x9b40e0, 8)` | Direct copy/assignment of a value |
| 110 | `0x3fcdf0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3fcdf0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x71800, 1) | ? | — | 124 | 275 | 151 |
| cVar1 | (unique, 0x71800, 1) | ? | — | 117 | 275 | 158 |
| cVar1 | (unique, 0x71800, 1) | ? | — | 122 | 275 | 153 |
| cVar1 | (unique, 0x71800, 1) | ? | — | 185 | 271 | 86 |
| cVar1 | (unique, 0x71800, 1) | ? | — | 178 | 271 | 93 |
| cVar1 | (unique, 0x71800, 1) | ? | — | 183 | 271 | 88 |
| context | (register, 0x4000, 8) | ? | — | 35 | 653 | 618 |
| device | (register, 0x4008, 8) | ? | — | 148 | 652 | 504 |
| pAVar3 | (register, 0x4000, 8) | ? | — | 30 | 35 | 5 |
| pAVar3 | (register, 0x4048, 8) | ? | — | 162 | 643 | 481 |
| pAVar3 | (register, 0x4048, 8) | ? | — | 161 | 643 | 482 |
| pAVar3 | (register, 0x4048, 8) | ? | — | 218 | 643 | 425 |
| pAVar3 | (register, 0x4048, 8) | ? | — | 165 | 182 | 17 |
| bVar2 | (unique, 0x71b00, 1) | ? | — | 120 | 657 | 537 |
| bVar2 | (unique, 0x71b00, 1) | ? | — | 181 | 658 | 477 |
| ppAVar4 | (unique, 0x24100, 8) | ? | — | 161 | 652 | 491 |
| ppAVar4 | (unique, 0x10000067, 8) | ? | — | 166 | 622 | 456 |
| ppAVar4 | (register, 0x4040, 8) | ? | — | 218 | 654 | 436 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| context | ALCcontext * | 1 |
| device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x71800, 1) | 0x3fcd5c | INT_NOTEQUAL@0x3fcd60 |
| cVar1 | (unique, 0x71800, 1) | 0x3fcdb4 | INT_EQUAL@0x3fcdb8 |
| pAVar3 | (register, 0x4048, 8) | 0x3fcda0 | INT_NOTEQUAL@0x3fcda0 |
| ppAVar4 | (unique, 0x10000067, 8) | 0x3fcda0 | LOAD@0x3fcda8, CALLOTHER@0x3fcdb4, STORE@0x3fcdb4, LOAD@0x3fcdc4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 49

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fccd0 | — |
| block_1 | BlockNode | B1 | 0x3fcd00 | — |
| block_2 | BlockNode | B2 | 0x3fcd14 | — |
| block_3 | BlockNode | B3 | 0x3fcd34 | — |
| block_4 | BlockNode | B4 | 0x3fcd50 | — |
| block_5 | BlockNode | B5 | 0x3fcd70 | — |
| block_6 | BlockNode | B6 | 0x3fcd5c | — |
| block_7 | BlockNode | B7 | 0x3fcd5c | — |
| block_8 | BlockNode | B8 | 0x3fcd5c | — |
| block_9 | BlockNode | B9 | 0x3fcd64 | — |
| block_10 | BlockNode | B10 | 0x3fcd74 | — |
| block_11 | BlockNode | B11 | 0x3fcda0 | — |
| block_12 | BlockNode | B12 | 0x3fcda4 | — |
| block_13 | BlockNode | B13 | 0x3fcda8 | — |
| block_14 | BlockNode | B14 | 0x3fcdb4 | — |
| block_15 | BlockNode | B15 | 0x3fcdb4 | — |
| block_16 | BlockNode | B16 | 0x3fcdb4 | — |
| block_17 | BlockNode | B17 | 0x3fcdd0 | — |
| block_18 | BlockNode | B18 | 0x3fcdc0 | — |
| stmt_0 | StmtNode | call | 0x3fccf4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fccf4 | 1 |
| expr_3 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x1e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fccf4 | 2 |
| expr_5 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fccf4 | 3 |
| expr_7 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fccf8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3fccfc | 5 |
| expr_11 | ExprNode | None (ram, 0x3fcd48, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fcd0c | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x95d958, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3fcd10 | 7 |
| expr_15 | ExprNode | None (ram, 0x3fcd34, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | call | 0x3fcd30 | 8 |
| expr_17 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8), (u... | — | — |
| stmt_18 | StmtNode | assignment | 0x3fcd30 | 9 |
| expr_19 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x56, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fcd30 | 10 |
| expr_21 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x56, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3fcd30 | 11 |
| expr_23 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x56, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fcd30 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007d, 8) (const, 0x833db6, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fcd30 | 13 |
| expr_27 | ExprNode | (unique, 0x10000085, 8) (const, 0x836246, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fcd30 | 14 |
| expr_29 | ExprNode | (unique, 0x1000008d, 8) (const, 0x836255, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fcd34 | 15 |
| expr_31 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fcd34 | 16 |
| expr_33 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3fcd34 | 17 |
| expr_35 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_36 | StmtNode | call | 0x3fcd3c | 18 |
| expr_37 | ExprNode | None (ram, 0x31b790, 8), (ram, 0x9b3f70, 4), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3fcd3c | 19 |
| expr_39 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x5c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fcd3c | 20 |
| expr_41 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x5c, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fcd3c | 21 |
| expr_43 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5c, 4) | — | — |
| stmt_44 | StmtNode | call | 0x3fcd44 | 22 |
| expr_45 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fcd44 | 23 |
| expr_47 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x5f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fcd44 | 24 |
| expr_49 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x5f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3fcd44 | 25 |
| expr_51 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3fcd50 | 26 |
| expr_53 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3fcd50 | 27 |
| expr_55 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3fcd50 | 28 |
| expr_57 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3fcd54 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (ram, 0x9b40e0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3fcd58 | 30 |
| expr_61 | ExprNode | None (ram, 0x3fcd70, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3fcd5c | 31 |
| expr_63 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | call | 0x3fcd5c | 32 |
| expr_65 | ExprNode | (unique, 0x100000c6, 1) (const, 0x3f, 4), (const, 0x9b40e0, 8), (const, 0x10, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x3fcd5c | 33 |
| expr_67 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fcd5c | 34 |
| expr_69 | ExprNode | (ram, 0x9b40e0, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3fcd5c | 35 |
| expr_71 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fcd5c | 36 |
| expr_73 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3fcd5c | 37 |
| expr_75 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3fcd5c | 38 |
| expr_77 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100000c6, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3fcd60 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x3fcd60 | 40 |
| expr_81 | ExprNode | None (ram, 0x3fcd50, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | call | 0x3fcd68 | 41 |
| expr_83 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3fcd68 | 42 |
| expr_85 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x80, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3fcd68 | 43 |
| expr_87 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x80, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3fcd68 | 44 |
| expr_89 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x80, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3fcd6c | 45 |
| expr_91 | ExprNode | None (ram, 0x3fcd74, 1) | — | — |
| stmt_92 | StmtNode | call | 0x3fcd70 | 46 |
| expr_93 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fcd74 | 47 |
| expr_95 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fcd74 | 48 |
| expr_97 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3fcd74 | 49 |
| expr_99 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3fcd7c | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (const, 0x161f8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3fcd80 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3fcd88 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fcd88 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_108 | StmtNode | call | 0x3fcd8c | 54 |
| expr_109 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3fcd8c | 55 |
| expr_111 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0x94, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3fcd8c | 56 |
| expr_113 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0x94, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3fcd8c | 57 |
| expr_115 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x94, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3fcd98 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (register, 0x4008, 8), (const, 0x161f0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x3fcd9c | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3fcda0 | 60 |
| expr_121 | ExprNode | (unique, 0x1000006f, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3fcda0 | 61 |
| expr_123 | ExprNode | None (ram, 0x3fcdd0, 1), (unique, 0x1000006f, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fcda0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000067, 8) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3fcda0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000070, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3fcda0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000074, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3fcda0 | 65 |
| expr_131 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3fcda0 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | load | 0x3fcda4 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fcda4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3fcda8 | 69 |
| expr_139 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3fcda8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b3f70, 4) (unique, 0x10000070, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fcda8 | 71 |
| expr_143 | ExprNode | (ram, 0x9b40e0, 8) (unique, 0x10000074, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3fcda8 | 72 |
| expr_145 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3fcdac | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3fcdb0 | 74 |
| expr_149 | ExprNode | None (ram, 0x3fcdc0, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3fcdb4 | 75 |
| expr_151 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | call | 0x3fcdb4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000c7, 1) (const, 0x3f, 4), (unique, 0x10000067, 8), (const, 0x... | — | — |
| stmt_154 | StmtNode | branch | 0x3fcdb4 | 77 |
| expr_155 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_156 | StmtNode | store | 0x3fcdb4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | call | 0x3fcdb4 | 79 |
| expr_159 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fcdb4 | 80 |
| expr_161 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3fcdb4 | 81 |
| expr_163 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0xb6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3fcdb4 | 82 |
| expr_165 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3fcdb4 | 83 |
| expr_167 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0xb6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3fcdb4 | 84 |
| expr_169 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3fcdb4 | 85 |
| expr_171 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3fcdb4 | 86 |
| expr_173 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3fcdb4 | 87 |
| expr_175 | ExprNode | (unique, 0x71b00, 1) (unique, 0x100000c7, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3fcdb8 | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x3fcdb8 | 89 |
| expr_179 | ExprNode | None (ram, 0x3fcda8, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | call | 0x3fcdc0 | 90 |
| expr_181 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_182 | StmtNode | load | 0x3fcdc4 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_184 | StmtNode | load | 0x3fcdc8 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3fcdc8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xb0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x3fcdd0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3fcdd0 | 95 |
| expr_191 | ExprNode | (ram, 0x9b3f70, 4) (unique, 0x10000070, 4), (ram, 0x9b3f70, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3fcdd0 | 96 |
| expr_193 | ExprNode | (ram, 0x9b40e0, 8) (unique, 0x10000074, 8), (ram, 0x9b40e0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3fcdd0 | 97 |
| expr_195 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_196 | StmtNode | load | 0x3fcdd8 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3fcdd8 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_200 | StmtNode | call | 0x3fcddc | 100 |
| expr_201 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3fcddc | 101 |
| expr_203 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0xc3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3fcddc | 102 |
| expr_205 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0xc3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3fcddc | 103 |
| expr_207 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc3, 4) | — | — |
| stmt_208 | StmtNode | call | 0x3fcdf0 | 104 |
| expr_209 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | return | 0x3fcdf0 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3fcdf0 | 106 |
| expr_213 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4), (const, 0xd4, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3fcdf0 | 107 |
| expr_215 | ExprNode | (ram, 0x9b3f70, 4) (ram, 0x9b3f70, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3fcdf0 | 108 |
| expr_217 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8), (const, 0xd4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3fcdf0 | 109 |
| expr_219 | ExprNode | (ram, 0x9b40e0, 8) (ram, 0x9b40e0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3fcdf0 | 110 |
| expr_221 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd4, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3fcdf0 | 111 |
| expr_223 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fccf4 | (register, 0x4000, 8) = (ram, 0x329160, 8)((ram, 0x9b3f70, 4)) | (register, 0x4000, 8) | (ram, 0x329160, 8), (ram, 0x9b3f70, 4) | inferred |
| 1 | 0x3fccf4 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x1e, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x1e, 4) | inferred |
| 2 | 0x3fccf4 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x1e, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x1e, 4) | inferred |
| 3 | 0x3fccf4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1e, 4) | inferred |
| 4 | 0x3fccf8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3fccfc | if ((register, 0x108, 1)) goto (ram, 0x3fcd48, 1) |  | (ram, 0x3fcd48, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3fcd0c | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x95d958, 4) | inferred |
| 7 | 0x3fcd10 | if ((register, 0x105, 1)) goto (ram, 0x3fcd34, 1) |  | (ram, 0x3fcd34, 1), (register, 0x105, 1) | inferred |
| 8 | 0x3fcd30 | (ram, 0x3f9044, 8)((unique, 0x1000007d, 8), (unique, 0x10000085, 8), (unique, 0x1000008d, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000007d, 8), (unique, 0x10000085, 8... | inferred |
| 9 | 0x3fcd30 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x56, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x56, 4) | inferred |
| 10 | 0x3fcd30 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x56, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x56, 4) | inferred |
| 11 | 0x3fcd30 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x56, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x56, 4) | inferred |
| 12 | 0x3fcd30 | (unique, 0x1000007d, 8) = copy((const, 0x833db6, 8)) | (unique, 0x1000007d, 8) | (const, 0x833db6, 8) | inferred |
| 13 | 0x3fcd30 | (unique, 0x10000085, 8) = copy((const, 0x836246, 8)) | (unique, 0x10000085, 8) | (const, 0x836246, 8) | inferred |
| 14 | 0x3fcd30 | (unique, 0x1000008d, 8) = copy((const, 0x836255, 8)) | (unique, 0x1000008d, 8) | (const, 0x836255, 8) | inferred |
| 15 | 0x3fcd34 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 16 | 0x3fcd34 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 17 | 0x3fcd34 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 18 | 0x3fcd3c | (ram, 0x31b790, 8)((ram, 0x9b3f70, 4), (const, 0x0, 8)) |  | (ram, 0x31b790, 8), (ram, 0x9b3f70, 4), (const, 0x0, 8) | inferred |
| 19 | 0x3fcd3c | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x5c, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x5c, 4) | inferred |
| 20 | 0x3fcd3c | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x5c, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x5c, 4) | inferred |
| 21 | 0x3fcd3c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5c, 4) | inferred |
| 22 | 0x3fcd44 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x3fcd44 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x5f, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x5f, 4) | inferred |
| 24 | 0x3fcd44 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x5f, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x5f, 4) | inferred |
| 25 | 0x3fcd44 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5f, 4) | inferred |
| 26 | 0x3fcd50 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 27 | 0x3fcd50 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 28 | 0x3fcd50 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 29 | 0x3fcd54 | (register, 0x108, 1) = int_notequal((ram, 0x9b40e0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9b40e0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x3fcd58 | if ((register, 0x108, 1)) goto (ram, 0x3fcd70, 1) |  | (ram, 0x3fcd70, 1), (register, 0x108, 1) | inferred |
| 31 | 0x3fcd5c | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x3fcd5c | (unique, 0x100000c6, 1) = (const, 0x3f, 4)((const, 0x9b40e0, 8), (const, 0x10, 1)) | (unique, 0x100000c6, 1) | (const, 0x3f, 4), (const, 0x9b40e0, 8), (const, 0x10, 1) | inferred |
| 33 | 0x3fcd5c | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 34 | 0x3fcd5c | (ram, 0x9b40e0, 8) = copy((const, 0x0, 8)) | (ram, 0x9b40e0, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x3fcd5c | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 36 | 0x3fcd5c | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 37 | 0x3fcd5c | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 38 | 0x3fcd5c | (unique, 0x71b00, 1) = cast((unique, 0x100000c6, 1)) | (unique, 0x71b00, 1) | (unique, 0x100000c6, 1) | inferred |
| 39 | 0x3fcd60 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 40 | 0x3fcd60 | if ((unique, 0x31300, 1)) goto (ram, 0x3fcd50, 1) |  | (ram, 0x3fcd50, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x3fcd68 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x3fcd68 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x80, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x80, 4) | inferred |
| 43 | 0x3fcd68 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x80, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x80, 4) | inferred |
| 44 | 0x3fcd68 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x80, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x80, 4) | inferred |
| 45 | 0x3fcd6c | branch((ram, 0x3fcd74, 1)) |  | (ram, 0x3fcd74, 1) | inferred |
| 46 | 0x3fcd70 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 47 | 0x3fcd74 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 48 | 0x3fcd74 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 49 | 0x3fcd74 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 50 | 0x3fcd7c | (unique, 0x24100, 8) = ptrsub((register, 0x4008, 8), (const, 0x161f8, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (const, 0x161f8, 8) | inferred |
| 51 | 0x3fcd80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 52 | 0x3fcd88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x3fcd88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 54 | 0x3fcd8c | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 55 | 0x3fcd8c | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0x94, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0x94, 4) | inferred |
| 56 | 0x3fcd8c | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0x94, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0x94, 4) | inferred |
| 57 | 0x3fcd8c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x94, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x94, 4) | inferred |
| 58 | 0x3fcd98 | (unique, 0x24100, 8) = ptrsub((register, 0x4008, 8), (const, 0x161f0, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (const, 0x161f0, 8) | inferred |
| 59 | 0x3fcd9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 60 | 0x3fcda0 | (unique, 0x1000006f, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3fcda0 | if ((unique, 0x1000006f, 1)) goto (ram, 0x3fcdd0, 1) |  | (ram, 0x3fcdd0, 1), (unique, 0x1000006f, 1) | inferred |
| 62 | 0x3fcda0 | (unique, 0x10000067, 8) = phi((unique, 0x24100, 8), (register, 0x4040, 8)) | (unique, 0x10000067, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 63 | 0x3fcda0 | (unique, 0x10000070, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (unique, 0x10000070, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 64 | 0x3fcda0 | (unique, 0x10000074, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (unique, 0x10000074, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 65 | 0x3fcda0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 66 | 0x3fcda0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 67 | 0x3fcda4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x3fcda4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 69 | 0x3fcda8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 70 | 0x3fcda8 | (ram, 0x9b3f70, 4) = phi((unique, 0x10000070, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (unique, 0x10000070, 4), (ram, 0x9b3f70, 4) | inferred |
| 71 | 0x3fcda8 | (ram, 0x9b40e0, 8) = phi((unique, 0x10000074, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (unique, 0x10000074, 8), (ram, 0x9b40e0, 8) | inferred |
| 72 | 0x3fcda8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 73 | 0x3fcdac | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x3fcdb0 | if ((register, 0x108, 1)) goto (ram, 0x3fcdc0, 1) |  | (ram, 0x3fcdc0, 1), (register, 0x108, 1) | inferred |
| 75 | 0x3fcdb4 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x3fcdb4 | (unique, 0x100000c7, 1) = (const, 0x3f, 4)((unique, 0x10000067, 8), (const, 0x10, 1)) | (unique, 0x100000c7, 1) | (const, 0x3f, 4), (unique, 0x10000067, 8), (const, 0x10, 1) | inferred |
| 77 | 0x3fcdb4 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 78 | 0x3fcdb4 | *((unique, 0x10000067, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000067, 8), (register, 0x4048, 8) | exact |
| 79 | 0x3fcdb4 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 80 | 0x3fcdb4 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 81 | 0x3fcdb4 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0xb6, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0xb6, 4) | inferred |
| 82 | 0x3fcdb4 | (ram, 0x9b3f70, 4) = phi((ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (ram, 0x9b3f70, 4) | inferred |
| 83 | 0x3fcdb4 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0xb6, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0xb6, 4) | inferred |
| 84 | 0x3fcdb4 | (ram, 0x9b40e0, 8) = phi((ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (ram, 0x9b40e0, 8) | inferred |
| 85 | 0x3fcdb4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb6, 4) | inferred |
| 86 | 0x3fcdb4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 87 | 0x3fcdb4 | (unique, 0x71b00, 1) = cast((unique, 0x100000c7, 1)) | (unique, 0x71b00, 1) | (unique, 0x100000c7, 1) | inferred |
| 88 | 0x3fcdb8 | (unique, 0x31300, 1) = int_equal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 89 | 0x3fcdb8 | if ((unique, 0x31300, 1)) goto (ram, 0x3fcda8, 1) |  | (ram, 0x3fcda8, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x3fcdc0 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 91 | 0x3fcdc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 92 | 0x3fcdc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 93 | 0x3fcdc8 | (register, 0x4040, 8) = ptrsub((register, 0x4040, 8), (const, 0xb0, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xb0, 8) | inferred |
| 94 | 0x3fcdd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 95 | 0x3fcdd0 | (ram, 0x9b3f70, 4) = phi((unique, 0x10000070, 4), (ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (unique, 0x10000070, 4), (ram, 0x9b3f70, 4) | inferred |
| 96 | 0x3fcdd0 | (ram, 0x9b40e0, 8) = phi((unique, 0x10000074, 8), (ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (unique, 0x10000074, 8), (ram, 0x9b40e0, 8) | inferred |
| 97 | 0x3fcdd0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 98 | 0x3fcdd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x3fcdd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 100 | 0x3fcddc | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 101 | 0x3fcddc | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0xc3, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0xc3, 4) | inferred |
| 102 | 0x3fcddc | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0xc3, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0xc3, 4) | inferred |
| 103 | 0x3fcddc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc3, 4) | inferred |
| 104 | 0x3fcdf0 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x3fcdf0 | return  |  | (const, 0x0, 8) | inferred |
| 106 | 0x3fcdf0 | (ram, 0x9b3f70, 4) = indirect((ram, 0x9b3f70, 4), (const, 0xd4, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4), (const, 0xd4, 4) | inferred |
| 107 | 0x3fcdf0 | (ram, 0x9b3f70, 4) = copy((ram, 0x9b3f70, 4)) | (ram, 0x9b3f70, 4) | (ram, 0x9b3f70, 4) | inferred |
| 108 | 0x3fcdf0 | (ram, 0x9b40e0, 8) = indirect((ram, 0x9b40e0, 8), (const, 0xd4, 4)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8), (const, 0xd4, 4) | inferred |
| 109 | 0x3fcdf0 | (ram, 0x9b40e0, 8) = copy((ram, 0x9b40e0, 8)) | (ram, 0x9b40e0, 8) | (ram, 0x9b40e0, 8) | inferred |
| 110 | 0x3fcdf0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd4, 4) | inferred |
| 111 | 0x3fcdf0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3fccd0\n0x3fccfc"]
    BB1["Block 1\n0x3fcd00\n0x3fcd10"]
    BB2["Block 2\n0x3fcd14\n0x3fcd30"]
    BB3["Block 3\n0x3fcd34\n0x3fcd44"]
    BB4["Block 4\n0x3fcd50\n0x3fcd58"]
    BB5["Block 5\n0x3fcd70\n0x3fcd70"]
    BB6["Block 6\n0x3fcd5c\n0x3fcd5c"]
    BB7["Block 7\n0x3fcd5c\n0x3fcd5c"]
    BB8["Block 8\n0x3fcd5c\n0x3fcd60"]
    BB9["Block 9\n0x3fcd64\n0x3fcd6c"]
    BB10["Block 10\n0x3fcd74\n0x3fcda0"]
    BB11["Block 11\n0x3fcda0\n0x3fcda0"]
    BB12["Block 12\n0x3fcda4\n0x3fcda4"]
    BB13["Block 13\n0x3fcda8\n0x3fcdb0"]
    BB14["Block 14\n0x3fcdb4\n0x3fcdb4"]
    BB15["Block 15\n0x3fcdb4\n0x3fcdb4"]
    BB16["Block 16\n0x3fcdb4\n0x3fcdb8"]
    BB17["Block 17\n0x3fcdd0\n0x3fcdf0"]
    BB18["Block 18\n0x3fcdc0\n0x3fcdcc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB13
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fccd0 | 0x3fccfc | 0 | 2 |
| 1 | 0x3fcd00 | 0x3fcd10 | 1 | 2 |
| 2 | 0x3fcd14 | 0x3fcd30 | 1 | 1 |
| 3 | 0x3fcd34 | 0x3fcd44 | 2 | 1 |
| 4 | 0x3fcd50 | 0x3fcd58 | 3 | 2 |
| 5 | 0x3fcd70 | 0x3fcd70 | 1 | 1 |
| 6 | 0x3fcd5c | 0x3fcd5c | 1 | 2 |
| 7 | 0x3fcd5c | 0x3fcd5c | 1 | 1 |
| 8 | 0x3fcd5c | 0x3fcd60 | 2 | 2 |
| 9 | 0x3fcd64 | 0x3fcd6c | 1 | 1 |
| 10 | 0x3fcd74 | 0x3fcda0 | 2 | 1 |
| 11 | 0x3fcda0 | 0x3fcda0 | 2 | 2 |
| 12 | 0x3fcda4 | 0x3fcda4 | 1 | 1 |
| 13 | 0x3fcda8 | 0x3fcdb0 | 2 | 2 |
| 14 | 0x3fcdb4 | 0x3fcdb4 | 1 | 2 |
| 15 | 0x3fcdb4 | 0x3fcdb4 | 1 | 1 |
| 16 | 0x3fcdb4 | 0x3fcdb8 | 2 | 2 |
| 17 | 0x3fcdd0 | 0x3fcdf0 | 2 | 0 |
| 18 | 0x3fcdc0 | 0x3fcdcc | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3fccd0\n0x3fccff"]
    BB1["Block 1\n0x3fcd00\n0x3fcd13"]
    BB2["Block 2\n0x3fcd14\n0x3fcd33"]
    BB3["Block 3\n0x3fcd34\n0x3fcd47"]
    BB4["Block 4\n0x3fcd48\n0x3fcd4f"]
    BB5["Block 5\n0x3fcd50\n0x3fcd5b"]
    BB6["Block 6\n0x3fcd5c\n0x3fcd63"]
    BB7["Block 7\n0x3fcd64\n0x3fcd6f"]
    BB8["Block 8\n0x3fcd70\n0x3fcd73"]
    BB9["Block 9\n0x3fcd74\n0x3fcda3"]
    BB10["Block 10\n0x3fcda4\n0x3fcda7"]
    BB11["Block 11\n0x3fcda8\n0x3fcdb3"]
    BB12["Block 12\n0x3fcdb4\n0x3fcdbb"]
    BB13["Block 13\n0x3fcdbc\n0x3fcdbf"]
    BB14["Block 14\n0x3fcdc0\n0x3fcdcf"]
    BB15["Block 15\n0x3fcdd0\n0x3fcdf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fccd0 | 0x3fccff | 12 |
| 1 | 0x3fcd00 | 0x3fcd13 | 5 |
| 2 | 0x3fcd14 | 0x3fcd33 | 8 |
| 3 | 0x3fcd34 | 0x3fcd47 | 5 |
| 4 | 0x3fcd48 | 0x3fcd4f | 2 |
| 5 | 0x3fcd50 | 0x3fcd5b | 3 |
| 6 | 0x3fcd5c | 0x3fcd63 | 2 |
| 7 | 0x3fcd64 | 0x3fcd6f | 3 |
| 8 | 0x3fcd70 | 0x3fcd73 | 1 |
| 9 | 0x3fcd74 | 0x3fcda3 | 12 |
| 10 | 0x3fcda4 | 0x3fcda7 | 1 |
| 11 | 0x3fcda8 | 0x3fcdb3 | 3 |
| 12 | 0x3fcdb4 | 0x3fcdbb | 2 |
| 13 | 0x3fcdbc | 0x3fcdbf | 1 |
| 14 | 0x3fcdc0 | 0x3fcdcf | 4 |
| 15 | 0x3fcdd0 | 0x3fcdf3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 4 | 5 |
| 8 | 9 |
| 11 | 12 |
| 13 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | context | ALCcontext * |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329160, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31b790, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x10000067, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleaseContext["ReleaseContext"]
    alcDestroyContext_caller["alcDestroyContext"]
    alcDestroyContext_caller --> ReleaseContext
    alcCloseDevice_caller["alcCloseDevice"]
    alcCloseDevice_caller --> ReleaseContext
    pthread_getspecific_callee["pthread_getspecific"]
    ReleaseContext -->|"call"| pthread_getspecific_callee
    al_print_callee["al_print"]
    ReleaseContext -->|"call"| al_print_callee
    pthread_setspecific_callee["pthread_setspecific"]
    ReleaseContext -->|"call"| pthread_setspecific_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    ReleaseContext -->|"call"| ALCcontext_DecRef_callee
    None_callee[""]
    ReleaseContext -->|"call"| None_callee
    None_callee[""]
    ReleaseContext -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    ReleaseContext -->|"call"| ALCcontext_DecRef_callee
    None_callee[""]
    ReleaseContext -->|"call"| None_callee
    None_callee[""]
    ReleaseContext --->|"indirect"| None_callee
    None_callee[""]
    ReleaseContext -->|"call"| None_callee
    None_callee[""]
    ReleaseContext -->|"call"| None_callee
    None_callee[""]
    ReleaseContext -->|"call"| None_callee
    None_callee[""]
    ReleaseContext --->|"indirect"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    ReleaseContext -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcDestroyContext` | `—` | `0x3fcb84` |
| `alcCloseDevice` | `—` | `0x3fe970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_getspecific` | `<EXTERNAL>` | `0x329160` | `0x3fccf4` | No | Yes | pthread_getspecific |
| `al_print` | `—` | `0x3f9044` | `0x3fcd30` | No | No |  |
| `pthread_setspecific` | `<EXTERNAL>` | `0x31b790` | `0x3fcd3c` | No | Yes | pthread_setspecific |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3fcd44` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fcd5c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fcd5c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3fcd68` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3fcd70` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3fcd8c` | Yes | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fcdb4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fcdb4` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3fcdc0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3fcddc` | Yes | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3fcdf0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c440` | — | — | INDIRECTION | No | Yes |
| `0x89dd78` | — | — | DATA | No | Yes |
| `0x3fcbc4` | alcDestroyContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3feaa4` | alcCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ReleaseContext | — | WRITE | Yes | Yes |
