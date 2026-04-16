# Function: `alSourceStopv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40dc7c` |
| **Signature** | `void alSourceStopv(ALsizei n, ALuint * sources)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x40dc7c` .. `0x40de07` |

## Function Metadata

**Comment:**

alSource.c:1998
DWARF DIE: 21feea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40dc7c
 * Signature: void alSourceStopv(ALsizei n, ALuint * sources)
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
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1998
   DWARF DIE: 21feea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSourceStopv(ALsizei n,ALuint *sources)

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
      if (*pAVar1 != 0) goto LAB_0040dde8;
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
          goto LAB_0040ddd4;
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
          *(undefined4 *)((long)pAVar4 + 0x80) = 0x1014;
          *(undefined1 *)((long)pAVar4 + 0xf0) = 0;
          *(undefined4 *)((long)pAVar4 + 0xf4) = 0;
          *(undefined4 *)((long)pAVar4 + 0x9c) = *(undefined4 *)((long)pAVar4 + 0x98);
        }
        uVar5 = uVar5 - 1;
        sources = sources + 1;
        *(undefined8 *)((long)pAVar4 + 0x70) = 0xbff0000000000000;
      } while (uVar5 != 0);
    }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*context->Device->Funcs->Unlock)(context->Device);
  }
  goto LAB_0040ddec;
LAB_0040dde8:
  ClearExclusiveLocal();
  goto LAB_0040ddec;
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa001;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_0040ddd4:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_0040dde8;
  }
