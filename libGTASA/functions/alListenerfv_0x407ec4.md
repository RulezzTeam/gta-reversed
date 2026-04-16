# Function: `alListenerfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407ec4` |
| **Signature** | `void alListenerfv(ALenum param, ALfloat * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x407ec4` .. `0x408117` |

## Function Metadata

**Comment:**

alListener.c:107
DWARF DIE: 21b517
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x407ec4
 * Signature: void alListenerfv(ALenum param, ALfloat * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alListener3f @ 0x407cd4 | (global)
 * CALLEE: alListenerf @ 0x407b74 | (global)
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: char | char
 * TYPE: ALfloat * | ALfloat
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:107
   DWARF DIE: 21b517
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alListenerfv(ALenum param,ALfloat *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if (values != (ALfloat *)0x0) {
    if (param < 0x100a) {
      if ((param == 0x1004) || (param == 0x1006)) {
        alListener3f(param,*values,values[1],values[2]);
        return;
      }
    }
    else if ((param == 0x20004) || (param == 0x100a)) {
      alListenerf(param,*values);
      return;
    }
  }
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (values == (ALfloat *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00408100;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (param == 0x100f) {
    if ((((ABS(*values) == INFINITY) || (ABS(values[1]) == INFINITY)) ||
        (ABS(values[2]) == INFINITY)) ||
       (((ABS(values[3]) == INFINITY || (ABS(values[4]) == INFINITY)) ||
        (ABS(values[5]) == INFINITY)))) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00408100;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
                    /* Begin: inline void LockContext(ALCcontext * context) */
      (*context->Device->Funcs->Lock)(context->Device);
      context->Listener->Forward[0] = *values;
      context->Listener->Forward[1] = values[1];
      context->Listener->Forward[2] = values[2];
      context->Listener->Up[0] = values[3];
      context->Listener->Up[1] = values[4];
      context->Listener->Up[2] = values[5];
      context->UpdateSources = 1;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
      (*context->Device->Funcs->Unlock)(context->Device);
    }
  }
  else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00408100;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_00408104:
  ALCcontext_DecRef(context);
  return;
LAB_00408100:
  ClearExclusiveLocal();
  goto LAB_00408104;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x407edc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x407edc` | **CBRANCH** | `` | `(ram, 0x407f54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x407ee8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100a, 4)` | Signed integer less-than (<) |
| 3 | `0x407ee8` | **CBRANCH** | `` | `(ram, 0x407f20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x407ef0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1004, 4)` | Integer equality comparison (==) |
| 5 | `0x407ef4` | **CBRANCH** | `` | `(ram, 0x407f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x407efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1006, 4)` | Integer equality comparison (==) |
| 7 | `0x407f00` | **CBRANCH** | `` | `(ram, 0x407f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x407f04` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 9 | `0x407f04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 10 | `0x407f04` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x407f08` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x407f08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x407f1c` | **CALL** | `` | `(ram, 0x407cd4, 8), (register, 0x4000, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 14 | `0x407f1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x407f1c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x407f1c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 17 | `0x407f28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20004, 4)` | Integer equality comparison (==) |
| 18 | `0x407f2c` | **CBRANCH** | `` | `(ram, 0x407f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x407f34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x100a, 4)` | Integer equality comparison (==) |
| 20 | `0x407f38` | **CBRANCH** | `` | `(ram, 0x407f54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x407f3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 22 | `0x407f50` | **CALL** | `` | `(ram, 0x407b74, 8), (register, 0x4000, 4), (register, 0x5000, 4)` | Direct function call |
| 23 | `0x407f50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x407f50` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x407f50` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 26 | `0x407f54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 27 | `0x407f54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x407f5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x407f5c` | **CBRANCH** | `` | `(ram, 0x408054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x407f60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x407f60` | **CBRANCH** | `` | `(ram, 0x408064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x407f68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x100f, 4)` | Integer equality comparison (==) |
| 33 | `0x407f6c` | **CBRANCH** | `` | `(ram, 0x408098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x407f70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 35 | `0x407f7c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 36 | `0x407f80` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 37 | `0x407f84` | **CBRANCH** | `` | `(ram, 0x4080cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 38 | `0x407f88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x407f88` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x407f8c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 41 | `0x407f90` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 42 | `0x407f94` | **CBRANCH** | `` | `(ram, 0x4080cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 43 | `0x407f98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x407f98` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x407f9c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 46 | `0x407fa0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 47 | `0x407fa4` | **CBRANCH** | `` | `(ram, 0x4080cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 48 | `0x407fa8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x407fa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x407fac` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 51 | `0x407fb0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 52 | `0x407fb4` | **CBRANCH** | `` | `(ram, 0x4080cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 53 | `0x407fb8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x407fb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x407fbc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 56 | `0x407fc0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 57 | `0x407fc4` | **CBRANCH** | `` | `(ram, 0x4080cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 58 | `0x407fc8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x407fc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x407fcc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 61 | `0x407fd0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 62 | `0x407fd4` | **CBRANCH** | `` | `(ram, 0x4080cc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 63 | `0x407fd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x407fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x407fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x407fe4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x407fe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x407fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x407fec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x407fec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x407ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 72 | `0x407ff4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x407ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x407ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x407ffc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x407ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x408000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x408000` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x408004` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x408004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x408008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 82 | `0x408008` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x408008` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x408008` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x40800c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x40800c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x408010` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x408010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x408014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 90 | `0x408014` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x408014` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x408014` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x408018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x408018` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x40801c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x40801c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x408020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 98 | `0x408020` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x408020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x408024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x408024` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x408028` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x408028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x40802c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 105 | `0x40802c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x40802c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x40802c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x408030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x408030` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x408034` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x408034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x408038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 113 | `0x408038` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x408038` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x408038` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x40803c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 117 | `0x40803c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x40803c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x408040` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x408040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x408044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 122 | `0x408044` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x408048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x408048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x40804c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 126 | `0x40804c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x408050` | **BRANCH** | `` | `(ram, 0x408104, 1)` | Unconditional jump to target address |
| 128 | `0x408060` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 129 | `0x408060` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 130 | `0x408070` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x408070` | **CBRANCH** | `` | `(ram, 0x40807c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x408078` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 133 | `0x408078` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x40807c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x40807c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x408084` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 137 | `0x408084` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x408088` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x408088` | **CBRANCH** | `` | `(ram, 0x408100, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x40808c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 141 | `0x40808c` | **CALLOTHER** | `(unique, 0x100001f2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 142 | `0x40808c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 143 | `0x40808c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 144 | `0x40808c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x40808c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x40808c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x40808c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x40808c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001f2, 1)` | Type cast without changing bit representation |
| 149 | `0x408090` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 150 | `0x408090` | **CBRANCH** | `` | `(ram, 0x408084, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4080a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 152 | `0x4080a4` | **CBRANCH** | `` | `(ram, 0x4080b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x4080ac` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 154 | `0x4080ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4080b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4080b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4080b8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 158 | `0x4080b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4080bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x4080bc` | **CBRANCH** | `` | `(ram, 0x408100, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4080c0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 162 | `0x4080c0` | **CALLOTHER** | `(unique, 0x100001f3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 163 | `0x4080c0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4080c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 165 | `0x4080c0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 166 | `0x4080c0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4080c0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4080c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4080c0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001f3, 1)` | Type cast without changing bit representation |
| 170 | `0x4080c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x4080c4` | **CBRANCH** | `` | `(ram, 0x4080b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x4080d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 173 | `0x4080d8` | **CBRANCH** | `` | `(ram, 0x4080e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 174 | `0x4080e0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 175 | `0x4080e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4080e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4080e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4080ec` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 179 | `0x4080ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x4080f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x4080f0` | **CBRANCH** | `` | `(ram, 0x408100, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 182 | `0x4080f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 183 | `0x4080f4` | **CALLOTHER** | `(unique, 0x100001f4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 184 | `0x4080f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 185 | `0x4080f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 186 | `0x4080f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 187 | `0x4080f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4080f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4080f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4080f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001f4, 1)` | Type cast without changing bit representation |
| 191 | `0x4080f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x4080f8` | **CBRANCH** | `` | `(ram, 0x4080ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 193 | `0x408100` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 194 | `0x408100` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x408104` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x408114` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 197 | `0x408114` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 198 | `0x408114` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x408114` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_EQUAL | Floating-point equality comparison |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 447 | 1391 | 944 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 414 | 1392 | 978 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 380 | 1393 | 1013 |
| param | (register, 0x4000, 4) | ? | — | 38 | 526 | 488 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 458 | 611 | 153 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 451 | 611 | 160 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 456 | 611 | 155 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 425 | 609 | 184 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 418 | 609 | 191 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 423 | 609 | 186 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 391 | 605 | 214 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 384 | 605 | 221 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 389 | 605 | 216 |
| values | (register, 0x4008, 8) | ? | — | 24 | 1383 | 1359 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 454 | 1404 | 950 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 421 | 1405 | 984 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 387 | 1406 | 1019 |
| context | (register, 0x4000, 8) | ? | — | 100 | 1393 | 1293 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef ALenum int | 1 |
| values | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40808c | INT_NOTEQUAL@0x408090 |
| cVar2 | (unique, 0x71f00, 1) | 0x4080c0 | INT_NOTEQUAL@0x4080c4 |
| cVar2 | (unique, 0x71f00, 1) | 0x4080f4 | INT_NOTEQUAL@0x4080f8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 77

## Decompiler AST

Nodes: 443 | Edges: 442

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x407ec4 | — |
| block_1 | BlockNode | B1 | 0x407ee0 | — |
| block_2 | BlockNode | B2 | 0x407f20 | — |
| block_3 | BlockNode | B3 | 0x407f30 | — |
| block_4 | BlockNode | B4 | 0x407f3c | — |
| block_5 | BlockNode | B5 | 0x407eec | — |
| block_6 | BlockNode | B6 | 0x407ef8 | — |
| block_7 | BlockNode | B7 | 0x407f04 | — |
| block_8 | BlockNode | B8 | 0x407f54 | — |
| block_9 | BlockNode | B9 | 0x408054 | — |
| block_10 | BlockNode | B10 | 0x407f60 | — |
| block_11 | BlockNode | B11 | 0x408064 | — |
| block_12 | BlockNode | B12 | 0x408074 | — |
| block_13 | BlockNode | B13 | 0x40807c | — |
| block_14 | BlockNode | B14 | 0x408084 | — |
| block_15 | BlockNode | B15 | 0x40808c | — |
| block_16 | BlockNode | B16 | 0x40808c | — |
| block_17 | BlockNode | B17 | 0x40808c | — |
| block_18 | BlockNode | B18 | 0x407f64 | — |
| block_19 | BlockNode | B19 | 0x408098 | — |
| block_20 | BlockNode | B20 | 0x4080a8 | — |
| block_21 | BlockNode | B21 | 0x4080b0 | — |
| block_22 | BlockNode | B22 | 0x4080b8 | — |
| block_23 | BlockNode | B23 | 0x4080c0 | — |
| block_24 | BlockNode | B24 | 0x4080c0 | — |
| block_25 | BlockNode | B25 | 0x4080c0 | — |
| block_26 | BlockNode | B26 | 0x407f70 | — |
| block_27 | BlockNode | B27 | 0x407f88 | — |
| block_28 | BlockNode | B28 | 0x407f98 | — |
| block_29 | BlockNode | B29 | 0x407fa8 | — |
| block_30 | BlockNode | B30 | 0x407fb8 | — |
| block_31 | BlockNode | B31 | 0x407fc8 | — |
| block_32 | BlockNode | B32 | 0x407fd8 | — |
| block_33 | BlockNode | B33 | 0x4080cc | — |
| block_34 | BlockNode | B34 | 0x4080dc | — |
| block_35 | BlockNode | B35 | 0x4080e4 | — |
| block_36 | BlockNode | B36 | 0x4080ec | — |
| block_37 | BlockNode | B37 | 0x408100 | — |
| block_38 | BlockNode | B38 | 0x4080f4 | — |
| block_39 | BlockNode | B39 | 0x4080f4 | — |
| block_40 | BlockNode | B40 | 0x4080f4 | — |
| block_41 | BlockNode | B41 | 0x408104 | — |
| stmt_0 | StmtNode | assignment | 0x407edc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x407edc | 1 |
| expr_3 | ExprNode | None (ram, 0x407f54, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x407ee8 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x100a, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x407ee8 | 3 |
| expr_7 | ExprNode | None (ram, 0x407f20, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x407ef0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1004, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x407ef4 | 5 |
| expr_11 | ExprNode | None (ram, 0x407f04, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x407efc | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1006, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x407f00 | 7 |
| expr_15 | ExprNode | None (ram, 0x407f54, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x407f04 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | load | 0x407f04 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x407f04 | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x407f08 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x407f08 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | call | 0x407f1c | 13 |
| expr_27 | ExprNode | None (ram, 0x407cd4, 8), (register, 0x4000, 4), (register, 0x5000, 4), (regis... | — | — |
| stmt_28 | StmtNode | return | 0x407f1c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x407f1c | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x61, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x407f1c | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x407f28 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20004, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x407f2c | 18 |
| expr_37 | ExprNode | None (ram, 0x407f3c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x407f34 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x100a, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x407f38 | 20 |
| expr_41 | ExprNode | None (ram, 0x407f54, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x407f3c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | call | 0x407f50 | 22 |
| expr_45 | ExprNode | None (ram, 0x407b74, 8), (register, 0x4000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | return | 0x407f50 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x407f50 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x20e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x407f50 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | call | 0x407f54 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x407f54 | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x64, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x407f5c | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x407f5c | 29 |
| expr_59 | ExprNode | None (ram, 0x408054, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x407f60 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x407f60 | 31 |
| expr_63 | ExprNode | None (ram, 0x408064, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x407f68 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x100f, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x407f6c | 33 |
| expr_67 | ExprNode | None (ram, 0x408098, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x407f70 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x407f7c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x407f80 | 36 |
| expr_73 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x407f84 | 37 |
| expr_75 | ExprNode | None (ram, 0x4080cc, 1), (register, 0x101, 1) | — | — |
| stmt_76 | StmtNode | load | 0x407f88 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x407f88 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x407f8c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x407f90 | 41 |
| expr_83 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x407f94 | 42 |
| expr_85 | ExprNode | None (ram, 0x4080cc, 1), (register, 0x101, 1) | — | — |
| stmt_86 | StmtNode | load | 0x407f98 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x407f98 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x407f9c | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x407fa0 | 46 |
| expr_93 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x407fa4 | 47 |
| expr_95 | ExprNode | None (ram, 0x4080cc, 1), (register, 0x101, 1) | — | — |
| stmt_96 | StmtNode | load | 0x407fa8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x407fa8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x407fac | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x407fb0 | 51 |
| expr_103 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x407fb4 | 52 |
| expr_105 | ExprNode | None (ram, 0x4080cc, 1), (register, 0x101, 1) | — | — |
| stmt_106 | StmtNode | load | 0x407fb8 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x407fb8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x407fbc | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x407fc0 | 56 |
| expr_113 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x407fc4 | 57 |
| expr_115 | ExprNode | None (ram, 0x4080cc, 1), (register, 0x101, 1) | — | — |
| stmt_116 | StmtNode | load | 0x407fc8 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x407fc8 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x407fcc | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x407fd0 | 61 |
| expr_123 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x407fd4 | 62 |
| expr_125 | ExprNode | None (ram, 0x4080cc, 1), (register, 0x101, 1) | — | — |
| stmt_126 | StmtNode | load | 0x407fd8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x407fd8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x407fe4 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x407fe4 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x407fe8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x407fe8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_138 | StmtNode | call | 0x407fec | 69 |
| expr_139 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x407fec | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x11c, 4) | — | — |
| stmt_142 | StmtNode | load | 0x407ff0 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | load | 0x407ff4 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x407ff4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x407ffc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x407ffc | 75 |
| expr_151 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x124, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x407ffc | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | load | 0x408000 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x408000 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x408004 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x408004 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x408008 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x408008 | 82 |
| expr_165 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x12b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x408008 | 83 |
| expr_167 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x408008 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x40800c | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x40800c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x408010 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x408010 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | store | 0x408014 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x408014 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x132, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x408014 | 91 |
| expr_183 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x408014 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | load | 0x408018 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x408018 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x40801c | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x40801c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | store | 0x408020 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x408020 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x139, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x408020 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_200 | StmtNode | load | 0x408024 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x408024 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | load | 0x408028 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x408028 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | store | 0x40802c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x40802c | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x140, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x40802c | 106 |
| expr_213 | ExprNode | (unique, 0x10000164, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x40802c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x408030 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x408030 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x408034 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x408034 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x408038 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x408038 | 113 |
| expr_227 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x147, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x408038 | 114 |
| expr_229 | ExprNode | (unique, 0x10000184, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x408038 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | store | 0x40803c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x40803c | 117 |
| expr_235 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x149, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x40803c | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_238 | StmtNode | load | 0x408040 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x408040 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x408044 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x408044 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_246 | StmtNode | load | 0x408048 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x408048 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_250 | StmtNode | call | 0x40804c | 125 |
| expr_251 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x40804c | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x155, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x408050 | 127 |
| expr_255 | ExprNode | None (ram, 0x408104, 1) | — | — |
| stmt_256 | StmtNode | return | 0x408060 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x408060 | 129 |
| expr_259 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x408070 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x408070 | 131 |
| expr_263 | ExprNode | None (ram, 0x40807c, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | call | 0x408078 | 132 |
| expr_265 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x408078 | 133 |
| expr_267 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1b6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x40807c | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x40807c | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_272 | StmtNode | load | 0x408084 | 136 |
| expr_273 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x408084 | 137 |
| expr_275 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x408088 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x408088 | 139 |
| expr_279 | ExprNode | None (ram, 0x408100, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x40808c | 140 |
| expr_281 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | call | 0x40808c | 141 |
| expr_283 | ExprNode | (unique, 0x100001f2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x40808c | 142 |
| expr_285 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_286 | StmtNode | store | 0x40808c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_288 | StmtNode | call | 0x40808c | 144 |
| expr_289 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x40808c | 145 |
| expr_291 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x40808c | 146 |
| expr_293 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1c7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x40808c | 147 |
| expr_295 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x40808c | 148 |
| expr_297 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001f2, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x408090 | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x408090 | 150 |
| expr_301 | ExprNode | None (ram, 0x408084, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4080a4 | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x4080a4 | 152 |
| expr_305 | ExprNode | None (ram, 0x4080b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | call | 0x4080ac | 153 |
| expr_307 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4080ac | 154 |
| expr_309 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x195, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4080b0 | 155 |
| expr_311 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x4080b0 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_314 | StmtNode | load | 0x4080b8 | 157 |
| expr_315 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4080b8 | 158 |
| expr_317 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4080bc | 159 |
| expr_319 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x4080bc | 160 |
| expr_321 | ExprNode | None (ram, 0x408100, 1), (unique, 0x31300, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4080c0 | 161 |
| expr_323 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | call | 0x4080c0 | 162 |
| expr_325 | ExprNode | (unique, 0x100001f3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x4080c0 | 163 |
| expr_327 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_328 | StmtNode | store | 0x4080c0 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_330 | StmtNode | call | 0x4080c0 | 165 |
| expr_331 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4080c0 | 166 |
| expr_333 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4080c0 | 167 |
| expr_335 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1a6, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4080c0 | 168 |
| expr_337 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4080c0 | 169 |
| expr_339 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001f3, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4080c4 | 170 |
| expr_341 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x4080c4 | 171 |
| expr_343 | ExprNode | None (ram, 0x4080b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x4080d8 | 172 |
| expr_345 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x4080d8 | 173 |
| expr_347 | ExprNode | None (ram, 0x4080e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_348 | StmtNode | call | 0x4080e0 | 174 |
| expr_349 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4080e0 | 175 |
| expr_351 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x173, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4080e4 | 176 |
| expr_353 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4080e4 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_356 | StmtNode | load | 0x4080ec | 178 |
| expr_357 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4080ec | 179 |
| expr_359 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4080f0 | 180 |
| expr_361 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x4080f0 | 181 |
| expr_363 | ExprNode | None (ram, 0x408100, 1), (unique, 0x31300, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x4080f4 | 182 |
| expr_365 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_366 | StmtNode | call | 0x4080f4 | 183 |
| expr_367 | ExprNode | (unique, 0x100001f4, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x4080f4 | 184 |
| expr_369 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_370 | StmtNode | store | 0x4080f4 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_372 | StmtNode | call | 0x4080f4 | 186 |
| expr_373 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4080f4 | 187 |
| expr_375 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4080f4 | 188 |
| expr_377 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x184, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4080f4 | 189 |
| expr_379 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4080f4 | 190 |
| expr_381 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001f4, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x4080f8 | 191 |
| expr_383 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x4080f8 | 192 |
| expr_385 | ExprNode | None (ram, 0x4080ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_386 | StmtNode | call | 0x408100 | 193 |
| expr_387 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x408100 | 194 |
| expr_389 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x408104 | 195 |
| expr_391 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_392 | StmtNode | call | 0x408114 | 196 |
| expr_393 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | return | 0x408114 | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x408114 | 198 |
| expr_397 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x167, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x408114 | 199 |
| expr_399 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x407edc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x407edc | if ((unique, 0x31600, 1)) goto (ram, 0x407f54, 1) |  | (ram, 0x407f54, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x407ee8 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x100a, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x100a, 4) | inferred |
| 3 | 0x407ee8 | if ((unique, 0x2800, 1)) goto (ram, 0x407f20, 1) |  | (ram, 0x407f20, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x407ef0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1004, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1004, 4) | inferred |
| 5 | 0x407ef4 | if ((register, 0x108, 1)) goto (ram, 0x407f04, 1) |  | (ram, 0x407f04, 1), (register, 0x108, 1) | inferred |
| 6 | 0x407efc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1006, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1006, 4) | inferred |
| 7 | 0x407f00 | if ((register, 0x108, 1)) goto (ram, 0x407f54, 1) |  | (ram, 0x407f54, 1), (register, 0x108, 1) | inferred |
| 8 | 0x407f04 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 9 | 0x407f04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 10 | 0x407f04 | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 11 | 0x407f08 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x407f08 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 13 | 0x407f1c | (ram, 0x407cd4, 8)((register, 0x4000, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x407cd4, 8), (register, 0x4000, 4), (register, 0x5000, 4), (... | inferred |
| 14 | 0x407f1c | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x407f1c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x61, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x61, 4) | inferred |
| 16 | 0x407f1c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 17 | 0x407f28 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20004, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20004, 4) | inferred |
| 18 | 0x407f2c | if ((register, 0x108, 1)) goto (ram, 0x407f3c, 1) |  | (ram, 0x407f3c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x407f34 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x100a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x100a, 4) | inferred |
| 20 | 0x407f38 | if ((register, 0x108, 1)) goto (ram, 0x407f54, 1) |  | (ram, 0x407f54, 1), (register, 0x108, 1) | inferred |
| 21 | 0x407f3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 22 | 0x407f50 | (ram, 0x407b74, 8)((register, 0x4000, 4), (register, 0x5000, 4)) |  | (ram, 0x407b74, 8), (register, 0x4000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x407f50 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x407f50 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x20e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x20e, 4) | inferred |
| 25 | 0x407f50 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x407f54 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 27 | 0x407f54 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x64, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x64, 4) | inferred |
| 28 | 0x407f5c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x407f5c | if ((unique, 0x31600, 1)) goto (ram, 0x408054, 1) |  | (ram, 0x408054, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x407f60 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 31 | 0x407f60 | if ((unique, 0x31600, 1)) goto (ram, 0x408064, 1) |  | (ram, 0x408064, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x407f68 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x100f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x100f, 4) | inferred |
| 33 | 0x407f6c | if ((register, 0x108, 1)) goto (ram, 0x408098, 1) |  | (ram, 0x408098, 1), (register, 0x108, 1) | inferred |
| 34 | 0x407f70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 35 | 0x407f7c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 36 | 0x407f80 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 37 | 0x407f84 | if ((register, 0x101, 1)) goto (ram, 0x4080cc, 1) |  | (ram, 0x4080cc, 1), (register, 0x101, 1) | inferred |
| 38 | 0x407f88 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x407f88 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 40 | 0x407f8c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 41 | 0x407f90 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 42 | 0x407f94 | if ((register, 0x101, 1)) goto (ram, 0x4080cc, 1) |  | (ram, 0x4080cc, 1), (register, 0x101, 1) | inferred |
| 43 | 0x407f98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x407f98 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 45 | 0x407f9c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 46 | 0x407fa0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 47 | 0x407fa4 | if ((register, 0x101, 1)) goto (ram, 0x4080cc, 1) |  | (ram, 0x4080cc, 1), (register, 0x101, 1) | inferred |
| 48 | 0x407fa8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x407fa8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 50 | 0x407fac | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 51 | 0x407fb0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 52 | 0x407fb4 | if ((register, 0x101, 1)) goto (ram, 0x4080cc, 1) |  | (ram, 0x4080cc, 1), (register, 0x101, 1) | inferred |
| 53 | 0x407fb8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x407fb8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 55 | 0x407fbc | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 56 | 0x407fc0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 57 | 0x407fc4 | if ((register, 0x101, 1)) goto (ram, 0x4080cc, 1) |  | (ram, 0x4080cc, 1), (register, 0x101, 1) | inferred |
| 58 | 0x407fc8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x407fc8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 60 | 0x407fcc | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 61 | 0x407fd0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 62 | 0x407fd4 | if ((register, 0x101, 1)) goto (ram, 0x4080cc, 1) |  | (ram, 0x4080cc, 1), (register, 0x101, 1) | inferred |
| 63 | 0x407fd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x407fd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 65 | 0x407fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x407fe4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 67 | 0x407fe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x407fe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 69 | 0x407fec | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x407fec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11c, 4) | inferred |
| 71 | 0x407ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 72 | 0x407ff4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x407ff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x407ffc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x407ffc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x124, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x124, 4) | inferred |
| 76 | 0x407ffc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 77 | 0x408000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x408000 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 79 | 0x408004 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x408004 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 81 | 0x408008 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 82 | 0x408008 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x12b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x12b, 4) | inferred |
| 83 | 0x408008 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 84 | 0x408008 | (unique, 0xc000, 8) = ptradd((unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 85 | 0x40800c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x40800c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 87 | 0x408010 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x408010 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 89 | 0x408014 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 90 | 0x408014 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x132, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x132, 4) | inferred |
| 91 | 0x408014 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x1000012c, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 92 | 0x408014 | (unique, 0xc000, 8) = ptradd((unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 93 | 0x408018 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x408018 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 95 | 0x40801c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x40801c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 97 | 0x408020 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 98 | 0x408020 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x139, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x139, 4) | inferred |
| 99 | 0x408020 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 100 | 0x408024 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x408024 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 102 | 0x408028 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x408028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 104 | 0x40802c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 105 | 0x40802c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x140, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x140, 4) | inferred |
| 106 | 0x40802c | (unique, 0x10000164, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x10000164, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 107 | 0x40802c | (unique, 0xc000, 8) = ptradd((unique, 0x10000164, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 108 | 0x408030 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x408030 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 110 | 0x408034 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x408034 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 112 | 0x408038 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 113 | 0x408038 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x147, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x147, 4) | inferred |
| 114 | 0x408038 | (unique, 0x10000184, 8) = ptrsub((register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x10000184, 8) | (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 115 | 0x408038 | (unique, 0xc000, 8) = ptradd((unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 116 | 0x40803c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 117 | 0x40803c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x149, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x149, 4) | inferred |
| 118 | 0x40803c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 119 | 0x408040 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x408040 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 121 | 0x408044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 122 | 0x408044 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 123 | 0x408048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x408048 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 125 | 0x40804c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x40804c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x155, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x155, 4) | inferred |
| 127 | 0x408050 | branch((ram, 0x408104, 1)) |  | (ram, 0x408104, 1) | inferred |
| 128 | 0x408060 | return  |  | (const, 0x0, 8) | inferred |
| 129 | 0x408060 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 130 | 0x408070 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 131 | 0x408070 | if ((unique, 0x31500, 1)) goto (ram, 0x40807c, 1) |  | (ram, 0x40807c, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x408078 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 133 | 0x408078 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b6, 4) | inferred |
| 134 | 0x40807c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 135 | 0x40807c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 136 | 0x408084 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 137 | 0x408084 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 138 | 0x408088 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 139 | 0x408088 | if ((unique, 0x31300, 1)) goto (ram, 0x408100, 1) |  | (ram, 0x408100, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x40808c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 141 | 0x40808c | (unique, 0x100001f2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001f2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 142 | 0x40808c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 143 | 0x40808c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 144 | 0x40808c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 145 | 0x40808c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 146 | 0x40808c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1c7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1c7, 4) | inferred |
| 147 | 0x40808c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 148 | 0x40808c | (unique, 0x72200, 1) = cast((unique, 0x100001f2, 1)) | (unique, 0x72200, 1) | (unique, 0x100001f2, 1) | inferred |
| 149 | 0x408090 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 150 | 0x408090 | if ((unique, 0x31300, 1)) goto (ram, 0x408084, 1) |  | (ram, 0x408084, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x4080a4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 152 | 0x4080a4 | if ((unique, 0x31500, 1)) goto (ram, 0x4080b0, 1) |  | (ram, 0x4080b0, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x4080ac | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 154 | 0x4080ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x195, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x195, 4) | inferred |
| 155 | 0x4080b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 156 | 0x4080b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 157 | 0x4080b8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 158 | 0x4080b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 159 | 0x4080bc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 160 | 0x4080bc | if ((unique, 0x31300, 1)) goto (ram, 0x408100, 1) |  | (ram, 0x408100, 1), (unique, 0x31300, 1) | inferred |
| 161 | 0x4080c0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 162 | 0x4080c0 | (unique, 0x100001f3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001f3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 163 | 0x4080c0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 164 | 0x4080c0 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 165 | 0x4080c0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 166 | 0x4080c0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 167 | 0x4080c0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a6, 4) | inferred |
| 168 | 0x4080c0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 169 | 0x4080c0 | (unique, 0x72200, 1) = cast((unique, 0x100001f3, 1)) | (unique, 0x72200, 1) | (unique, 0x100001f3, 1) | inferred |
| 170 | 0x4080c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 171 | 0x4080c4 | if ((unique, 0x31300, 1)) goto (ram, 0x4080b8, 1) |  | (ram, 0x4080b8, 1), (unique, 0x31300, 1) | inferred |
| 172 | 0x4080d8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 173 | 0x4080d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4080e4, 1) |  | (ram, 0x4080e4, 1), (unique, 0x31500, 1) | inferred |
| 174 | 0x4080e0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 175 | 0x4080e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x173, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x173, 4) | inferred |
| 176 | 0x4080e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 177 | 0x4080e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 178 | 0x4080ec | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 179 | 0x4080ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 180 | 0x4080f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 181 | 0x4080f0 | if ((unique, 0x31300, 1)) goto (ram, 0x408100, 1) |  | (ram, 0x408100, 1), (unique, 0x31300, 1) | inferred |
| 182 | 0x4080f4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 183 | 0x4080f4 | (unique, 0x100001f4, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001f4, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 184 | 0x4080f4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 185 | 0x4080f4 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 186 | 0x4080f4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 187 | 0x4080f4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 188 | 0x4080f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x184, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x184, 4) | inferred |
| 189 | 0x4080f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 190 | 0x4080f4 | (unique, 0x72200, 1) = cast((unique, 0x100001f4, 1)) | (unique, 0x72200, 1) | (unique, 0x100001f4, 1) | inferred |
| 191 | 0x4080f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 192 | 0x4080f8 | if ((unique, 0x31300, 1)) goto (ram, 0x4080ec, 1) |  | (ram, 0x4080ec, 1), (unique, 0x31300, 1) | inferred |
| 193 | 0x408100 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 194 | 0x408100 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 195 | 0x408104 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 196 | 0x408114 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x408114 | return  |  | (const, 0x0, 8) | inferred |
| 198 | 0x408114 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x167, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x167, 4) | inferred |
| 199 | 0x408114 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x407ec4\n0x407edc"]
    BB1["Block 1\n0x407ee0\n0x407ee8"]
    BB2["Block 2\n0x407f20\n0x407f2c"]
    BB3["Block 3\n0x407f30\n0x407f38"]
    BB4["Block 4\n0x407f3c\n0x407f50"]
    BB5["Block 5\n0x407eec\n0x407ef4"]
    BB6["Block 6\n0x407ef8\n0x407f00"]
    BB7["Block 7\n0x407f04\n0x407f1c"]
    BB8["Block 8\n0x407f54\n0x407f5c"]
    BB9["Block 9\n0x408054\n0x408060"]
    BB10["Block 10\n0x407f60\n0x407f60"]
    BB11["Block 11\n0x408064\n0x408070"]
    BB12["Block 12\n0x408074\n0x408078"]
    BB13["Block 13\n0x40807c\n0x408080"]
    BB14["Block 14\n0x408084\n0x408088"]
    BB15["Block 15\n0x40808c\n0x40808c"]
    BB16["Block 16\n0x40808c\n0x40808c"]
    BB17["Block 17\n0x40808c\n0x408090"]
    BB18["Block 18\n0x407f64\n0x407f6c"]
    BB19["Block 19\n0x408098\n0x4080a4"]
    BB20["Block 20\n0x4080a8\n0x4080ac"]
    BB21["Block 21\n0x4080b0\n0x4080b4"]
    BB22["Block 22\n0x4080b8\n0x4080bc"]
    BB23["Block 23\n0x4080c0\n0x4080c0"]
    BB24["Block 24\n0x4080c0\n0x4080c0"]
    BB25["Block 25\n0x4080c0\n0x4080c4"]
    BB26["Block 26\n0x407f70\n0x407f84"]
    BB27["Block 27\n0x407f88\n0x407f94"]
    BB28["Block 28\n0x407f98\n0x407fa4"]
    BB29["Block 29\n0x407fa8\n0x407fb4"]
    BB30["Block 30\n0x407fb8\n0x407fc4"]
    BB31["Block 31\n0x407fc8\n0x407fd4"]
    BB32["Block 32\n0x407fd8\n0x408050"]
    BB33["Block 33\n0x4080cc\n0x4080d8"]
    BB34["Block 34\n0x4080dc\n0x4080e0"]
    BB35["Block 35\n0x4080e4\n0x4080e8"]
    BB36["Block 36\n0x4080ec\n0x4080f0"]
    BB37["Block 37\n0x408100\n0x408100"]
    BB38["Block 38\n0x4080f4\n0x4080f4"]
    BB39["Block 39\n0x4080f4\n0x4080f4"]
    BB40["Block 40\n0x4080f4\n0x4080f8"]
    BB41["Block 41\n0x408104\n0x408114"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB37
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB41
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB37
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB22
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB33
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB33
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB33
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB41
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407ec4 | 0x407edc | 0 | 2 |
| 1 | 0x407ee0 | 0x407ee8 | 1 | 2 |
| 2 | 0x407f20 | 0x407f2c | 1 | 2 |
| 3 | 0x407f30 | 0x407f38 | 1 | 2 |
| 4 | 0x407f3c | 0x407f50 | 2 | 0 |
| 5 | 0x407eec | 0x407ef4 | 1 | 2 |
| 6 | 0x407ef8 | 0x407f00 | 1 | 2 |
| 7 | 0x407f04 | 0x407f1c | 2 | 0 |
| 8 | 0x407f54 | 0x407f5c | 3 | 2 |
| 9 | 0x408054 | 0x408060 | 1 | 0 |
| 10 | 0x407f60 | 0x407f60 | 1 | 2 |
| 11 | 0x408064 | 0x408070 | 1 | 2 |
| 12 | 0x408074 | 0x408078 | 1 | 1 |
| 13 | 0x40807c | 0x408080 | 2 | 1 |
| 14 | 0x408084 | 0x408088 | 2 | 2 |
| 15 | 0x40808c | 0x40808c | 1 | 2 |
| 16 | 0x40808c | 0x40808c | 1 | 1 |
| 17 | 0x40808c | 0x408090 | 2 | 2 |
| 18 | 0x407f64 | 0x407f6c | 1 | 2 |
| 19 | 0x408098 | 0x4080a4 | 1 | 2 |
| 20 | 0x4080a8 | 0x4080ac | 1 | 1 |
| 21 | 0x4080b0 | 0x4080b4 | 2 | 1 |
| 22 | 0x4080b8 | 0x4080bc | 2 | 2 |
| 23 | 0x4080c0 | 0x4080c0 | 1 | 2 |
| 24 | 0x4080c0 | 0x4080c0 | 1 | 1 |
| 25 | 0x4080c0 | 0x4080c4 | 2 | 2 |
| 26 | 0x407f70 | 0x407f84 | 1 | 2 |
| 27 | 0x407f88 | 0x407f94 | 1 | 2 |
| 28 | 0x407f98 | 0x407fa4 | 1 | 2 |
| 29 | 0x407fa8 | 0x407fb4 | 1 | 2 |
| 30 | 0x407fb8 | 0x407fc4 | 1 | 2 |
| 31 | 0x407fc8 | 0x407fd4 | 1 | 2 |
| 32 | 0x407fd8 | 0x408050 | 1 | 1 |
| 33 | 0x4080cc | 0x4080d8 | 6 | 2 |
| 34 | 0x4080dc | 0x4080e0 | 1 | 1 |
| 35 | 0x4080e4 | 0x4080e8 | 2 | 1 |
| 36 | 0x4080ec | 0x4080f0 | 2 | 2 |
| 37 | 0x408100 | 0x408100 | 3 | 1 |
| 38 | 0x4080f4 | 0x4080f4 | 1 | 2 |
| 39 | 0x4080f4 | 0x4080f4 | 1 | 1 |
| 40 | 0x4080f4 | 0x4080f8 | 2 | 2 |
| 41 | 0x408104 | 0x408114 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x407ec4\n0x407edf"]
    BB1["Block 1\n0x407ee0\n0x407eeb"]
    BB2["Block 2\n0x407eec\n0x407ef7"]
    BB3["Block 3\n0x407ef8\n0x407f03"]
    BB4["Block 4\n0x407f04\n0x407f1f"]
    BB5["Block 5\n0x407f20\n0x407f2f"]
    BB6["Block 6\n0x407f30\n0x407f3b"]
    BB7["Block 7\n0x407f3c\n0x407f53"]
    BB8["Block 8\n0x407f54\n0x407f5f"]
    BB9["Block 9\n0x407f60\n0x407f63"]
    BB10["Block 10\n0x407f64\n0x407f6f"]
    BB11["Block 11\n0x407f70\n0x407f87"]
    BB12["Block 12\n0x407f88\n0x407f97"]
    BB13["Block 13\n0x407f98\n0x407fa7"]
    BB14["Block 14\n0x407fa8\n0x407fb7"]
    BB15["Block 15\n0x407fb8\n0x407fc7"]
    BB16["Block 16\n0x407fc8\n0x407fd7"]
    BB17["Block 17\n0x407fd8\n0x408053"]
    BB18["Block 18\n0x408054\n0x408063"]
    BB19["Block 19\n0x408064\n0x408073"]
    BB20["Block 20\n0x408074\n0x40807b"]
    BB21["Block 21\n0x40807c\n0x408083"]
    BB22["Block 22\n0x408084\n0x40808b"]
    BB23["Block 23\n0x40808c\n0x408093"]
    BB24["Block 24\n0x408094\n0x408097"]
    BB25["Block 25\n0x408098\n0x4080a7"]
    BB26["Block 26\n0x4080a8\n0x4080af"]
    BB27["Block 27\n0x4080b0\n0x4080b7"]
    BB28["Block 28\n0x4080b8\n0x4080bf"]
    BB29["Block 29\n0x4080c0\n0x4080c7"]
    BB30["Block 30\n0x4080c8\n0x4080cb"]
    BB31["Block 31\n0x4080cc\n0x4080db"]
    BB32["Block 32\n0x4080dc\n0x4080e3"]
    BB33["Block 33\n0x4080e4\n0x4080eb"]
    BB34["Block 34\n0x4080ec\n0x4080f3"]
    BB35["Block 35\n0x4080f4\n0x4080fb"]
    BB36["Block 36\n0x4080fc\n0x4080ff"]
    BB37["Block 37\n0x408100\n0x408103"]
    BB38["Block 38\n0x408104\n0x408117"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB31
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB31
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB38
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB37
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB38
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB38
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB34
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x407ec4 | 0x407edf | 7 |
| 1 | 0x407ee0 | 0x407eeb | 3 |
| 2 | 0x407eec | 0x407ef7 | 3 |
| 3 | 0x407ef8 | 0x407f03 | 3 |
| 4 | 0x407f04 | 0x407f1f | 7 |
| 5 | 0x407f20 | 0x407f2f | 4 |
| 6 | 0x407f30 | 0x407f3b | 3 |
| 7 | 0x407f3c | 0x407f53 | 6 |
| 8 | 0x407f54 | 0x407f5f | 3 |
| 9 | 0x407f60 | 0x407f63 | 1 |
| 10 | 0x407f64 | 0x407f6f | 3 |
| 11 | 0x407f70 | 0x407f87 | 6 |
| 12 | 0x407f88 | 0x407f97 | 4 |
| 13 | 0x407f98 | 0x407fa7 | 4 |
| 14 | 0x407fa8 | 0x407fb7 | 4 |
| 15 | 0x407fb8 | 0x407fc7 | 4 |
| 16 | 0x407fc8 | 0x407fd7 | 4 |
| 17 | 0x407fd8 | 0x408053 | 31 |
| 18 | 0x408054 | 0x408063 | 4 |
| 19 | 0x408064 | 0x408073 | 4 |
| 20 | 0x408074 | 0x40807b | 2 |
| 21 | 0x40807c | 0x408083 | 2 |
| 22 | 0x408084 | 0x40808b | 2 |
| 23 | 0x40808c | 0x408093 | 2 |
| 24 | 0x408094 | 0x408097 | 1 |
| 25 | 0x408098 | 0x4080a7 | 4 |
| 26 | 0x4080a8 | 0x4080af | 2 |
| 27 | 0x4080b0 | 0x4080b7 | 2 |
| 28 | 0x4080b8 | 0x4080bf | 2 |
| 29 | 0x4080c0 | 0x4080c7 | 2 |
| 30 | 0x4080c8 | 0x4080cb | 1 |
| 31 | 0x4080cc | 0x4080db | 4 |
| 32 | 0x4080dc | 0x4080e3 | 2 |
| 33 | 0x4080e4 | 0x4080eb | 2 |
| 34 | 0x4080ec | 0x4080f3 | 2 |
| 35 | 0x4080f4 | 0x4080fb | 2 |
| 36 | 0x4080fc | 0x4080ff | 1 |
| 37 | 0x408100 | 0x408103 | 1 |
| 38 | 0x408104 | 0x408117 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 26 | 33 |
| 33 | 34 |
| 33 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef ALenum int |
| parameter | values | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407cd4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x407b74, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
    alListenerfv["alListenerfv"]
    alListenerfv_caller["alListenerfv"]
    alListenerfv_caller --> alListenerfv
    alListeneriv_caller["alListeneriv"]
    alListeneriv_caller --> alListenerfv
    alListener3f_callee["alListener3f"]
    alListenerfv -->|"call"| alListener3f_callee
    alListenerf_callee["alListenerf"]
    alListenerfv -->|"call"| alListenerf_callee
    GetContextRef_callee["GetContextRef"]
    alListenerfv -->|"call"| GetContextRef_callee
    None_callee[""]
    alListenerfv --->|"indirect"| None_callee
    None_callee[""]
    alListenerfv --->|"indirect"| None_callee
    raise_callee["raise"]
    alListenerfv -->|"call"| raise_callee
    None_callee[""]
    alListenerfv -->|"call"| None_callee
    None_callee[""]
    alListenerfv -->|"call"| None_callee
    raise_callee["raise"]
    alListenerfv -->|"call"| raise_callee
    None_callee[""]
    alListenerfv -->|"call"| None_callee
    None_callee[""]
    alListenerfv -->|"call"| None_callee
    raise_callee["raise"]
    alListenerfv -->|"call"| raise_callee
    None_callee[""]
    alListenerfv -->|"call"| None_callee
    None_callee[""]
    alListenerfv -->|"call"| None_callee
    None_callee[""]
    alListenerfv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alListenerfv -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alListenerfv` | `—` | `0x325180` |
| `alListeneriv` | `—` | `0x408218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alListener3f` | `—` | `0x407cd4` | `0x407f1c` | No | No |  |
| `alListenerf` | `—` | `0x407b74` | `0x407f50` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x407f54` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x407fec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40804c` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408078` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40808c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40808c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4080ac` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4080c0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4080c0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4080e0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4080f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4080f4` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x408100` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x408114` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943970` | — | — | DATA | No | Yes |
| `0x32518c` | alListenerfv | — | COMPUTED_CALL | Yes | Yes |
| `0x922f38` | — | — | DATA | No | Yes |
| `0x86c700` | — | — | INDIRECTION | No | Yes |
| `0x89ea80` | — | — | DATA | No | Yes |
| `0x4082e0` | alListeneriv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alListenerfv | — | WRITE | Yes | Yes |
