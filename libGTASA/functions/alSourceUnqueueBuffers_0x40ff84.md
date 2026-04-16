# Function: `alSourceUnqueueBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40ff84` |
| **Signature** | `void alSourceUnqueueBuffers(ALuint source, ALsizei nb, ALuint * buffers)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x40ff84` .. `0x41017f` |

## Function Metadata

**Comment:**

alSource.c:2203
DWARF DIE: 2213bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40ff84
 * Signature: void alSourceUnqueueBuffers(ALuint source, ALsizei nb, ALuint * buffers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: long * | long
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int * | int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:2203
   DWARF DIE: 2213bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourceUnqueueBuffers(ALuint source,ALsizei nb,ALuint *buffers)

{
  ALenum *pAVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  ALCcontext *context;
  ALvoid *pAVar5;
  long *__ptr;
  uint uVar6;
  ulong uVar7;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALsource * Source@[???]
                       Unresolved local var: ALsizei i@[???]
                       Unresolved local var: ALbufferlistitem * BufferList@[???] */
  if ((nb == 0) || (context = GetContextRef(), context == (ALCcontext *)0x0)) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (nb < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_004100d0;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar4) {
        *pAVar1 = 0xa003;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    pAVar5 = LookupUIntMapKey(&context->SourceMap,source);
    if (pAVar5 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_004100d0;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar4) {
          *pAVar1 = 0xa001;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    else {
                    /* Begin: inline void LockContext(ALCcontext * context) */
      (*context->Device->Funcs->Lock)(context->Device);
      if (((*(char *)((long)pAVar5 + 0x4d) == '\0') && (*(int *)((long)pAVar5 + 0x7c) == 0x1029)) &&
         (uVar6 = *(uint *)((long)pAVar5 + 0x9c), (uint)nb <= uVar6)) {
        __ptr = *(long **)((long)pAVar5 + 0x90);
        uVar7 = 0;
        while( true ) {
          *(long *)((long)pAVar5 + 0x90) = __ptr[1];
          *(int *)((long)pAVar5 + 0x98) = *(int *)((long)pAVar5 + 0x98) + -1;
          *(uint *)((long)pAVar5 + 0x9c) = uVar6 - 1;
          if (*__ptr == 0) {
            buffers[uVar7] = 0;
          }
          else {
            buffers[uVar7] = *(ALuint *)(*__ptr + 0x48);
            piVar2 = (int *)(*__ptr + 0x30);
            do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
              if (bVar4) {
                *piVar2 = *piVar2 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
          free(__ptr);
          __ptr = *(long **)((long)pAVar5 + 0x90);
          uVar7 = uVar7 + 1;
          if (uVar7 == (uint)nb) break;
          uVar6 = *(uint *)((long)pAVar5 + 0x9c);
        }
        if (__ptr != (long *)0x0) {
          __ptr[2] = 0;
        }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
        (*context->Device->Funcs->Unlock)(context->Device);
      }
      else {
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
        (*context->Device->Funcs->Unlock)(context->Device);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_004100d0;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar4) {
            *pAVar1 = 0xa003;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
    }
  }
LAB_004100d4:
  ALCcontext_DecRef(context);
  return;
LAB_004100d0:
  ClearExclusiveLocal();
  goto LAB_004100d4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40ffa4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x40ffa4` | **CBRANCH** | `` | `(ram, 0x410054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x40ffa8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 3 | `0x40ffa8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x40ffb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x40ffb0` | **CBRANCH** | `` | `(ram, 0x410054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40ffb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x40ffb4` | **CBRANCH** | `` | `(ram, 0x410068, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x40ffb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x40ffc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 10 | `0x40ffc0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x40ffc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x40ffc8` | **CBRANCH** | `` | `(ram, 0x41009c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x40ffcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x40ffcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x40ffd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x40ffd8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x40ffdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x40ffdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x40ffe0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x40ffe0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x40ffe4` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x4d, 8)` | Integer addition |
| 22 | `0x40ffe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x40ffe4` | **CAST** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x40ffe4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 25 | `0x40ffe8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x40ffe8` | **CBRANCH** | `` | `(ram, 0x410008, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x40ffec` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x7c, 8)` | Integer addition |
| 28 | `0x40ffec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x40ffec` | **CAST** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x40ffec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 31 | `0x40fff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1029, 4)` | Integer equality comparison (==) |
| 32 | `0x40fff8` | **CBRANCH** | `` | `(ram, 0x410008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x40fffc` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x9c, 8)` | Integer addition |
| 34 | `0x40fffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x40fffc` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x40fffc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 37 | `0x410000` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x1000013a, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 38 | `0x410000` | **CAST** | `(unique, 0x1000013a, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 39 | `0x410004` | **CBRANCH** | `` | `(ram, 0x4100ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x410008` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x410008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x410014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x410014` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x410018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x410018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x41001c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 47 | `0x41001c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x41002c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x41002c` | **CBRANCH** | `` | `(ram, 0x410038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x410034` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 51 | `0x410034` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x410038` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x410038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x410040` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 55 | `0x410040` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x410044` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x410044` | **CBRANCH** | `` | `(ram, 0x4100d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x410048` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x410048` | **CALLOTHER** | `(unique, 0x1000013e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x410048` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 61 | `0x410048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 62 | `0x410048` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x410048` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x410048` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x410048` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x410048` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013e, 1)` | Type cast without changing bit representation |
| 67 | `0x41004c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x41004c` | **CBRANCH** | `` | `(ram, 0x410040, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x410054` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x410064` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x410064` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 72 | `0x410074` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x410074` | **CBRANCH** | `` | `(ram, 0x410080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x41007c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 75 | `0x41007c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x410080` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x410080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x410088` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 79 | `0x410088` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x41008c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x41008c` | **CBRANCH** | `` | `(ram, 0x4100d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x410090` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 83 | `0x410090` | **CALLOTHER** | `(unique, 0x10000108, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x410090` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 85 | `0x410090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 86 | `0x410090` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x410090` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x410090` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x410090` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x410090` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000108, 1)` | Type cast without changing bit representation |
| 91 | `0x410094` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x410094` | **CBRANCH** | `` | `(ram, 0x410088, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4100a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x4100a8` | **CBRANCH** | `` | `(ram, 0x4100b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4100b0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 96 | `0x4100b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4100b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4100b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4100bc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 100 | `0x4100bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4100c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x4100c0` | **CBRANCH** | `` | `(ram, 0x4100d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x4100c4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 104 | `0x4100c4` | **CALLOTHER** | `(unique, 0x10000109, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x4100c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4100c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 107 | `0x4100c4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x4100c4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4100c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4100c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4100c4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000109, 1)` | Type cast without changing bit representation |
| 112 | `0x4100c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 113 | `0x4100c8` | **CBRANCH** | `` | `(ram, 0x4100bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4100d0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x4100d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4100d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4100e8` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 118 | `0x4100e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x4100e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4100e8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 121 | `0x4100ec` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x90, 8)` | Integer addition |
| 122 | `0x4100ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x4100ec` | **CAST** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x4100ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 125 | `0x4100f0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 126 | `0x4100f4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x1000014f, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x4100f4` | **CAST** | `(unique, 0x1000014f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 128 | `0x4100f8` | **BRANCH** | `` | `(ram, 0x410100, 1)` | Unconditional jump to target address |
| 129 | `0x4100fc` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x100001b4, 8), (const, 0x9c, 8)` | Integer addition |
| 130 | `0x4100fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x4100fc` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 132 | `0x4100fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 133 | `0x410100` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x410100` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x410100` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x410100` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x410100` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x410100` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x410104` | **INT_ADD** | `(unique, 0x1000015b, 8)` | `(unique, 0x10000153, 8), (const, 0x98, 8)` | Integer addition |
| 140 | `0x410104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x410104` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x410104` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000015b, 8)` | Type cast without changing bit representation |
| 143 | `0x410108` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 144 | `0x41010c` | **INT_ADD** | `(unique, 0x1000016b, 8)` | `(unique, 0x10000163, 8), (const, 0x90, 8)` | Integer addition |
| 145 | `0x41010c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 146 | `0x41010c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x41010c` | **CAST** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 148 | `0x41010c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8)` | Type cast without changing bit representation |
| 149 | `0x410110` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 150 | `0x410114` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x98, 8)` | Integer addition |
| 151 | `0x410114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 152 | `0x410114` | **INT_ADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000183, 8), (const, 0x9c, 8)` | Integer addition |
| 153 | `0x410114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 154 | `0x410114` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x410114` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x410114` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 157 | `0x410114` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 158 | `0x410114` | **CAST** | `(unique, 0x10000183, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 159 | `0x410114` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000018b, 8)` | Type cast without changing bit representation |
| 160 | `0x410118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 161 | `0x41011c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 162 | `0x41011c` | **CBRANCH** | `` | `(ram, 0x410144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x410120` | **INT_ADD** | `(unique, 0x10000193, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 164 | `0x410120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x410120` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000193, 8)` | Type cast without changing bit representation |
| 166 | `0x410124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 167 | `0x410124` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x410124` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x410128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 170 | `0x41012c` | **INT_ADD** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 171 | `0x41012c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 172 | `0x410130` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 173 | `0x410130` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x410134` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 175 | `0x410138` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 176 | `0x410138` | **CALLOTHER** | `(unique, 0x100001a3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 177 | `0x410138` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 178 | `0x410138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 179 | `0x410138` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 180 | `0x410138` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x410138` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x410138` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x410138` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a3, 1)` | Type cast without changing bit representation |
| 184 | `0x41013c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x41013c` | **CBRANCH** | `` | `(ram, 0x410130, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x410144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x410144` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x410144` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x410148` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 190 | `0x410148` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x410148` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x41014c` | **INT_ADD** | `(unique, 0x100001ac, 8)` | `(unique, 0x100001a4, 8), (const, 0x90, 8)` | Integer addition |
| 193 | `0x41014c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x41014c` | **CAST** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 195 | `0x41014c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 196 | `0x410150` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 197 | `0x410154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Integer equality comparison (==) |
| 198 | `0x410158` | **CBRANCH** | `` | `(ram, 0x4100fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 199 | `0x41015c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 200 | `0x41015c` | **CBRANCH** | `` | `(ram, 0x410164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 201 | `0x410160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 202 | `0x410160` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x410160` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x410164` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x410164` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x410164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x410170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 208 | `0x410170` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x410174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x410174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x410178` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 212 | `0x410178` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x41017c` | **BRANCH** | `` | `(ram, 0x4100d4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 343 | 1071 | 728 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 310 | 1072 | 762 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 140 | 1070 | 930 |
| source | (register, 0x4000, 4) | ? | — | 52 | 52 | 0 |
| nb | (register, 0x4008, 4) | ? | — | 31 | 1092 | 1061 |
| buffers | (register, 0x4010, 8) | ? | — | 1074 | 1075 | 1 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 244 | 865 | 621 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 244 | 1075 | 831 |
| uVar7 | (register, 0x40b8, 8) | ? | — | 181 | 865 | 684 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 93 | 879 | 786 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 282 | 879 | 597 |
| uVar6 | (register, 0x4040, 4) | ? | — | 189 | 879 | 690 |
| __ptr | (register, 0x4000, 8) | ? | — | 202 | 1073 | 871 |
| __ptr | (register, 0x4000, 8) | ? | — | 180 | 717 | 537 |
| __ptr | (register, 0x4000, 8) | ? | — | 240 | 1076 | 836 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 52 | 1106 | 1054 |
| context | (register, 0x4000, 8) | ? | — | 34 | 1077 | 1043 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 350 | 1080 | 730 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 317 | 1081 | 764 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 147 | 1089 | 942 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 230 | 1103 | 873 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 354 | 498 | 144 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 347 | 498 | 151 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 352 | 498 | 146 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 321 | 495 | 174 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 314 | 495 | 181 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 319 | 495 | 176 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 151 | 493 | 342 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 144 | 493 | 349 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 149 | 493 | 344 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 234 | 488 | 254 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 227 | 488 | 261 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 232 | 488 | 256 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 223 | 1102 | 879 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| nb | typedef ALsizei int | 1 |
| buffers | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x40b8, 8) | 0x410100 | PTRADD@0x410144, PTRADD@0x410124, INT_ADD@0x410150 |
| uVar6 | (register, 0x4040, 4) | 0x410100 | INT_SUB@0x410108 |
| __ptr | (register, 0x4000, 8) | 0x410100 | PTRADD@0x410100, LOAD@0x410118, LOAD@0x410128, CALL@0x410148 |
| cVar3 | (unique, 0x71f00, 1) | 0x410090 | INT_NOTEQUAL@0x410094 |
| cVar3 | (unique, 0x71f00, 1) | 0x4100c4 | INT_NOTEQUAL@0x4100c8 |
| cVar3 | (unique, 0x71f00, 1) | 0x410048 | INT_NOTEQUAL@0x41004c |
| cVar3 | (unique, 0x71f00, 1) | 0x410138 | INT_NOTEQUAL@0x41013c |

### SSA Def-Use Graph

Nodes: 34 | Edges: 104

## Decompiler AST

Nodes: 472 | Edges: 471

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40ff84 | — |
| block_1 | BlockNode | B1 | 0x40ffa8 | — |
| block_2 | BlockNode | B2 | 0x410054 | — |
| block_3 | BlockNode | B3 | 0x40ffb4 | — |
| block_4 | BlockNode | B4 | 0x410068 | — |
| block_5 | BlockNode | B5 | 0x410078 | — |
| block_6 | BlockNode | B6 | 0x410080 | — |
| block_7 | BlockNode | B7 | 0x410088 | — |
| block_8 | BlockNode | B8 | 0x410090 | — |
| block_9 | BlockNode | B9 | 0x410090 | — |
| block_10 | BlockNode | B10 | 0x410090 | — |
| block_11 | BlockNode | B11 | 0x40ffb8 | — |
| block_12 | BlockNode | B12 | 0x41009c | — |
| block_13 | BlockNode | B13 | 0x4100ac | — |
| block_14 | BlockNode | B14 | 0x4100b4 | — |
| block_15 | BlockNode | B15 | 0x4100bc | — |
| block_16 | BlockNode | B16 | 0x4100c4 | — |
| block_17 | BlockNode | B17 | 0x4100c4 | — |
| block_18 | BlockNode | B18 | 0x4100c4 | — |
| block_19 | BlockNode | B19 | 0x40ffcc | — |
| block_20 | BlockNode | B20 | 0x40ffec | — |
| block_21 | BlockNode | B21 | 0x40fffc | — |
| block_22 | BlockNode | B22 | 0x410008 | — |
| block_23 | BlockNode | B23 | 0x410030 | — |
| block_24 | BlockNode | B24 | 0x410038 | — |
| block_25 | BlockNode | B25 | 0x410040 | — |
| block_26 | BlockNode | B26 | 0x4100d0 | — |
| block_27 | BlockNode | B27 | 0x410048 | — |
| block_28 | BlockNode | B28 | 0x410048 | — |
| block_29 | BlockNode | B29 | 0x410048 | — |
| block_30 | BlockNode | B30 | 0x4100ec | — |
| block_31 | BlockNode | B31 | 0x410100 | — |
| block_32 | BlockNode | B32 | 0x410144 | — |
| block_33 | BlockNode | B33 | 0x410120 | — |
| block_34 | BlockNode | B34 | 0x410130 | — |
| block_35 | BlockNode | B35 | 0x410138 | — |
| block_36 | BlockNode | B36 | 0x410138 | — |
| block_37 | BlockNode | B37 | 0x410148 | — |
| block_38 | BlockNode | B38 | 0x41015c | — |
| block_39 | BlockNode | B39 | 0x410160 | — |
| block_40 | BlockNode | B40 | 0x410164 | — |
| block_41 | BlockNode | B41 | 0x4100d4 | — |
| block_42 | BlockNode | B42 | 0x4100fc | — |
| stmt_0 | StmtNode | assignment | 0x40ffa4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x40ffa4 | 1 |
| expr_3 | ExprNode | None (ram, 0x410054, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x40ffa8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x40ffa8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x40ffb0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x40ffb0 | 5 |
| expr_11 | ExprNode | None (ram, 0x410054, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x40ffb4 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x40ffb4 | 7 |
| expr_15 | ExprNode | None (ram, 0x410068, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x40ffb8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | call | 0x40ffc0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x40ffc0 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x40ffc8 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x40ffc8 | 12 |
| expr_25 | ExprNode | None (ram, 0x41009c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x40ffcc | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x40ffcc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x40ffd8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x40ffd8 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x40ffdc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x40ffdc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_38 | StmtNode | call | 0x40ffe0 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40ffe0 | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x47, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x40ffe4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x4d, 8) | — | — |
| stmt_44 | StmtNode | load | 0x40ffe4 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x40ffe4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x40ffe4 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000112, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x40ffe8 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x40ffe8 | 26 |
| expr_53 | ExprNode | None (ram, 0x410008, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x40ffec | 27 |
| expr_55 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x7c, 8) | — | — |
| stmt_56 | StmtNode | load | 0x40ffec | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x40ffec | 29 |
| expr_59 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x40ffec | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000122, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x40fff4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1029, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x40fff8 | 32 |
| expr_65 | ExprNode | None (ram, 0x410008, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x40fffc | 33 |
| expr_67 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x9c, 8) | — | — |
| stmt_68 | StmtNode | load | 0x40fffc | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x40fffc | 35 |
| expr_71 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x40fffc | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000132, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x410000 | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (unique, 0x1000013a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x410000 | 38 |
| expr_77 | ExprNode | (unique, 0x1000013a, 4) (register, 0x4008, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x410004 | 39 |
| expr_79 | ExprNode | None (ram, 0x4100ec, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | load | 0x410008 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x410008 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x410014 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x410014 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x410018 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x410018 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | call | 0x41001c | 46 |
| expr_93 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41001c | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41002c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x41002c | 49 |
| expr_99 | ExprNode | None (ram, 0x410038, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | call | 0x410034 | 50 |
| expr_101 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x410034 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x83, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x410038 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x410038 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | load | 0x410040 | 54 |
| expr_109 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x410040 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x410044 | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x410044 | 57 |
| expr_115 | ExprNode | None (ram, 0x4100d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x410048 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | call | 0x410048 | 59 |
| expr_119 | ExprNode | (unique, 0x1000013e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x410048 | 60 |
| expr_121 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_122 | StmtNode | store | 0x410048 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_124 | StmtNode | call | 0x410048 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x410048 | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x410048 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x94, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x410048 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x410048 | 66 |
| expr_133 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013e, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x41004c | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x41004c | 68 |
| expr_137 | ExprNode | None (ram, 0x410040, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x410054 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_140 | StmtNode | return | 0x410064 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x410064 | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x410074 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x410074 | 73 |
| expr_147 | ExprNode | None (ram, 0x410080, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | call | 0x41007c | 74 |
| expr_149 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x41007c | 75 |
| expr_151 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x14e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x410080 | 76 |
| expr_153 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x410080 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_156 | StmtNode | load | 0x410088 | 78 |
| expr_157 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x410088 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x41008c | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x41008c | 81 |
| expr_163 | ExprNode | None (ram, 0x4100d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x410090 | 82 |
| expr_165 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | call | 0x410090 | 83 |
| expr_167 | ExprNode | (unique, 0x10000108, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x410090 | 84 |
| expr_169 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_170 | StmtNode | store | 0x410090 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_172 | StmtNode | call | 0x410090 | 86 |
| expr_173 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x410090 | 87 |
| expr_175 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x410090 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x410090 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x410090 | 90 |
| expr_181 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x410094 | 91 |
| expr_183 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x410094 | 92 |
| expr_185 | ExprNode | None (ram, 0x410088, 1), (unique, 0x31300, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4100a8 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x4100a8 | 94 |
| expr_189 | ExprNode | None (ram, 0x4100b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | call | 0x4100b0 | 95 |
| expr_191 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4100b0 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x12d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4100b4 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4100b4 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_198 | StmtNode | load | 0x4100bc | 99 |
| expr_199 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4100bc | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x4100c0 | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x4100c0 | 102 |
| expr_205 | ExprNode | None (ram, 0x4100d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4100c4 | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | call | 0x4100c4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000109, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x4100c4 | 105 |
| expr_211 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_212 | StmtNode | store | 0x4100c4 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_214 | StmtNode | call | 0x4100c4 | 107 |
| expr_215 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4100c4 | 108 |
| expr_217 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4100c4 | 109 |
| expr_219 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x13e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4100c4 | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4100c4 | 111 |
| expr_223 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000109, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4100c8 | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x4100c8 | 113 |
| expr_227 | ExprNode | None (ram, 0x4100bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | call | 0x4100d0 | 114 |
| expr_229 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4100d0 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4100d4 | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_234 | StmtNode | call | 0x4100e8 | 117 |
| expr_235 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | return | 0x4100e8 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4100e8 | 119 |
| expr_239 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4100e8 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4100ec | 121 |
| expr_243 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x90, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4100ec | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4100ec | 123 |
| expr_247 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4100ec | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000147, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4100f0 | 125 |
| expr_251 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4100f4 | 126 |
| expr_253 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000014f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4100f4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000014f, 4) (register, 0x4008, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x4100f8 | 128 |
| expr_257 | ExprNode | None (ram, 0x410100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4100fc | 129 |
| expr_259 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100001b4, 8), (const, 0x9c, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4100fc | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4100fc | 131 |
| expr_263 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4100fc | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_266 | StmtNode | load | 0x410100 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x410100 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x410100 | 135 |
| expr_271 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x410100 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x410100 | 137 |
| expr_275 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x410100 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x410104 | 139 |
| expr_279 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x10000153, 8), (const, 0x98, 8) | — | — |
| stmt_280 | StmtNode | load | 0x410104 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x410104 | 141 |
| expr_283 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x410104 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015b, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x410108 | 143 |
| expr_287 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x41010c | 144 |
| expr_289 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x10000163, 8), (const, 0x90, 8) | — | — |
| stmt_290 | StmtNode | store | 0x41010c | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x41010c | 146 |
| expr_293 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x41010c | 147 |
| expr_295 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x41010c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x410110 | 149 |
| expr_299 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x410114 | 150 |
| expr_301 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x98, 8) | — | — |
| stmt_302 | StmtNode | store | 0x410114 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x78c00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x410114 | 152 |
| expr_305 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000183, 8), (const, 0x9c, 8) | — | — |
| stmt_306 | StmtNode | store | 0x410114 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x78c00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x410114 | 154 |
| expr_309 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x410114 | 155 |
| expr_311 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x410114 | 156 |
| expr_313 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x410114 | 157 |
| expr_315 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x410114 | 158 |
| expr_317 | ExprNode | (unique, 0x10000183, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x410114 | 159 |
| expr_319 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000018b, 8) | — | — |
| stmt_320 | StmtNode | load | 0x410118 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x41011c | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x41011c | 162 |
| expr_325 | ExprNode | None (ram, 0x410144, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x410120 | 163 |
| expr_327 | ExprNode | (unique, 0x10000193, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_328 | StmtNode | load | 0x410120 | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x410120 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000193, 8) | — | — |
| stmt_332 | StmtNode | store | 0x410124 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x410124 | 167 |
| expr_335 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x410124 | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_338 | StmtNode | load | 0x410128 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x41012c | 170 |
| expr_341 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x41012c | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_344 | StmtNode | load | 0x410130 | 172 |
| expr_345 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x410130 | 173 |
| expr_347 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x410134 | 174 |
| expr_349 | ExprNode | (unique, 0x78c00, 4) (unique, 0x46200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x410138 | 175 |
| expr_351 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | call | 0x410138 | 176 |
| expr_353 | ExprNode | (unique, 0x100001a3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x410138 | 177 |
| expr_355 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_356 | StmtNode | store | 0x410138 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | — | — |
| stmt_358 | StmtNode | call | 0x410138 | 179 |
| expr_359 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x410138 | 180 |
| expr_361 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x410138 | 181 |
| expr_363 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe7, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x410138 | 182 |
| expr_365 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x410138 | 183 |
| expr_367 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001a3, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x41013c | 184 |
| expr_369 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x41013c | 185 |
| expr_371 | ExprNode | None (ram, 0x410130, 1), (unique, 0x31300, 1) | — | — |
| stmt_372 | StmtNode | store | 0x410144 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x410144 | 187 |
| expr_375 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x122, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x410144 | 188 |
| expr_377 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_378 | StmtNode | call | 0x410148 | 189 |
| expr_379 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x410148 | 190 |
| expr_381 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xee, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x410148 | 191 |
| expr_383 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x41014c | 192 |
| expr_385 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100001a4, 8), (const, 0x90, 8) | — | — |
| stmt_386 | StmtNode | load | 0x41014c | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x41014c | 194 |
| expr_389 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x41014c | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x410150 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x410154 | 197 |
| expr_395 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x410158 | 198 |
| expr_397 | ExprNode | None (ram, 0x4100fc, 1), (register, 0x108, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x41015c | 199 |
| expr_399 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x41015c | 200 |
| expr_401 | ExprNode | None (ram, 0x410164, 1), (unique, 0x31600, 1) | — | — |
| stmt_402 | StmtNode | store | 0x410160 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x410160 | 202 |
| expr_405 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x107, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x410160 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | load | 0x410164 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x410164 | 205 |
| expr_411 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x410164 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_414 | StmtNode | load | 0x410170 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x410170 | 208 |
| expr_417 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_418 | StmtNode | load | 0x410174 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x410174 | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_422 | StmtNode | call | 0x410178 | 211 |
| expr_423 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x410178 | 212 |
| expr_425 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x117, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x41017c | 213 |
| expr_427 | ExprNode | None (ram, 0x4100d4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40ffa4 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x40ffa4 | if ((unique, 0x31500, 1)) goto (ram, 0x410054, 1) |  | (ram, 0x410054, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x40ffa8 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 3 | 0x40ffa8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x22, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x22, 4) | inferred |
| 4 | 0x40ffb0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x40ffb0 | if ((unique, 0x31600, 1)) goto (ram, 0x410054, 1) |  | (ram, 0x410054, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x40ffb4 | (unique, 0x30c00, 1) = int_sless((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 7 | 0x40ffb4 | if ((unique, 0x30c00, 1)) goto (ram, 0x410068, 1) |  | (ram, 0x410068, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x40ffb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 9 | 0x40ffc0 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x40ffc0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x34, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x34, 4) | inferred |
| 11 | 0x40ffc8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x40ffc8 | if ((unique, 0x31600, 1)) goto (ram, 0x41009c, 1) |  | (ram, 0x41009c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x40ffcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x40ffcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 15 | 0x40ffd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x40ffd8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 17 | 0x40ffdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x40ffdc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 19 | 0x40ffe0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x40ffe0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x47, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x47, 4) | inferred |
| 21 | 0x40ffe4 | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (const, 0x4d, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x4d, 8) | exact |
| 22 | 0x40ffe4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x40ffe4 | (unique, 0x1000010a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x40ffe4 | (unique, 0xbc00, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000112, 8) | inferred |
| 25 | 0x40ffe8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x40ffe8 | if ((unique, 0x31300, 1)) goto (ram, 0x410008, 1) |  | (ram, 0x410008, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x40ffec | (unique, 0x10000122, 8) = (unique, 0x1000011a, 8) + (const, 0x7c, 8) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x7c, 8) | exact |
| 28 | 0x40ffec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x40ffec | (unique, 0x1000011a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x40ffec | (unique, 0xc000, 8) = cast((unique, 0x10000122, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8) | inferred |
| 31 | 0x40fff4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1029, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1029, 4) | inferred |
| 32 | 0x40fff8 | if ((register, 0x108, 1)) goto (ram, 0x410008, 1) |  | (ram, 0x410008, 1), (register, 0x108, 1) | inferred |
| 33 | 0x40fffc | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (const, 0x9c, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x9c, 8) | exact |
| 34 | 0x40fffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x40fffc | (unique, 0x1000012a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x40fffc | (unique, 0xc000, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xc000, 8) | (unique, 0x10000132, 8) | inferred |
| 37 | 0x410000 | (register, 0x105, 1) = int_lessequal((unique, 0x1000013a, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x1000013a, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x410000 | (unique, 0x1000013a, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000013a, 4) | (register, 0x4008, 4) | inferred |
| 39 | 0x410004 | if ((register, 0x105, 1)) goto (ram, 0x4100ec, 1) |  | (ram, 0x4100ec, 1), (register, 0x105, 1) | inferred |
| 40 | 0x410008 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x410008 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 42 | 0x410014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x410014 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 44 | 0x410018 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x410018 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 46 | 0x41001c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x41001c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x78, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x78, 4) | inferred |
| 48 | 0x41002c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 49 | 0x41002c | if ((unique, 0x31500, 1)) goto (ram, 0x410038, 1) |  | (ram, 0x410038, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x410034 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 51 | 0x410034 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x83, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x83, 4) | inferred |
| 52 | 0x410038 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x410038 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 54 | 0x410040 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 55 | 0x410040 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x410044 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 57 | 0x410044 | if ((unique, 0x31300, 1)) goto (ram, 0x4100d0, 1) |  | (ram, 0x4100d0, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x410048 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x410048 | (unique, 0x1000013e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000013e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 60 | 0x410048 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 61 | 0x410048 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 62 | 0x410048 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 63 | 0x410048 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 64 | 0x410048 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x94, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x94, 4) | inferred |
| 65 | 0x410048 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x410048 | (unique, 0x72200, 1) = cast((unique, 0x1000013e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013e, 1) | inferred |
| 67 | 0x41004c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 68 | 0x41004c | if ((unique, 0x31300, 1)) goto (ram, 0x410040, 1) |  | (ram, 0x410040, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x410054 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 70 | 0x410064 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x410064 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 72 | 0x410074 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 73 | 0x410074 | if ((unique, 0x31500, 1)) goto (ram, 0x410080, 1) |  | (ram, 0x410080, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x41007c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 75 | 0x41007c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x14e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x14e, 4) | inferred |
| 76 | 0x410080 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 77 | 0x410080 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 78 | 0x410088 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 79 | 0x410088 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 80 | 0x41008c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 81 | 0x41008c | if ((unique, 0x31300, 1)) goto (ram, 0x4100d0, 1) |  | (ram, 0x4100d0, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x410090 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 83 | 0x410090 | (unique, 0x10000108, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000108, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 84 | 0x410090 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 85 | 0x410090 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 86 | 0x410090 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 87 | 0x410090 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 88 | 0x410090 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15f, 4) | inferred |
| 89 | 0x410090 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 90 | 0x410090 | (unique, 0x72200, 1) = cast((unique, 0x10000108, 1)) | (unique, 0x72200, 1) | (unique, 0x10000108, 1) | inferred |
| 91 | 0x410094 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 92 | 0x410094 | if ((unique, 0x31300, 1)) goto (ram, 0x410088, 1) |  | (ram, 0x410088, 1), (unique, 0x31300, 1) | inferred |
| 93 | 0x4100a8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 94 | 0x4100a8 | if ((unique, 0x31500, 1)) goto (ram, 0x4100b4, 1) |  | (ram, 0x4100b4, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x4100b0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 96 | 0x4100b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x12d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x12d, 4) | inferred |
| 97 | 0x4100b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 98 | 0x4100b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 99 | 0x4100bc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 100 | 0x4100bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 101 | 0x4100c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 102 | 0x4100c0 | if ((unique, 0x31300, 1)) goto (ram, 0x4100d0, 1) |  | (ram, 0x4100d0, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x4100c4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 104 | 0x4100c4 | (unique, 0x10000109, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000109, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 105 | 0x4100c4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 106 | 0x4100c4 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 107 | 0x4100c4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 108 | 0x4100c4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 109 | 0x4100c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x13e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x13e, 4) | inferred |
| 110 | 0x4100c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 111 | 0x4100c4 | (unique, 0x72200, 1) = cast((unique, 0x10000109, 1)) | (unique, 0x72200, 1) | (unique, 0x10000109, 1) | inferred |
| 112 | 0x4100c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 113 | 0x4100c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4100bc, 1) |  | (ram, 0x4100bc, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x4100d0 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 115 | 0x4100d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 116 | 0x4100d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 117 | 0x4100e8 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x4100e8 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x4100e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb0, 4) | inferred |
| 120 | 0x4100e8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 121 | 0x4100ec | (unique, 0x10000147, 8) = (unique, 0x1000013f, 8) + (const, 0x90, 8) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x90, 8) | exact |
| 122 | 0x4100ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x4100ec | (unique, 0x1000013f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x4100ec | (unique, 0xc200, 8) = cast((unique, 0x10000147, 8)) | (unique, 0xc200, 8) | (unique, 0x10000147, 8) | inferred |
| 125 | 0x4100f0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 126 | 0x4100f4 | (register, 0x40b0, 8) = int_zext((unique, 0x1000014f, 4)) | (register, 0x40b0, 8) | (unique, 0x1000014f, 4) | inferred |
| 127 | 0x4100f4 | (unique, 0x1000014f, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000014f, 4) | (register, 0x4008, 4) | inferred |
| 128 | 0x4100f8 | branch((ram, 0x410100, 1)) |  | (ram, 0x410100, 1) | inferred |
| 129 | 0x4100fc | (unique, 0x100001bc, 8) = (unique, 0x100001b4, 8) + (const, 0x9c, 8) | (unique, 0x100001bc, 8) | (unique, 0x100001b4, 8), (const, 0x9c, 8) | exact |
| 130 | 0x4100fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x4100fc | (unique, 0x100001b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8) | inferred |
| 132 | 0x4100fc | (unique, 0xc000, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bc, 8) | inferred |
| 133 | 0x410100 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x410100 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x410100 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 136 | 0x410100 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 137 | 0x410100 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 138 | 0x410100 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 139 | 0x410104 | (unique, 0x1000015b, 8) = (unique, 0x10000153, 8) + (const, 0x98, 8) | (unique, 0x1000015b, 8) | (unique, 0x10000153, 8), (const, 0x98, 8) | exact |
| 140 | 0x410104 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x410104 | (unique, 0x10000153, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8) | inferred |
| 142 | 0x410104 | (unique, 0xc000, 8) = cast((unique, 0x1000015b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015b, 8) | inferred |
| 143 | 0x410108 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 144 | 0x41010c | (unique, 0x1000016b, 8) = (unique, 0x10000163, 8) + (const, 0x90, 8) | (unique, 0x1000016b, 8) | (unique, 0x10000163, 8), (const, 0x90, 8) | exact |
| 145 | 0x41010c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 146 | 0x41010c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc0, 4) | inferred |
| 147 | 0x41010c | (unique, 0x10000163, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8) | inferred |
| 148 | 0x41010c | (unique, 0xc200, 8) = cast((unique, 0x1000016b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8) | inferred |
| 149 | 0x410110 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 150 | 0x410114 | (unique, 0x1000017b, 8) = (unique, 0x10000173, 8) + (const, 0x98, 8) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x98, 8) | exact |
| 151 | 0x410114 | *((unique, 0xef00, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x78c00, 4) | exact |
| 152 | 0x410114 | (unique, 0x1000018b, 8) = (unique, 0x10000183, 8) + (const, 0x9c, 8) | (unique, 0x1000018b, 8) | (unique, 0x10000183, 8), (const, 0x9c, 8) | exact |
| 153 | 0x410114 | *((unique, 0x73e00, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x78c00, 4) | exact |
| 154 | 0x410114 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc6, 4) | inferred |
| 155 | 0x410114 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc8, 4) | inferred |
| 156 | 0x410114 | (unique, 0x10000173, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x410114 | (unique, 0xef00, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0xef00, 8) | (unique, 0x1000017b, 8) | inferred |
| 158 | 0x410114 | (unique, 0x10000183, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000183, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x410114 | (unique, 0x73e00, 8) = cast((unique, 0x1000018b, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000018b, 8) | inferred |
| 160 | 0x410118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 161 | 0x41011c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 162 | 0x41011c | if ((unique, 0x31600, 1)) goto (ram, 0x410144, 1) |  | (ram, 0x410144, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x410120 | (unique, 0x10000193, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000193, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 164 | 0x410120 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x410120 | (unique, 0xc000, 8) = cast((unique, 0x10000193, 8)) | (unique, 0xc000, 8) | (unique, 0x10000193, 8) | inferred |
| 166 | 0x410124 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 167 | 0x410124 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd5, 4) | inferred |
| 168 | 0x410124 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 169 | 0x410128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 170 | 0x41012c | (unique, 0x1000019b, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x1000019b, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 171 | 0x41012c | (unique, 0x23700, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019b, 8) | inferred |
| 172 | 0x410130 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 173 | 0x410130 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 174 | 0x410134 | (unique, 0x78c00, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 175 | 0x410138 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 176 | 0x410138 | (unique, 0x100001a3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001a3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 177 | 0x410138 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 178 | 0x410138 | *((unique, 0x23700, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | exact |
| 179 | 0x410138 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 180 | 0x410138 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 181 | 0x410138 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe7, 4) | inferred |
| 182 | 0x410138 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 183 | 0x410138 | (unique, 0x72200, 1) = cast((unique, 0x100001a3, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a3, 1) | inferred |
| 184 | 0x41013c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 185 | 0x41013c | if ((unique, 0x31300, 1)) goto (ram, 0x410130, 1) |  | (ram, 0x410130, 1), (unique, 0x31300, 1) | inferred |
| 186 | 0x410144 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 187 | 0x410144 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x122, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x122, 4) | inferred |
| 188 | 0x410144 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 189 | 0x410148 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 190 | 0x410148 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xee, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xee, 4) | inferred |
| 191 | 0x410148 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 192 | 0x41014c | (unique, 0x100001ac, 8) = (unique, 0x100001a4, 8) + (const, 0x90, 8) | (unique, 0x100001ac, 8) | (unique, 0x100001a4, 8), (const, 0x90, 8) | exact |
| 193 | 0x41014c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x41014c | (unique, 0x100001a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8) | inferred |
| 195 | 0x41014c | (unique, 0xc200, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ac, 8) | inferred |
| 196 | 0x410150 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 197 | 0x410154 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 198 | 0x410158 | if ((register, 0x108, 1)) goto (ram, 0x4100fc, 1) |  | (ram, 0x4100fc, 1), (register, 0x108, 1) | inferred |
| 199 | 0x41015c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x41015c | if ((unique, 0x31600, 1)) goto (ram, 0x410164, 1) |  | (ram, 0x410164, 1), (unique, 0x31600, 1) | inferred |
| 201 | 0x410160 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 202 | 0x410160 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x107, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x107, 4) | inferred |
| 203 | 0x410160 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 204 | 0x410164 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x410164 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 206 | 0x410164 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 207 | 0x410170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 208 | 0x410170 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 209 | 0x410174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x410174 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 211 | 0x410178 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x410178 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x117, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x117, 4) | inferred |
| 213 | 0x41017c | branch((ram, 0x4100d4, 1)) |  | (ram, 0x4100d4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x40ff84\n0x40ffa4"]
    BB1["Block 1\n0x40ffa8\n0x40ffb0"]
    BB2["Block 2\n0x410054\n0x410064"]
    BB3["Block 3\n0x40ffb4\n0x40ffb4"]
    BB4["Block 4\n0x410068\n0x410074"]
    BB5["Block 5\n0x410078\n0x41007c"]
    BB6["Block 6\n0x410080\n0x410084"]
    BB7["Block 7\n0x410088\n0x41008c"]
    BB8["Block 8\n0x410090\n0x410090"]
    BB9["Block 9\n0x410090\n0x410090"]
    BB10["Block 10\n0x410090\n0x410094"]
    BB11["Block 11\n0x40ffb8\n0x40ffc8"]
    BB12["Block 12\n0x41009c\n0x4100a8"]
    BB13["Block 13\n0x4100ac\n0x4100b0"]
    BB14["Block 14\n0x4100b4\n0x4100b8"]
    BB15["Block 15\n0x4100bc\n0x4100c0"]
    BB16["Block 16\n0x4100c4\n0x4100c4"]
    BB17["Block 17\n0x4100c4\n0x4100c4"]
    BB18["Block 18\n0x4100c4\n0x4100c8"]
    BB19["Block 19\n0x40ffcc\n0x40ffe8"]
    BB20["Block 20\n0x40ffec\n0x40fff8"]
    BB21["Block 21\n0x40fffc\n0x410004"]
    BB22["Block 22\n0x410008\n0x41002c"]
    BB23["Block 23\n0x410030\n0x410034"]
    BB24["Block 24\n0x410038\n0x41003c"]
    BB25["Block 25\n0x410040\n0x410044"]
    BB26["Block 26\n0x4100d0\n0x4100d0"]
    BB27["Block 27\n0x410048\n0x410048"]
    BB28["Block 28\n0x410048\n0x410048"]
    BB29["Block 29\n0x410048\n0x41004c"]
    BB30["Block 30\n0x4100ec\n0x4100f8"]
    BB31["Block 31\n0x410100\n0x41011c"]
    BB32["Block 32\n0x410144\n0x410144"]
    BB33["Block 33\n0x410120\n0x41012c"]
    BB34["Block 34\n0x410130\n0x410138"]
    BB35["Block 35\n0x410138\n0x410138"]
    BB36["Block 36\n0x410138\n0x41013c"]
    BB37["Block 37\n0x410148\n0x410158"]
    BB38["Block 38\n0x41015c\n0x41015c"]
    BB39["Block 39\n0x410160\n0x410160"]
    BB40["Block 40\n0x410164\n0x41017c"]
    BB41["Block 41\n0x4100d4\n0x4100e8"]
    BB42["Block 42\n0x4100fc\n0x4100fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB26
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB41
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB26
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB41
    BB18 -->|"branch true"| BB15
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB41
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB41
    BB29 -->|"branch true"| BB25
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB34
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB42 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40ff84 | 0x40ffa4 | 0 | 2 |
| 1 | 0x40ffa8 | 0x40ffb0 | 1 | 2 |
| 2 | 0x410054 | 0x410064 | 2 | 0 |
| 3 | 0x40ffb4 | 0x40ffb4 | 1 | 2 |
| 4 | 0x410068 | 0x410074 | 1 | 2 |
| 5 | 0x410078 | 0x41007c | 1 | 1 |
| 6 | 0x410080 | 0x410084 | 2 | 1 |
| 7 | 0x410088 | 0x41008c | 2 | 2 |
| 8 | 0x410090 | 0x410090 | 1 | 2 |
| 9 | 0x410090 | 0x410090 | 1 | 1 |
| 10 | 0x410090 | 0x410094 | 2 | 2 |
| 11 | 0x40ffb8 | 0x40ffc8 | 1 | 2 |
| 12 | 0x41009c | 0x4100a8 | 1 | 2 |
| 13 | 0x4100ac | 0x4100b0 | 1 | 1 |
| 14 | 0x4100b4 | 0x4100b8 | 2 | 1 |
| 15 | 0x4100bc | 0x4100c0 | 2 | 2 |
| 16 | 0x4100c4 | 0x4100c4 | 1 | 2 |
| 17 | 0x4100c4 | 0x4100c4 | 1 | 1 |
| 18 | 0x4100c4 | 0x4100c8 | 2 | 2 |
| 19 | 0x40ffcc | 0x40ffe8 | 1 | 2 |
| 20 | 0x40ffec | 0x40fff8 | 1 | 2 |
| 21 | 0x40fffc | 0x410004 | 1 | 2 |
| 22 | 0x410008 | 0x41002c | 3 | 2 |
| 23 | 0x410030 | 0x410034 | 1 | 1 |
| 24 | 0x410038 | 0x41003c | 2 | 1 |
| 25 | 0x410040 | 0x410044 | 2 | 2 |
| 26 | 0x4100d0 | 0x4100d0 | 3 | 1 |
| 27 | 0x410048 | 0x410048 | 1 | 2 |
| 28 | 0x410048 | 0x410048 | 1 | 1 |
| 29 | 0x410048 | 0x41004c | 2 | 2 |
| 30 | 0x4100ec | 0x4100f8 | 1 | 1 |
| 31 | 0x410100 | 0x41011c | 2 | 2 |
| 32 | 0x410144 | 0x410144 | 1 | 1 |
| 33 | 0x410120 | 0x41012c | 1 | 1 |
| 34 | 0x410130 | 0x410138 | 2 | 2 |
| 35 | 0x410138 | 0x410138 | 1 | 1 |
| 36 | 0x410138 | 0x41013c | 2 | 2 |
| 37 | 0x410148 | 0x410158 | 2 | 2 |
| 38 | 0x41015c | 0x41015c | 1 | 2 |
| 39 | 0x410160 | 0x410160 | 1 | 1 |
| 40 | 0x410164 | 0x41017c | 2 | 1 |
| 41 | 0x4100d4 | 0x4100e8 | 5 | 0 |
| 42 | 0x4100fc | 0x4100fc | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x40ff84\n0x40ffa7"]
    BB1["Block 1\n0x40ffa8\n0x40ffb3"]
    BB2["Block 2\n0x40ffb4\n0x40ffb7"]
    BB3["Block 3\n0x40ffb8\n0x40ffcb"]
    BB4["Block 4\n0x40ffcc\n0x40ffeb"]
    BB5["Block 5\n0x40ffec\n0x40fffb"]
    BB6["Block 6\n0x40fffc\n0x410007"]
    BB7["Block 7\n0x410008\n0x41002f"]
    BB8["Block 8\n0x410030\n0x410037"]
    BB9["Block 9\n0x410038\n0x41003f"]
    BB10["Block 10\n0x410040\n0x410047"]
    BB11["Block 11\n0x410048\n0x41004f"]
    BB12["Block 12\n0x410050\n0x410053"]
    BB13["Block 13\n0x410054\n0x410067"]
    BB14["Block 14\n0x410068\n0x410077"]
    BB15["Block 15\n0x410078\n0x41007f"]
    BB16["Block 16\n0x410080\n0x410087"]
    BB17["Block 17\n0x410088\n0x41008f"]
    BB18["Block 18\n0x410090\n0x410097"]
    BB19["Block 19\n0x410098\n0x41009b"]
    BB20["Block 20\n0x41009c\n0x4100ab"]
    BB21["Block 21\n0x4100ac\n0x4100b3"]
    BB22["Block 22\n0x4100b4\n0x4100bb"]
    BB23["Block 23\n0x4100bc\n0x4100c3"]
    BB24["Block 24\n0x4100c4\n0x4100cb"]
    BB25["Block 25\n0x4100cc\n0x4100cf"]
    BB26["Block 26\n0x4100d0\n0x4100d3"]
    BB27["Block 27\n0x4100d4\n0x4100eb"]
    BB28["Block 28\n0x4100ec\n0x4100fb"]
    BB29["Block 29\n0x4100fc\n0x4100ff"]
    BB30["Block 30\n0x410100\n0x41011f"]
    BB31["Block 31\n0x410120\n0x41012f"]
    BB32["Block 32\n0x410130\n0x41013f"]
    BB33["Block 33\n0x410140\n0x410143"]
    BB34["Block 34\n0x410144\n0x410147"]
    BB35["Block 35\n0x410148\n0x41015b"]
    BB36["Block 36\n0x41015c\n0x41015f"]
    BB37["Block 37\n0x410160\n0x410163"]
    BB38["Block 38\n0x410164\n0x41017f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB28
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB27
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB27
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB29
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40ff84 | 0x40ffa7 | 9 |
| 1 | 0x40ffa8 | 0x40ffb3 | 3 |
| 2 | 0x40ffb4 | 0x40ffb7 | 1 |
| 3 | 0x40ffb8 | 0x40ffcb | 5 |
| 4 | 0x40ffcc | 0x40ffeb | 8 |
| 5 | 0x40ffec | 0x40fffb | 4 |
| 6 | 0x40fffc | 0x410007 | 3 |
| 7 | 0x410008 | 0x41002f | 10 |
| 8 | 0x410030 | 0x410037 | 2 |
| 9 | 0x410038 | 0x41003f | 2 |
| 10 | 0x410040 | 0x410047 | 2 |
| 11 | 0x410048 | 0x41004f | 2 |
| 12 | 0x410050 | 0x410053 | 1 |
| 13 | 0x410054 | 0x410067 | 5 |
| 14 | 0x410068 | 0x410077 | 4 |
| 15 | 0x410078 | 0x41007f | 2 |
| 16 | 0x410080 | 0x410087 | 2 |
| 17 | 0x410088 | 0x41008f | 2 |
| 18 | 0x410090 | 0x410097 | 2 |
| 19 | 0x410098 | 0x41009b | 1 |
| 20 | 0x41009c | 0x4100ab | 4 |
| 21 | 0x4100ac | 0x4100b3 | 2 |
| 22 | 0x4100b4 | 0x4100bb | 2 |
| 23 | 0x4100bc | 0x4100c3 | 2 |
| 24 | 0x4100c4 | 0x4100cb | 2 |
| 25 | 0x4100cc | 0x4100cf | 1 |
| 26 | 0x4100d0 | 0x4100d3 | 1 |
| 27 | 0x4100d4 | 0x4100eb | 6 |
| 28 | 0x4100ec | 0x4100fb | 4 |
| 29 | 0x4100fc | 0x4100ff | 1 |
| 30 | 0x410100 | 0x41011f | 8 |
| 31 | 0x410120 | 0x41012f | 4 |
| 32 | 0x410130 | 0x41013f | 4 |
| 33 | 0x410140 | 0x410143 | 1 |
| 34 | 0x410144 | 0x410147 | 1 |
| 35 | 0x410148 | 0x41015b | 5 |
| 36 | 0x41015c | 0x41015f | 1 |
| 37 | 0x410160 | 0x410163 | 1 |
| 38 | 0x410164 | 0x41017f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 21 | 30 |
| 31 | 32 |
| 31 | 33 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 37 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | nb | typedef ALsizei int |
| parameter | buffers | ALuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    alSourceUnqueueBuffers["alSourceUnqueueBuffers"]
    alSourceUnqueueBuffers_caller["alSourceUnqueueBuffers"]
    alSourceUnqueueBuffers_caller --> alSourceUnqueueBuffers
    GetContextRef_callee["GetContextRef"]
    alSourceUnqueueBuffers -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourceUnqueueBuffers -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alSourceUnqueueBuffers --->|"indirect"| None_callee
    None_callee[""]
    alSourceUnqueueBuffers --->|"indirect"| None_callee
    raise_callee["raise"]
    alSourceUnqueueBuffers -->|"call"| raise_callee
    None_callee[""]
    alSourceUnqueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceUnqueueBuffers -->|"call"| None_callee
    raise_callee["raise"]
    alSourceUnqueueBuffers -->|"call"| raise_callee
    None_callee[""]
    alSourceUnqueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceUnqueueBuffers -->|"call"| None_callee
    raise_callee["raise"]
    alSourceUnqueueBuffers -->|"call"| raise_callee
    None_callee[""]
    alSourceUnqueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceUnqueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceUnqueueBuffers -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourceUnqueueBuffers -->|"call"| ALCcontext_DecRef_callee
    None_callee[""]
    alSourceUnqueueBuffers -->|"call"| None_callee
    None_callee[""]
    alSourceUnqueueBuffers -->|"call"| None_callee
    free_callee["free"]
    alSourceUnqueueBuffers -->|"call"| free_callee
    None_callee[""]
    alSourceUnqueueBuffers --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSourceUnqueueBuffers` | `—` | `0x324290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40ffa8` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40ffc0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40ffe0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41001c` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410034` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410048` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410048` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x41007c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410090` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410090` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4100b0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4100c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4100c4` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4100d0` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4100e8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410138` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410138` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x410148` | No | Yes | free |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x410178` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9431f8` | — | — | DATA | No | Yes |
| `0x32429c` | alSourceUnqueueBuffers | — | COMPUTED_CALL | Yes | Yes |
| `0x923158` | — | — | DATA | No | Yes |
| `0x86c8b8` | — | — | INDIRECTION | No | Yes |
| `0x89f2d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alSourceUnqueueBuffers | — | WRITE | Yes | Yes |
