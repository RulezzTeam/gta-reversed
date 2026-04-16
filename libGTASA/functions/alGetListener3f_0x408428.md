# Function: `alGetListener3f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408428` |
| **Signature** | `void alGetListener3f(ALenum param, ALfloat * value1, ALfloat * value2, ALfloat * value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x408428` .. `0x40859f` |

## Function Metadata

**Comment:**

alListener.c:288
DWARF DIE: 21b903
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x408428
 * Signature: void alGetListener3f(ALenum param, ALfloat * value1, ALfloat * value2, ALfloat * value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:288
   DWARF DIE: 21b903
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetListener3f(ALenum param,ALfloat *value1,ALfloat *value2,ALfloat *value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALfloat AVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (((value1 == (ALfloat *)0x0) || (value2 == (ALfloat *)0x0)) || (value3 == (ALfloat *)0x0)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00408584;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    if (param == 0x1006) {
                    /* Begin: inline void LockContext(ALCcontext * context) */
      (*context->Device->Funcs->Lock)(context->Device);
      *value1 = context->Listener->Velocity[0];
      *value2 = context->Listener->Velocity[1];
      AVar4 = context->Listener->Velocity[2];
    }
    else {
      if (param != 0x1004) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_00408584;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa002;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        goto LAB_00408588;
      }
                    /* Begin: inline void LockContext(ALCcontext * context) */
      (*context->Device->Funcs->Lock)(context->Device);
      *value1 = context->Listener->Position[0];
      *value2 = context->Listener->Position[1];
      AVar4 = context->Listener->Position[2];
    }
    *value3 = AVar4;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*context->Device->Funcs->Unlock)(context->Device);
  }
LAB_00408588:
  ALCcontext_DecRef(context);
  return;
