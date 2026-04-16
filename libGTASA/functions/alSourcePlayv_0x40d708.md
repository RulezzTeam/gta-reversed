# Function: `alSourcePlayv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40d708` |
| **Signature** | `void alSourcePlayv(ALsizei n, ALuint * sources)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 127 |
| **Body Range** | `0x40d708` .. `0x40d903` |

## Function Metadata

**Comment:**

alSource.c:1907
DWARF DIE: 21facd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40d708
 * Signature: void alSourcePlayv(ALsizei n, ALuint * sources)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: SetSourceState @ 0x40d904 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: ALsource * | ALsource
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1907
   DWARF DIE: 21facd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourcePlayv(ALsizei n,ALuint *sources)

{
  ALenum *pAVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ALCcontext *Context;
  ALvoid *pAVar6;
  ALsource **ppAVar7;
  ALsource *Source;
  ulong uVar8;
  long lVar9;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALsizei i@[???]
                       Unresolved local var: ALsource * Source@[???] */
  Context = GetContextRef();
  if (Context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (n < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040d8e8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar4) {
        *pAVar1 = 0xa003;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else {
    if (n != 0) {
      lVar9 = 0;
      do {
        pAVar6 = LookupUIntMapKey(&Context->SourceMap,sources[lVar9]);
        if (pAVar6 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &Context->LastError;
          goto LAB_0040d888;
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 < n);
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    uVar8 = (ulong)(uint)Context->MaxActiveSources;
    iVar5 = Context->MaxActiveSources - Context->ActiveSourceCount;
    while (iVar5 < n) {
                    /* Begin: lexical_block_0_3 - Disjoint
                       Unresolved local var: ALsizei newcount@[???]
                       Unresolved local var: void * temp@[???] */
      uVar2 = (int)uVar8 * 2;
      uVar8 = (ulong)uVar2;
      if (((int)uVar2 < 1) ||
         (ppAVar7 = realloc(Context->ActiveSources,
                            -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar8 << 3),
         ppAVar7 == (ALsource **)0x0)) {
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
        (*Context->Device->Funcs->Unlock)(Context->Device);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &Context->LastError;
        goto LAB_0040d8d4;
      }
      Context->ActiveSources = ppAVar7;
      Context->MaxActiveSources = uVar2;
      iVar5 = uVar2 - Context->ActiveSourceCount;
    }
    if (0 < n) {
      uVar8 = (ulong)(uint)n;
      do {
        Source = LookupUIntMapKey(&Context->SourceMap,*sources);
        if (Context->DeferUpdates == 0) {
          SetSourceState(Source,Context,0x1012);
        }
        else {
          Source->new_state = 0x1012;
        }
        uVar8 = uVar8 - 1;
        sources = sources + 1;
      } while (uVar8 != 0);
    }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Unlock)(Context->Device);
  }
  goto LAB_0040d8ec;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar4) {
      *pAVar1 = 0xa001;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_0040d888:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040d8e8;
  }
  goto LAB_0040d8ec;
LAB_0040d8e8:
  ClearExclusiveLocal();
  goto LAB_0040d8ec;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar4) {
      *pAVar1 = 0xa005;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_0040d8d4:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040d8e8;
  }
LAB_0040d8ec:
  ALCcontext_DecRef(Context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40d724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40d724` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40d72c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40d72c` | **CBRANCH** | `` | `(ram, 0x40d820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40d730` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x40d730` | **CBRANCH** | `` | `(ram, 0x40d834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40d734` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x40d734` | **CBRANCH** | `` | `(ram, 0x40d760, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x40d738` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x40d73c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x40d740` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x40d744` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x40d744` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x40d744` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x40d744` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x40d74c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 16 | `0x40d74c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x40d750` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x40d750` | **CBRANCH** | `` | `(ram, 0x40d868, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x40d754` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x40d75c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 21 | `0x40d75c` | **CBRANCH** | `` | `(ram, 0x40d744, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40d760` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x40d760` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x40d760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x40d76c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x40d76c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x40d770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x40d770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x40d774` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x40d774` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x40d778` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x40d778` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 33 | `0x40d778` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x1000018e, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x40d778` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x40d778` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x40d778` | **CAST** | `(unique, 0x1000018e, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 37 | `0x40d77c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 38 | `0x40d784` | **INT_SLESS** | `(unique, 0x100000cb, 1)` | `(unique, 0x79a00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 39 | `0x40d784` | **CBRANCH** | `` | `(ram, 0x40d7bc, 1), (unique, 0x100000cb, 1)` | Conditional branch based on boolean condition |
| 40 | `0x40d784` | **MULTIEQUAL** | `(unique, 0x100000c3, 8)` | `(unique, 0x48200, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x40d784` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x40d784` | **MULTIEQUAL** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x40d788` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40b0, 4), (const, 0x2, 4)` | Integer multiplication |
| 44 | `0x40d788` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x40d788` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(unique, 0x100000c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x40d790` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000192, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 47 | `0x40d790` | **CBRANCH** | `` | `(ram, 0x40d89c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x40d790` | **CAST** | `(unique, 0x10000192, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 49 | `0x40d794` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x40d794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x40d798` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8)` | Left bit shift |
| 52 | `0x40d798` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000008c, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x40d798` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 54 | `0x40d798` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 55 | `0x40d798` | **INT_OR** | `(register, 0x4008, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 56 | `0x40d798` | **INT_RIGHT** | `(unique, 0x1000008c, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 57 | `0x40d79c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 58 | `0x40d79c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x40d7a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x40d7a0` | **CBRANCH** | `` | `(ram, 0x40d89c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x40d7a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x40d7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x40d7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 64 | `0x40d7a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x40d7a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x40d7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 67 | `0x40d7ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x40d7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x40d7b0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 70 | `0x40d7c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 71 | `0x40d7c0` | **CBRANCH** | `` | `(ram, 0x40d804, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x40d7c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x40d7c8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000197, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x40d7c8` | **CAST** | `(unique, 0x10000197, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 75 | `0x40d7d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 76 | `0x40d7d0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x40d7d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x40d7d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x40d7d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 80 | `0x40d7d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x40d7dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x40d7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x40d7e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 84 | `0x40d7e0` | **CBRANCH** | `` | `(ram, 0x40d7ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x40d7e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1012, 4)` | Store value to memory address |
| 86 | `0x40d7e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x40d7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x40d7e8` | **BRANCH** | `` | `(ram, 0x40d7f8, 1)` | Unconditional jump to target address |
| 89 | `0x40d7f4` | **CALL** | `` | `(ram, 0x40d904, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 90 | `0x40d7f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x40d7f8` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 92 | `0x40d7f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x40d7fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x40d800` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x40d800` | **CBRANCH** | `` | `(ram, 0x40d7d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x40d804` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x40d804` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x40d804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x40d810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x40d810` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x40d814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x40d814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x40d818` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 104 | `0x40d818` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x40d81c` | **BRANCH** | `` | `(ram, 0x40d8ec, 1)` | Unconditional jump to target address |
| 106 | `0x40d830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x40d830` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 108 | `0x40d840` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x40d840` | **CBRANCH** | `` | `(ram, 0x40d84c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x40d848` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 111 | `0x40d848` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x40d84c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x40d84c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x40d854` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 115 | `0x40d854` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x40d858` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x40d858` | **CBRANCH** | `` | `(ram, 0x40d8e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x40d85c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x40d85c` | **CALLOTHER** | `(unique, 0x1000018c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x40d85c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 121 | `0x40d85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 122 | `0x40d85c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x40d85c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x40d85c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x40d85c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x40d85c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000018c, 1)` | Type cast without changing bit representation |
| 127 | `0x40d860` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x40d860` | **CBRANCH** | `` | `(ram, 0x40d854, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x40d874` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x40d874` | **CBRANCH** | `` | `(ram, 0x40d880, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x40d87c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 132 | `0x40d87c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x40d880` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x40d880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x40d888` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 136 | `0x40d888` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x40d88c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 138 | `0x40d88c` | **CBRANCH** | `` | `(ram, 0x40d8e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x40d890` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 140 | `0x40d890` | **CALLOTHER** | `(unique, 0x1000018d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 141 | `0x40d890` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 142 | `0x40d890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 143 | `0x40d890` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 144 | `0x40d890` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x40d890` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x40d890` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x40d890` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000018d, 1)` | Type cast without changing bit representation |
| 148 | `0x40d894` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x40d894` | **CBRANCH** | `` | `(ram, 0x40d888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 150 | `0x40d89c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x40d89c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x40d89c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x40d8a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 154 | `0x40d8a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x40d8ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x40d8ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x40d8b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 158 | `0x40d8b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x40d8c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 160 | `0x40d8c0` | **CBRANCH** | `` | `(ram, 0x40d8cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 161 | `0x40d8c8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 162 | `0x40d8c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x40d8cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x40d8cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x40d8d4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 166 | `0x40d8d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x40d8d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x40d8d8` | **CBRANCH** | `` | `(ram, 0x40d8e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 169 | `0x40d8dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 170 | `0x40d8dc` | **CALLOTHER** | `(unique, 0x10000196, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 171 | `0x40d8dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 172 | `0x40d8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa005, 4)` | Store value to memory address |
| 173 | `0x40d8dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 174 | `0x40d8dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x40d8dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x40d8dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x40d8dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000196, 1)` | Type cast without changing bit representation |
| 178 | `0x40d8e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 179 | `0x40d8e0` | **CBRANCH** | `` | `(ram, 0x40d8d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x40d8e8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 181 | `0x40d8e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x40d8ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x40d900` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 184 | `0x40d900` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 185 | `0x40d900` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x40d900` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x79a00, 4) | ? | — | 118 | 1399 | 1281 |
| iVar5 | (unique, 0x79a00, 4) | ? | — | 107 | 1399 | 1292 |
| iVar5 | (unique, 0x79a00, 4) | ? | — | 162 | 1399 | 1237 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 378 | 1424 | 1046 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 345 | 1425 | 1080 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 311 | 1428 | 1117 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 382 | 635 | 253 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 375 | 635 | 260 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 380 | 635 | 255 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 349 | 632 | 283 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 342 | 632 | 290 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 347 | 632 | 285 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 315 | 629 | 314 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 308 | 629 | 321 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 313 | 629 | 316 |
| uVar2 | (unique, 0x4fd00, 4) | ? | — | 120 | 1427 | 1307 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 371 | 1418 | 1047 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 338 | 1419 | 1081 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 304 | 1423 | 1119 |
| n | (register, 0x4000, 4) | ? | — | 40 | 1429 | 1389 |
| sources | (unique, 0x23700, 8) | ? | — | 1067 | 1414 | 347 |
| sources | (register, 0x4008, 8) | ? | — | 1067 | 1401 | 334 |
| sources | (register, 0x40a0, 8) | ? | — | 197 | 1414 | 1217 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 68 | 1102 | 1034 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 68 | 1401 | 1333 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 45 | 1102 | 1057 |
| uVar8 | (unique, 0x48200, 8) | ? | — | 104 | 1359 | 1255 |
| uVar8 | (unique, 0x100000c3, 8) | ? | — | 1086 | 1359 | 273 |
| uVar8 | (register, 0x40a8, 8) | ? | — | 210 | 1083 | 873 |
| uVar8 | (register, 0x40a8, 8) | ? | — | 194 | 1083 | 889 |
| uVar8 | (register, 0x40a8, 8) | ? | — | 210 | 1083 | 873 |
| uVar8 | (register, 0x40b0, 8) | ? | — | 121 | 1359 | 1238 |
| Source | (register, 0x4000, 8) | ? | — | 201 | 1413 | 1212 |
| ppAVar7 | (register, 0x4000, 8) | ? | — | 152 | 159 | 7 |
| pAVar6 | (register, 0x4000, 8) | ? | — | 62 | 63 | 1 |
| Context | (register, 0x4000, 8) | ? | — | 34 | 1423 | 1389 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| sources | ALuint * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (unique, 0x79a00, 4) | 0x40d784 | INT_SLESS@0x40d784 |
| cVar3 | (unique, 0x71f00, 1) | 0x40d85c | INT_NOTEQUAL@0x40d860 |
| cVar3 | (unique, 0x71f00, 1) | 0x40d890 | INT_EQUAL@0x40d894 |
| cVar3 | (unique, 0x71f00, 1) | 0x40d8dc | INT_EQUAL@0x40d8e0 |
| sources | (register, 0x40a0, 8) | 0x40d7d0 | LOAD@0x40d7d0, PTRADD@0x40d7fc |
| lVar9 | (register, 0x40b8, 8) | 0x40d744 | PTRADD@0x40d744, INT_ADD@0x40d754 |
| uVar8 | (unique, 0x100000c3, 8) | 0x40d784 | SUBPIECE@0x40d788 |
| uVar8 | (register, 0x40a8, 8) | 0x40d7d0 | INT_SUB@0x40d7f8 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 110

## Decompiler AST

Nodes: 417 | Edges: 416

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40d708 | — |
| block_1 | BlockNode | B1 | 0x40d820 | — |
| block_2 | BlockNode | B2 | 0x40d730 | — |
| block_3 | BlockNode | B3 | 0x40d834 | — |
| block_4 | BlockNode | B4 | 0x40d844 | — |
| block_5 | BlockNode | B5 | 0x40d84c | — |
| block_6 | BlockNode | B6 | 0x40d854 | — |
| block_7 | BlockNode | B7 | 0x40d85c | — |
| block_8 | BlockNode | B8 | 0x40d85c | — |
| block_9 | BlockNode | B9 | 0x40d85c | — |
| block_10 | BlockNode | B10 | 0x40d734 | — |
| block_11 | BlockNode | B11 | 0x40d738 | — |
| block_12 | BlockNode | B12 | 0x40d744 | — |
| block_13 | BlockNode | B13 | 0x40d868 | — |
| block_14 | BlockNode | B14 | 0x40d878 | — |
| block_15 | BlockNode | B15 | 0x40d880 | — |
| block_16 | BlockNode | B16 | 0x40d888 | — |
| block_17 | BlockNode | B17 | 0x40d890 | — |
| block_18 | BlockNode | B18 | 0x40d890 | — |
| block_19 | BlockNode | B19 | 0x40d890 | — |
| block_20 | BlockNode | B20 | 0x40d754 | — |
| block_21 | BlockNode | B21 | 0x40d760 | — |
| block_22 | BlockNode | B22 | 0x40d784 | — |
| block_23 | BlockNode | B23 | 0x40d788 | — |
| block_24 | BlockNode | B24 | 0x40d794 | — |
| block_25 | BlockNode | B25 | 0x40d89c | — |
| block_26 | BlockNode | B26 | 0x40d8c4 | — |
| block_27 | BlockNode | B27 | 0x40d8cc | — |
| block_28 | BlockNode | B28 | 0x40d8d4 | — |
| block_29 | BlockNode | B29 | 0x40d8e8 | — |
| block_30 | BlockNode | B30 | 0x40d8dc | — |
| block_31 | BlockNode | B31 | 0x40d8dc | — |
| block_32 | BlockNode | B32 | 0x40d8dc | — |
| block_33 | BlockNode | B33 | 0x40d7a4 | — |
| block_34 | BlockNode | B34 | 0x40d7bc | — |
| block_35 | BlockNode | B35 | 0x40d7c4 | — |
| block_36 | BlockNode | B36 | 0x40d7d0 | — |
| block_37 | BlockNode | B37 | 0x40d7ec | — |
| block_38 | BlockNode | B38 | 0x40d7e4 | — |
| block_39 | BlockNode | B39 | 0x40d7f8 | — |
| block_40 | BlockNode | B40 | 0x40d804 | — |
| block_41 | BlockNode | B41 | 0x40d8ec | — |
| stmt_0 | StmtNode | call | 0x40d724 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40d724 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40d72c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40d72c | 3 |
| expr_7 | ExprNode | None (ram, 0x40d820, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40d730 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x40d730 | 5 |
| expr_11 | ExprNode | None (ram, 0x40d834, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x40d734 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x40d734 | 7 |
| expr_15 | ExprNode | None (ram, 0x40d760, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x40d738 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x40d73c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x40d740 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x40d744 | 11 |
| expr_23 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x40d744 | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x40d744 | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40d744 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | call | 0x40d74c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_32 | StmtNode | assignment | 0x40d74c | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x40d750 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x40d750 | 18 |
| expr_37 | ExprNode | None (ram, 0x40d868, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x40d754 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40d75c | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x40d75c | 21 |
| expr_43 | ExprNode | None (ram, 0x40d744, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x40d760 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x40d760 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40d760 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x40d76c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40d76c | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x40d770 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x40d770 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_58 | StmtNode | call | 0x40d774 | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x40d774 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | load | 0x40d778 | 31 |
| expr_63 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x40d778 | 32 |
| expr_65 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x40d778 | 33 |
| expr_67 | ExprNode | (unique, 0x48200, 8) (unique, 0x1000018e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x40d778 | 34 |
| expr_69 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x40d778 | 35 |
| expr_71 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x40d778 | 36 |
| expr_73 | ExprNode | (unique, 0x1000018e, 4) (unique, 0x48000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x40d77c | 37 |
| expr_75 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x40d784 | 38 |
| expr_77 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x79a00, 4), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x40d784 | 39 |
| expr_79 | ExprNode | None (ram, 0x40d7bc, 1), (unique, 0x100000cb, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x40d784 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x48200, 8), (register, 0x40b0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x40d784 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x40d784 | 42 |
| expr_85 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x40d788 | 43 |
| expr_87 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40b0, 4), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40d788 | 44 |
| expr_89 | ExprNode | (register, 0x40b0, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x40d788 | 45 |
| expr_91 | ExprNode | (register, 0x40b0, 4) (unique, 0x100000c3, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x40d790 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000192, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x40d790 | 47 |
| expr_95 | ExprNode | None (ram, 0x40d89c, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x40d790 | 48 |
| expr_97 | ExprNode | (unique, 0x10000192, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_98 | StmtNode | load | 0x40d794 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x40d794 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x40d798 | 51 |
| expr_103 | ExprNode | (unique, 0x67500, 8) (register, 0x40b0, 8), (const, 0x3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x40d798 | 52 |
| expr_105 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000008c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x40d798 | 53 |
| expr_107 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x40d798 | 54 |
| expr_109 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x40d798 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x40d798 | 56 |
| expr_113 | ExprNode | (unique, 0x1000008c, 4) (unique, 0x4fd00, 4), (const, 0x1f, 8) | — | — |
| stmt_114 | StmtNode | call | 0x40d79c | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x40d79c | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x98, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x40d7a0 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x40d7a0 | 60 |
| expr_121 | ExprNode | None (ram, 0x40d89c, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | load | 0x40d7a4 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x40d7a4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_126 | StmtNode | store | 0x40d7a8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x40d7a8 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x40d7a8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_132 | StmtNode | store | 0x40d7ac | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x40d7ac | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x40d7ac | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x40d7b0 | 69 |
| expr_139 | ExprNode | (unique, 0x79a00, 4) (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x40d7c0 | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x40d7c0 | 71 |
| expr_143 | ExprNode | None (ram, 0x40d804, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x40d7c4 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x40d7c8 | 73 |
| expr_147 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000197, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x40d7c8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000197, 4) (register, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | load | 0x40d7d0 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x40d7d0 | 76 |
| expr_153 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x40d7d0 | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x40d7d0 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | call | 0x40d7d8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_160 | StmtNode | assignment | 0x40d7d8 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc9, 4) | — | — |
| stmt_162 | StmtNode | load | 0x40d7dc | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x40d7dc | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x40d7e0 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x40d7e0 | 84 |
| expr_169 | ExprNode | None (ram, 0x40d7ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | store | 0x40d7e4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1012, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x40d7e4 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x40d7e4 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x40d7e8 | 88 |
| expr_177 | ExprNode | None (ram, 0x40d7f8, 1) | — | — |
| stmt_178 | StmtNode | call | 0x40d7f4 | 89 |
| expr_179 | ExprNode | None (ram, 0x40d904, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_180 | StmtNode | assignment | 0x40d7f4 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x10c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x40d7f8 | 91 |
| expr_183 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x40d7f8 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x40d7fc | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x40d800 | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x40d800 | 95 |
| expr_191 | ExprNode | None (ram, 0x40d7d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | load | 0x40d804 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x40d804 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x40d804 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x40d810 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x40d810 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x40d814 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x40d814 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_206 | StmtNode | call | 0x40d818 | 103 |
| expr_207 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x40d818 | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xeb, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x40d81c | 105 |
| expr_211 | ExprNode | None (ram, 0x40d8ec, 1) | — | — |
| stmt_212 | StmtNode | return | 0x40d830 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x40d830 | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x40d840 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x40d840 | 109 |
| expr_219 | ExprNode | None (ram, 0x40d84c, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | call | 0x40d848 | 110 |
| expr_221 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x40d848 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x16a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x40d84c | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x40d84c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_228 | StmtNode | load | 0x40d854 | 114 |
| expr_229 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x40d854 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x40d858 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x40d858 | 117 |
| expr_235 | ExprNode | None (ram, 0x40d8e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x40d85c | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | call | 0x40d85c | 119 |
| expr_239 | ExprNode | (unique, 0x1000018c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x40d85c | 120 |
| expr_241 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_242 | StmtNode | store | 0x40d85c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_244 | StmtNode | call | 0x40d85c | 122 |
| expr_245 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x40d85c | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x40d85c | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x17b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x40d85c | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x40d85c | 126 |
| expr_253 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000018c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x40d860 | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x40d860 | 128 |
| expr_257 | ExprNode | None (ram, 0x40d854, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x40d874 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x40d874 | 130 |
| expr_261 | ExprNode | None (ram, 0x40d880, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | call | 0x40d87c | 131 |
| expr_263 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x40d87c | 132 |
| expr_265 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x149, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x40d880 | 133 |
| expr_267 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x40d880 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_270 | StmtNode | load | 0x40d888 | 135 |
| expr_271 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x40d888 | 136 |
| expr_273 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x40d88c | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x40d88c | 138 |
| expr_277 | ExprNode | None (ram, 0x40d8e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x40d890 | 139 |
| expr_279 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | call | 0x40d890 | 140 |
| expr_281 | ExprNode | (unique, 0x1000018d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x40d890 | 141 |
| expr_283 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_284 | StmtNode | store | 0x40d890 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_286 | StmtNode | call | 0x40d890 | 143 |
| expr_287 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x40d890 | 144 |
| expr_289 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x40d890 | 145 |
| expr_291 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x40d890 | 146 |
| expr_293 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x40d890 | 147 |
| expr_295 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000018d, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x40d894 | 148 |
| expr_297 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x40d894 | 149 |
| expr_299 | ExprNode | None (ram, 0x40d888, 1), (unique, 0x31300, 1) | — | — |
| stmt_300 | StmtNode | load | 0x40d89c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x40d89c | 151 |
| expr_303 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x40d89c | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x40d8a8 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x40d8a8 | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_310 | StmtNode | load | 0x40d8ac | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x40d8ac | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_314 | StmtNode | call | 0x40d8b0 | 157 |
| expr_315 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x40d8b0 | 158 |
| expr_317 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x11c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x40d8c0 | 159 |
| expr_319 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | branch | 0x40d8c0 | 160 |
| expr_321 | ExprNode | None (ram, 0x40d8cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_322 | StmtNode | call | 0x40d8c8 | 161 |
| expr_323 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x40d8c8 | 162 |
| expr_325 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x127, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x40d8cc | 163 |
| expr_327 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x40d8cc | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_330 | StmtNode | load | 0x40d8d4 | 165 |
| expr_331 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x40d8d4 | 166 |
| expr_333 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x40d8d8 | 167 |
| expr_335 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x40d8d8 | 168 |
| expr_337 | ExprNode | None (ram, 0x40d8e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x40d8dc | 169 |
| expr_339 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | call | 0x40d8dc | 170 |
| expr_341 | ExprNode | (unique, 0x10000196, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x40d8dc | 171 |
| expr_343 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_344 | StmtNode | store | 0x40d8dc | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa005, 4) | — | — |
| stmt_346 | StmtNode | call | 0x40d8dc | 173 |
| expr_347 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x40d8dc | 174 |
| expr_349 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x40d8dc | 175 |
| expr_351 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x138, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x40d8dc | 176 |
| expr_353 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x40d8dc | 177 |
| expr_355 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000196, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x40d8e0 | 178 |
| expr_357 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x40d8e0 | 179 |
| expr_359 | ExprNode | None (ram, 0x40d8d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_360 | StmtNode | call | 0x40d8e8 | 180 |
| expr_361 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x40d8e8 | 181 |
| expr_363 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x40d8ec | 182 |
| expr_365 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_366 | StmtNode | call | 0x40d900 | 183 |
| expr_367 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_368 | StmtNode | return | 0x40d900 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x40d900 | 185 |
| expr_371 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x107, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x40d900 | 186 |
| expr_373 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40d724 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40d724 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x22, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x22, 4) | inferred |
| 2 | 0x40d72c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40d72c | if ((unique, 0x31600, 1)) goto (ram, 0x40d820, 1) |  | (ram, 0x40d820, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40d730 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x40d730 | if ((unique, 0x30c00, 1)) goto (ram, 0x40d834, 1) |  | (ram, 0x40d834, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x40d734 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x40d734 | if ((unique, 0x31500, 1)) goto (ram, 0x40d760, 1) |  | (ram, 0x40d760, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x40d738 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x40d73c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x40d740 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x40d744 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x40d744 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x40d744 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 14 | 0x40d744 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 15 | 0x40d74c | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 16 | 0x40d74c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3e, 4) | inferred |
| 17 | 0x40d750 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x40d750 | if ((unique, 0x31600, 1)) goto (ram, 0x40d868, 1) |  | (ram, 0x40d868, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x40d754 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 20 | 0x40d75c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 21 | 0x40d75c | if ((unique, 0x2400, 1)) goto (ram, 0x40d744, 1) |  | (ram, 0x40d744, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x40d760 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x40d760 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x40d760 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 25 | 0x40d76c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x40d76c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 27 | 0x40d770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x40d770 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 29 | 0x40d774 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x40d774 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x62, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x62, 4) | inferred |
| 31 | 0x40d778 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x40d778 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 33 | 0x40d778 | (unique, 0x48200, 8) = int_zext((unique, 0x1000018e, 4)) | (unique, 0x48200, 8) | (unique, 0x1000018e, 4) | inferred |
| 34 | 0x40d778 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 35 | 0x40d778 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 36 | 0x40d778 | (unique, 0x1000018e, 4) = cast((unique, 0x48000, 4)) | (unique, 0x1000018e, 4) | (unique, 0x48000, 4) | inferred |
| 37 | 0x40d77c | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 38 | 0x40d784 | (unique, 0x100000cb, 1) = int_sless((unique, 0x79a00, 4), (register, 0x4000, 4)) | (unique, 0x100000cb, 1) | (unique, 0x79a00, 4), (register, 0x4000, 4) | inferred |
| 39 | 0x40d784 | if ((unique, 0x100000cb, 1)) goto (ram, 0x40d7bc, 1) |  | (ram, 0x40d7bc, 1), (unique, 0x100000cb, 1) | inferred |
| 40 | 0x40d784 | (unique, 0x100000c3, 8) = phi((unique, 0x48200, 8), (register, 0x40b0, 8)) | (unique, 0x100000c3, 8) | (unique, 0x48200, 8), (register, 0x40b0, 8) | inferred |
| 41 | 0x40d784 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 42 | 0x40d784 | (unique, 0x79a00, 4) = phi((unique, 0x79a00, 4), (unique, 0x79a00, 4)) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x79a00, 4) | inferred |
| 43 | 0x40d788 | (unique, 0x4fd00, 4) = int_mult((register, 0x40b0, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (register, 0x40b0, 4), (const, 0x2, 4) | inferred |
| 44 | 0x40d788 | (register, 0x40b0, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4fd00, 4) | inferred |
| 45 | 0x40d788 | (register, 0x40b0, 4) = subpiece((unique, 0x100000c3, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (unique, 0x100000c3, 8), (const, 0x0, 4) | inferred |
| 46 | 0x40d790 | (unique, 0x2400, 1) = int_sless((unique, 0x10000192, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000192, 4), (const, 0x1, 4) | inferred |
| 47 | 0x40d790 | if ((unique, 0x2400, 1)) goto (ram, 0x40d89c, 1) |  | (ram, 0x40d89c, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x40d790 | (unique, 0x10000192, 4) = cast((unique, 0x4fd00, 4)) | (unique, 0x10000192, 4) | (unique, 0x4fd00, 4) | inferred |
| 49 | 0x40d794 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x40d794 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 51 | 0x40d798 | (unique, 0x67500, 8) = int_left((register, 0x40b0, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (register, 0x40b0, 8), (const, 0x3, 8) | inferred |
| 52 | 0x40d798 | (unique, 0x67600, 8) = int_zext((unique, 0x1000008c, 4)) | (unique, 0x67600, 8) | (unique, 0x1000008c, 4) | inferred |
| 53 | 0x40d798 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 54 | 0x40d798 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 55 | 0x40d798 | (register, 0x4008, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4008, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 56 | 0x40d798 | (unique, 0x1000008c, 4) = int_right((unique, 0x4fd00, 4), (const, 0x1f, 8)) | (unique, 0x1000008c, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 8) | inferred |
| 57 | 0x40d79c | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x40d79c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x98, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x98, 4) | inferred |
| 59 | 0x40d7a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x40d7a0 | if ((unique, 0x31600, 1)) goto (ram, 0x40d89c, 1) |  | (ram, 0x40d89c, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x40d7a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x40d7a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 63 | 0x40d7a8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 64 | 0x40d7a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9f, 4) | inferred |
| 65 | 0x40d7a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 66 | 0x40d7ac | *((unique, 0xc000, 8)) = (unique, 0x4fd00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4) | exact |
| 67 | 0x40d7ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa1, 4) | inferred |
| 68 | 0x40d7ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 69 | 0x40d7b0 | (unique, 0x79a00, 4) = (unique, 0x4fd00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x4fd00, 4), (unique, 0x48f00, 4) | exact |
| 70 | 0x40d7c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 71 | 0x40d7c0 | if ((unique, 0x2400, 1)) goto (ram, 0x40d804, 1) |  | (ram, 0x40d804, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x40d7c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 73 | 0x40d7c8 | (register, 0x40a8, 8) = int_zext((unique, 0x10000197, 4)) | (register, 0x40a8, 8) | (unique, 0x10000197, 4) | inferred |
| 74 | 0x40d7c8 | (unique, 0x10000197, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000197, 4) | (register, 0x4000, 4) | inferred |
| 75 | 0x40d7d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 76 | 0x40d7d0 | (register, 0x40a0, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x40d7d0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 78 | 0x40d7d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x40d7d8 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 80 | 0x40d7d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc9, 4) | inferred |
| 81 | 0x40d7dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x40d7dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 83 | 0x40d7e0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 84 | 0x40d7e0 | if ((unique, 0x31500, 1)) goto (ram, 0x40d7ec, 1) |  | (ram, 0x40d7ec, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x40d7e4 | *((unique, 0xc000, 8)) = (const, 0x1012, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1012, 4) | exact |
| 86 | 0x40d7e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd0, 4) | inferred |
| 87 | 0x40d7e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 88 | 0x40d7e8 | branch((ram, 0x40d7f8, 1)) |  | (ram, 0x40d7f8, 1) | inferred |
| 89 | 0x40d7f4 | (ram, 0x40d904, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1012, 4)) |  | (ram, 0x40d904, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 90 | 0x40d7f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10c, 4) | inferred |
| 91 | 0x40d7f8 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 92 | 0x40d7f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 93 | 0x40d7fc | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 94 | 0x40d800 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 95 | 0x40d800 | if ((unique, 0x31400, 1)) goto (ram, 0x40d7d0, 1) |  | (ram, 0x40d7d0, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x40d804 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x40d804 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 98 | 0x40d804 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 99 | 0x40d810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x40d810 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 101 | 0x40d814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x40d814 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 103 | 0x40d818 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x40d818 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xeb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xeb, 4) | inferred |
| 105 | 0x40d81c | branch((ram, 0x40d8ec, 1)) |  | (ram, 0x40d8ec, 1) | inferred |
| 106 | 0x40d830 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x40d830 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 108 | 0x40d840 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 109 | 0x40d840 | if ((unique, 0x31500, 1)) goto (ram, 0x40d84c, 1) |  | (ram, 0x40d84c, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x40d848 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 111 | 0x40d848 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x16a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x16a, 4) | inferred |
| 112 | 0x40d84c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 113 | 0x40d84c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 114 | 0x40d854 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 115 | 0x40d854 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 116 | 0x40d858 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 117 | 0x40d858 | if ((unique, 0x31300, 1)) goto (ram, 0x40d8e8, 1) |  | (ram, 0x40d8e8, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x40d85c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 119 | 0x40d85c | (unique, 0x1000018c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000018c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 120 | 0x40d85c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 121 | 0x40d85c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 122 | 0x40d85c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 123 | 0x40d85c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 124 | 0x40d85c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x17b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x17b, 4) | inferred |
| 125 | 0x40d85c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 126 | 0x40d85c | (unique, 0x72200, 1) = cast((unique, 0x1000018c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000018c, 1) | inferred |
| 127 | 0x40d860 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 128 | 0x40d860 | if ((unique, 0x31300, 1)) goto (ram, 0x40d854, 1) |  | (ram, 0x40d854, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x40d874 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 130 | 0x40d874 | if ((unique, 0x31500, 1)) goto (ram, 0x40d880, 1) |  | (ram, 0x40d880, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x40d87c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 132 | 0x40d87c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x149, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x149, 4) | inferred |
| 133 | 0x40d880 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 134 | 0x40d880 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 135 | 0x40d888 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 136 | 0x40d888 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 137 | 0x40d88c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 138 | 0x40d88c | if ((unique, 0x31300, 1)) goto (ram, 0x40d8e8, 1) |  | (ram, 0x40d8e8, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x40d890 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 140 | 0x40d890 | (unique, 0x1000018d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000018d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 141 | 0x40d890 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 142 | 0x40d890 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 143 | 0x40d890 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 144 | 0x40d890 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 145 | 0x40d890 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15a, 4) | inferred |
| 146 | 0x40d890 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 147 | 0x40d890 | (unique, 0x72200, 1) = cast((unique, 0x1000018d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000018d, 1) | inferred |
| 148 | 0x40d894 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 149 | 0x40d894 | if ((unique, 0x31300, 1)) goto (ram, 0x40d888, 1) |  | (ram, 0x40d888, 1), (unique, 0x31300, 1) | inferred |
| 150 | 0x40d89c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x40d89c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 152 | 0x40d89c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 153 | 0x40d8a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 154 | 0x40d8a8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 155 | 0x40d8ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x40d8ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 157 | 0x40d8b0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 158 | 0x40d8b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11c, 4) | inferred |
| 159 | 0x40d8c0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 160 | 0x40d8c0 | if ((unique, 0x31500, 1)) goto (ram, 0x40d8cc, 1) |  | (ram, 0x40d8cc, 1), (unique, 0x31500, 1) | inferred |
| 161 | 0x40d8c8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 162 | 0x40d8c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x127, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x127, 4) | inferred |
| 163 | 0x40d8cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 164 | 0x40d8cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 165 | 0x40d8d4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 166 | 0x40d8d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 167 | 0x40d8d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 168 | 0x40d8d8 | if ((unique, 0x31300, 1)) goto (ram, 0x40d8e8, 1) |  | (ram, 0x40d8e8, 1), (unique, 0x31300, 1) | inferred |
| 169 | 0x40d8dc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 170 | 0x40d8dc | (unique, 0x10000196, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000196, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 171 | 0x40d8dc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 172 | 0x40d8dc | *((unique, 0x23700, 8)) = (const, 0xa005, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa005, 4) | exact |
| 173 | 0x40d8dc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 174 | 0x40d8dc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 175 | 0x40d8dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x138, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x138, 4) | inferred |
| 176 | 0x40d8dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 177 | 0x40d8dc | (unique, 0x72200, 1) = cast((unique, 0x10000196, 1)) | (unique, 0x72200, 1) | (unique, 0x10000196, 1) | inferred |
| 178 | 0x40d8e0 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 179 | 0x40d8e0 | if ((unique, 0x31300, 1)) goto (ram, 0x40d8d4, 1) |  | (ram, 0x40d8d4, 1), (unique, 0x31300, 1) | inferred |
| 180 | 0x40d8e8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 181 | 0x40d8e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 182 | 0x40d8ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 183 | 0x40d900 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 184 | 0x40d900 | return  |  | (const, 0x0, 8) | inferred |
| 185 | 0x40d900 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x107, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x107, 4) | inferred |
| 186 | 0x40d900 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x40d708\n0x40d72c"]
    BB1["Block 1\n0x40d820\n0x40d830"]
    BB2["Block 2\n0x40d730\n0x40d730"]
    BB3["Block 3\n0x40d834\n0x40d840"]
    BB4["Block 4\n0x40d844\n0x40d848"]
    BB5["Block 5\n0x40d84c\n0x40d850"]
    BB6["Block 6\n0x40d854\n0x40d858"]
    BB7["Block 7\n0x40d85c\n0x40d85c"]
    BB8["Block 8\n0x40d85c\n0x40d85c"]
    BB9["Block 9\n0x40d85c\n0x40d860"]
    BB10["Block 10\n0x40d734\n0x40d734"]
    BB11["Block 11\n0x40d738\n0x40d740"]
    BB12["Block 12\n0x40d744\n0x40d750"]
    BB13["Block 13\n0x40d868\n0x40d874"]
    BB14["Block 14\n0x40d878\n0x40d87c"]
    BB15["Block 15\n0x40d880\n0x40d884"]
    BB16["Block 16\n0x40d888\n0x40d88c"]
    BB17["Block 17\n0x40d890\n0x40d890"]
    BB18["Block 18\n0x40d890\n0x40d890"]
    BB19["Block 19\n0x40d890\n0x40d894"]
    BB20["Block 20\n0x40d754\n0x40d75c"]
    BB21["Block 21\n0x40d760\n0x40d784"]
    BB22["Block 22\n0x40d784\n0x40d784"]
    BB23["Block 23\n0x40d788\n0x40d790"]
    BB24["Block 24\n0x40d794\n0x40d7a0"]
    BB25["Block 25\n0x40d89c\n0x40d8c0"]
    BB26["Block 26\n0x40d8c4\n0x40d8c8"]
    BB27["Block 27\n0x40d8cc\n0x40d8d0"]
    BB28["Block 28\n0x40d8d4\n0x40d8d8"]
    BB29["Block 29\n0x40d8e8\n0x40d8e8"]
    BB30["Block 30\n0x40d8dc\n0x40d8dc"]
    BB31["Block 31\n0x40d8dc\n0x40d8dc"]
    BB32["Block 32\n0x40d8dc\n0x40d8e0"]
    BB33["Block 33\n0x40d7a4\n0x40d7b8"]
    BB34["Block 34\n0x40d7bc\n0x40d7c0"]
    BB35["Block 35\n0x40d7c4\n0x40d7cc"]
    BB36["Block 36\n0x40d7d0\n0x40d7e0"]
    BB37["Block 37\n0x40d7ec\n0x40d7f4"]
    BB38["Block 38\n0x40d7e4\n0x40d7e8"]
    BB39["Block 39\n0x40d7f8\n0x40d800"]
    BB40["Block 40\n0x40d804\n0x40d81c"]
    BB41["Block 41\n0x40d8ec\n0x40d900"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB29
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB41
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB29
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB16
    BB19 -->|"branch true"| BB41
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB12
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB34
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB41
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB28
    BB32 -->|"branch true"| BB41
    BB33 -->|"fallthrough"| BB22
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB36
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40d708 | 0x40d72c | 0 | 2 |
| 1 | 0x40d820 | 0x40d830 | 1 | 0 |
| 2 | 0x40d730 | 0x40d730 | 1 | 2 |
| 3 | 0x40d834 | 0x40d840 | 1 | 2 |
| 4 | 0x40d844 | 0x40d848 | 1 | 1 |
| 5 | 0x40d84c | 0x40d850 | 2 | 1 |
| 6 | 0x40d854 | 0x40d858 | 2 | 2 |
| 7 | 0x40d85c | 0x40d85c | 1 | 2 |
| 8 | 0x40d85c | 0x40d85c | 1 | 1 |
| 9 | 0x40d85c | 0x40d860 | 2 | 2 |
| 10 | 0x40d734 | 0x40d734 | 1 | 2 |
| 11 | 0x40d738 | 0x40d740 | 1 | 1 |
| 12 | 0x40d744 | 0x40d750 | 2 | 2 |
| 13 | 0x40d868 | 0x40d874 | 1 | 2 |
| 14 | 0x40d878 | 0x40d87c | 1 | 1 |
| 15 | 0x40d880 | 0x40d884 | 2 | 1 |
| 16 | 0x40d888 | 0x40d88c | 2 | 2 |
| 17 | 0x40d890 | 0x40d890 | 1 | 2 |
| 18 | 0x40d890 | 0x40d890 | 1 | 1 |
| 19 | 0x40d890 | 0x40d894 | 2 | 2 |
| 20 | 0x40d754 | 0x40d75c | 1 | 2 |
| 21 | 0x40d760 | 0x40d784 | 2 | 1 |
| 22 | 0x40d784 | 0x40d784 | 2 | 2 |
| 23 | 0x40d788 | 0x40d790 | 1 | 2 |
| 24 | 0x40d794 | 0x40d7a0 | 1 | 2 |
| 25 | 0x40d89c | 0x40d8c0 | 2 | 2 |
| 26 | 0x40d8c4 | 0x40d8c8 | 1 | 1 |
| 27 | 0x40d8cc | 0x40d8d0 | 2 | 1 |
| 28 | 0x40d8d4 | 0x40d8d8 | 2 | 2 |
| 29 | 0x40d8e8 | 0x40d8e8 | 3 | 1 |
| 30 | 0x40d8dc | 0x40d8dc | 1 | 2 |
| 31 | 0x40d8dc | 0x40d8dc | 1 | 1 |
| 32 | 0x40d8dc | 0x40d8e0 | 2 | 2 |
| 33 | 0x40d7a4 | 0x40d7b8 | 1 | 1 |
| 34 | 0x40d7bc | 0x40d7c0 | 1 | 2 |
| 35 | 0x40d7c4 | 0x40d7cc | 1 | 1 |
| 36 | 0x40d7d0 | 0x40d7e0 | 2 | 2 |
| 37 | 0x40d7ec | 0x40d7f4 | 1 | 1 |
| 38 | 0x40d7e4 | 0x40d7e8 | 1 | 1 |
| 39 | 0x40d7f8 | 0x40d800 | 2 | 2 |
| 40 | 0x40d804 | 0x40d81c | 2 | 1 |
| 41 | 0x40d8ec | 0x40d900 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x40d708\n0x40d72f"]
    BB1["Block 1\n0x40d730\n0x40d733"]
    BB2["Block 2\n0x40d734\n0x40d737"]
    BB3["Block 3\n0x40d738\n0x40d743"]
    BB4["Block 4\n0x40d744\n0x40d753"]
    BB5["Block 5\n0x40d754\n0x40d75f"]
    BB6["Block 6\n0x40d760\n0x40d787"]
    BB7["Block 7\n0x40d788\n0x40d793"]
    BB8["Block 8\n0x40d794\n0x40d7a3"]
    BB9["Block 9\n0x40d7a4\n0x40d7bb"]
    BB10["Block 10\n0x40d7bc\n0x40d7c3"]
    BB11["Block 11\n0x40d7c4\n0x40d7cf"]
    BB12["Block 12\n0x40d7d0\n0x40d7e3"]
    BB13["Block 13\n0x40d7e4\n0x40d7eb"]
    BB14["Block 14\n0x40d7ec\n0x40d7f7"]
    BB15["Block 15\n0x40d7f8\n0x40d803"]
    BB16["Block 16\n0x40d804\n0x40d81f"]
    BB17["Block 17\n0x40d820\n0x40d833"]
    BB18["Block 18\n0x40d834\n0x40d843"]
    BB19["Block 19\n0x40d844\n0x40d84b"]
    BB20["Block 20\n0x40d84c\n0x40d853"]
    BB21["Block 21\n0x40d854\n0x40d85b"]
    BB22["Block 22\n0x40d85c\n0x40d863"]
    BB23["Block 23\n0x40d864\n0x40d867"]
    BB24["Block 24\n0x40d868\n0x40d877"]
    BB25["Block 25\n0x40d878\n0x40d87f"]
    BB26["Block 26\n0x40d880\n0x40d887"]
    BB27["Block 27\n0x40d888\n0x40d88f"]
    BB28["Block 28\n0x40d890\n0x40d897"]
    BB29["Block 29\n0x40d898\n0x40d89b"]
    BB30["Block 30\n0x40d89c\n0x40d8c3"]
    BB31["Block 31\n0x40d8c4\n0x40d8cb"]
    BB32["Block 32\n0x40d8cc\n0x40d8d3"]
    BB33["Block 33\n0x40d8d4\n0x40d8db"]
    BB34["Block 34\n0x40d8dc\n0x40d8e3"]
    BB35["Block 35\n0x40d8e4\n0x40d8e7"]
    BB36["Block 36\n0x40d8e8\n0x40d8eb"]
    BB37["Block 37\n0x40d8ec\n0x40d903"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB30
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB37
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB36
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB37
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB37
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40d708 | 0x40d72f | 10 |
| 1 | 0x40d730 | 0x40d733 | 1 |
| 2 | 0x40d734 | 0x40d737 | 1 |
| 3 | 0x40d738 | 0x40d743 | 3 |
| 4 | 0x40d744 | 0x40d753 | 4 |
| 5 | 0x40d754 | 0x40d75f | 3 |
| 6 | 0x40d760 | 0x40d787 | 10 |
| 7 | 0x40d788 | 0x40d793 | 3 |
| 8 | 0x40d794 | 0x40d7a3 | 4 |
| 9 | 0x40d7a4 | 0x40d7bb | 6 |
| 10 | 0x40d7bc | 0x40d7c3 | 2 |
| 11 | 0x40d7c4 | 0x40d7cf | 3 |
| 12 | 0x40d7d0 | 0x40d7e3 | 5 |
| 13 | 0x40d7e4 | 0x40d7eb | 2 |
| 14 | 0x40d7ec | 0x40d7f7 | 3 |
| 15 | 0x40d7f8 | 0x40d803 | 3 |
| 16 | 0x40d804 | 0x40d81f | 7 |
| 17 | 0x40d820 | 0x40d833 | 5 |
| 18 | 0x40d834 | 0x40d843 | 4 |
| 19 | 0x40d844 | 0x40d84b | 2 |
| 20 | 0x40d84c | 0x40d853 | 2 |
| 21 | 0x40d854 | 0x40d85b | 2 |
| 22 | 0x40d85c | 0x40d863 | 2 |
| 23 | 0x40d864 | 0x40d867 | 1 |
| 24 | 0x40d868 | 0x40d877 | 4 |
| 25 | 0x40d878 | 0x40d87f | 2 |
| 26 | 0x40d880 | 0x40d887 | 2 |
| 27 | 0x40d888 | 0x40d88f | 2 |
| 28 | 0x40d890 | 0x40d897 | 2 |
| 29 | 0x40d898 | 0x40d89b | 1 |
| 30 | 0x40d89c | 0x40d8c3 | 10 |
| 31 | 0x40d8c4 | 0x40d8cb | 2 |
| 32 | 0x40d8cc | 0x40d8d3 | 2 |
| 33 | 0x40d8d4 | 0x40d8db | 2 |
| 34 | 0x40d8dc | 0x40d8e3 | 2 |
| 35 | 0x40d8e4 | 0x40d8e7 | 1 |
| 36 | 0x40d8e8 | 0x40d8eb | 1 |
| 37 | 0x40d8ec | 0x40d903 | 6 |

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
| 12 | 20 |
| 10 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 33 |
| 22 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 34 | 40 |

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
| call_arg | callee: (ram, 0x31ef20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x40d904, 8) |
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
| call_arg | callee: (register, 0x4040, 8) |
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
    alSourcePlayv["alSourcePlayv"]
    alSourcePlay_caller["alSourcePlay"]
    alSourcePlay_caller --> alSourcePlayv
    GetContextRef_callee["GetContextRef"]
    alSourcePlayv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourcePlayv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alSourcePlayv --->|"indirect"| None_callee
    realloc_callee["realloc"]
    alSourcePlayv -->|"call"| realloc_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourcePlayv -->|"call"| LookupUIntMapKey_callee
    SetSourceState_callee["SetSourceState"]
    alSourcePlayv -->|"call"| SetSourceState_callee
    None_callee[""]
    alSourcePlayv --->|"indirect"| None_callee
    raise_callee["raise"]
    alSourcePlayv -->|"call"| raise_callee
    None_callee[""]
    alSourcePlayv -->|"call"| None_callee
    None_callee[""]
    alSourcePlayv -->|"call"| None_callee
    raise_callee["raise"]
    alSourcePlayv -->|"call"| raise_callee
    None_callee[""]
    alSourcePlayv -->|"call"| None_callee
    None_callee[""]
    alSourcePlayv -->|"call"| None_callee
    None_callee[""]
    alSourcePlayv --->|"indirect"| None_callee
    raise_callee["raise"]
    alSourcePlayv -->|"call"| raise_callee
    None_callee[""]
    alSourcePlayv -->|"call"| None_callee
    None_callee[""]
    alSourcePlayv -->|"call"| None_callee
    None_callee[""]
    alSourcePlayv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourcePlayv -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSourcePlay` | `—` | `0x40d6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40d724` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40d74c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40d774` | Yes | No |  |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x40d79c` | No | Yes | realloc |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40d7d8` | No | No |  |
| `SetSourceState` | `—` | `0x40d904` | `0x40d7f4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40d818` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40d848` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40d85c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40d85c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40d87c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40d890` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40d890` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40d8b0` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40d8c8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40d8dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40d8dc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40d8e8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40d900` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9230c8` | — | — | DATA | No | Yes |
| `0x86c860` | — | — | INDIRECTION | No | Yes |
| `0x89f0f8` | — | — | DATA | No | Yes |
| `0x40d6f8` | alSourcePlay | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alSourcePlayv | — | WRITE | Yes | Yes |
