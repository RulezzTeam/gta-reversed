# Function: `alSourceRewindv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40de30` |
| **Signature** | `void alSourceRewindv(ALsizei n, ALuint * sources)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x40de30` .. `0x40dfab` |

## Function Metadata

**Comment:**

alSource.c:2034
DWARF DIE: 220069
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40de30
 * Signature: void alSourceRewindv(ALsizei n, ALuint * sources)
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
 * TYPE: char | char
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALenum * | ALenum
 * TYPE: ALuint * | ALuint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:2034
   DWARF DIE: 220069
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourceRewindv(ALsizei n,ALuint *sources)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  ulong uVar5;
  long lVar6;
  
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
      if (*pAVar1 != 0) goto LAB_0040df90;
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
      lVar6 = 0;
      do {
        pAVar4 = LookupUIntMapKey(&context->SourceMap,sources[lVar6]);
        if (pAVar4 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &context->LastError;
          goto LAB_0040df7c;
        }
        lVar6 = lVar6 + 1;
      } while (lVar6 < n);
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*context->Device->Funcs->Lock)(context->Device);
    if (0 < n) {
      uVar5 = (ulong)(uint)n;
      do {
        pAVar4 = LookupUIntMapKey(&context->SourceMap,*sources);
        *(undefined4 *)((long)pAVar4 + 0x84) = 0;
                    /* Begin: inline ALvoid SetSourceState(ALsource * Source, ALCcontext * Context,
                       ALenum state) */
        if (*(int *)((long)pAVar4 + 0x80) != 0x1011) {
          *(undefined4 *)((long)pAVar4 + 0x80) = 0x1011;
          *(undefined8 *)((long)pAVar4 + 0x88) = 0;
          *(undefined4 *)((long)pAVar4 + 0x9c) = 0;
          *(undefined1 *)((long)pAVar4 + 0xf0) = 0;
          *(undefined4 *)((long)pAVar4 + 0xf4) = 0;
        }
        uVar5 = uVar5 - 1;
        sources = sources + 1;
        *(undefined8 *)((long)pAVar4 + 0x70) = 0xbff0000000000000;
      } while (uVar5 != 0);
    }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*context->Device->Funcs->Unlock)(context->Device);
  }
  goto LAB_0040df94;
LAB_0040df90:
  ClearExclusiveLocal();
  goto LAB_0040df94;
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa001;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_0040df7c:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040df90;
  }