LAB_00408584:
  ClearExclusiveLocal();
  goto LAB_00408588;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40844c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40844c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x408454` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x408454` | **CBRANCH** | `` | `(ram, 0x4084b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x408458` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x408458` | **CBRANCH** | `` | `(ram, 0x4084cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40845c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x40845c` | **CBRANCH** | `` | `(ram, 0x4084cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x408460` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x408460` | **CBRANCH** | `` | `(ram, 0x4084cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x408468` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1006, 4)` | Integer equality comparison (==) |
| 11 | `0x40846c` | **CBRANCH** | `` | `(ram, 0x408500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x408474` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1004, 4)` | Integer inequality comparison (!=) |
| 13 | `0x408478` | **CBRANCH** | `` | `(ram, 0x408550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x40847c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x40847c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x408488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x408488` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x40848c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x40848c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x408490` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x408490` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x408494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x408494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x408498` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 25 | `0x408498` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x40849c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 27 | `0x40849c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4084a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4084a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4084a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x4084a4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4084a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4084a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 34 | `0x4084a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4084ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4084ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4084b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4084b0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4084b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4084b4` | **BRANCH** | `` | `(ram, 0x408538, 1)` | Unconditional jump to target address |
| 41 | `0x4084c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 42 | `0x4084c8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 43 | `0x4084d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x4084d8` | **CBRANCH** | `` | `(ram, 0x4084e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4084e0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 46 | `0x4084e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4084e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4084e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4084ec` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 50 | `0x4084ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4084f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x4084f0` | **CBRANCH** | `` | `(ram, 0x408584, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4084f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x4084f4` | **CALLOTHER** | `(unique, 0x10000143, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x4084f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4084f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 57 | `0x4084f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 58 | `0x4084f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4084f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4084f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4084f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000143, 1)` | Type cast without changing bit representation |
| 62 | `0x4084f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x4084f8` | **CBRANCH** | `` | `(ram, 0x4084ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x408500` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x408500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x40850c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x40850c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x408510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x408510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x408514` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x408514` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x408518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x408518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x40851c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x40851c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x408520` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 77 | `0x408520` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x408524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x408524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x408528` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x408528` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x408528` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x40852c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 84 | `0x40852c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x408530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x408530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x408534` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x408534` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x408534` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x408538` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x408538` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x408538` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x408538` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x40853c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x40853c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x408540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x408540` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x408544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x408544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x408548` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x408548` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x40854c` | **BRANCH** | `` | `(ram, 0x408588, 1)` | Unconditional jump to target address |
| 103 | `0x40855c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x40855c` | **CBRANCH** | `` | `(ram, 0x408568, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x408564` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 106 | `0x408564` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x408568` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x408568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x408570` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 110 | `0x408570` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x408574` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 112 | `0x408574` | **CBRANCH** | `` | `(ram, 0x408584, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x408578` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 114 | `0x408578` | **CALLOTHER** | `(unique, 0x10000144, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x408578` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 116 | `0x408578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 117 | `0x408578` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 118 | `0x408578` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x408578` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x408578` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x408578` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000144, 1)` | Type cast without changing bit representation |
| 122 | `0x40857c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x40857c` | **CBRANCH** | `` | `(ram, 0x408570, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x408584` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 125 | `0x408584` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x408588` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x40859c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x40859c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x40859c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x40859c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AVar4 | (register, 0x5000, 4) | ? | — | 112 | 599 | 487 |
| AVar4 | (register, 0x5000, 4) | ? | — | 105 | 599 | 494 |
| AVar4 | (register, 0x5000, 4) | ? | — | 223 | 599 | 376 |
| value2 | (register, 0x4010, 8) | ? | — | 39 | 219 | 180 |
| context | (register, 0x4000, 8) | ? | — | 33 | 793 | 760 |
| value3 | (register, 0x4018, 8) | ? | — | 41 | 112 | 71 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 254 | 798 | 544 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 176 | 799 | 623 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 258 | 347 | 89 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 251 | 347 | 96 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 256 | 347 | 91 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 180 | 343 | 163 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 173 | 343 | 170 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 178 | 343 | 165 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 247 | 778 | 531 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 169 | 793 | 624 |
| param | (register, 0x4000, 4) | ? | — | 48 | 59 | 11 |
| value1 | (register, 0x4008, 8) | ? | — | 37 | 209 | 172 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value2 | ALfloat * | 1 |
| value3 | ALfloat * | 1 |
| param | typedef ALenum int | 1 |
| value1 | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar4 | (register, 0x5000, 4) | 0x408538 | STORE@0x408538 |
| cVar2 | (unique, 0x71f00, 1) | 0x4084f4 | INT_NOTEQUAL@0x4084f8 |
| cVar2 | (unique, 0x71f00, 1) | 0x408578 | INT_NOTEQUAL@0x40857c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 54

## Decompiler AST

Nodes: 289 | Edges: 288

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x408428 | — |
| block_1 | BlockNode | B1 | 0x4084b8 | — |
| block_2 | BlockNode | B2 | 0x408458 | — |
| block_3 | BlockNode | B3 | 0x40845c | — |
| block_4 | BlockNode | B4 | 0x408460 | — |
| block_5 | BlockNode | B5 | 0x4084cc | — |
| block_6 | BlockNode | B6 | 0x4084dc | — |
| block_7 | BlockNode | B7 | 0x4084e4 | — |
| block_8 | BlockNode | B8 | 0x4084ec | — |
| block_9 | BlockNode | B9 | 0x4084f4 | — |
| block_10 | BlockNode | B10 | 0x4084f4 | — |
| block_11 | BlockNode | B11 | 0x4084f4 | — |
| block_12 | BlockNode | B12 | 0x408464 | — |
| block_13 | BlockNode | B13 | 0x408500 | — |
| block_14 | BlockNode | B14 | 0x408470 | — |
| block_15 | BlockNode | B15 | 0x408550 | — |
| block_16 | BlockNode | B16 | 0x408560 | — |
| block_17 | BlockNode | B17 | 0x408568 | — |
| block_18 | BlockNode | B18 | 0x408570 | — |
| block_19 | BlockNode | B19 | 0x408584 | — |
| block_20 | BlockNode | B20 | 0x408578 | — |
| block_21 | BlockNode | B21 | 0x408578 | — |
| block_22 | BlockNode | B22 | 0x408578 | — |
| block_23 | BlockNode | B23 | 0x40847c | — |
| block_24 | BlockNode | B24 | 0x408538 | — |
| block_25 | BlockNode | B25 | 0x408588 | — |
| stmt_0 | StmtNode | call | 0x40844c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40844c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x408454 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x408454 | 3 |
| expr_7 | ExprNode | None (ram, 0x4084b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x408458 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x408458 | 5 |
| expr_11 | ExprNode | None (ram, 0x4084cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x40845c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x40845c | 7 |
| expr_15 | ExprNode | None (ram, 0x4084cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x408460 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x408460 | 9 |
| expr_19 | ExprNode | None (ram, 0x4084cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x408468 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1006, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x40846c | 11 |
| expr_23 | ExprNode | None (ram, 0x408500, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x408474 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1004, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x408478 | 13 |
| expr_27 | ExprNode | None (ram, 0x408550, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x40847c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x40847c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x408488 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x408488 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x40848c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40848c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_40 | StmtNode | call | 0x408490 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x408490 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x51, 4) | — | — |
| stmt_44 | StmtNode | load | 0x408494 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x408494 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x408498 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x408498 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x40849c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x40849c | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5b, 4) | — | — |
| stmt_56 | StmtNode | load | 0x4084a0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4084a0 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4084a4 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4084a4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4084a4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4084a8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4084a8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x65, 4) | — | — |
| stmt_70 | StmtNode | load | 0x4084ac | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4084ac | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4084b0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4084b0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000093, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4084b0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4084b4 | 40 |
| expr_81 | ExprNode | None (ram, 0x408538, 1) | — | — |
| stmt_82 | StmtNode | return | 0x4084c8 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4084c8 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4084d8 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x4084d8 | 44 |
| expr_89 | ExprNode | None (ram, 0x4084e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | call | 0x4084e0 | 45 |
| expr_91 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4084e0 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xee, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4084e4 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4084e4 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | load | 0x4084ec | 49 |
| expr_99 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4084ec | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4084f0 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4084f0 | 52 |
| expr_105 | ExprNode | None (ram, 0x408584, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4084f4 | 53 |
| expr_107 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | call | 0x4084f4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000143, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x4084f4 | 55 |
| expr_111 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_112 | StmtNode | store | 0x4084f4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_114 | StmtNode | call | 0x4084f4 | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4084f4 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4084f4 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4084f4 | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4084f4 | 61 |
| expr_123 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000143, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4084f8 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x4084f8 | 63 |
| expr_127 | ExprNode | None (ram, 0x4084ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | load | 0x408500 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x408500 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x40850c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x40850c | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x408510 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x408510 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_140 | StmtNode | call | 0x408514 | 70 |
| expr_141 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x408514 | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc7, 4) | — | — |
| stmt_144 | StmtNode | load | 0x408518 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x408518 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x40851c | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x40851c | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_152 | StmtNode | store | 0x408520 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x408520 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd1, 4) | — | — |
| stmt_156 | StmtNode | load | 0x408524 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x408524 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x408528 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x408528 | 81 |
| expr_163 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x408528 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x40852c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x40852c | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xdb, 4) | — | — |
| stmt_170 | StmtNode | load | 0x408530 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x408530 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x408534 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x408534 | 88 |
| expr_177 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x408534 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | store | 0x408538 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x408538 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x408538 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x70, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x408538 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_188 | StmtNode | load | 0x40853c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x40853c | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x408540 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x408540 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x408544 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x408544 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_200 | StmtNode | call | 0x408548 | 100 |
| expr_201 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x408548 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7c, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x40854c | 102 |
| expr_205 | ExprNode | None (ram, 0x408588, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x40855c | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x40855c | 104 |
| expr_209 | ExprNode | None (ram, 0x408568, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | call | 0x408564 | 105 |
| expr_211 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x408564 | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x408568 | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x408568 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_218 | StmtNode | load | 0x408570 | 109 |
| expr_219 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x408570 | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x408574 | 111 |
| expr_223 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x408574 | 112 |
| expr_225 | ExprNode | None (ram, 0x408584, 1), (unique, 0x31300, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x408578 | 113 |
| expr_227 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | call | 0x408578 | 114 |
| expr_229 | ExprNode | (unique, 0x10000144, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x408578 | 115 |
| expr_231 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_232 | StmtNode | store | 0x408578 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_234 | StmtNode | call | 0x408578 | 117 |
| expr_235 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x408578 | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x408578 | 119 |
| expr_239 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x408578 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x408578 | 121 |
| expr_243 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000144, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x40857c | 122 |
| expr_245 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x40857c | 123 |
| expr_247 | ExprNode | None (ram, 0x408570, 1), (unique, 0x31300, 1) | — | — |
| stmt_248 | StmtNode | call | 0x408584 | 124 |
| expr_249 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x408584 | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x408588 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_254 | StmtNode | call | 0x40859c | 127 |
| expr_255 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | return | 0x40859c | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x40859c | 129 |
| expr_259 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x94, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x40859c | 130 |
| expr_261 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40844c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40844c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21, 4) | inferred |
| 2 | 0x408454 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x408454 | if ((unique, 0x31600, 1)) goto (ram, 0x4084b8, 1) |  | (ram, 0x4084b8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x408458 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x408458 | if ((unique, 0x31600, 1)) goto (ram, 0x4084cc, 1) |  | (ram, 0x4084cc, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x40845c | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x40845c | if ((unique, 0x31600, 1)) goto (ram, 0x4084cc, 1) |  | (ram, 0x4084cc, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x408460 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x408460 | if ((unique, 0x31600, 1)) goto (ram, 0x4084cc, 1) |  | (ram, 0x4084cc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x408468 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1006, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1006, 4) | inferred |
| 11 | 0x40846c | if ((register, 0x108, 1)) goto (ram, 0x408500, 1) |  | (ram, 0x408500, 1), (register, 0x108, 1) | inferred |
| 12 | 0x408474 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1004, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1004, 4) | inferred |
| 13 | 0x408478 | if ((register, 0x108, 1)) goto (ram, 0x408550, 1) |  | (ram, 0x408550, 1), (register, 0x108, 1) | inferred |
| 14 | 0x40847c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x40847c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x408488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x408488 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 18 | 0x40848c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x40848c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 20 | 0x408490 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x408490 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x51, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x51, 4) | inferred |
| 22 | 0x408494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x408494 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x408498 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 25 | 0x408498 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x40849c | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 27 | 0x40849c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5b, 4) | inferred |
| 28 | 0x4084a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4084a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4084a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x4084a4 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4084a4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4084a8 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 34 | 0x4084a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x65, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x65, 4) | inferred |
| 35 | 0x4084ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4084ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4084b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4084b0 | (unique, 0x10000093, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4084b0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000093, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 40 | 0x4084b4 | branch((ram, 0x408538, 1)) |  | (ram, 0x408538, 1) | inferred |
| 41 | 0x4084c8 | return  |  | (const, 0x0, 8) | inferred |
| 42 | 0x4084c8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 43 | 0x4084d8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 44 | 0x4084d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4084e4, 1) |  | (ram, 0x4084e4, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x4084e0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 46 | 0x4084e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xee, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xee, 4) | inferred |
| 47 | 0x4084e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x4084e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 49 | 0x4084ec | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 50 | 0x4084ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 51 | 0x4084f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 52 | 0x4084f0 | if ((unique, 0x31300, 1)) goto (ram, 0x408584, 1) |  | (ram, 0x408584, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x4084f4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x4084f4 | (unique, 0x10000143, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000143, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 55 | 0x4084f4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 56 | 0x4084f4 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 57 | 0x4084f4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 58 | 0x4084f4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 59 | 0x4084f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xff, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xff, 4) | inferred |
| 60 | 0x4084f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 61 | 0x4084f4 | (unique, 0x72200, 1) = cast((unique, 0x10000143, 1)) | (unique, 0x72200, 1) | (unique, 0x10000143, 1) | inferred |
| 62 | 0x4084f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 63 | 0x4084f8 | if ((unique, 0x31300, 1)) goto (ram, 0x4084ec, 1) |  | (ram, 0x4084ec, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x408500 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x408500 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 66 | 0x40850c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x40850c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 68 | 0x408510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x408510 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 70 | 0x408514 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x408514 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc7, 4) | inferred |
| 72 | 0x408518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x408518 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x40851c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x40851c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 76 | 0x408520 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 77 | 0x408520 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd1, 4) | inferred |
| 78 | 0x408524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x408524 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x408528 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x408528 | (unique, 0x100000db, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 82 | 0x408528 | (unique, 0xc000, 8) = ptradd((unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 83 | 0x40852c | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 84 | 0x40852c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xdb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xdb, 4) | inferred |
| 85 | 0x408530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x408530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 87 | 0x408534 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x408534 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 89 | 0x408534 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 90 | 0x408538 | *((register, 0x4018, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 4) | exact |
| 91 | 0x408538 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x408538 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x70, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x70, 4) | inferred |
| 93 | 0x408538 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 94 | 0x40853c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x40853c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 96 | 0x408540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x408540 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 98 | 0x408544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x408544 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 100 | 0x408548 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x408548 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7c, 4) | inferred |
| 102 | 0x40854c | branch((ram, 0x408588, 1)) |  | (ram, 0x408588, 1) | inferred |
| 103 | 0x40855c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 104 | 0x40855c | if ((unique, 0x31500, 1)) goto (ram, 0x408568, 1) |  | (ram, 0x408568, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x408564 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 106 | 0x408564 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa0, 4) | inferred |
| 107 | 0x408568 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 108 | 0x408568 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 109 | 0x408570 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 110 | 0x408570 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 111 | 0x408574 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 112 | 0x408574 | if ((unique, 0x31300, 1)) goto (ram, 0x408584, 1) |  | (ram, 0x408584, 1), (unique, 0x31300, 1) | inferred |
| 113 | 0x408578 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 114 | 0x408578 | (unique, 0x10000144, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000144, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 115 | 0x408578 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 116 | 0x408578 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 117 | 0x408578 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 118 | 0x408578 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 119 | 0x408578 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb1, 4) | inferred |
| 120 | 0x408578 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 121 | 0x408578 | (unique, 0x72200, 1) = cast((unique, 0x10000144, 1)) | (unique, 0x72200, 1) | (unique, 0x10000144, 1) | inferred |
| 122 | 0x40857c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 123 | 0x40857c | if ((unique, 0x31300, 1)) goto (ram, 0x408570, 1) |  | (ram, 0x408570, 1), (unique, 0x31300, 1) | inferred |
| 124 | 0x408584 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 125 | 0x408584 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 126 | 0x408588 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 127 | 0x40859c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x40859c | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x40859c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x94, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x94, 4) | inferred |
| 130 | 0x40859c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x408428\n0x408454"]
    BB1["Block 1\n0x4084b8\n0x4084c8"]
    BB2["Block 2\n0x408458\n0x408458"]
    BB3["Block 3\n0x40845c\n0x40845c"]
    BB4["Block 4\n0x408460\n0x408460"]
    BB5["Block 5\n0x4084cc\n0x4084d8"]
    BB6["Block 6\n0x4084dc\n0x4084e0"]
    BB7["Block 7\n0x4084e4\n0x4084e8"]
    BB8["Block 8\n0x4084ec\n0x4084f0"]
    BB9["Block 9\n0x4084f4\n0x4084f4"]
    BB10["Block 10\n0x4084f4\n0x4084f4"]
    BB11["Block 11\n0x4084f4\n0x4084f8"]
    BB12["Block 12\n0x408464\n0x40846c"]
    BB13["Block 13\n0x408500\n0x408534"]
    BB14["Block 14\n0x408470\n0x408478"]
    BB15["Block 15\n0x408550\n0x40855c"]
    BB16["Block 16\n0x408560\n0x408564"]
    BB17["Block 17\n0x408568\n0x40856c"]
    BB18["Block 18\n0x408570\n0x408574"]
    BB19["Block 19\n0x408584\n0x408584"]
    BB20["Block 20\n0x408578\n0x408578"]
    BB21["Block 21\n0x408578\n0x408578"]
    BB22["Block 22\n0x408578\n0x40857c"]
    BB23["Block 23\n0x40847c\n0x4084b4"]
    BB24["Block 24\n0x408538\n0x40854c"]
    BB25["Block 25\n0x408588\n0x40859c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB19
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB24
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB18
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408428 | 0x408454 | 0 | 2 |
| 1 | 0x4084b8 | 0x4084c8 | 1 | 0 |
| 2 | 0x408458 | 0x408458 | 1 | 2 |
| 3 | 0x40845c | 0x40845c | 1 | 2 |
| 4 | 0x408460 | 0x408460 | 1 | 2 |
| 5 | 0x4084cc | 0x4084d8 | 3 | 2 |
| 6 | 0x4084dc | 0x4084e0 | 1 | 1 |
| 7 | 0x4084e4 | 0x4084e8 | 2 | 1 |
| 8 | 0x4084ec | 0x4084f0 | 2 | 2 |
| 9 | 0x4084f4 | 0x4084f4 | 1 | 2 |
| 10 | 0x4084f4 | 0x4084f4 | 1 | 1 |
| 11 | 0x4084f4 | 0x4084f8 | 2 | 2 |
| 12 | 0x408464 | 0x40846c | 1 | 2 |
| 13 | 0x408500 | 0x408534 | 1 | 1 |
| 14 | 0x408470 | 0x408478 | 1 | 2 |
| 15 | 0x408550 | 0x40855c | 1 | 2 |
| 16 | 0x408560 | 0x408564 | 1 | 1 |
| 17 | 0x408568 | 0x40856c | 2 | 1 |
| 18 | 0x408570 | 0x408574 | 2 | 2 |
| 19 | 0x408584 | 0x408584 | 2 | 1 |
| 20 | 0x408578 | 0x408578 | 1 | 2 |
| 21 | 0x408578 | 0x408578 | 1 | 1 |
| 22 | 0x408578 | 0x40857c | 2 | 2 |
| 23 | 0x40847c | 0x4084b4 | 1 | 1 |
| 24 | 0x408538 | 0x40854c | 2 | 1 |
| 25 | 0x408588 | 0x40859c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x408428\n0x408457"]
    BB1["Block 1\n0x408458\n0x40845b"]
    BB2["Block 2\n0x40845c\n0x40845f"]
    BB3["Block 3\n0x408460\n0x408463"]
    BB4["Block 4\n0x408464\n0x40846f"]
    BB5["Block 5\n0x408470\n0x40847b"]
    BB6["Block 6\n0x40847c\n0x4084b7"]
    BB7["Block 7\n0x4084b8\n0x4084cb"]
    BB8["Block 8\n0x4084cc\n0x4084db"]
    BB9["Block 9\n0x4084dc\n0x4084e3"]
    BB10["Block 10\n0x4084e4\n0x4084eb"]
    BB11["Block 11\n0x4084ec\n0x4084f3"]
    BB12["Block 12\n0x4084f4\n0x4084fb"]
    BB13["Block 13\n0x4084fc\n0x4084ff"]
    BB14["Block 14\n0x408500\n0x408537"]
    BB15["Block 15\n0x408538\n0x40854f"]
    BB16["Block 16\n0x408550\n0x40855f"]
    BB17["Block 17\n0x408560\n0x408567"]
    BB18["Block 18\n0x408568\n0x40856f"]
    BB19["Block 19\n0x408570\n0x408577"]
    BB20["Block 20\n0x408578\n0x40857f"]
    BB21["Block 21\n0x408580\n0x408583"]
    BB22["Block 22\n0x408584\n0x408587"]
    BB23["Block 23\n0x408588\n0x40859f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x408428 | 0x408457 | 12 |
| 1 | 0x408458 | 0x40845b | 1 |
| 2 | 0x40845c | 0x40845f | 1 |
| 3 | 0x408460 | 0x408463 | 1 |
| 4 | 0x408464 | 0x40846f | 3 |
| 5 | 0x408470 | 0x40847b | 3 |
| 6 | 0x40847c | 0x4084b7 | 15 |
| 7 | 0x4084b8 | 0x4084cb | 5 |
| 8 | 0x4084cc | 0x4084db | 4 |
| 9 | 0x4084dc | 0x4084e3 | 2 |
| 10 | 0x4084e4 | 0x4084eb | 2 |
| 11 | 0x4084ec | 0x4084f3 | 2 |
| 12 | 0x4084f4 | 0x4084fb | 2 |
| 13 | 0x4084fc | 0x4084ff | 1 |
| 14 | 0x408500 | 0x408537 | 14 |
| 15 | 0x408538 | 0x40854f | 6 |
| 16 | 0x408550 | 0x40855f | 4 |
| 17 | 0x408560 | 0x408567 | 2 |
| 18 | 0x408568 | 0x40856f | 2 |
| 19 | 0x408570 | 0x408577 | 2 |
| 20 | 0x408578 | 0x40857f | 2 |
| 21 | 0x408580 | 0x408583 | 1 |
| 22 | 0x408584 | 0x408587 | 1 |
| 23 | 0x408588 | 0x40859f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 23 |
| 12 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value2 | ALfloat * |
| parameter | value3 | ALfloat * |
| parameter | param | typedef ALenum int |
| parameter | value1 | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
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
    alGetListener3f["alGetListener3f"]
    alGetListenerfv_caller["alGetListenerfv"]
    alGetListenerfv_caller --> alGetListener3f
    GetContextRef_callee["GetContextRef"]
    alGetListener3f -->|"call"| GetContextRef_callee
    None_callee[""]
    alGetListener3f --->|"indirect"| None_callee
    raise_callee["raise"]
    alGetListener3f -->|"call"| raise_callee
    None_callee[""]
    alGetListener3f -->|"call"| None_callee
    None_callee[""]
    alGetListener3f -->|"call"| None_callee
    None_callee[""]
    alGetListener3f --->|"indirect"| None_callee
    None_callee[""]
    alGetListener3f --->|"indirect"| None_callee
    raise_callee["raise"]
    alGetListener3f -->|"call"| raise_callee
    None_callee[""]
    alGetListener3f -->|"call"| None_callee
    None_callee[""]
    alGetListener3f -->|"call"| None_callee
    None_callee[""]
    alGetListener3f -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetListener3f -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGetListenerfv` | `—` | `0x4085a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40844c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x408490` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4084e0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4084f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4084f4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x408514` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x408548` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408564` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408578` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408578` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x408584` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40859c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922f88` | — | — | DATA | No | Yes |
| `0x86c728` | — | — | INDIRECTION | No | Yes |
| `0x89eb20` | — | — | DATA | No | Yes |
| `0x4085f8` | alGetListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alGetListener3f | — | WRITE | Yes | Yes |
