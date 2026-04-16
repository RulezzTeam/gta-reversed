# Function: `alGetListener3i`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408888` |
| **Signature** | `void alGetListener3i(ALenum param, ALint * value1, ALint * value2, ALint * value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x408888` .. `0x408a13` |

## Function Metadata

**Comment:**

alListener.c:395
DWARF DIE: 21bcf7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x408888
 * Signature: void alGetListener3i(ALenum param, ALint * value1, ALint * value2, ALint * value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALint * | ALint
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:395
   DWARF DIE: 21bcf7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetListener3i(ALenum param,ALint *value1,ALint *value2,ALint *value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  float fVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (((value1 == (ALint *)0x0) || (value2 == (ALint *)0x0)) || (value3 == (ALint *)0x0)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_004089f8;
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
      *value1 = (int)context->Listener->Velocity[0];
      *value2 = (int)context->Listener->Velocity[1];
      fVar4 = context->Listener->Velocity[2];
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
          if (*pAVar1 != 0) goto LAB_004089f8;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa002;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        goto LAB_004089fc;
      }
                    /* Begin: inline void LockContext(ALCcontext * context) */
      (*context->Device->Funcs->Lock)(context->Device);
      *value1 = (int)context->Listener->Position[0];
      *value2 = (int)context->Listener->Position[1];
      fVar4 = context->Listener->Position[2];
    }
    *value3 = (int)fVar4;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*context->Device->Funcs->Unlock)(context->Device);
  }
LAB_004089fc:
  ALCcontext_DecRef(context);
  return;