LAB_0040df94:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40de4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40de4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40de54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40de54` | **CBRANCH** | `` | `(ram, 0x40df14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40de58` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x40de58` | **CBRANCH** | `` | `(ram, 0x40df28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40de5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x40de5c` | **CBRANCH** | `` | `(ram, 0x40de88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x40de60` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x40de64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x40de68` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x40de6c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x40de6c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x40de6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x40de6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x40de74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 16 | `0x40de74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x40de78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x40de78` | **CBRANCH** | `` | `(ram, 0x40df5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x40de7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x40de84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 21 | `0x40de84` | **CBRANCH** | `` | `(ram, 0x40de6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40de88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x40de88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x40de88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x40de94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x40de94` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x40de98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x40de98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x40de9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x40de9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x40dea4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 32 | `0x40dea4` | **CBRANCH** | `` | `(ram, 0x40def8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x40dea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x40deac` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100000ce, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x40deac` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 36 | `0x40deb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 37 | `0x40deb8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x40deb8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x40deb8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x40dec0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 41 | `0x40dec0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x40dec4` | **INT_ADD** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x84, 8)` | Integer addition |
| 43 | `0x40dec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x40dec4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x40dec4` | **CAST** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x40dec4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 47 | `0x40dec8` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x80, 8)` | Integer addition |
| 48 | `0x40dec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x40dec8` | **CAST** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x40dec8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 51 | `0x40decc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1011, 4)` | Integer inequality comparison (!=) |
| 52 | `0x40ded0` | **CBRANCH** | `` | `(ram, 0x40dee8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x40ded4` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x80, 8)` | Integer addition |
| 54 | `0x40ded4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1011, 4)` | Store value to memory address |
| 55 | `0x40ded4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x40ded4` | **CAST** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x40ded4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 58 | `0x40ded8` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x88, 8)` | Integer addition |
| 59 | `0x40ded8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 60 | `0x40ded8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x40ded8` | **CAST** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x40ded8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 63 | `0x40dedc` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x9c, 8)` | Integer addition |
| 64 | `0x40dedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x40dedc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x40dedc` | **CAST** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x40dedc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 68 | `0x40dee0` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0xf0, 8)` | Integer addition |
| 69 | `0x40dee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x40dee0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x40dee0` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x40dee0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 73 | `0x40dee4` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0xf4, 8)` | Integer addition |
| 74 | `0x40dee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x40dee4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x40dee4` | **CAST** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 77 | `0x40dee4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 78 | `0x40dee8` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 79 | `0x40dee8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x40deec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x40def0` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x70, 8)` | Integer addition |
| 82 | `0x40def0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8)` | Store value to memory address |
| 83 | `0x40def0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x40def0` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x40def0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 86 | `0x40def4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x40def4` | **CBRANCH** | `` | `(ram, 0x40deb8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x40def8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x40def8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x40def8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x40df04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x40df04` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x40df08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x40df08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x40df0c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x40df0c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x40df10` | **BRANCH** | `` | `(ram, 0x40df94, 1)` | Unconditional jump to target address |
| 98 | `0x40df24` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 99 | `0x40df24` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 100 | `0x40df34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x40df34` | **CBRANCH** | `` | `(ram, 0x40df40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x40df3c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 103 | `0x40df3c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x40df40` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x40df40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x40df48` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 107 | `0x40df48` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x40df4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 109 | `0x40df4c` | **CBRANCH** | `` | `(ram, 0x40df90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x40df50` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 111 | `0x40df50` | **CALLOTHER** | `(unique, 0x100000cc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 112 | `0x40df50` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 113 | `0x40df50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 114 | `0x40df50` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x40df50` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x40df50` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x40df50` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x40df50` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000cc, 1)` | Type cast without changing bit representation |
| 119 | `0x40df54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x40df54` | **CBRANCH** | `` | `(ram, 0x40df48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x40df68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x40df68` | **CBRANCH** | `` | `(ram, 0x40df74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x40df70` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 124 | `0x40df70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x40df74` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x40df74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x40df7c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 128 | `0x40df7c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x40df80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x40df80` | **CBRANCH** | `` | `(ram, 0x40df90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 131 | `0x40df84` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x40df84` | **CALLOTHER** | `(unique, 0x100000cd, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 133 | `0x40df84` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 134 | `0x40df84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 135 | `0x40df84` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 136 | `0x40df84` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x40df84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x40df84` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x40df84` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000cd, 1)` | Type cast without changing bit representation |
| 140 | `0x40df88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x40df88` | **CBRANCH** | `` | `(ram, 0x40df7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x40df90` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 143 | `0x40df90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x40df94` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x40dfa8` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x40dfa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 147 | `0x40dfa8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x40dfa8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 275 | 915 | 640 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 241 | 916 | 675 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 279 | 422 | 143 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 272 | 422 | 150 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 277 | 422 | 145 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 245 | 418 | 173 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 238 | 418 | 180 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 243 | 418 | 175 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 62 | 63 | 1 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 126 | 932 | 806 |
| context | (register, 0x4000, 8) | ? | — | 34 | 914 | 880 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 68 | 707 | 639 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 68 | 904 | 836 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 45 | 707 | 662 |
| uVar5 | (register, 0x40a8, 8) | ? | — | 158 | 696 | 538 |
| uVar5 | (register, 0x40a8, 8) | ? | — | 118 | 696 | 578 |
| uVar5 | (register, 0x40a8, 8) | ? | — | 158 | 696 | 538 |
| n | (register, 0x4000, 4) | ? | — | 40 | 917 | 877 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 268 | 913 | 645 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 234 | 914 | 680 |
| sources | (unique, 0x23700, 8) | ? | — | 686 | 909 | 223 |
| sources | (register, 0x4008, 8) | ? | — | 686 | 904 | 218 |
| sources | (register, 0x40a0, 8) | ? | — | 122 | 909 | 787 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| sources | ALuint * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40df50 | INT_NOTEQUAL@0x40df54 |
| cVar2 | (unique, 0x71f00, 1) | 0x40df84 | INT_EQUAL@0x40df88 |
| lVar6 | (register, 0x40b8, 8) | 0x40de6c | PTRADD@0x40de6c, INT_ADD@0x40de7c |
| uVar5 | (register, 0x40a8, 8) | 0x40deb8 | INT_SUB@0x40dee8 |
| sources | (register, 0x40a0, 8) | 0x40deb8 | LOAD@0x40deb8, PTRADD@0x40deec |

### SSA Def-Use Graph

Nodes: 23 | Edges: 71

## Decompiler AST

Nodes: 328 | Edges: 327

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40de30 | — |
| block_1 | BlockNode | B1 | 0x40df14 | — |
| block_2 | BlockNode | B2 | 0x40de58 | — |
| block_3 | BlockNode | B3 | 0x40df28 | — |
| block_4 | BlockNode | B4 | 0x40df38 | — |
| block_5 | BlockNode | B5 | 0x40df40 | — |
| block_6 | BlockNode | B6 | 0x40df48 | — |
| block_7 | BlockNode | B7 | 0x40df50 | — |
| block_8 | BlockNode | B8 | 0x40df50 | — |
| block_9 | BlockNode | B9 | 0x40df50 | — |
| block_10 | BlockNode | B10 | 0x40de5c | — |
| block_11 | BlockNode | B11 | 0x40de60 | — |
| block_12 | BlockNode | B12 | 0x40de6c | — |
| block_13 | BlockNode | B13 | 0x40df5c | — |
| block_14 | BlockNode | B14 | 0x40df6c | — |
| block_15 | BlockNode | B15 | 0x40df74 | — |
| block_16 | BlockNode | B16 | 0x40df7c | — |
| block_17 | BlockNode | B17 | 0x40df90 | — |
| block_18 | BlockNode | B18 | 0x40df84 | — |
| block_19 | BlockNode | B19 | 0x40df84 | — |
| block_20 | BlockNode | B20 | 0x40df84 | — |
| block_21 | BlockNode | B21 | 0x40de7c | — |
| block_22 | BlockNode | B22 | 0x40de88 | — |
| block_23 | BlockNode | B23 | 0x40dea8 | — |
| block_24 | BlockNode | B24 | 0x40deb8 | — |
| block_25 | BlockNode | B25 | 0x40ded4 | — |
| block_26 | BlockNode | B26 | 0x40dee8 | — |
| block_27 | BlockNode | B27 | 0x40def8 | — |
| block_28 | BlockNode | B28 | 0x40df94 | — |
| stmt_0 | StmtNode | call | 0x40de4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40de4c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40de54 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40de54 | 3 |
| expr_7 | ExprNode | None (ram, 0x40df14, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40de58 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x40de58 | 5 |
| expr_11 | ExprNode | None (ram, 0x40df28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x40de5c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x40de5c | 7 |
| expr_15 | ExprNode | None (ram, 0x40de88, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x40de60 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x40de64 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x40de68 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x40de6c | 11 |
| expr_23 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x40de6c | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x40de6c | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40de6c | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | call | 0x40de74 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_32 | StmtNode | assignment | 0x40de74 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x40de78 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x40de78 | 18 |
| expr_37 | ExprNode | None (ram, 0x40df5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x40de7c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40de84 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x40de84 | 21 |
| expr_43 | ExprNode | None (ram, 0x40de6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x40de88 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x40de88 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40de88 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x40de94 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40de94 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x40de98 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x40de98 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_58 | StmtNode | call | 0x40de9c | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x40de9c | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x62, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x40dea4 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x40dea4 | 32 |
| expr_65 | ExprNode | None (ram, 0x40def8, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x40dea8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x40deac | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000ce, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x40deac | 35 |
| expr_71 | ExprNode | (unique, 0x100000ce, 4) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | load | 0x40deb8 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40deb8 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x40deb8 | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x40deb8 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | call | 0x40dec0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_82 | StmtNode | assignment | 0x40dec0 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x40dec4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x84, 8) | — | — |
| stmt_86 | StmtNode | store | 0x40dec4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40dec4 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x81, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x40dec4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x40dec4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x40dec8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | load | 0x40dec8 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x40dec8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x40dec8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x40decc | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1011, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x40ded0 | 52 |
| expr_105 | ExprNode | None (ram, 0x40dee8, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x40ded4 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x80, 8) | — | — |
| stmt_108 | StmtNode | store | 0x40ded4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1011, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x40ded4 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x90, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x40ded4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x40ded4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x40ded8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x88, 8) | — | — |
| stmt_118 | StmtNode | store | 0x40ded8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x40ded8 | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x93, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x40ded8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x40ded8 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x40dedc | 63 |
| expr_127 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x9c, 8) | — | — |
| stmt_128 | StmtNode | store | 0x40dedc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x40dedc | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x96, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x40dedc | 66 |
| expr_133 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x40dedc | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x40dee0 | 68 |
| expr_137 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0xf0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x40dee0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x40dee0 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x40dee0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x40dee0 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x40dee4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0xf4, 8) | — | — |
| stmt_148 | StmtNode | store | 0x40dee4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x40dee4 | 75 |
| expr_151 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x40dee4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x40dee4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x40dee8 | 78 |
| expr_157 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x40dee8 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x40deec | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x40def0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x70, 8) | — | — |
| stmt_164 | StmtNode | store | 0x40def0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x40def0 | 83 |
| expr_167 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x40def0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x40def0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x40def4 | 86 |
| expr_173 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x40def4 | 87 |
| expr_175 | ExprNode | None (ram, 0x40deb8, 1), (unique, 0x31400, 1) | — | — |
| stmt_176 | StmtNode | load | 0x40def8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x40def8 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x40def8 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x40df04 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x40df04 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x40df08 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x40df08 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_190 | StmtNode | call | 0x40df0c | 95 |
| expr_191 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x40df0c | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb9, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x40df10 | 97 |
| expr_195 | ExprNode | None (ram, 0x40df94, 1) | — | — |
| stmt_196 | StmtNode | return | 0x40df24 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x40df24 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x40df34 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x40df34 | 101 |
| expr_203 | ExprNode | None (ram, 0x40df40, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | call | 0x40df3c | 102 |
| expr_205 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x40df3c | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x103, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x40df40 | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x40df40 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_212 | StmtNode | load | 0x40df48 | 106 |
| expr_213 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x40df48 | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x40df4c | 108 |
| expr_217 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x40df4c | 109 |
| expr_219 | ExprNode | None (ram, 0x40df90, 1), (unique, 0x31300, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x40df50 | 110 |
| expr_221 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | call | 0x40df50 | 111 |
| expr_223 | ExprNode | (unique, 0x100000cc, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x40df50 | 112 |
| expr_225 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_226 | StmtNode | store | 0x40df50 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_228 | StmtNode | call | 0x40df50 | 114 |
| expr_229 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x40df50 | 115 |
| expr_231 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x40df50 | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x114, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x40df50 | 117 |
| expr_235 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x40df50 | 118 |
| expr_237 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000cc, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x40df54 | 119 |
| expr_239 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x40df54 | 120 |
| expr_241 | ExprNode | None (ram, 0x40df48, 1), (unique, 0x31300, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x40df68 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x40df68 | 122 |
| expr_245 | ExprNode | None (ram, 0x40df74, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | call | 0x40df70 | 123 |
| expr_247 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x40df70 | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x40df74 | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x40df74 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_254 | StmtNode | load | 0x40df7c | 127 |
| expr_255 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x40df7c | 128 |
| expr_257 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x40df80 | 129 |
| expr_259 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x40df80 | 130 |
| expr_261 | ExprNode | None (ram, 0x40df90, 1), (unique, 0x31300, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x40df84 | 131 |
| expr_263 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | call | 0x40df84 | 132 |
| expr_265 | ExprNode | (unique, 0x100000cd, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x40df84 | 133 |
| expr_267 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_268 | StmtNode | store | 0x40df84 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_270 | StmtNode | call | 0x40df84 | 135 |
| expr_271 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x40df84 | 136 |
| expr_273 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x40df84 | 137 |
| expr_275 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf2, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x40df84 | 138 |
| expr_277 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x40df84 | 139 |
| expr_279 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000cd, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x40df88 | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x40df88 | 141 |
| expr_283 | ExprNode | None (ram, 0x40df7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | call | 0x40df90 | 142 |
| expr_285 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x40df90 | 143 |
| expr_287 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x40df94 | 144 |
| expr_289 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_290 | StmtNode | call | 0x40dfa8 | 145 |
| expr_291 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | return | 0x40dfa8 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x40dfa8 | 147 |
| expr_295 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd5, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x40dfa8 | 148 |
| expr_297 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40de4c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40de4c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x22, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x22, 4) | inferred |
| 2 | 0x40de54 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40de54 | if ((unique, 0x31600, 1)) goto (ram, 0x40df14, 1) |  | (ram, 0x40df14, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40de58 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x40de58 | if ((unique, 0x30c00, 1)) goto (ram, 0x40df28, 1) |  | (ram, 0x40df28, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x40de5c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x40de5c | if ((unique, 0x31500, 1)) goto (ram, 0x40de88, 1) |  | (ram, 0x40de88, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x40de60 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x40de64 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x40de68 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x40de6c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x40de6c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x40de6c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 14 | 0x40de6c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 15 | 0x40de74 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 16 | 0x40de74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3e, 4) | inferred |
| 17 | 0x40de78 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x40de78 | if ((unique, 0x31600, 1)) goto (ram, 0x40df5c, 1) |  | (ram, 0x40df5c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x40de7c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 20 | 0x40de84 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 21 | 0x40de84 | if ((unique, 0x2400, 1)) goto (ram, 0x40de6c, 1) |  | (ram, 0x40de6c, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x40de88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x40de88 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x40de88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 25 | 0x40de94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x40de94 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 27 | 0x40de98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x40de98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 29 | 0x40de9c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x40de9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x62, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x62, 4) | inferred |
| 31 | 0x40dea4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 32 | 0x40dea4 | if ((unique, 0x2400, 1)) goto (ram, 0x40def8, 1) |  | (ram, 0x40def8, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x40dea8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x40deac | (register, 0x40a8, 8) = int_zext((unique, 0x100000ce, 4)) | (register, 0x40a8, 8) | (unique, 0x100000ce, 4) | inferred |
| 35 | 0x40deac | (unique, 0x100000ce, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000ce, 4) | (register, 0x4000, 4) | inferred |
| 36 | 0x40deb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 37 | 0x40deb8 | (register, 0x40a0, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x40deb8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 39 | 0x40deb8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x40dec0 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 41 | 0x40dec0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7e, 4) | inferred |
| 42 | 0x40dec4 | (unique, 0x100000da, 8) = (unique, 0x100000d2, 8) + (const, 0x84, 8) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x84, 8) | exact |
| 43 | 0x40dec4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x40dec4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x81, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x81, 4) | inferred |
| 45 | 0x40dec4 | (unique, 0x100000d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x40dec4 | (unique, 0xc000, 8) = cast((unique, 0x100000da, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8) | inferred |
| 47 | 0x40dec8 | (unique, 0x100000ea, 8) = (unique, 0x100000e2, 8) + (const, 0x80, 8) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x80, 8) | exact |
| 48 | 0x40dec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x40dec8 | (unique, 0x100000e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x40dec8 | (unique, 0xc000, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ea, 8) | inferred |
| 51 | 0x40decc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1011, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1011, 4) | inferred |
| 52 | 0x40ded0 | if ((register, 0x108, 1)) goto (ram, 0x40dee8, 1) |  | (ram, 0x40dee8, 1), (register, 0x108, 1) | inferred |
| 53 | 0x40ded4 | (unique, 0x100000fa, 8) = (unique, 0x100000f2, 8) + (const, 0x80, 8) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x80, 8) | exact |
| 54 | 0x40ded4 | *((unique, 0xc000, 8)) = (const, 0x1011, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1011, 4) | exact |
| 55 | 0x40ded4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90, 4) | inferred |
| 56 | 0x40ded4 | (unique, 0x100000f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x40ded4 | (unique, 0xc000, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8) | inferred |
| 58 | 0x40ded8 | (unique, 0x1000010a, 8) = (unique, 0x10000102, 8) + (const, 0x88, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x88, 8) | exact |
| 59 | 0x40ded8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 60 | 0x40ded8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x93, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x93, 4) | inferred |
| 61 | 0x40ded8 | (unique, 0x10000102, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x40ded8 | (unique, 0xc200, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010a, 8) | inferred |
| 63 | 0x40dedc | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0x9c, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x9c, 8) | exact |
| 64 | 0x40dedc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 65 | 0x40dedc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x96, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x96, 4) | inferred |
| 66 | 0x40dedc | (unique, 0x10000112, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x40dedc | (unique, 0xc000, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8) | inferred |
| 68 | 0x40dee0 | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (const, 0xf0, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0xf0, 8) | exact |
| 69 | 0x40dee0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 70 | 0x40dee0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9a, 4) | inferred |
| 71 | 0x40dee0 | (unique, 0x10000122, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x40dee0 | (unique, 0xbc00, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012a, 8) | inferred |
| 73 | 0x40dee4 | (unique, 0x1000013a, 8) = (unique, 0x10000132, 8) + (const, 0xf4, 8) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0xf4, 8) | exact |
| 74 | 0x40dee4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 75 | 0x40dee4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9d, 4) | inferred |
| 76 | 0x40dee4 | (unique, 0x10000132, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x40dee4 | (unique, 0xc000, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8) | inferred |
| 78 | 0x40dee8 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 79 | 0x40dee8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 80 | 0x40deec | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 81 | 0x40def0 | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (const, 0x70, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x70, 8) | exact |
| 82 | 0x40def0 | *((unique, 0xc200, 8)) = (const, 0xbff0000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8) | exact |
| 83 | 0x40def0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa7, 4) | inferred |
| 84 | 0x40def0 | (unique, 0x10000142, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x40def0 | (unique, 0xc200, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8) | inferred |
| 86 | 0x40def4 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 87 | 0x40def4 | if ((unique, 0x31400, 1)) goto (ram, 0x40deb8, 1) |  | (ram, 0x40deb8, 1), (unique, 0x31400, 1) | inferred |
| 88 | 0x40def8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x40def8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 90 | 0x40def8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 91 | 0x40df04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x40df04 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 93 | 0x40df08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x40df08 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 95 | 0x40df0c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x40df0c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb9, 4) | inferred |
| 97 | 0x40df10 | branch((ram, 0x40df94, 1)) |  | (ram, 0x40df94, 1) | inferred |
| 98 | 0x40df24 | return  |  | (const, 0x0, 8) | inferred |
| 99 | 0x40df24 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 100 | 0x40df34 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 101 | 0x40df34 | if ((unique, 0x31500, 1)) goto (ram, 0x40df40, 1) |  | (ram, 0x40df40, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x40df3c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 103 | 0x40df3c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x103, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x103, 4) | inferred |
| 104 | 0x40df40 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 105 | 0x40df40 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 106 | 0x40df48 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 107 | 0x40df48 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 108 | 0x40df4c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 109 | 0x40df4c | if ((unique, 0x31300, 1)) goto (ram, 0x40df90, 1) |  | (ram, 0x40df90, 1), (unique, 0x31300, 1) | inferred |
| 110 | 0x40df50 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 111 | 0x40df50 | (unique, 0x100000cc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000cc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 112 | 0x40df50 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 113 | 0x40df50 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 114 | 0x40df50 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 115 | 0x40df50 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 116 | 0x40df50 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x114, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x114, 4) | inferred |
| 117 | 0x40df50 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 118 | 0x40df50 | (unique, 0x72200, 1) = cast((unique, 0x100000cc, 1)) | (unique, 0x72200, 1) | (unique, 0x100000cc, 1) | inferred |
| 119 | 0x40df54 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 120 | 0x40df54 | if ((unique, 0x31300, 1)) goto (ram, 0x40df48, 1) |  | (ram, 0x40df48, 1), (unique, 0x31300, 1) | inferred |
| 121 | 0x40df68 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 122 | 0x40df68 | if ((unique, 0x31500, 1)) goto (ram, 0x40df74, 1) |  | (ram, 0x40df74, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x40df70 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 124 | 0x40df70 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe1, 4) | inferred |
| 125 | 0x40df74 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 126 | 0x40df74 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 127 | 0x40df7c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 128 | 0x40df7c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 129 | 0x40df80 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 130 | 0x40df80 | if ((unique, 0x31300, 1)) goto (ram, 0x40df90, 1) |  | (ram, 0x40df90, 1), (unique, 0x31300, 1) | inferred |
| 131 | 0x40df84 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 132 | 0x40df84 | (unique, 0x100000cd, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000cd, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 133 | 0x40df84 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 134 | 0x40df84 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 135 | 0x40df84 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 136 | 0x40df84 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 137 | 0x40df84 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf2, 4) | inferred |
| 138 | 0x40df84 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 139 | 0x40df84 | (unique, 0x72200, 1) = cast((unique, 0x100000cd, 1)) | (unique, 0x72200, 1) | (unique, 0x100000cd, 1) | inferred |
| 140 | 0x40df88 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 141 | 0x40df88 | if ((unique, 0x31300, 1)) goto (ram, 0x40df7c, 1) |  | (ram, 0x40df7c, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x40df90 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 143 | 0x40df90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 144 | 0x40df94 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 145 | 0x40dfa8 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x40dfa8 | return  |  | (const, 0x0, 8) | inferred |
| 147 | 0x40dfa8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd5, 4) | inferred |
| 148 | 0x40dfa8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x40de30\n0x40de54"]
    BB1["Block 1\n0x40df14\n0x40df24"]
    BB2["Block 2\n0x40de58\n0x40de58"]
    BB3["Block 3\n0x40df28\n0x40df34"]
    BB4["Block 4\n0x40df38\n0x40df3c"]
    BB5["Block 5\n0x40df40\n0x40df44"]
    BB6["Block 6\n0x40df48\n0x40df4c"]
    BB7["Block 7\n0x40df50\n0x40df50"]
    BB8["Block 8\n0x40df50\n0x40df50"]
    BB9["Block 9\n0x40df50\n0x40df54"]
    BB10["Block 10\n0x40de5c\n0x40de5c"]
    BB11["Block 11\n0x40de60\n0x40de68"]
    BB12["Block 12\n0x40de6c\n0x40de78"]
    BB13["Block 13\n0x40df5c\n0x40df68"]
    BB14["Block 14\n0x40df6c\n0x40df70"]
    BB15["Block 15\n0x40df74\n0x40df78"]
    BB16["Block 16\n0x40df7c\n0x40df80"]
    BB17["Block 17\n0x40df90\n0x40df90"]
    BB18["Block 18\n0x40df84\n0x40df84"]
    BB19["Block 19\n0x40df84\n0x40df84"]
    BB20["Block 20\n0x40df84\n0x40df88"]
    BB21["Block 21\n0x40de7c\n0x40de84"]
    BB22["Block 22\n0x40de88\n0x40dea4"]
    BB23["Block 23\n0x40dea8\n0x40deb4"]
    BB24["Block 24\n0x40deb8\n0x40ded0"]
    BB25["Block 25\n0x40ded4\n0x40dee4"]
    BB26["Block 26\n0x40dee8\n0x40def4"]
    BB27["Block 27\n0x40def8\n0x40df10"]
    BB28["Block 28\n0x40df94\n0x40dfa8"]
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
    BB9 -->|"branch false"| BB28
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
    BB17 -->|"fallthrough"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB16
    BB20 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB12
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40de30 | 0x40de54 | 0 | 2 |
| 1 | 0x40df14 | 0x40df24 | 1 | 0 |
| 2 | 0x40de58 | 0x40de58 | 1 | 2 |
| 3 | 0x40df28 | 0x40df34 | 1 | 2 |
| 4 | 0x40df38 | 0x40df3c | 1 | 1 |
| 5 | 0x40df40 | 0x40df44 | 2 | 1 |
| 6 | 0x40df48 | 0x40df4c | 2 | 2 |
| 7 | 0x40df50 | 0x40df50 | 1 | 2 |
| 8 | 0x40df50 | 0x40df50 | 1 | 1 |
| 9 | 0x40df50 | 0x40df54 | 2 | 2 |
| 10 | 0x40de5c | 0x40de5c | 1 | 2 |
| 11 | 0x40de60 | 0x40de68 | 1 | 1 |
| 12 | 0x40de6c | 0x40de78 | 2 | 2 |
| 13 | 0x40df5c | 0x40df68 | 1 | 2 |
| 14 | 0x40df6c | 0x40df70 | 1 | 1 |
| 15 | 0x40df74 | 0x40df78 | 2 | 1 |
| 16 | 0x40df7c | 0x40df80 | 2 | 2 |
| 17 | 0x40df90 | 0x40df90 | 2 | 1 |
| 18 | 0x40df84 | 0x40df84 | 1 | 2 |
| 19 | 0x40df84 | 0x40df84 | 1 | 1 |
| 20 | 0x40df84 | 0x40df88 | 2 | 2 |
| 21 | 0x40de7c | 0x40de84 | 1 | 2 |
| 22 | 0x40de88 | 0x40dea4 | 2 | 2 |
| 23 | 0x40dea8 | 0x40deb4 | 1 | 1 |
| 24 | 0x40deb8 | 0x40ded0 | 2 | 2 |
| 25 | 0x40ded4 | 0x40dee4 | 1 | 1 |
| 26 | 0x40dee8 | 0x40def4 | 2 | 2 |
| 27 | 0x40def8 | 0x40df10 | 2 | 1 |
| 28 | 0x40df94 | 0x40dfa8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x40de30\n0x40de57"]
    BB1["Block 1\n0x40de58\n0x40de5b"]
    BB2["Block 2\n0x40de5c\n0x40de5f"]
    BB3["Block 3\n0x40de60\n0x40de6b"]
    BB4["Block 4\n0x40de6c\n0x40de7b"]
    BB5["Block 5\n0x40de7c\n0x40de87"]
    BB6["Block 6\n0x40de88\n0x40dea7"]
    BB7["Block 7\n0x40dea8\n0x40deb7"]
    BB8["Block 8\n0x40deb8\n0x40ded3"]
    BB9["Block 9\n0x40ded4\n0x40dee7"]
    BB10["Block 10\n0x40dee8\n0x40def7"]
    BB11["Block 11\n0x40def8\n0x40df13"]
    BB12["Block 12\n0x40df14\n0x40df27"]
    BB13["Block 13\n0x40df28\n0x40df37"]
    BB14["Block 14\n0x40df38\n0x40df3f"]
    BB15["Block 15\n0x40df40\n0x40df47"]
    BB16["Block 16\n0x40df48\n0x40df4f"]
    BB17["Block 17\n0x40df50\n0x40df57"]
    BB18["Block 18\n0x40df58\n0x40df5b"]
    BB19["Block 19\n0x40df5c\n0x40df6b"]
    BB20["Block 20\n0x40df6c\n0x40df73"]
    BB21["Block 21\n0x40df74\n0x40df7b"]
    BB22["Block 22\n0x40df7c\n0x40df83"]
    BB23["Block 23\n0x40df84\n0x40df8b"]
    BB24["Block 24\n0x40df8c\n0x40df8f"]
    BB25["Block 25\n0x40df90\n0x40df93"]
    BB26["Block 26\n0x40df94\n0x40dfab"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB26
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40de30 | 0x40de57 | 10 |
| 1 | 0x40de58 | 0x40de5b | 1 |
| 2 | 0x40de5c | 0x40de5f | 1 |
| 3 | 0x40de60 | 0x40de6b | 3 |
| 4 | 0x40de6c | 0x40de7b | 4 |
| 5 | 0x40de7c | 0x40de87 | 3 |
| 6 | 0x40de88 | 0x40dea7 | 8 |
| 7 | 0x40dea8 | 0x40deb7 | 4 |
| 8 | 0x40deb8 | 0x40ded3 | 7 |
| 9 | 0x40ded4 | 0x40dee7 | 5 |
| 10 | 0x40dee8 | 0x40def7 | 4 |
| 11 | 0x40def8 | 0x40df13 | 7 |
| 12 | 0x40df14 | 0x40df27 | 5 |
| 13 | 0x40df28 | 0x40df37 | 4 |
| 14 | 0x40df38 | 0x40df3f | 2 |
| 15 | 0x40df40 | 0x40df47 | 2 |
| 16 | 0x40df48 | 0x40df4f | 2 |
| 17 | 0x40df50 | 0x40df57 | 2 |
| 18 | 0x40df58 | 0x40df5b | 1 |
| 19 | 0x40df5c | 0x40df6b | 4 |
| 20 | 0x40df6c | 0x40df73 | 2 |
| 21 | 0x40df74 | 0x40df7b | 2 |
| 22 | 0x40df7c | 0x40df83 | 2 |
| 23 | 0x40df84 | 0x40df8b | 2 |
| 24 | 0x40df8c | 0x40df8f | 1 |
| 25 | 0x40df90 | 0x40df93 | 1 |
| 26 | 0x40df94 | 0x40dfab | 6 |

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
| 24 | 26 |
| 22 | 27 |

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
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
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
    alSourceRewindv["alSourceRewindv"]
    alSourceRewind_caller["alSourceRewind"]
    alSourceRewind_caller --> alSourceRewindv
    GetContextRef_callee["GetContextRef"]
    alSourceRewindv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourceRewindv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alSourceRewindv --->|"indirect"| None_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourceRewindv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alSourceRewindv --->|"indirect"| None_callee
    raise_callee["raise"]
    alSourceRewindv -->|"call"| raise_callee
    None_callee[""]
    alSourceRewindv -->|"call"| None_callee
    None_callee[""]
    alSourceRewindv -->|"call"| None_callee
    raise_callee["raise"]
    alSourceRewindv -->|"call"| raise_callee
    None_callee[""]
    alSourceRewindv -->|"call"| None_callee
    None_callee[""]
    alSourceRewindv -->|"call"| None_callee
    None_callee[""]
    alSourceRewindv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourceRewindv -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSourceRewind` | `—` | `0x40de08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40de4c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40de74` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40de9c` | Yes | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40dec0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40df0c` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40df3c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40df50` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40df50` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40df70` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40df84` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40df84` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40df90` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40dfa8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9230e8` | — | — | DATA | No | Yes |
| `0x86c898` | — | — | INDIRECTION | No | Yes |
| `0x89f1f8` | — | — | DATA | No | Yes |
| `0x40de20` | alSourceRewind | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alSourceRewindv | — | WRITE | Yes | Yes |