LAB_0040ddec:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40dc9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40dc9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40dca4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x40dca4` | **CBRANCH** | `` | `(ram, 0x40dd68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40dca8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x40dca8` | **CBRANCH** | `` | `(ram, 0x40dd80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40dcac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x40dcac` | **CBRANCH** | `` | `(ram, 0x40dcd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x40dcb0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x40dcb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x40dcb8` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x40dcbc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x40dcbc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x40dcbc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x40dcbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x40dcc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 16 | `0x40dcc4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x40dcc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x40dcc8` | **CBRANCH** | `` | `(ram, 0x40ddb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x40dccc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x40dcd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 21 | `0x40dcd4` | **CBRANCH** | `` | `(ram, 0x40dcbc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40dcd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x40dcd8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x40dcd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x40dce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x40dce4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x40dce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x40dce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x40dcec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x40dcec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x40dcf4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 32 | `0x40dcf4` | **CBRANCH** | `` | `(ram, 0x40dd4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x40dcf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x40dcfc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x100000ce, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x40dcfc` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 36 | `0x40dd0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 37 | `0x40dd0c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x40dd0c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x40dd0c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x40dd14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 41 | `0x40dd14` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x40dd18` | **INT_ADD** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x84, 8)` | Integer addition |
| 43 | `0x40dd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x40dd18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x40dd18` | **CAST** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x40dd18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 47 | `0x40dd1c` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x80, 8)` | Integer addition |
| 48 | `0x40dd1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x40dd1c` | **CAST** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x40dd1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 51 | `0x40dd20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1011, 4)` | Integer inequality comparison (!=) |
| 52 | `0x40dd24` | **CBRANCH** | `` | `(ram, 0x40dd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x40dd28` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x80, 8)` | Integer addition |
| 54 | `0x40dd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 55 | `0x40dd28` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x40dd28` | **CAST** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x40dd28` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 58 | `0x40dd2c` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x98, 8)` | Integer addition |
| 59 | `0x40dd2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x40dd2c` | **CAST** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x40dd2c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 62 | `0x40dd30` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0xf0, 8)` | Integer addition |
| 63 | `0x40dd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x40dd30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x40dd30` | **CAST** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x40dd30` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 67 | `0x40dd34` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0xf4, 8)` | Integer addition |
| 68 | `0x40dd34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x40dd34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x40dd34` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x40dd34` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 72 | `0x40dd38` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x9c, 8)` | Integer addition |
| 73 | `0x40dd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 74 | `0x40dd38` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x40dd38` | **CAST** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x40dd38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 77 | `0x40dd3c` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 78 | `0x40dd3c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x40dd40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x40dd44` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x70, 8)` | Integer addition |
| 81 | `0x40dd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8)` | Store value to memory address |
| 82 | `0x40dd44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x40dd44` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x40dd44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 85 | `0x40dd48` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x40dd48` | **CBRANCH** | `` | `(ram, 0x40dd0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x40dd4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x40dd4c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x40dd4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x40dd58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x40dd58` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x40dd5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x40dd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x40dd60` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x40dd60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x40dd64` | **BRANCH** | `` | `(ram, 0x40ddec, 1)` | Unconditional jump to target address |
| 97 | `0x40dd7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x40dd7c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 99 | `0x40dd8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x40dd8c` | **CBRANCH** | `` | `(ram, 0x40dd98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x40dd94` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 102 | `0x40dd94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x40dd98` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x40dd98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x40dda0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 106 | `0x40dda0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x40dda4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 108 | `0x40dda4` | **CBRANCH** | `` | `(ram, 0x40dde8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x40dda8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 110 | `0x40dda8` | **CALLOTHER** | `(unique, 0x100000cc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 111 | `0x40dda8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 112 | `0x40dda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 113 | `0x40dda8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x40dda8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x40dda8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x40dda8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x40dda8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000cc, 1)` | Type cast without changing bit representation |
| 118 | `0x40ddac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 119 | `0x40ddac` | **CBRANCH** | `` | `(ram, 0x40dda0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x40ddc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x40ddc0` | **CBRANCH** | `` | `(ram, 0x40ddcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 122 | `0x40ddc8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 123 | `0x40ddc8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x40ddcc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x40ddcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x40ddd4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 127 | `0x40ddd4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x40ddd8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x40ddd8` | **CBRANCH** | `` | `(ram, 0x40dde8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x40dddc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x40dddc` | **CALLOTHER** | `(unique, 0x100000cd, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x40dddc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 133 | `0x40dddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 134 | `0x40dddc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 135 | `0x40dddc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x40dddc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x40dddc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x40dddc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000cd, 1)` | Type cast without changing bit representation |
| 139 | `0x40dde0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 140 | `0x40dde0` | **CBRANCH** | `` | `(ram, 0x40ddd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x40dde8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 142 | `0x40dde8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x40ddec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x40de04` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 145 | `0x40de04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 146 | `0x40de04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x40de04` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| lVar6 | (unique, 0x23700, 8) | ? | — | 71 | 711 | 640 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 71 | 927 | 856 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 48 | 711 | 663 |
| uVar5 | (register, 0x40a8, 8) | ? | — | 161 | 701 | 540 |
| uVar5 | (register, 0x40a8, 8) | ? | — | 121 | 701 | 580 |
| uVar5 | (register, 0x40a8, 8) | ? | — | 161 | 701 | 540 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 65 | 66 | 1 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 130 | 955 | 825 |
| context | (register, 0x4000, 8) | ? | — | 37 | 937 | 900 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 280 | 938 | 658 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 246 | 939 | 693 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 284 | 425 | 141 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 277 | 425 | 148 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 282 | 425 | 143 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 250 | 421 | 171 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 243 | 421 | 178 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 248 | 421 | 173 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 273 | 936 | 663 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 239 | 937 | 698 |
| n | (register, 0x4000, 4) | ? | — | 43 | 940 | 897 |
| sources | (unique, 0x23700, 8) | ? | — | 691 | 932 | 241 |
| sources | (register, 0x4008, 8) | ? | — | 691 | 927 | 236 |
| sources | (register, 0x40a0, 8) | ? | — | 126 | 932 | 806 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| sources | ALuint * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40b8, 8) | 0x40dcbc | PTRADD@0x40dcbc, INT_ADD@0x40dccc |
| uVar5 | (register, 0x40a8, 8) | 0x40dd0c | INT_SUB@0x40dd3c |
| cVar2 | (unique, 0x71f00, 1) | 0x40dda8 | INT_NOTEQUAL@0x40ddac |
| cVar2 | (unique, 0x71f00, 1) | 0x40dddc | INT_EQUAL@0x40dde0 |
| sources | (register, 0x40a0, 8) | 0x40dd0c | LOAD@0x40dd0c, PTRADD@0x40dd40 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 71

## Decompiler AST

Nodes: 326 | Edges: 325

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40dc7c | — |
| block_1 | BlockNode | B1 | 0x40dd68 | — |
| block_2 | BlockNode | B2 | 0x40dca8 | — |
| block_3 | BlockNode | B3 | 0x40dd80 | — |
| block_4 | BlockNode | B4 | 0x40dd90 | — |
| block_5 | BlockNode | B5 | 0x40dd98 | — |
| block_6 | BlockNode | B6 | 0x40dda0 | — |
| block_7 | BlockNode | B7 | 0x40dda8 | — |
| block_8 | BlockNode | B8 | 0x40dda8 | — |
| block_9 | BlockNode | B9 | 0x40dda8 | — |
| block_10 | BlockNode | B10 | 0x40dcac | — |
| block_11 | BlockNode | B11 | 0x40dcb0 | — |
| block_12 | BlockNode | B12 | 0x40dcbc | — |
| block_13 | BlockNode | B13 | 0x40ddb4 | — |
| block_14 | BlockNode | B14 | 0x40ddc4 | — |
| block_15 | BlockNode | B15 | 0x40ddcc | — |
| block_16 | BlockNode | B16 | 0x40ddd4 | — |
| block_17 | BlockNode | B17 | 0x40dde8 | — |
| block_18 | BlockNode | B18 | 0x40dddc | — |
| block_19 | BlockNode | B19 | 0x40dddc | — |
| block_20 | BlockNode | B20 | 0x40dddc | — |
| block_21 | BlockNode | B21 | 0x40dccc | — |
| block_22 | BlockNode | B22 | 0x40dcd8 | — |
| block_23 | BlockNode | B23 | 0x40dcf8 | — |
| block_24 | BlockNode | B24 | 0x40dd0c | — |
| block_25 | BlockNode | B25 | 0x40dd28 | — |
| block_26 | BlockNode | B26 | 0x40dd3c | — |
| block_27 | BlockNode | B27 | 0x40dd4c | — |
| block_28 | BlockNode | B28 | 0x40ddec | — |
| stmt_0 | StmtNode | call | 0x40dc9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40dc9c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40dca4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x40dca4 | 3 |
| expr_7 | ExprNode | None (ram, 0x40dd68, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40dca8 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x40dca8 | 5 |
| expr_11 | ExprNode | None (ram, 0x40dd80, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x40dcac | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x40dcac | 7 |
| expr_15 | ExprNode | None (ram, 0x40dcd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x40dcb0 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x40dcb4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x40dcb8 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | load | 0x40dcbc | 11 |
| expr_23 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x40dcbc | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x40dcbc | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40dcbc | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_30 | StmtNode | call | 0x40dcc4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_32 | StmtNode | assignment | 0x40dcc4 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x40dcc8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x40dcc8 | 18 |
| expr_37 | ExprNode | None (ram, 0x40ddb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x40dccc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40dcd4 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x40dcd4 | 21 |
| expr_43 | ExprNode | None (ram, 0x40dcbc, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x40dcd8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x40dcd8 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40dcd8 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x40dce4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40dce4 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x40dce8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x40dce8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_58 | StmtNode | call | 0x40dcec | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x40dcec | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x65, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x40dcf4 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x40dcf4 | 32 |
| expr_65 | ExprNode | None (ram, 0x40dd4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x40dcf8 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x40dcfc | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000ce, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x40dcfc | 35 |
| expr_71 | ExprNode | (unique, 0x100000ce, 4) (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | load | 0x40dd0c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40dd0c | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x40dd0c | 38 |
| expr_77 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x40dd0c | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | call | 0x40dd14 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_82 | StmtNode | assignment | 0x40dd14 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x82, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x40dd18 | 42 |
| expr_85 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x84, 8) | — | — |
| stmt_86 | StmtNode | store | 0x40dd18 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40dd18 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x85, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x40dd18 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x40dd18 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x40dd1c | 47 |
| expr_95 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | load | 0x40dd1c | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x40dd1c | 49 |
| expr_99 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x40dd1c | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x40dd20 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1011, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x40dd24 | 52 |
| expr_105 | ExprNode | None (ram, 0x40dd3c, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x40dd28 | 53 |
| expr_107 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x80, 8) | — | — |
| stmt_108 | StmtNode | store | 0x40dd28 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x40dd28 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x94, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x40dd28 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x40dd28 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x40dd2c | 58 |
| expr_117 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x98, 8) | — | — |
| stmt_118 | StmtNode | load | 0x40dd2c | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x40dd2c | 60 |
| expr_121 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x40dd2c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x40dd30 | 62 |
| expr_125 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0xf0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x40dd30 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x40dd30 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x40dd30 | 65 |
| expr_131 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x40dd30 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x40dd34 | 67 |
| expr_135 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0xf4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x40dd34 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x40dd34 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x40dd34 | 70 |
| expr_141 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x40dd34 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x40dd38 | 72 |
| expr_145 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x9c, 8) | — | — |
| stmt_146 | StmtNode | store | 0x40dd38 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x40dd38 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x40dd38 | 75 |
| expr_151 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x40dd38 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x40dd3c | 77 |
| expr_155 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x40dd3c | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x40dd40 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x40dd44 | 80 |
| expr_161 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x70, 8) | — | — |
| stmt_162 | StmtNode | store | 0x40dd44 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x40dd44 | 82 |
| expr_165 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xaa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x40dd44 | 83 |
| expr_167 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x40dd44 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x40dd48 | 85 |
| expr_171 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x40dd48 | 86 |
| expr_173 | ExprNode | None (ram, 0x40dd0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_174 | StmtNode | load | 0x40dd4c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x40dd4c | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x40dd4c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x40dd58 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x40dd58 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x40dd5c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x40dd5c | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_188 | StmtNode | call | 0x40dd60 | 94 |
| expr_189 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x40dd60 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbc, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x40dd64 | 96 |
| expr_193 | ExprNode | None (ram, 0x40ddec, 1) | — | — |
| stmt_194 | StmtNode | return | 0x40dd7c | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x40dd7c | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x40dd8c | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x40dd8c | 100 |
| expr_201 | ExprNode | None (ram, 0x40dd98, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | call | 0x40dd94 | 101 |
| expr_203 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x40dd94 | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x108, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x40dd98 | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x40dd98 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_210 | StmtNode | load | 0x40dda0 | 105 |
| expr_211 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x40dda0 | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x40dda4 | 107 |
| expr_215 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x40dda4 | 108 |
| expr_217 | ExprNode | None (ram, 0x40dde8, 1), (unique, 0x31300, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x40dda8 | 109 |
| expr_219 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | call | 0x40dda8 | 110 |
| expr_221 | ExprNode | (unique, 0x100000cc, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x40dda8 | 111 |
| expr_223 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_224 | StmtNode | store | 0x40dda8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_226 | StmtNode | call | 0x40dda8 | 113 |
| expr_227 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x40dda8 | 114 |
| expr_229 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x40dda8 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x119, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x40dda8 | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x40dda8 | 117 |
| expr_235 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000cc, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x40ddac | 118 |
| expr_237 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x40ddac | 119 |
| expr_239 | ExprNode | None (ram, 0x40dda0, 1), (unique, 0x31300, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x40ddc0 | 120 |
| expr_241 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x40ddc0 | 121 |
| expr_243 | ExprNode | None (ram, 0x40ddcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_244 | StmtNode | call | 0x40ddc8 | 122 |
| expr_245 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x40ddc8 | 123 |
| expr_247 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x40ddcc | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x40ddcc | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_252 | StmtNode | load | 0x40ddd4 | 126 |
| expr_253 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x40ddd4 | 127 |
| expr_255 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x40ddd8 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x40ddd8 | 129 |
| expr_259 | ExprNode | None (ram, 0x40dde8, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x40dddc | 130 |
| expr_261 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | call | 0x40dddc | 131 |
| expr_263 | ExprNode | (unique, 0x100000cd, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x40dddc | 132 |
| expr_265 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_266 | StmtNode | store | 0x40dddc | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_268 | StmtNode | call | 0x40dddc | 134 |
| expr_269 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x40dddc | 135 |
| expr_271 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x40dddc | 136 |
| expr_273 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x40dddc | 137 |
| expr_275 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x40dddc | 138 |
| expr_277 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000cd, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x40dde0 | 139 |
| expr_279 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x40dde0 | 140 |
| expr_281 | ExprNode | None (ram, 0x40ddd4, 1), (unique, 0x31300, 1) | — | — |
| stmt_282 | StmtNode | call | 0x40dde8 | 141 |
| expr_283 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x40dde8 | 142 |
| expr_285 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x40ddec | 143 |
| expr_287 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_288 | StmtNode | call | 0x40de04 | 144 |
| expr_289 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | return | 0x40de04 | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x40de04 | 146 |
| expr_293 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xda, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x40de04 | 147 |
| expr_295 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40dc9c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40dc9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x25, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x25, 4) | inferred |
| 2 | 0x40dca4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x40dca4 | if ((unique, 0x31600, 1)) goto (ram, 0x40dd68, 1) |  | (ram, 0x40dd68, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x40dca8 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x40dca8 | if ((unique, 0x30c00, 1)) goto (ram, 0x40dd80, 1) |  | (ram, 0x40dd80, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x40dcac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x40dcac | if ((unique, 0x31500, 1)) goto (ram, 0x40dcd8, 1) |  | (ram, 0x40dcd8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x40dcb0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x40dcb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x40dcb8 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x40dcbc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x40dcbc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x40dcbc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 14 | 0x40dcbc | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 15 | 0x40dcc4 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 16 | 0x40dcc4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x41, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x41, 4) | inferred |
| 17 | 0x40dcc8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x40dcc8 | if ((unique, 0x31600, 1)) goto (ram, 0x40ddb4, 1) |  | (ram, 0x40ddb4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x40dccc | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 20 | 0x40dcd4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 21 | 0x40dcd4 | if ((unique, 0x2400, 1)) goto (ram, 0x40dcbc, 1) |  | (ram, 0x40dcbc, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x40dcd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x40dcd8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x40dcd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 25 | 0x40dce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x40dce4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 27 | 0x40dce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x40dce8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 29 | 0x40dcec | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x40dcec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x65, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x65, 4) | inferred |
| 31 | 0x40dcf4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 32 | 0x40dcf4 | if ((unique, 0x2400, 1)) goto (ram, 0x40dd4c, 1) |  | (ram, 0x40dd4c, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x40dcf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 34 | 0x40dcfc | (register, 0x40a8, 8) = int_zext((unique, 0x100000ce, 4)) | (register, 0x40a8, 8) | (unique, 0x100000ce, 4) | inferred |
| 35 | 0x40dcfc | (unique, 0x100000ce, 4) = cast((register, 0x4000, 4)) | (unique, 0x100000ce, 4) | (register, 0x4000, 4) | inferred |
| 36 | 0x40dd0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 37 | 0x40dd0c | (register, 0x40a0, 8) = phi((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x40dd0c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 39 | 0x40dd0c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x40dd14 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 41 | 0x40dd14 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x82, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x82, 4) | inferred |
| 42 | 0x40dd18 | (unique, 0x100000da, 8) = (unique, 0x100000d2, 8) + (const, 0x84, 8) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x84, 8) | exact |
| 43 | 0x40dd18 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 44 | 0x40dd18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x85, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x85, 4) | inferred |
| 45 | 0x40dd18 | (unique, 0x100000d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x40dd18 | (unique, 0xc000, 8) = cast((unique, 0x100000da, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8) | inferred |
| 47 | 0x40dd1c | (unique, 0x100000ea, 8) = (unique, 0x100000e2, 8) + (const, 0x80, 8) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x80, 8) | exact |
| 48 | 0x40dd1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x40dd1c | (unique, 0x100000e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x40dd1c | (unique, 0xc000, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ea, 8) | inferred |
| 51 | 0x40dd20 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1011, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1011, 4) | inferred |
| 52 | 0x40dd24 | if ((register, 0x108, 1)) goto (ram, 0x40dd3c, 1) |  | (ram, 0x40dd3c, 1), (register, 0x108, 1) | inferred |
| 53 | 0x40dd28 | (unique, 0x100000fa, 8) = (unique, 0x100000f2, 8) + (const, 0x80, 8) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x80, 8) | exact |
| 54 | 0x40dd28 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 55 | 0x40dd28 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x94, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x94, 4) | inferred |
| 56 | 0x40dd28 | (unique, 0x100000f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x40dd28 | (unique, 0xc000, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fa, 8) | inferred |
| 58 | 0x40dd2c | (unique, 0x1000010a, 8) = (unique, 0x10000102, 8) + (const, 0x98, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x98, 8) | exact |
| 59 | 0x40dd2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x40dd2c | (unique, 0x10000102, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x40dd2c | (unique, 0xc000, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8) | inferred |
| 62 | 0x40dd30 | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0xf0, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0xf0, 8) | exact |
| 63 | 0x40dd30 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 64 | 0x40dd30 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9b, 4) | inferred |
| 65 | 0x40dd30 | (unique, 0x10000112, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x40dd30 | (unique, 0xbc00, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011a, 8) | inferred |
| 67 | 0x40dd34 | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (const, 0xf4, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0xf4, 8) | exact |
| 68 | 0x40dd34 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 69 | 0x40dd34 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9e, 4) | inferred |
| 70 | 0x40dd34 | (unique, 0x10000122, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x40dd34 | (unique, 0xc000, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8) | inferred |
| 72 | 0x40dd38 | (unique, 0x1000013a, 8) = (unique, 0x10000132, 8) + (const, 0x9c, 8) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x9c, 8) | exact |
| 73 | 0x40dd38 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 74 | 0x40dd38 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa0, 4) | inferred |
| 75 | 0x40dd38 | (unique, 0x10000132, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x40dd38 | (unique, 0xc000, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8) | inferred |
| 77 | 0x40dd3c | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 78 | 0x40dd3c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x40dd40 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 80 | 0x40dd44 | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (const, 0x70, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x70, 8) | exact |
| 81 | 0x40dd44 | *((unique, 0xc200, 8)) = (const, 0xbff0000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0xbff0000000000000, 8) | exact |
| 82 | 0x40dd44 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xaa, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xaa, 4) | inferred |
| 83 | 0x40dd44 | (unique, 0x10000142, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x40dd44 | (unique, 0xc200, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014a, 8) | inferred |
| 85 | 0x40dd48 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 86 | 0x40dd48 | if ((unique, 0x31400, 1)) goto (ram, 0x40dd0c, 1) |  | (ram, 0x40dd0c, 1), (unique, 0x31400, 1) | inferred |
| 87 | 0x40dd4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x40dd4c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x40dd4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 90 | 0x40dd58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x40dd58 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 92 | 0x40dd5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x40dd5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 94 | 0x40dd60 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x40dd60 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbc, 4) | inferred |
| 96 | 0x40dd64 | branch((ram, 0x40ddec, 1)) |  | (ram, 0x40ddec, 1) | inferred |
| 97 | 0x40dd7c | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x40dd7c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x40dd8c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 100 | 0x40dd8c | if ((unique, 0x31500, 1)) goto (ram, 0x40dd98, 1) |  | (ram, 0x40dd98, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x40dd94 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 102 | 0x40dd94 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x108, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x108, 4) | inferred |
| 103 | 0x40dd98 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 104 | 0x40dd98 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 105 | 0x40dda0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 106 | 0x40dda0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 107 | 0x40dda4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 108 | 0x40dda4 | if ((unique, 0x31300, 1)) goto (ram, 0x40dde8, 1) |  | (ram, 0x40dde8, 1), (unique, 0x31300, 1) | inferred |
| 109 | 0x40dda8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 110 | 0x40dda8 | (unique, 0x100000cc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000cc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 111 | 0x40dda8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 112 | 0x40dda8 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 113 | 0x40dda8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 114 | 0x40dda8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 115 | 0x40dda8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x119, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x119, 4) | inferred |
| 116 | 0x40dda8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 117 | 0x40dda8 | (unique, 0x72200, 1) = cast((unique, 0x100000cc, 1)) | (unique, 0x72200, 1) | (unique, 0x100000cc, 1) | inferred |
| 118 | 0x40ddac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 119 | 0x40ddac | if ((unique, 0x31300, 1)) goto (ram, 0x40dda0, 1) |  | (ram, 0x40dda0, 1), (unique, 0x31300, 1) | inferred |
| 120 | 0x40ddc0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 121 | 0x40ddc0 | if ((unique, 0x31500, 1)) goto (ram, 0x40ddcc, 1) |  | (ram, 0x40ddcc, 1), (unique, 0x31500, 1) | inferred |
| 122 | 0x40ddc8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 123 | 0x40ddc8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe6, 4) | inferred |
| 124 | 0x40ddcc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 125 | 0x40ddcc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 126 | 0x40ddd4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 127 | 0x40ddd4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 128 | 0x40ddd8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 129 | 0x40ddd8 | if ((unique, 0x31300, 1)) goto (ram, 0x40dde8, 1) |  | (ram, 0x40dde8, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x40dddc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x40dddc | (unique, 0x100000cd, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000cd, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 132 | 0x40dddc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 133 | 0x40dddc | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 134 | 0x40dddc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 135 | 0x40dddc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 136 | 0x40dddc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf7, 4) | inferred |
| 137 | 0x40dddc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 138 | 0x40dddc | (unique, 0x72200, 1) = cast((unique, 0x100000cd, 1)) | (unique, 0x72200, 1) | (unique, 0x100000cd, 1) | inferred |
| 139 | 0x40dde0 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 140 | 0x40dde0 | if ((unique, 0x31300, 1)) goto (ram, 0x40ddd4, 1) |  | (ram, 0x40ddd4, 1), (unique, 0x31300, 1) | inferred |
| 141 | 0x40dde8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 142 | 0x40dde8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 143 | 0x40ddec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 144 | 0x40de04 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x40de04 | return  |  | (const, 0x0, 8) | inferred |
| 146 | 0x40de04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xda, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xda, 4) | inferred |
| 147 | 0x40de04 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x40dc7c\n0x40dca4"]
    BB1["Block 1\n0x40dd68\n0x40dd7c"]
    BB2["Block 2\n0x40dca8\n0x40dca8"]
    BB3["Block 3\n0x40dd80\n0x40dd8c"]
    BB4["Block 4\n0x40dd90\n0x40dd94"]
    BB5["Block 5\n0x40dd98\n0x40dd9c"]
    BB6["Block 6\n0x40dda0\n0x40dda4"]
    BB7["Block 7\n0x40dda8\n0x40dda8"]
    BB8["Block 8\n0x40dda8\n0x40dda8"]
    BB9["Block 9\n0x40dda8\n0x40ddac"]
    BB10["Block 10\n0x40dcac\n0x40dcac"]
    BB11["Block 11\n0x40dcb0\n0x40dcb8"]
    BB12["Block 12\n0x40dcbc\n0x40dcc8"]
    BB13["Block 13\n0x40ddb4\n0x40ddc0"]
    BB14["Block 14\n0x40ddc4\n0x40ddc8"]
    BB15["Block 15\n0x40ddcc\n0x40ddd0"]
    BB16["Block 16\n0x40ddd4\n0x40ddd8"]
    BB17["Block 17\n0x40dde8\n0x40dde8"]
    BB18["Block 18\n0x40dddc\n0x40dddc"]
    BB19["Block 19\n0x40dddc\n0x40dddc"]
    BB20["Block 20\n0x40dddc\n0x40dde0"]
    BB21["Block 21\n0x40dccc\n0x40dcd4"]
    BB22["Block 22\n0x40dcd8\n0x40dcf4"]
    BB23["Block 23\n0x40dcf8\n0x40dd08"]
    BB24["Block 24\n0x40dd0c\n0x40dd24"]
    BB25["Block 25\n0x40dd28\n0x40dd38"]
    BB26["Block 26\n0x40dd3c\n0x40dd48"]
    BB27["Block 27\n0x40dd4c\n0x40dd64"]
    BB28["Block 28\n0x40ddec\n0x40de04"]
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
| 0 | 0x40dc7c | 0x40dca4 | 0 | 2 |
| 1 | 0x40dd68 | 0x40dd7c | 1 | 0 |
| 2 | 0x40dca8 | 0x40dca8 | 1 | 2 |
| 3 | 0x40dd80 | 0x40dd8c | 1 | 2 |
| 4 | 0x40dd90 | 0x40dd94 | 1 | 1 |
| 5 | 0x40dd98 | 0x40dd9c | 2 | 1 |
| 6 | 0x40dda0 | 0x40dda4 | 2 | 2 |
| 7 | 0x40dda8 | 0x40dda8 | 1 | 2 |
| 8 | 0x40dda8 | 0x40dda8 | 1 | 1 |
| 9 | 0x40dda8 | 0x40ddac | 2 | 2 |
| 10 | 0x40dcac | 0x40dcac | 1 | 2 |
| 11 | 0x40dcb0 | 0x40dcb8 | 1 | 1 |
| 12 | 0x40dcbc | 0x40dcc8 | 2 | 2 |
| 13 | 0x40ddb4 | 0x40ddc0 | 1 | 2 |
| 14 | 0x40ddc4 | 0x40ddc8 | 1 | 1 |
| 15 | 0x40ddcc | 0x40ddd0 | 2 | 1 |
| 16 | 0x40ddd4 | 0x40ddd8 | 2 | 2 |
| 17 | 0x40dde8 | 0x40dde8 | 2 | 1 |
| 18 | 0x40dddc | 0x40dddc | 1 | 2 |
| 19 | 0x40dddc | 0x40dddc | 1 | 1 |
| 20 | 0x40dddc | 0x40dde0 | 2 | 2 |
| 21 | 0x40dccc | 0x40dcd4 | 1 | 2 |
| 22 | 0x40dcd8 | 0x40dcf4 | 2 | 2 |
| 23 | 0x40dcf8 | 0x40dd08 | 1 | 1 |
| 24 | 0x40dd0c | 0x40dd24 | 2 | 2 |
| 25 | 0x40dd28 | 0x40dd38 | 1 | 1 |
| 26 | 0x40dd3c | 0x40dd48 | 2 | 2 |
| 27 | 0x40dd4c | 0x40dd64 | 2 | 1 |
| 28 | 0x40ddec | 0x40de04 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x40dc7c\n0x40dca7"]
    BB1["Block 1\n0x40dca8\n0x40dcab"]
    BB2["Block 2\n0x40dcac\n0x40dcaf"]
    BB3["Block 3\n0x40dcb0\n0x40dcbb"]
    BB4["Block 4\n0x40dcbc\n0x40dccb"]
    BB5["Block 5\n0x40dccc\n0x40dcd7"]
    BB6["Block 6\n0x40dcd8\n0x40dcf7"]
    BB7["Block 7\n0x40dcf8\n0x40dd0b"]
    BB8["Block 8\n0x40dd0c\n0x40dd27"]
    BB9["Block 9\n0x40dd28\n0x40dd3b"]
    BB10["Block 10\n0x40dd3c\n0x40dd4b"]
    BB11["Block 11\n0x40dd4c\n0x40dd67"]
    BB12["Block 12\n0x40dd68\n0x40dd7f"]
    BB13["Block 13\n0x40dd80\n0x40dd8f"]
    BB14["Block 14\n0x40dd90\n0x40dd97"]
    BB15["Block 15\n0x40dd98\n0x40dd9f"]
    BB16["Block 16\n0x40dda0\n0x40dda7"]
    BB17["Block 17\n0x40dda8\n0x40ddaf"]
    BB18["Block 18\n0x40ddb0\n0x40ddb3"]
    BB19["Block 19\n0x40ddb4\n0x40ddc3"]
    BB20["Block 20\n0x40ddc4\n0x40ddcb"]
    BB21["Block 21\n0x40ddcc\n0x40ddd3"]
    BB22["Block 22\n0x40ddd4\n0x40dddb"]
    BB23["Block 23\n0x40dddc\n0x40dde3"]
    BB24["Block 24\n0x40dde4\n0x40dde7"]
    BB25["Block 25\n0x40dde8\n0x40ddeb"]
    BB26["Block 26\n0x40ddec\n0x40de07"]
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
| 0 | 0x40dc7c | 0x40dca7 | 11 |
| 1 | 0x40dca8 | 0x40dcab | 1 |
| 2 | 0x40dcac | 0x40dcaf | 1 |
| 3 | 0x40dcb0 | 0x40dcbb | 3 |
| 4 | 0x40dcbc | 0x40dccb | 4 |
| 5 | 0x40dccc | 0x40dcd7 | 3 |
| 6 | 0x40dcd8 | 0x40dcf7 | 8 |
| 7 | 0x40dcf8 | 0x40dd0b | 5 |
| 8 | 0x40dd0c | 0x40dd27 | 7 |
| 9 | 0x40dd28 | 0x40dd3b | 5 |
| 10 | 0x40dd3c | 0x40dd4b | 4 |
| 11 | 0x40dd4c | 0x40dd67 | 7 |
| 12 | 0x40dd68 | 0x40dd7f | 6 |
| 13 | 0x40dd80 | 0x40dd8f | 4 |
| 14 | 0x40dd90 | 0x40dd97 | 2 |
| 15 | 0x40dd98 | 0x40dd9f | 2 |
| 16 | 0x40dda0 | 0x40dda7 | 2 |
| 17 | 0x40dda8 | 0x40ddaf | 2 |
| 18 | 0x40ddb0 | 0x40ddb3 | 1 |
| 19 | 0x40ddb4 | 0x40ddc3 | 4 |
| 20 | 0x40ddc4 | 0x40ddcb | 2 |
| 21 | 0x40ddcc | 0x40ddd3 | 2 |
| 22 | 0x40ddd4 | 0x40dddb | 2 |
| 23 | 0x40dddc | 0x40dde3 | 2 |
| 24 | 0x40dde4 | 0x40dde7 | 1 |
| 25 | 0x40dde8 | 0x40ddeb | 1 |
| 26 | 0x40ddec | 0x40de07 | 7 |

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
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
    alSourceStopv["alSourceStopv"]
    alSourceStop_caller["alSourceStop"]
    alSourceStop_caller --> alSourceStopv
    GetContextRef_callee["GetContextRef"]
    alSourceStopv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourceStopv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alSourceStopv --->|"indirect"| None_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSourceStopv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alSourceStopv --->|"indirect"| None_callee
    raise_callee["raise"]
    alSourceStopv -->|"call"| raise_callee
    None_callee[""]
    alSourceStopv -->|"call"| None_callee
    None_callee[""]
    alSourceStopv -->|"call"| None_callee
    raise_callee["raise"]
    alSourceStopv -->|"call"| raise_callee
    None_callee[""]
    alSourceStopv -->|"call"| None_callee
    None_callee[""]
    alSourceStopv -->|"call"| None_callee
    None_callee[""]
    alSourceStopv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSourceStopv -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alSourceStop` | `—` | `0x40dc54` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40dc9c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40dcc4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40dcec` | Yes | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40dd14` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40dd60` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40dd94` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40dda8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40dda8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40ddc8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40dddc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40dddc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40dde8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40de04` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9230d8` | — | — | DATA | No | Yes |
| `0x86c888` | — | — | INDIRECTION | No | Yes |
| `0x89f1b0` | — | — | DATA | No | Yes |
| `0x40dc6c` | alSourceStop | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | alSourceStopv | — | WRITE | Yes | Yes |
