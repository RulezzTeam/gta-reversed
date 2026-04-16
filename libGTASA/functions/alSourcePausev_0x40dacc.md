# Function: `alSourcePausev`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40dacc` |
| **Signature** | `void alSourcePausev(ALsizei n, ALuint * sources)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x40dacc` .. `0x40dc53` |

## Function Metadata

**Comment:**

alSource.c:1962
DWARF DIE: 21fd63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40dacc
 * Signature: void alSourcePausev(ALsizei n, ALuint * sources)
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
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: ALvoid * | ALvoid
 * TYPE: undefined4 | undefined4
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1962
   DWARF DIE: 21fd63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourcePausev(ALsizei n,ALuint *sources)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALsizei i@[???]
                       Unresolved local var: ALsource * Source@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (n < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040dc38;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    if (n != 0) {
      lVar7 = 0;
      do {
        pAVar4 = LookupUIntMapKey(&context->SourceMap,sources[lVar7]);
        if (pAVar4 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &context->LastError;
          goto LAB_0040dc24;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < n);
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*context->Device->Funcs->Lock)(context->Device);
    if (0 < n) {
      uVar6 = (ulong)(uint)n;
      do {
        pAVar4 = LookupUIntMapKey(&context->SourceMap,*sources);
        if (context->DeferUpdates == 0) {
                    /* Begin: inline ALvoid SetSourceState(ALsource * Source, ALCcontext * Context,
                       ALenum state) */
          if (*(int *)((long)pAVar4 + 0x80) == 0x1012) {
            uVar5 = 0;
            lVar7 = 0xf4;
            *(undefined4 *)((long)pAVar4 + 0x80) = 0x1013;
            *(undefined1 *)((long)pAVar4 + 0xf0) = 0;
            goto LAB_0040db90;
          }
        }
        else {
          uVar5 = 0x1013;
          lVar7 = 0x84;
LAB_0040db90:
          *(undefined4 *)((long)pAVar4 + lVar7) = uVar5;
        }
        uVar6 = uVar6 - 1;
        sources = sources + 1;
      } while (uVar6 != 0);
    }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*context->Device->Funcs->Unlock)(context->Device);
  }
LAB_0040dc3c:
  ALCcontext_DecRef(context);
  return;
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa001;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_0040dc24:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040dc38;
  }
  goto LAB_0040dc3c;