LAB_004089f8:
  ClearExclusiveLocal();
  goto LAB_004089fc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4088ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4088ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4088b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4088b4` | **CBRANCH** | `` | `(ram, 0x408920, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4088b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x4088b8` | **CBRANCH** | `` | `(ram, 0x408934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4088bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x4088bc` | **CBRANCH** | `` | `(ram, 0x408934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4088c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x4088c0` | **CBRANCH** | `` | `(ram, 0x408934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4088c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1006, 4)` | Integer equality comparison (==) |
| 11 | `0x4088cc` | **CBRANCH** | `` | `(ram, 0x408968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4088d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1004, 4)` | Integer inequality comparison (!=) |
| 13 | `0x4088d8` | **CBRANCH** | `` | `(ram, 0x4089c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4088dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4088dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4088e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x4088e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4088ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4088ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4088f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x4088f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4088f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4088f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4088f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 25 | `0x4088f8` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4088fc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 27 | `0x408900` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 28 | `0x408900` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x408904` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x408904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x408908` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x408908` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x408908` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x40890c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 35 | `0x408910` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 36 | `0x408910` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x408914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x408914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x408918` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x408918` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x408918` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x40891c` | **BRANCH** | `` | `(ram, 0x4089a8, 1)` | Unconditional jump to target address |
| 43 | `0x408930` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x408930` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 45 | `0x408940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x408940` | **CBRANCH** | `` | `(ram, 0x40894c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x408948` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 48 | `0x408948` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x40894c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x40894c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x408954` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 52 | `0x408954` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x408958` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x408958` | **CBRANCH** | `` | `(ram, 0x4089f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x40895c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x40895c` | **CALLOTHER** | `(unique, 0x10000143, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x40895c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 58 | `0x40895c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 59 | `0x40895c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x40895c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x40895c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x40895c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x40895c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000143, 1)` | Type cast without changing bit representation |
| 64 | `0x408960` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x408960` | **CBRANCH** | `` | `(ram, 0x408954, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x408968` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x408968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x408974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x408974` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x408978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x408978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x40897c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x40897c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x408980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x408980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x408984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x408984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x408988` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 79 | `0x40898c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 80 | `0x40898c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x408990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x408990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x408994` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x408994` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x408994` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x408998` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 87 | `0x40899c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4)` | Store value to memory address |
| 88 | `0x40899c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4089a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x4089a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4089a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x4089a4` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4089a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4089a8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 95 | `0x4089a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4089a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4089ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 98 | `0x4089ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4089b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x4089b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4089b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 102 | `0x4089b4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4089b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x4089b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4089bc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 106 | `0x4089bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4089c0` | **BRANCH** | `` | `(ram, 0x4089fc, 1)` | Unconditional jump to target address |
| 108 | `0x4089d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x4089d0` | **CBRANCH** | `` | `(ram, 0x4089dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4089d8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 111 | `0x4089d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4089dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4089dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4089e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 115 | `0x4089e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4089e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x4089e8` | **CBRANCH** | `` | `(ram, 0x4089f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4089ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x4089ec` | **CALLOTHER** | `(unique, 0x10000144, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x4089ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4089ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 122 | `0x4089ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x4089ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4089ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4089ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4089ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000144, 1)` | Type cast without changing bit representation |
| 127 | `0x4089f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x4089f0` | **CBRANCH** | `` | `(ram, 0x4089e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4089f8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x4089f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4089fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x408a10` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 133 | `0x408a10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x408a10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x408a10` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| TRUNC | P-code operation |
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
| param | (register, 0x4000, 4) | ? | — | 48 | 59 | 11 |
| value1 | (register, 0x4008, 8) | ? | — | 37 | 217 | 180 |
| context | (register, 0x4000, 8) | ? | — | 33 | 838 | 805 |
| value2 | (register, 0x4010, 8) | ? | — | 39 | 229 | 190 |
| fVar4 | (register, 0x5000, 4) | ? | — | 115 | 634 | 519 |
| fVar4 | (register, 0x5000, 4) | ? | — | 109 | 634 | 525 |
| fVar4 | (register, 0x5000, 4) | ? | — | 233 | 634 | 401 |
| value3 | (register, 0x4018, 8) | ? | — | 41 | 118 | 77 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 268 | 357 | 89 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 261 | 357 | 96 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 266 | 357 | 91 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 186 | 353 | 167 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 179 | 353 | 174 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 184 | 353 | 169 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 264 | 843 | 579 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 182 | 844 | 662 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 257 | 823 | 566 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 175 | 838 | 663 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef ALenum int | 1 |
| value1 | ALint * | 1 |
| value2 | ALint * | 1 |
| value3 | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | 0x4089a8 | TRUNC@0x4089a8 |
| cVar2 | (unique, 0x71f00, 1) | 0x40895c | INT_NOTEQUAL@0x408960 |
| cVar2 | (unique, 0x71f00, 1) | 0x4089ec | INT_NOTEQUAL@0x4089f0 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 54

## Decompiler AST

Nodes: 299 | Edges: 298

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x408888 | — |
| block_1 | BlockNode | B1 | 0x408920 | — |
| block_2 | BlockNode | B2 | 0x4088b8 | — |
| block_3 | BlockNode | B3 | 0x4088bc | — |
| block_4 | BlockNode | B4 | 0x4088c0 | — |
| block_5 | BlockNode | B5 | 0x408934 | — |
| block_6 | BlockNode | B6 | 0x408944 | — |
| block_7 | BlockNode | B7 | 0x40894c | — |
| block_8 | BlockNode | B8 | 0x408954 | — |
| block_9 | BlockNode | B9 | 0x40895c | — |
| block_10 | BlockNode | B10 | 0x40895c | — |
| block_11 | BlockNode | B11 | 0x40895c | — |
| block_12 | BlockNode | B12 | 0x4088c4 | — |
| block_13 | BlockNode | B13 | 0x408968 | — |
| block_14 | BlockNode | B14 | 0x4088d0 | — |
| block_15 | BlockNode | B15 | 0x4089c4 | — |
| block_16 | BlockNode | B16 | 0x4089d4 | — |
| block_17 | BlockNode | B17 | 0x4089dc | — |
| block_18 | BlockNode | B18 | 0x4089e4 | — |
| block_19 | BlockNode | B19 | 0x4089f8 | — |
| block_20 | BlockNode | B20 | 0x4089ec | — |
| block_21 | BlockNode | B21 | 0x4089ec | — |
| block_22 | BlockNode | B22 | 0x4089ec | — |
| block_23 | BlockNode | B23 | 0x4088dc | — |
| block_24 | BlockNode | B24 | 0x4089a8 | — |
| block_25 | BlockNode | B25 | 0x4089fc | — |
| stmt_0 | StmtNode | call | 0x4088ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4088ac | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4088b4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4088b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x408920, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4088b8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4088b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x408934, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4088bc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4088bc | 7 |
| expr_15 | ExprNode | None (ram, 0x408934, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4088c0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4088c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x408934, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4088c8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1006, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4088cc | 11 |
| expr_23 | ExprNode | None (ram, 0x408968, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4088d4 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1004, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4088d8 | 13 |
| expr_27 | ExprNode | None (ram, 0x4089c4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4088dc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4088dc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4088e8 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4088e8 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4088ec | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4088ec | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4088f0 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4088f0 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x51, 4) | — | — |
| stmt_44 | StmtNode | load | 0x4088f4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4088f4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4088f8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4088f8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4088fc | 26 |
| expr_53 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | store | 0x408900 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x408900 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5d, 4) | — | — |
| stmt_58 | StmtNode | load | 0x408904 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x408904 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x408908 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x408908 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x408908 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x40890c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | store | 0x408910 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x408910 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x69, 4) | — | — |
| stmt_74 | StmtNode | load | 0x408914 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x408914 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x408918 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x408918 | 40 |
| expr_81 | ExprNode | (unique, 0x10000093, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x408918 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x40891c | 42 |
| expr_85 | ExprNode | None (ram, 0x4089a8, 1) | — | — |
| stmt_86 | StmtNode | return | 0x408930 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x408930 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x408940 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x408940 | 46 |
| expr_93 | ExprNode | None (ram, 0x40894c, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x408948 | 47 |
| expr_95 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x408948 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf8, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x40894c | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x40894c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | load | 0x408954 | 51 |
| expr_103 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x408954 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x408958 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x408958 | 54 |
| expr_109 | ExprNode | None (ram, 0x4089f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x40895c | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | call | 0x40895c | 56 |
| expr_113 | ExprNode | (unique, 0x10000143, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x40895c | 57 |
| expr_115 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_116 | StmtNode | store | 0x40895c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_118 | StmtNode | call | 0x40895c | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x40895c | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x40895c | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x109, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40895c | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x40895c | 63 |
| expr_127 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000143, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x408960 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x408960 | 65 |
| expr_131 | ExprNode | None (ram, 0x408954, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | load | 0x408968 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x408968 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x408974 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x408974 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x408978 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x408978 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_144 | StmtNode | call | 0x40897c | 72 |
| expr_145 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x40897c | 73 |
| expr_147 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xcd, 4) | — | — |
| stmt_148 | StmtNode | load | 0x408980 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x408980 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x408984 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x408984 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x408988 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | store | 0x40898c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x40898c | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd9, 4) | — | — |
| stmt_162 | StmtNode | load | 0x408990 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x408990 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x408994 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x408994 | 84 |
| expr_169 | ExprNode | (unique, 0x100000db, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x408994 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x408998 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | store | 0x40899c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x40899c | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe5, 4) | — | — |
| stmt_178 | StmtNode | load | 0x4089a0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4089a0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4089a4 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4089a4 | 92 |
| expr_185 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4089a4 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4089a8 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4089a8 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4089a8 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_194 | StmtNode | store | 0x4089ac | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4089ac | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x76, 4) | — | — |
| stmt_198 | StmtNode | load | 0x4089b0 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4089b0 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4089b4 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4089b4 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4089b8 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4089b8 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_210 | StmtNode | call | 0x4089bc | 105 |
| expr_211 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4089bc | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x82, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x4089c0 | 107 |
| expr_215 | ExprNode | None (ram, 0x4089fc, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4089d0 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x4089d0 | 109 |
| expr_219 | ExprNode | None (ram, 0x4089dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | call | 0x4089d8 | 110 |
| expr_221 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4089d8 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4089dc | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4089dc | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4089e4 | 114 |
| expr_229 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4089e4 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4089e8 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4089e8 | 117 |
| expr_235 | ExprNode | None (ram, 0x4089f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4089ec | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | call | 0x4089ec | 119 |
| expr_239 | ExprNode | (unique, 0x10000144, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x4089ec | 120 |
| expr_241 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_242 | StmtNode | store | 0x4089ec | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_244 | StmtNode | call | 0x4089ec | 122 |
| expr_245 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4089ec | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4089ec | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb7, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4089ec | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4089ec | 126 |
| expr_253 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000144, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4089f0 | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x4089f0 | 128 |
| expr_257 | ExprNode | None (ram, 0x4089e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | call | 0x4089f8 | 129 |
| expr_259 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4089f8 | 130 |
| expr_261 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4089fc | 131 |
| expr_263 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_264 | StmtNode | call | 0x408a10 | 132 |
| expr_265 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | return | 0x408a10 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x408a10 | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x408a10 | 135 |
| expr_271 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4088ac | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4088ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21, 4) | inferred |
| 2 | 0x4088b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4088b4 | if ((unique, 0x31600, 1)) goto (ram, 0x408920, 1) |  | (ram, 0x408920, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4088b8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4088b8 | if ((unique, 0x31600, 1)) goto (ram, 0x408934, 1) |  | (ram, 0x408934, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4088bc | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4088bc | if ((unique, 0x31600, 1)) goto (ram, 0x408934, 1) |  | (ram, 0x408934, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4088c0 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4088c0 | if ((unique, 0x31600, 1)) goto (ram, 0x408934, 1) |  | (ram, 0x408934, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4088c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1006, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1006, 4) | inferred |
| 11 | 0x4088cc | if ((register, 0x108, 1)) goto (ram, 0x408968, 1) |  | (ram, 0x408968, 1), (register, 0x108, 1) | inferred |
| 12 | 0x4088d4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1004, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1004, 4) | inferred |
| 13 | 0x4088d8 | if ((register, 0x108, 1)) goto (ram, 0x4089c4, 1) |  | (ram, 0x4089c4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4088dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4088dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x4088e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x4088e8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 18 | 0x4088ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4088ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 20 | 0x4088f0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x4088f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x51, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x51, 4) | inferred |
| 22 | 0x4088f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4088f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x4088f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 25 | 0x4088f8 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4088fc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 27 | 0x408900 | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 28 | 0x408900 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5d, 4) | inferred |
| 29 | 0x408904 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x408904 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 31 | 0x408908 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x408908 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 33 | 0x408908 | (unique, 0xc000, 8) = ptradd((unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 34 | 0x40890c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 35 | 0x408910 | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 36 | 0x408910 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x69, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x69, 4) | inferred |
| 37 | 0x408914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x408914 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 39 | 0x408918 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x408918 | (unique, 0x10000093, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x408918 | (unique, 0xc000, 8) = ptradd((unique, 0x10000093, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 42 | 0x40891c | branch((ram, 0x4089a8, 1)) |  | (ram, 0x4089a8, 1) | inferred |
| 43 | 0x408930 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x408930 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x408940 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 46 | 0x408940 | if ((unique, 0x31500, 1)) goto (ram, 0x40894c, 1) |  | (ram, 0x40894c, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x408948 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 48 | 0x408948 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf8, 4) | inferred |
| 49 | 0x40894c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x40894c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 51 | 0x408954 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 52 | 0x408954 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x408958 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 54 | 0x408958 | if ((unique, 0x31300, 1)) goto (ram, 0x4089f8, 1) |  | (ram, 0x4089f8, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x40895c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x40895c | (unique, 0x10000143, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000143, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 57 | 0x40895c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 58 | 0x40895c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 59 | 0x40895c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 60 | 0x40895c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 61 | 0x40895c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x109, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x109, 4) | inferred |
| 62 | 0x40895c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 63 | 0x40895c | (unique, 0x72200, 1) = cast((unique, 0x10000143, 1)) | (unique, 0x72200, 1) | (unique, 0x10000143, 1) | inferred |
| 64 | 0x408960 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 65 | 0x408960 | if ((unique, 0x31300, 1)) goto (ram, 0x408954, 1) |  | (ram, 0x408954, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x408968 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x408968 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 68 | 0x408974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x408974 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 70 | 0x408978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x408978 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 72 | 0x40897c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x40897c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xcd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xcd, 4) | inferred |
| 74 | 0x408980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x408980 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 76 | 0x408984 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x408984 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 78 | 0x408988 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 79 | 0x40898c | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 80 | 0x40898c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd9, 4) | inferred |
| 81 | 0x408990 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x408990 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 83 | 0x408994 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x408994 | (unique, 0x100000db, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000db, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 85 | 0x408994 | (unique, 0xc000, 8) = ptradd((unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 86 | 0x408998 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 87 | 0x40899c | *((register, 0x4010, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 4) | exact |
| 88 | 0x40899c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe5, 4) | inferred |
| 89 | 0x4089a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x4089a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4089a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x4089a4 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x100000f3, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 93 | 0x4089a4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f3, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4089a8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x4089a8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x4089a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 97 | 0x4089ac | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 98 | 0x4089ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x76, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x76, 4) | inferred |
| 99 | 0x4089b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x4089b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 101 | 0x4089b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 102 | 0x4089b4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 103 | 0x4089b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x4089b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 105 | 0x4089bc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x4089bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x82, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x82, 4) | inferred |
| 107 | 0x4089c0 | branch((ram, 0x4089fc, 1)) |  | (ram, 0x4089fc, 1) | inferred |
| 108 | 0x4089d0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 109 | 0x4089d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4089dc, 1) |  | (ram, 0x4089dc, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x4089d8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 111 | 0x4089d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa6, 4) | inferred |
| 112 | 0x4089dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 113 | 0x4089dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 114 | 0x4089e4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 115 | 0x4089e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 116 | 0x4089e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 117 | 0x4089e8 | if ((unique, 0x31300, 1)) goto (ram, 0x4089f8, 1) |  | (ram, 0x4089f8, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x4089ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 119 | 0x4089ec | (unique, 0x10000144, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000144, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 120 | 0x4089ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 121 | 0x4089ec | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 122 | 0x4089ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 123 | 0x4089ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 124 | 0x4089ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb7, 4) | inferred |
| 125 | 0x4089ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 126 | 0x4089ec | (unique, 0x72200, 1) = cast((unique, 0x10000144, 1)) | (unique, 0x72200, 1) | (unique, 0x10000144, 1) | inferred |
| 127 | 0x4089f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 128 | 0x4089f0 | if ((unique, 0x31300, 1)) goto (ram, 0x4089e4, 1) |  | (ram, 0x4089e4, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x4089f8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 130 | 0x4089f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 131 | 0x4089fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 132 | 0x408a10 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x408a10 | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x408a10 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9a, 4) | inferred |
| 135 | 0x408a10 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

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
    BB0["Block 0\n0x408888\n0x4088b4"]
    BB1["Block 1\n0x408920\n0x408930"]
    BB2["Block 2\n0x4088b8\n0x4088b8"]
    BB3["Block 3\n0x4088bc\n0x4088bc"]
    BB4["Block 4\n0x4088c0\n0x4088c0"]
    BB5["Block 5\n0x408934\n0x408940"]
    BB6["Block 6\n0x408944\n0x408948"]
    BB7["Block 7\n0x40894c\n0x408950"]
    BB8["Block 8\n0x408954\n0x408958"]
    BB9["Block 9\n0x40895c\n0x40895c"]
    BB10["Block 10\n0x40895c\n0x40895c"]
    BB11["Block 11\n0x40895c\n0x408960"]
    BB12["Block 12\n0x4088c4\n0x4088cc"]
    BB13["Block 13\n0x408968\n0x4089a4"]
    BB14["Block 14\n0x4088d0\n0x4088d8"]
    BB15["Block 15\n0x4089c4\n0x4089d0"]
    BB16["Block 16\n0x4089d4\n0x4089d8"]
    BB17["Block 17\n0x4089dc\n0x4089e0"]
    BB18["Block 18\n0x4089e4\n0x4089e8"]
    BB19["Block 19\n0x4089f8\n0x4089f8"]
    BB20["Block 20\n0x4089ec\n0x4089ec"]
    BB21["Block 21\n0x4089ec\n0x4089ec"]
    BB22["Block 22\n0x4089ec\n0x4089f0"]
    BB23["Block 23\n0x4088dc\n0x40891c"]
    BB24["Block 24\n0x4089a8\n0x4089c0"]
    BB25["Block 25\n0x4089fc\n0x408a10"]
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
| 0 | 0x408888 | 0x4088b4 | 0 | 2 |
| 1 | 0x408920 | 0x408930 | 1 | 0 |
| 2 | 0x4088b8 | 0x4088b8 | 1 | 2 |
| 3 | 0x4088bc | 0x4088bc | 1 | 2 |
| 4 | 0x4088c0 | 0x4088c0 | 1 | 2 |
| 5 | 0x408934 | 0x408940 | 3 | 2 |
| 6 | 0x408944 | 0x408948 | 1 | 1 |
| 7 | 0x40894c | 0x408950 | 2 | 1 |
| 8 | 0x408954 | 0x408958 | 2 | 2 |
| 9 | 0x40895c | 0x40895c | 1 | 2 |
| 10 | 0x40895c | 0x40895c | 1 | 1 |
| 11 | 0x40895c | 0x408960 | 2 | 2 |
| 12 | 0x4088c4 | 0x4088cc | 1 | 2 |
| 13 | 0x408968 | 0x4089a4 | 1 | 1 |
| 14 | 0x4088d0 | 0x4088d8 | 1 | 2 |
| 15 | 0x4089c4 | 0x4089d0 | 1 | 2 |
| 16 | 0x4089d4 | 0x4089d8 | 1 | 1 |
| 17 | 0x4089dc | 0x4089e0 | 2 | 1 |
| 18 | 0x4089e4 | 0x4089e8 | 2 | 2 |
| 19 | 0x4089f8 | 0x4089f8 | 2 | 1 |
| 20 | 0x4089ec | 0x4089ec | 1 | 2 |
| 21 | 0x4089ec | 0x4089ec | 1 | 1 |
| 22 | 0x4089ec | 0x4089f0 | 2 | 2 |
| 23 | 0x4088dc | 0x40891c | 1 | 1 |
| 24 | 0x4089a8 | 0x4089c0 | 2 | 1 |
| 25 | 0x4089fc | 0x408a10 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x408888\n0x4088b7"]
    BB1["Block 1\n0x4088b8\n0x4088bb"]
    BB2["Block 2\n0x4088bc\n0x4088bf"]
    BB3["Block 3\n0x4088c0\n0x4088c3"]
    BB4["Block 4\n0x4088c4\n0x4088cf"]
    BB5["Block 5\n0x4088d0\n0x4088db"]
    BB6["Block 6\n0x4088dc\n0x40891f"]
    BB7["Block 7\n0x408920\n0x408933"]
    BB8["Block 8\n0x408934\n0x408943"]
    BB9["Block 9\n0x408944\n0x40894b"]
    BB10["Block 10\n0x40894c\n0x408953"]
    BB11["Block 11\n0x408954\n0x40895b"]
    BB12["Block 12\n0x40895c\n0x408963"]
    BB13["Block 13\n0x408964\n0x408967"]
    BB14["Block 14\n0x408968\n0x4089a7"]
    BB15["Block 15\n0x4089a8\n0x4089c3"]
    BB16["Block 16\n0x4089c4\n0x4089d3"]
    BB17["Block 17\n0x4089d4\n0x4089db"]
    BB18["Block 18\n0x4089dc\n0x4089e3"]
    BB19["Block 19\n0x4089e4\n0x4089eb"]
    BB20["Block 20\n0x4089ec\n0x4089f3"]
    BB21["Block 21\n0x4089f4\n0x4089f7"]
    BB22["Block 22\n0x4089f8\n0x4089fb"]
    BB23["Block 23\n0x4089fc\n0x408a13"]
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
| 0 | 0x408888 | 0x4088b7 | 12 |
| 1 | 0x4088b8 | 0x4088bb | 1 |
| 2 | 0x4088bc | 0x4088bf | 1 |
| 3 | 0x4088c0 | 0x4088c3 | 1 |
| 4 | 0x4088c4 | 0x4088cf | 3 |
| 5 | 0x4088d0 | 0x4088db | 3 |
| 6 | 0x4088dc | 0x40891f | 17 |
| 7 | 0x408920 | 0x408933 | 5 |
| 8 | 0x408934 | 0x408943 | 4 |
| 9 | 0x408944 | 0x40894b | 2 |
| 10 | 0x40894c | 0x408953 | 2 |
| 11 | 0x408954 | 0x40895b | 2 |
| 12 | 0x40895c | 0x408963 | 2 |
| 13 | 0x408964 | 0x408967 | 1 |
| 14 | 0x408968 | 0x4089a7 | 16 |
| 15 | 0x4089a8 | 0x4089c3 | 7 |
| 16 | 0x4089c4 | 0x4089d3 | 4 |
| 17 | 0x4089d4 | 0x4089db | 2 |
| 18 | 0x4089dc | 0x4089e3 | 2 |
| 19 | 0x4089e4 | 0x4089eb | 2 |
| 20 | 0x4089ec | 0x4089f3 | 2 |
| 21 | 0x4089f4 | 0x4089f7 | 1 |
| 22 | 0x4089f8 | 0x4089fb | 1 |
| 23 | 0x4089fc | 0x408a13 | 6 |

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
| parameter | param | typedef ALenum int |
| parameter | value1 | ALint * |
| parameter | value2 | ALint * |
| parameter | value3 | ALint * |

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
    alGetListener3i["alGetListener3i"]
    alGetListeneriv_caller["alGetListeneriv"]
    alGetListeneriv_caller --> alGetListener3i
    GetContextRef_callee["GetContextRef"]
    alGetListener3i -->|"call"| GetContextRef_callee
    None_callee[""]
    alGetListener3i --->|"indirect"| None_callee
    raise_callee["raise"]
    alGetListener3i -->|"call"| raise_callee
    None_callee[""]
    alGetListener3i -->|"call"| None_callee
    None_callee[""]
    alGetListener3i -->|"call"| None_callee
    None_callee[""]
    alGetListener3i --->|"indirect"| None_callee
    None_callee[""]
    alGetListener3i --->|"indirect"| None_callee
    raise_callee["raise"]
    alGetListener3i -->|"call"| raise_callee
    None_callee[""]
    alGetListener3i -->|"call"| None_callee
    None_callee[""]
    alGetListener3i -->|"call"| None_callee
    None_callee[""]
    alGetListener3i -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetListener3i -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGetListeneriv` | `—` | `0x408a14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4088ac` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4088f0` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408948` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40895c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40895c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40897c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4089bc` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4089d8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4089ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4089ec` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4089f8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x408a10` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922fb8` | — | — | DATA | No | Yes |
| `0x86c740` | — | — | INDIRECTION | No | Yes |
| `0x89eb88` | — | — | DATA | No | Yes |
| `0x408a58` | alGetListeneriv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alGetListener3i | — | WRITE | Yes | Yes |