LAB_0040dc38:
  ClearExclusiveLocal();
  goto LAB_0040dc3c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40dae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40dae8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40daf0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40daf0` | **CBRANCH** | `` | `(ram, 0x40dbbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40daf4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x40daf4` | **CBRANCH** | `` | `(ram, 0x40dbd0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40daf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x40daf8` | **CBRANCH** | `` | `(ram, 0x40db24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x40dafc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x40db00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x40db04` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x40db08` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x40db08` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x40db08` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x40db08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x40db10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 16 | `0x40db10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x40db14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x40db14` | **CBRANCH** | `` | `(ram, 0x40dc04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x40db18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x40db20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 21 | `0x40db20` | **CBRANCH** | `` | `(ram, 0x40db08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40db24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x40db24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x40db24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x40db30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x40db30` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x40db34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x40db34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x40db38` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x40db38` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x40db40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 32 | `0x40db40` | **CBRANCH** | `` | `(ram, 0x40dba0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x40db44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x40db48` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100000d6, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x40db48` | **CAST** | `(unique, 0x100000d6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 36 | `0x40db54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 37 | `0x40db54` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x40db54` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x40db54` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x40db5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 41 | `0x40db5c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x40db60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x40db60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x40db64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x40db64` | **CBRANCH** | `` | `(ram, 0x40db74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x40db68` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1013, 4)` | Direct copy/assignment of a value |
| 47 | `0x40db6c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x84, 8)` | Direct copy/assignment of a value |
| 48 | `0x40db70` | **BRANCH** | `` | `(ram, 0x40db90, 1)` | Unconditional jump to target address |
| 49 | `0x40db74` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x80, 8)` | Integer addition |
| 50 | `0x40db74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x40db74` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x40db74` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 53 | `0x40db78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 54 | `0x40db7c` | **CBRANCH** | `` | `(ram, 0x40db94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x40db80` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x40db84` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xf4, 8)` | Direct copy/assignment of a value |
| 57 | `0x40db88` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x80, 8)` | Integer addition |
| 58 | `0x40db88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1013, 4)` | Store value to memory address |
| 59 | `0x40db88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x40db88` | **CAST** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x40db88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 62 | `0x40db8c` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(unique, 0x100000fa, 8), (const, 0xf0, 8)` | Integer addition |
| 63 | `0x40db8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x40db8c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x40db8c` | **CAST** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x40db8c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 67 | `0x40db90` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (register, 0x4048, 8)` | Integer addition |
| 68 | `0x40db90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 69 | `0x40db90` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x40db90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x40db90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x40db90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x40db90` | **CAST** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 74 | `0x40db90` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 75 | `0x40db94` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 76 | `0x40db94` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x40db98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x40db9c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x40db9c` | **CBRANCH** | `` | `(ram, 0x40db54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x40dba0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x40dba0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x40dba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x40dbac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 84 | `0x40dbac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x40dbb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x40dbb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x40dbb4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 88 | `0x40dbb4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x40dbb8` | **BRANCH** | `` | `(ram, 0x40dc3c, 1)` | Unconditional jump to target address |
| 90 | `0x40dbcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x40dbcc` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 92 | `0x40dbdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x40dbdc` | **CBRANCH** | `` | `(ram, 0x40dbe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x40dbe4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 95 | `0x40dbe4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x40dbe8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x40dbe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x40dbf0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 99 | `0x40dbf0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x40dbf4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x40dbf4` | **CBRANCH** | `` | `(ram, 0x40dc38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x40dbf8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x40dbf8` | **CALLOTHER** | `(unique, 0x100000d4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x40dbf8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 105 | `0x40dbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 106 | `0x40dbf8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x40dbf8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x40dbf8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x40dbf8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x40dbf8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000d4, 1)` | Type cast without changing bit representation |
| 111 | `0x40dbfc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x40dbfc` | **CBRANCH** | `` | `(ram, 0x40dbf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x40dc10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x40dc10` | **CBRANCH** | `` | `(ram, 0x40dc1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x40dc18` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 116 | `0x40dc18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x40dc1c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x40dc1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x40dc24` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 120 | `0x40dc24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x40dc28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x40dc28` | **CBRANCH** | `` | `(ram, 0x40dc38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x40dc2c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x40dc2c` | **CALLOTHER** | `(unique, 0x100000d5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 125 | `0x40dc2c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 126 | `0x40dc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 127 | `0x40dc2c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 128 | `0x40dc2c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x40dc2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x40dc2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x40dc2c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000d5, 1)` | Type cast without changing bit representation |
| 132 | `0x40dc30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 133 | `0x40dc30` | **CBRANCH** | `` | `(ram, 0x40dc24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x40dc38` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 135 | `0x40dc38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x40dc3c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x40dc50` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x40dc50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x40dc50` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x40dc50` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 279 | 969 | 690 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 245 | 970 | 725 |
| context | (register, 0x4000, 8) | ? | — | 34 | 968 | 934 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 272 | 967 | 695 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 238 | 968 | 730 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 283 | 447 | 164 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 276 | 447 | 171 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 281 | 447 | 166 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 249 | 443 | 194 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 242 | 443 | 201 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 247 | 443 | 196 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 141 | 748 | 607 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 118 | 748 | 630 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 141 | 748 | 607 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 68 | 758 | 690 |
| lVar7 | (register, 0x4048, 8) | ? | — | 139 | 705 | 566 |
| lVar7 | (register, 0x4048, 8) | ? | — | 133 | 705 | 572 |
| lVar7 | (register, 0x4048, 8) | ? | — | 212 | 705 | 493 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 68 | 957 | 889 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 45 | 758 | 713 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 62 | 63 | 1 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 126 | 978 | 852 |
| uVar5 | (register, 0x4040, 4) | ? | — | 140 | 785 | 645 |
| uVar5 | (register, 0x4040, 4) | ? | — | 785 | 786 | 1 |
| uVar5 | (register, 0x4040, 4) | ? | — | 784 | 785 | 1 |
| n | (register, 0x4000, 4) | ? | — | 40 | 971 | 931 |
| sources | (unique, 0x23700, 8) | ? | — | 738 | 963 | 225 |
| sources | (register, 0x4008, 8) | ? | — | 738 | 957 | 219 |
| sources | (register, 0x40a0, 8) | ? | — | 122 | 963 | 841 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| sources | ALuint * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40dbf8 | INT_NOTEQUAL@0x40dbfc |
| cVar2 | (unique, 0x71f00, 1) | 0x40dc2c | INT_EQUAL@0x40dc30 |
| uVar6 | (register, 0x40a8, 8) | 0x40db54 | INT_SUB@0x40db94 |
| lVar7 | (register, 0x4048, 8) | 0x40db90 | INT_ADD@0x40db90 |
| lVar7 | (register, 0x40b8, 8) | 0x40db08 | PTRADD@0x40db08, INT_ADD@0x40db18 |
| uVar5 | (register, 0x4040, 4) | 0x40db90 | STORE@0x40db90 |
| sources | (register, 0x40a0, 8) | 0x40db54 | LOAD@0x40db54, PTRADD@0x40db98 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 80

## Decompiler AST

Nodes: 315 | Edges: 314

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40dacc | — |
| block_1 | BlockNode | B1 | 0x40dbbc | — |
| block_2 | BlockNode | B2 | 0x40daf4 | — |
| block_3 | BlockNode | B3 | 0x40dbd0 | — |
| block_4 | BlockNode | B4 | 0x40dbe0 | — |
| block_5 | BlockNode | B5 | 0x40dbe8 | — |
| block_6 | BlockNode | B6 | 0x40dbf0 | — |
| block_7 | BlockNode | B7 | 0x40dbf8 | — |
| block_8 | BlockNode | B8 | 0x40dbf8 | — |
| block_9 | BlockNode | B9 | 0x40dbf8 | — |
| block_10 | BlockNode | B10 | 0x40daf8 | — |
| block_11 | BlockNode | B11 | 0x40dafc | — |
| block_12 | BlockNode | B12 | 0x40db08 | — |
| block_13 | BlockNode | B13 | 0x40dc04 | — |
| block_14 | BlockNode | B14 | 0x40dc14 | — |
| block_15 | BlockNode | B15 | 0x40dc1c | — |
| block_16 | BlockNode | B16 | 0x40dc24 | — |
| block_17 | BlockNode | B17 | 0x40dc38 | — |
| block_18 | BlockNode | B18 | 0x40dc2c | — |
| block_19 | BlockNode | B19 | 0x40dc2c | — |
| block_20 | BlockNode | B20 | 0x40dc2c | — |
| block_21 | BlockNode | B21 | 0x40db18 | — |
| block_22 | BlockNode | B22 | 0x40db24 | — |
| block_23 | BlockNode | B23 | 0x40db44 | — |
| block_24 | BlockNode | B24 | 0x40db54 | — |
| block_25 | BlockNode | B25 | 0x40db74 | — |
| block_26 | BlockNode | B26 | 0x40db80 | — |
| block_27 | BlockNode | B27 | 0x40db68 | — |
| block_28 | BlockNode | B28 | 0x40db90 | — |
| block_29 | BlockNode | B29 | 0x40db94 | — |
| block_30 | BlockNode | B30 | 0x40dba0 | — |
| block_31 | BlockNode | B31 | 0x40dc3c | — |
| stmt_0 | StmtNode | call | 0x40dae8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40dae8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40daf0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40daf0 | 3 |
| expr_7 | ExprNode | None (ram, 0x40dbbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40daf4 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x40daf4 | 5 |
| expr_11 | ExprNode | None (ram, 0x40dbd0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x40daf8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x40daf8 | 7 |
| expr_15 | ExprNode | None (ram, 0x40db24, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x40dafc | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x40db00 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x40db04 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x40db08 | 11 |
| expr_23 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x40db08 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x40db08 | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40db08 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | call | 0x40db10 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_32 | StmtNode | assignment | 0x40db10 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x40db14 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x40db14 | 18 |
| expr_37 | ExprNode | None (ram, 0x40dc04, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x40db18 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40db20 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x40db20 | 21 |
| expr_43 | ExprNode | None (ram, 0x40db08, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x40db24 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x40db24 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40db24 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x40db30 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40db30 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x40db34 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x40db34 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_58 | StmtNode | call | 0x40db38 | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x40db38 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x40db40 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x40db40 | 32 |
| expr_65 | ExprNode | None (ram, 0x40dba0, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x40db44 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x40db48 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000d6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x40db48 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d6, 4) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | load | 0x40db54 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40db54 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x40db54 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x40db54 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | call | 0x40db5c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_82 | StmtNode | assignment | 0x40db5c | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7e, 4) | — | — |
| stmt_84 | StmtNode | load | 0x40db60 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x40db60 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x40db64 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x40db64 | 45 |
| expr_91 | ExprNode | None (ram, 0x40db74, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x40db68 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0x1013, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x40db6c | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (const, 0x84, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x40db70 | 48 |
| expr_97 | ExprNode | None (ram, 0x40db90, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x40db74 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x80, 8) | — | — |
| stmt_100 | StmtNode | load | 0x40db74 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x40db74 | 51 |
| expr_103 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x40db74 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x40db78 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x40db7c | 54 |
| expr_109 | ExprNode | None (ram, 0x40db94, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x40db80 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x40db84 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0xf4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x40db88 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x80, 8) | — | — |
| stmt_116 | StmtNode | store | 0x40db88 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1013, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x40db88 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd6, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x40db88 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x40db88 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x40db8c | 62 |
| expr_125 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000fa, 8), (const, 0xf0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x40db8c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x40db8c | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xda, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x40db8c | 65 |
| expr_131 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x40db8c | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000102, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x40db90 | 67 |
| expr_135 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (register, 0x4048, 8) | — | — |
| stmt_136 | StmtNode | store | 0x40db90 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x40db90 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x40db90 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x40db90 | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x40db90 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x40db90 | 73 |
| expr_147 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x40db90 | 74 |
| expr_149 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000112, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x40db94 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x40db94 | 76 |
| expr_153 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x40db98 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x40db9c | 78 |
| expr_157 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x40db9c | 79 |
| expr_159 | ExprNode | None (ram, 0x40db54, 1), (unique, 0x31400, 1) | — | — |
| stmt_160 | StmtNode | load | 0x40dba0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x40dba0 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x40dba0 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x40dbac | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x40dbac | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x40dbb0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x40dbb0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_174 | StmtNode | call | 0x40dbb4 | 87 |
| expr_175 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x40dbb4 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa6, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x40dbb8 | 89 |
| expr_179 | ExprNode | None (ram, 0x40dc3c, 1) | — | — |
| stmt_180 | StmtNode | return | 0x40dbcc | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x40dbcc | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x40dbdc | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x40dbdc | 93 |
| expr_187 | ExprNode | None (ram, 0x40dbe8, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | call | 0x40dbe4 | 94 |
| expr_189 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x40dbe4 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x107, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x40dbe8 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x40dbe8 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_196 | StmtNode | load | 0x40dbf0 | 98 |
| expr_197 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x40dbf0 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x40dbf4 | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x40dbf4 | 101 |
| expr_203 | ExprNode | None (ram, 0x40dc38, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x40dbf8 | 102 |
| expr_205 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | call | 0x40dbf8 | 103 |
| expr_207 | ExprNode | (unique, 0x100000d4, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x40dbf8 | 104 |
| expr_209 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_210 | StmtNode | store | 0x40dbf8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_212 | StmtNode | call | 0x40dbf8 | 106 |
| expr_213 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x40dbf8 | 107 |
| expr_215 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x40dbf8 | 108 |
| expr_217 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x118, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x40dbf8 | 109 |
| expr_219 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x40dbf8 | 110 |
| expr_221 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000d4, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x40dbfc | 111 |
| expr_223 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x40dbfc | 112 |
| expr_225 | ExprNode | None (ram, 0x40dbf0, 1), (unique, 0x31300, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x40dc10 | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x40dc10 | 114 |
| expr_229 | ExprNode | None (ram, 0x40dc1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x40dc18 | 115 |
| expr_231 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x40dc18 | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x40dc1c | 117 |
| expr_235 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x40dc1c | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_238 | StmtNode | load | 0x40dc24 | 119 |
| expr_239 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x40dc24 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x40dc28 | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x40dc28 | 122 |
| expr_245 | ExprNode | None (ram, 0x40dc38, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x40dc2c | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | call | 0x40dc2c | 124 |
| expr_249 | ExprNode | (unique, 0x100000d5, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x40dc2c | 125 |
| expr_251 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_252 | StmtNode | store | 0x40dc2c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_254 | StmtNode | call | 0x40dc2c | 127 |
| expr_255 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x40dc2c | 128 |
| expr_257 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x40dc2c | 129 |
| expr_259 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x40dc2c | 130 |
| expr_261 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x40dc2c | 131 |
| expr_263 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000d5, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x40dc30 | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x40dc30 | 133 |
| expr_267 | ExprNode | None (ram, 0x40dc24, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | call | 0x40dc38 | 134 |
| expr_269 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x40dc38 | 135 |
| expr_271 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x40dc3c | 136 |
| expr_273 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_274 | StmtNode | call | 0x40dc50 | 137 |
| expr_275 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | return | 0x40dc50 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x40dc50 | 139 |
| expr_279 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x40dc50 | 140 |
| expr_281 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40dae8 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40dae8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x22, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x22, 4) | inferred |
| 2 | 0x40daf0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40daf0 | if ((unique, 0x31600, 1)) goto (ram, 0x40dbbc, 1) |  | (ram, 0x40dbbc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40daf4 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x40daf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x40dbd0, 1) |  | (ram, 0x40dbd0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x40daf8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x40daf8 | if ((unique, 0x31500, 1)) goto (ram, 0x40db24, 1) |  | (ram, 0x40db24, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x40dafc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x40db00 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x40db04 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x40db08 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x40db08 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x40db08 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 14 | 0x40db08 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 15 | 0x40db10 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 16 | 0x40db10 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3e, 4) | inferred |
| 17 | 0x40db14 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x40db14 | if ((unique, 0x31600, 1)) goto (ram, 0x40dc04, 1) |  | (ram, 0x40dc04, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x40db18 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 20 | 0x40db20 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 21 | 0x40db20 | if ((unique, 0x2400, 1)) goto (ram, 0x40db08, 1) |  | (ram, 0x40db08, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x40db24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x40db24 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x40db24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 25 | 0x40db30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x40db30 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 27 | 0x40db34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x40db34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 29 | 0x40db38 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x40db38 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x62, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x62, 4) | inferred |
| 31 | 0x40db40 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 32 | 0x40db40 | if ((unique, 0x2400, 1)) goto (ram, 0x40dba0, 1) |  | (ram, 0x40dba0, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x40db44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x40db48 | (register, 0x40a8, 8) = int_zext((unique, 0x100000d6, 4)) | (register, 0x40a8, 8) | (unique, 0x100000d6, 4) | inferred |
| 35 | 0x40db48 | (unique, 0x100000d6, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000d6, 4) | (register, 0x4000, 4) | inferred |
| 36 | 0x40db54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 37 | 0x40db54 | (register, 0x40a0, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x40db54 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 39 | 0x40db54 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x40db5c | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 41 | 0x40db5c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7e, 4) | inferred |
| 42 | 0x40db60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x40db60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 44 | 0x40db64 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 45 | 0x40db64 | if ((unique, 0x31500, 1)) goto (ram, 0x40db74, 1) |  | (ram, 0x40db74, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x40db68 | (register, 0x4040, 4) = copy((const, 0x1013, 4)) | (register, 0x4040, 4) | (const, 0x1013, 4) | inferred |
| 47 | 0x40db6c | (register, 0x4048, 8) = copy((const, 0x84, 8)) | (register, 0x4048, 8) | (const, 0x84, 8) | inferred |
| 48 | 0x40db70 | branch((ram, 0x40db90, 1)) |  | (ram, 0x40db90, 1) | inferred |
| 49 | 0x40db74 | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (const, 0x80, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x80, 8) | exact |
| 50 | 0x40db74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x40db74 | (unique, 0x100000da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x40db74 | (unique, 0xc000, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8) | inferred |
| 53 | 0x40db78 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 54 | 0x40db7c | if ((register, 0x108, 1)) goto (ram, 0x40db94, 1) |  | (ram, 0x40db94, 1), (register, 0x108, 1) | inferred |
| 55 | 0x40db80 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x40db84 | (register, 0x4048, 8) = copy((const, 0xf4, 8)) | (register, 0x4048, 8) | (const, 0xf4, 8) | inferred |
| 57 | 0x40db88 | (unique, 0x100000f2, 8) = (unique, 0x100000ea, 8) + (const, 0x80, 8) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x80, 8) | exact |
| 58 | 0x40db88 | *((unique, 0xc000, 8)) = (const, 0x1013, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1013, 4) | exact |
| 59 | 0x40db88 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd6, 4) | inferred |
| 60 | 0x40db88 | (unique, 0x100000ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x40db88 | (unique, 0xc000, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8) | inferred |
| 62 | 0x40db8c | (unique, 0x10000102, 8) = (unique, 0x100000fa, 8) + (const, 0xf0, 8) | (unique, 0x10000102, 8) | (unique, 0x100000fa, 8), (const, 0xf0, 8) | exact |
| 63 | 0x40db8c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 64 | 0x40db8c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xda, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xda, 4) | inferred |
| 65 | 0x40db8c | (unique, 0x100000fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x40db8c | (unique, 0xbc00, 8) = cast((unique, 0x10000102, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000102, 8) | inferred |
| 67 | 0x40db90 | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (register, 0x4048, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (register, 0x4048, 8) | exact |
| 68 | 0x40db90 | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 69 | 0x40db90 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 70 | 0x40db90 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 71 | 0x40db90 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8c, 4) | inferred |
| 72 | 0x40db90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 73 | 0x40db90 | (unique, 0x1000010a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x40db90 | (unique, 0xe300, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xe300, 8) | (unique, 0x10000112, 8) | inferred |
| 75 | 0x40db94 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 76 | 0x40db94 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 77 | 0x40db98 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 78 | 0x40db9c | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 79 | 0x40db9c | if ((unique, 0x31400, 1)) goto (ram, 0x40db54, 1) |  | (ram, 0x40db54, 1), (unique, 0x31400, 1) | inferred |
| 80 | 0x40dba0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x40dba0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 82 | 0x40dba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 83 | 0x40dbac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 84 | 0x40dbac | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 85 | 0x40dbb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x40dbb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 87 | 0x40dbb4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x40dbb4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa6, 4) | inferred |
| 89 | 0x40dbb8 | branch((ram, 0x40dc3c, 1)) |  | (ram, 0x40dc3c, 1) | inferred |
| 90 | 0x40dbcc | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x40dbcc | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 92 | 0x40dbdc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 93 | 0x40dbdc | if ((unique, 0x31500, 1)) goto (ram, 0x40dbe8, 1) |  | (ram, 0x40dbe8, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x40dbe4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 95 | 0x40dbe4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x107, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x107, 4) | inferred |
| 96 | 0x40dbe8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 97 | 0x40dbe8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 98 | 0x40dbf0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 99 | 0x40dbf0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 100 | 0x40dbf4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 101 | 0x40dbf4 | if ((unique, 0x31300, 1)) goto (ram, 0x40dc38, 1) |  | (ram, 0x40dc38, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x40dbf8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x40dbf8 | (unique, 0x100000d4, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000d4, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 104 | 0x40dbf8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 105 | 0x40dbf8 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 106 | 0x40dbf8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 107 | 0x40dbf8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 108 | 0x40dbf8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x118, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x118, 4) | inferred |
| 109 | 0x40dbf8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 110 | 0x40dbf8 | (unique, 0x72200, 1) = cast((unique, 0x100000d4, 1)) | (unique, 0x72200, 1) | (unique, 0x100000d4, 1) | inferred |
| 111 | 0x40dbfc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 112 | 0x40dbfc | if ((unique, 0x31300, 1)) goto (ram, 0x40dbf0, 1) |  | (ram, 0x40dbf0, 1), (unique, 0x31300, 1) | inferred |
| 113 | 0x40dc10 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 114 | 0x40dc10 | if ((unique, 0x31500, 1)) goto (ram, 0x40dc1c, 1) |  | (ram, 0x40dc1c, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x40dc18 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 116 | 0x40dc18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe5, 4) | inferred |
| 117 | 0x40dc1c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 118 | 0x40dc1c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 119 | 0x40dc24 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 120 | 0x40dc24 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 121 | 0x40dc28 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 122 | 0x40dc28 | if ((unique, 0x31300, 1)) goto (ram, 0x40dc38, 1) |  | (ram, 0x40dc38, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x40dc2c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 124 | 0x40dc2c | (unique, 0x100000d5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000d5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 125 | 0x40dc2c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 126 | 0x40dc2c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 127 | 0x40dc2c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 128 | 0x40dc2c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 129 | 0x40dc2c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf6, 4) | inferred |
| 130 | 0x40dc2c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 131 | 0x40dc2c | (unique, 0x72200, 1) = cast((unique, 0x100000d5, 1)) | (unique, 0x72200, 1) | (unique, 0x100000d5, 1) | inferred |
| 132 | 0x40dc30 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 133 | 0x40dc30 | if ((unique, 0x31300, 1)) goto (ram, 0x40dc24, 1) |  | (ram, 0x40dc24, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x40dc38 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 135 | 0x40dc38 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 136 | 0x40dc3c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 137 | 0x40dc50 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x40dc50 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x40dc50 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc2, 4) | inferred |
| 140 | 0x40dc50 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x40dacc\n0x40daf0"]
    BB1["Block 1\n0x40dbbc\n0x40dbcc"]
    BB2["Block 2\n0x40daf4\n0x40daf4"]
    BB3["Block 3\n0x40dbd0\n0x40dbdc"]
    BB4["Block 4\n0x40dbe0\n0x40dbe4"]
    BB5["Block 5\n0x40dbe8\n0x40dbec"]
    BB6["Block 6\n0x40dbf0\n0x40dbf4"]
    BB7["Block 7\n0x40dbf8\n0x40dbf8"]
    BB8["Block 8\n0x40dbf8\n0x40dbf8"]
    BB9["Block 9\n0x40dbf8\n0x40dbfc"]
    BB10["Block 10\n0x40daf8\n0x40daf8"]
    BB11["Block 11\n0x40dafc\n0x40db04"]
    BB12["Block 12\n0x40db08\n0x40db14"]
    BB13["Block 13\n0x40dc04\n0x40dc10"]
    BB14["Block 14\n0x40dc14\n0x40dc18"]
    BB15["Block 15\n0x40dc1c\n0x40dc20"]
    BB16["Block 16\n0x40dc24\n0x40dc28"]
    BB17["Block 17\n0x40dc38\n0x40dc38"]
    BB18["Block 18\n0x40dc2c\n0x40dc2c"]
    BB19["Block 19\n0x40dc2c\n0x40dc2c"]
    BB20["Block 20\n0x40dc2c\n0x40dc30"]
    BB21["Block 21\n0x40db18\n0x40db20"]
    BB22["Block 22\n0x40db24\n0x40db40"]
    BB23["Block 23\n0x40db44\n0x40db50"]
    BB24["Block 24\n0x40db54\n0x40db64"]
    BB25["Block 25\n0x40db74\n0x40db7c"]
    BB26["Block 26\n0x40db80\n0x40db8c"]
    BB27["Block 27\n0x40db68\n0x40db70"]
    BB28["Block 28\n0x40db90\n0x40db90"]
    BB29["Block 29\n0x40db94\n0x40db9c"]
    BB30["Block 30\n0x40dba0\n0x40dbb8"]
    BB31["Block 31\n0x40dc3c\n0x40dc50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB31
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB31
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB16
    BB20 -->|"branch true"| BB31
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB12
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB24
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40dacc | 0x40daf0 | 0 | 2 |
| 1 | 0x40dbbc | 0x40dbcc | 1 | 0 |
| 2 | 0x40daf4 | 0x40daf4 | 1 | 2 |
| 3 | 0x40dbd0 | 0x40dbdc | 1 | 2 |
| 4 | 0x40dbe0 | 0x40dbe4 | 1 | 1 |
| 5 | 0x40dbe8 | 0x40dbec | 2 | 1 |
| 6 | 0x40dbf0 | 0x40dbf4 | 2 | 2 |
| 7 | 0x40dbf8 | 0x40dbf8 | 1 | 2 |
| 8 | 0x40dbf8 | 0x40dbf8 | 1 | 1 |
| 9 | 0x40dbf8 | 0x40dbfc | 2 | 2 |
| 10 | 0x40daf8 | 0x40daf8 | 1 | 2 |
| 11 | 0x40dafc | 0x40db04 | 1 | 1 |
| 12 | 0x40db08 | 0x40db14 | 2 | 2 |
| 13 | 0x40dc04 | 0x40dc10 | 1 | 2 |
| 14 | 0x40dc14 | 0x40dc18 | 1 | 1 |
| 15 | 0x40dc1c | 0x40dc20 | 2 | 1 |
| 16 | 0x40dc24 | 0x40dc28 | 2 | 2 |
| 17 | 0x40dc38 | 0x40dc38 | 2 | 1 |
| 18 | 0x40dc2c | 0x40dc2c | 1 | 2 |
| 19 | 0x40dc2c | 0x40dc2c | 1 | 1 |
| 20 | 0x40dc2c | 0x40dc30 | 2 | 2 |
| 21 | 0x40db18 | 0x40db20 | 1 | 2 |
| 22 | 0x40db24 | 0x40db40 | 2 | 2 |
| 23 | 0x40db44 | 0x40db50 | 1 | 1 |
| 24 | 0x40db54 | 0x40db64 | 2 | 2 |
| 25 | 0x40db74 | 0x40db7c | 1 | 2 |
| 26 | 0x40db80 | 0x40db8c | 1 | 1 |
| 27 | 0x40db68 | 0x40db70 | 1 | 1 |
| 28 | 0x40db90 | 0x40db90 | 2 | 1 |
| 29 | 0x40db94 | 0x40db9c | 2 | 2 |
| 30 | 0x40dba0 | 0x40dbb8 | 2 | 1 |
| 31 | 0x40dc3c | 0x40dc50 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x40dacc\n0x40daf3"]
    BB1["Block 1\n0x40daf4\n0x40daf7"]
    BB2["Block 2\n0x40daf8\n0x40dafb"]
    BB3["Block 3\n0x40dafc\n0x40db07"]
    BB4["Block 4\n0x40db08\n0x40db17"]
    BB5["Block 5\n0x40db18\n0x40db23"]
    BB6["Block 6\n0x40db24\n0x40db43"]
    BB7["Block 7\n0x40db44\n0x40db53"]
    BB8["Block 8\n0x40db54\n0x40db67"]
    BB9["Block 9\n0x40db68\n0x40db73"]
    BB10["Block 10\n0x40db74\n0x40db7f"]
    BB11["Block 11\n0x40db80\n0x40db8f"]
    BB12["Block 12\n0x40db90\n0x40db93"]
    BB13["Block 13\n0x40db94\n0x40db9f"]
    BB14["Block 14\n0x40dba0\n0x40dbbb"]
    BB15["Block 15\n0x40dbbc\n0x40dbcf"]
    BB16["Block 16\n0x40dbd0\n0x40dbdf"]
    BB17["Block 17\n0x40dbe0\n0x40dbe7"]
    BB18["Block 18\n0x40dbe8\n0x40dbef"]
    BB19["Block 19\n0x40dbf0\n0x40dbf7"]
    BB20["Block 20\n0x40dbf8\n0x40dbff"]
    BB21["Block 21\n0x40dc00\n0x40dc03"]
    BB22["Block 22\n0x40dc04\n0x40dc13"]
    BB23["Block 23\n0x40dc14\n0x40dc1b"]
    BB24["Block 24\n0x40dc1c\n0x40dc23"]
    BB25["Block 25\n0x40dc24\n0x40dc2b"]
    BB26["Block 26\n0x40dc2c\n0x40dc33"]
    BB27["Block 27\n0x40dc34\n0x40dc37"]
    BB28["Block 28\n0x40dc38\n0x40dc3b"]
    BB29["Block 29\n0x40dc3c\n0x40dc53"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB22
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB29
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB29
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40dacc | 0x40daf3 | 10 |
| 1 | 0x40daf4 | 0x40daf7 | 1 |
| 2 | 0x40daf8 | 0x40dafb | 1 |
| 3 | 0x40dafc | 0x40db07 | 3 |
| 4 | 0x40db08 | 0x40db17 | 4 |
| 5 | 0x40db18 | 0x40db23 | 3 |
| 6 | 0x40db24 | 0x40db43 | 8 |
| 7 | 0x40db44 | 0x40db53 | 4 |
| 8 | 0x40db54 | 0x40db67 | 5 |
| 9 | 0x40db68 | 0x40db73 | 3 |
| 10 | 0x40db74 | 0x40db7f | 3 |
| 11 | 0x40db80 | 0x40db8f | 4 |
| 12 | 0x40db90 | 0x40db93 | 1 |
| 13 | 0x40db94 | 0x40db9f | 3 |
| 14 | 0x40dba0 | 0x40dbbb | 7 |
| 15 | 0x40dbbc | 0x40dbcf | 5 |
| 16 | 0x40dbd0 | 0x40dbdf | 4 |
| 17 | 0x40dbe0 | 0x40dbe7 | 2 |
| 18 | 0x40dbe8 | 0x40dbef | 2 |
| 19 | 0x40dbf0 | 0x40dbf7 | 2 |
| 20 | 0x40dbf8 | 0x40dbff | 2 |
| 21 | 0x40dc00 | 0x40dc03 | 1 |
| 22 | 0x40dc04 | 0x40dc13 | 4 |
| 23 | 0x40dc14 | 0x40dc1b | 2 |
| 24 | 0x40dc1c | 0x40dc23 | 2 |
| 25 | 0x40dc24 | 0x40dc2b | 2 |
| 26 | 0x40dc2c | 0x40dc33 | 2 |
| 27 | 0x40dc34 | 0x40dc37 | 1 |
| 28 | 0x40dc38 | 0x40dc3b | 1 |
| 29 | 0x40dc3c | 0x40dc53 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 21 |
| 10 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 24 | 28 |
| 24 | 29 |
| 22 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | n | typedef ALsizei int |
| parameter | sources | ALuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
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

## Call Graph

```mermaid
flowchart LR
    alSourcePausev["alSourcePausev"]
    alSourcePause_caller["alSourcePause"]
    alSourcePause_caller --> alSourcePausev
    GetContextRef_callee["GetContextRef"]
    alSourcePausev -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourcePausev -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alSourcePausev --->|"indirect"| None_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourcePausev -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alSourcePausev --->|"indirect"| None_callee
    raise_callee["raise"]
    alSourcePausev -->|"call"| raise_callee
    None_callee[""]
    alSourcePausev -->|"call"| None_callee
    None_callee[""]
    alSourcePausev -->|"call"| None_callee
    raise_callee["raise"]
    alSourcePausev -->|"call"| raise_callee
    None_callee[""]
    alSourcePausev -->|"call"| None_callee
    None_callee[""]
    alSourcePausev -->|"call"| None_callee
    None_callee[""]
    alSourcePausev -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourcePausev -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSourcePause` | `—` | `0x40daa4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40dae8` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40db10` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40db38` | Yes | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40db5c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40dbb4` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40dbe4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40dbf8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40dbf8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40dc18` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40dc2c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40dc2c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40dc38` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40dc50` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9230f8` | — | — | DATA | No | Yes |
| `0x86c878` | — | — | INDIRECTION | No | Yes |
| `0x89f168` | — | — | DATA | No | Yes |
| `0x40dabc` | alSourcePause | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alSourcePausev | — | WRITE | Yes | Yes |
