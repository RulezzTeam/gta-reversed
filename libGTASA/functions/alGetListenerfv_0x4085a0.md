# Function: `alGetListenerfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4085a0` |
| **Signature** | `void alGetListenerfv(ALenum param, ALfloat * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 147 |
| **Body Range** | `0x4085a0` .. `0x4087eb` |

## Function Metadata

**Comment:**

alListener.c:326
DWARF DIE: 21ba92
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4085a0
 * Signature: void alGetListenerfv(ALenum param, ALfloat * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGetListener3f @ 0x408428 | (global)
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:326
   DWARF DIE: 21ba92
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetListenerfv(ALenum param,ALfloat *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if (param < 0x100a) {
    if ((param == 0x1004) || (param == 0x1006)) {
      alGetListener3f(param,values,values + 1,values + 2);
      return;
    }
  }
  else if ((param == 0x20004) || (param == 0x100a)) {
                    /* Begin: inline void alGetListenerf(ALenum param, ALfloat * value)
                       Unresolved local var: ALCcontext * Context@[???] */
    context = GetContextRef();
    if (context == (ALCcontext *)0x0) {
      return;
    }
    if (values == (ALfloat *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_004087d4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else if (param == 0x20004) {
      *values = context->Listener->MetersPerUnit;
    }
    else if (param == 0x100a) {
      *values = context->Listener->Gain;
    }
    else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_004087d4;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    goto LAB_004087d8;
  }
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (values == (ALfloat *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_004087d4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (param == 0x100f) {
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*context->Device->Funcs->Lock)(context->Device);
    *values = context->Listener->Forward[0];
    values[1] = context->Listener->Forward[1];
    values[2] = context->Listener->Forward[2];
    values[3] = context->Listener->Up[0];
    values[4] = context->Listener->Up[1];
    values[5] = context->Listener->Up[2];
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*context->Device->Funcs->Unlock)(context->Device);
  }
  else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_004087d4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  goto LAB_004087d8;
LAB_004087d4:
  ClearExclusiveLocal();
LAB_004087d8:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4085c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x100a, 4)` | Signed integer less-than (<) |
| 1 | `0x4085c0` | **CBRANCH** | `` | `(ram, 0x4085fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4085c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1004, 4)` | Integer equality comparison (==) |
| 3 | `0x4085cc` | **CBRANCH** | `` | `(ram, 0x4085dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4085d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1006, 4)` | Integer equality comparison (==) |
| 5 | `0x4085d8` | **CBRANCH** | `` | `(ram, 0x408654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4085dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4085e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4085f8` | **CALL** | `` | `(ram, 0x408428, 8), (register, 0x4000, 4), (register, 0x4008, 8), (un...` | Direct function call |
| 9 | `0x4085f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x4085f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4085f8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 12 | `0x408604` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20004, 4)` | Integer equality comparison (==) |
| 13 | `0x408608` | **CBRANCH** | `` | `(ram, 0x408618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x408610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x100a, 4)` | Integer equality comparison (==) |
| 15 | `0x408614` | **CBRANCH** | `` | `(ram, 0x408654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x408618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 17 | `0x408618` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x408620` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x408620` | **CBRANCH** | `` | `(ram, 0x4086e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x408624` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x408624` | **CBRANCH** | `` | `(ram, 0x4086f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x408630` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20004, 4)` | Integer equality comparison (==) |
| 23 | `0x408634` | **CBRANCH** | `` | `(ram, 0x408728, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40863c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x100a, 4)` | Integer equality comparison (==) |
| 25 | `0x408640` | **CBRANCH** | `` | `(ram, 0x408738, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x408644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x408644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x408648` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x408648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x40864c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 31 | `0x40864c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x408650` | **BRANCH** | `` | `(ram, 0x4087d8, 1)` | Unconditional jump to target address |
| 33 | `0x408654` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 34 | `0x408654` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x40865c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x40865c` | **CBRANCH** | `` | `(ram, 0x4086e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x408660` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x408660` | **CBRANCH** | `` | `(ram, 0x40876c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x408668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x100f, 4)` | Integer equality comparison (==) |
| 40 | `0x40866c` | **CBRANCH** | `` | `(ram, 0x4087a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x408670` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x408670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x40867c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x40867c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x408680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x408680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x408684` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x408684` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x408688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x408688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x40868c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x40868c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x408690` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x408690` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x408694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x408694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x408698` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x408698` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x408698` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x40869c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 61 | `0x40869c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x40869c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4086a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x4086a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4086a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x4086a4` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4086a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4086a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 69 | `0x4086a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4086a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4086ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x4086ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4086b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x4086b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4086b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 76 | `0x4086b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4086b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4086b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4086b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4086bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x4086bc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4086bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012d, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4086c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 84 | `0x4086c0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4086c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4086c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x4086c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4086c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x4086c8` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4086c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000014d, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4086cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 92 | `0x4086cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4086cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4086d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x4086d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4086d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x4086d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4086d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x4086d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4086dc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x4086dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4086e0` | **BRANCH** | `` | `(ram, 0x4087d8, 1)` | Unconditional jump to target address |
| 103 | `0x4086e4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 104 | `0x4086f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x4086f0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 106 | `0x4086f0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 107 | `0x4086f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 108 | `0x408700` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x408700` | **CBRANCH** | `` | `(ram, 0x40870c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x408708` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 111 | `0x408708` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x40870c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x40870c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x408714` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 115 | `0x408714` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x408718` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x408718` | **CBRANCH** | `` | `(ram, 0x4087d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x40871c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x40871c` | **CALLOTHER** | `(unique, 0x100001ce, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x40871c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 121 | `0x40871c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 122 | `0x40871c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x40871c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x40871c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x40871c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x40871c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001ce, 1)` | Type cast without changing bit representation |
| 127 | `0x408720` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x408720` | **CBRANCH** | `` | `(ram, 0x408714, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x408728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x408728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x40872c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x40872c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x408730` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4)` | Store value to memory address |
| 134 | `0x408730` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x408734` | **BRANCH** | `` | `(ram, 0x4087d8, 1)` | Unconditional jump to target address |
| 136 | `0x408744` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x408744` | **CBRANCH** | `` | `(ram, 0x408750, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 138 | `0x40874c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 139 | `0x40874c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x408750` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x408750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x408758` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 143 | `0x408758` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x40875c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x40875c` | **CBRANCH** | `` | `(ram, 0x4087d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x408760` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 147 | `0x408760` | **CALLOTHER** | `(unique, 0x100001cf, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 148 | `0x408760` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 149 | `0x408760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 150 | `0x408760` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 151 | `0x408760` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x408760` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x408760` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x408760` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001cf, 1)` | Type cast without changing bit representation |
| 155 | `0x408764` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 156 | `0x408764` | **CBRANCH** | `` | `(ram, 0x408758, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 157 | `0x408778` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 158 | `0x408778` | **CBRANCH** | `` | `(ram, 0x408784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 159 | `0x408780` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 160 | `0x408780` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x408784` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x408784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x40878c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 164 | `0x40878c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x408790` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 166 | `0x408790` | **CBRANCH** | `` | `(ram, 0x4087d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 167 | `0x408794` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 168 | `0x408794` | **CALLOTHER** | `(unique, 0x100001d0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 169 | `0x408794` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 170 | `0x408794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 171 | `0x408794` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 172 | `0x408794` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x408794` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x408794` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x408794` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001d0, 1)` | Type cast without changing bit representation |
| 176 | `0x408798` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 177 | `0x408798` | **CBRANCH** | `` | `(ram, 0x40878c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 178 | `0x4087ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 179 | `0x4087ac` | **CBRANCH** | `` | `(ram, 0x4087b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 180 | `0x4087b4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 181 | `0x4087b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4087b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4087b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4087c0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 185 | `0x4087c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4087c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x4087c4` | **CBRANCH** | `` | `(ram, 0x4087d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 188 | `0x4087c8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 189 | `0x4087c8` | **CALLOTHER** | `(unique, 0x100001d1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 190 | `0x4087c8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 191 | `0x4087c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 192 | `0x4087c8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 193 | `0x4087c8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4087c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4087c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4087c8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001d1, 1)` | Type cast without changing bit representation |
| 197 | `0x4087cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 198 | `0x4087cc` | **CBRANCH** | `` | `(ram, 0x4087c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 199 | `0x4087d4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 200 | `0x4087d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4087d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4087d8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4087d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4087e8` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4098, 8)` | Direct function call |
| 205 | `0x4087e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 206 | `0x4087e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4087e8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param | (register, 0x4000, 4) | ? | — | 36 | 356 | 320 |
| values | (register, 0x4008, 8) | ? | — | 92 | 1210 | 1118 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 437 | 1214 | 777 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 393 | 1217 | 824 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 273 | 1218 | 945 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 239 | 1219 | 980 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 448 | 530 | 82 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 441 | 530 | 89 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 446 | 530 | 84 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 404 | 524 | 120 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 397 | 524 | 127 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 402 | 524 | 122 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 284 | 532 | 248 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 277 | 532 | 255 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 282 | 532 | 250 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 250 | 528 | 278 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 243 | 528 | 285 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 248 | 528 | 280 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 444 | 1228 | 784 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 400 | 1229 | 829 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 280 | 1230 | 950 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 246 | 1231 | 985 |
| context | (register, 0x4000, 8) | ? | — | 95 | 1219 | 1124 |
| context | (register, 0x4000, 8) | ? | — | 331 | 1217 | 886 |
| context | (register, 0x4098, 8) | ? | — | 218 | 910 | 692 |
| context | (register, 0x4098, 8) | ? | — | 909 | 910 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef ALenum int | 1 |
| values | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40871c | INT_NOTEQUAL@0x408720 |
| cVar2 | (unique, 0x71f00, 1) | 0x408760 | INT_NOTEQUAL@0x408764 |
| cVar2 | (unique, 0x71f00, 1) | 0x408794 | INT_NOTEQUAL@0x408798 |
| cVar2 | (unique, 0x71f00, 1) | 0x4087c8 | INT_NOTEQUAL@0x4087cc |
| context | (register, 0x4098, 8) | 0x4087d8 | CALL@0x4087e8 |
| context | (register, 0x4098, 8) | 0x4087d4 | MULTIEQUAL@0x4087d8 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 103

## Decompiler AST

Nodes: 465 | Edges: 464

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4085a0 | — |
| block_1 | BlockNode | B1 | 0x4085fc | — |
| block_2 | BlockNode | B2 | 0x40860c | — |
| block_3 | BlockNode | B3 | 0x408618 | — |
| block_4 | BlockNode | B4 | 0x408624 | — |
| block_5 | BlockNode | B5 | 0x4086f4 | — |
| block_6 | BlockNode | B6 | 0x408704 | — |
| block_7 | BlockNode | B7 | 0x40870c | — |
| block_8 | BlockNode | B8 | 0x408714 | — |
| block_9 | BlockNode | B9 | 0x40871c | — |
| block_10 | BlockNode | B10 | 0x40871c | — |
| block_11 | BlockNode | B11 | 0x40871c | — |
| block_12 | BlockNode | B12 | 0x408628 | — |
| block_13 | BlockNode | B13 | 0x408728 | — |
| block_14 | BlockNode | B14 | 0x408638 | — |
| block_15 | BlockNode | B15 | 0x408738 | — |
| block_16 | BlockNode | B16 | 0x408748 | — |
| block_17 | BlockNode | B17 | 0x408750 | — |
| block_18 | BlockNode | B18 | 0x408758 | — |
| block_19 | BlockNode | B19 | 0x408760 | — |
| block_20 | BlockNode | B20 | 0x408760 | — |
| block_21 | BlockNode | B21 | 0x408760 | — |
| block_22 | BlockNode | B22 | 0x408644 | — |
| block_23 | BlockNode | B23 | 0x4086e4 | — |
| block_24 | BlockNode | B24 | 0x4085c4 | — |
| block_25 | BlockNode | B25 | 0x4085d0 | — |
| block_26 | BlockNode | B26 | 0x4085dc | — |
| block_27 | BlockNode | B27 | 0x408654 | — |
| block_28 | BlockNode | B28 | 0x4086e4 | — |
| block_29 | BlockNode | B29 | 0x408660 | — |
| block_30 | BlockNode | B30 | 0x40876c | — |
| block_31 | BlockNode | B31 | 0x40877c | — |
| block_32 | BlockNode | B32 | 0x408784 | — |
| block_33 | BlockNode | B33 | 0x40878c | — |
| block_34 | BlockNode | B34 | 0x408794 | — |
| block_35 | BlockNode | B35 | 0x408794 | — |
| block_36 | BlockNode | B36 | 0x408794 | — |
| block_37 | BlockNode | B37 | 0x408664 | — |
| block_38 | BlockNode | B38 | 0x4087a0 | — |
| block_39 | BlockNode | B39 | 0x4087b0 | — |
| block_40 | BlockNode | B40 | 0x4087b8 | — |
| block_41 | BlockNode | B41 | 0x4087c0 | — |
| block_42 | BlockNode | B42 | 0x4087d4 | — |
| block_43 | BlockNode | B43 | 0x4087c8 | — |
| block_44 | BlockNode | B44 | 0x4087c8 | — |
| block_45 | BlockNode | B45 | 0x4087c8 | — |
| block_46 | BlockNode | B46 | 0x408670 | — |
| block_47 | BlockNode | B47 | 0x4087d8 | — |
| stmt_0 | StmtNode | assignment | 0x4085c0 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x100a, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4085c0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4085fc, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4085c8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1004, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4085cc | 3 |
| expr_7 | ExprNode | None (ram, 0x4085dc, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4085d4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1006, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4085d8 | 5 |
| expr_11 | ExprNode | None (ram, 0x408654, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4085dc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4085e0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4085f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x408428, 8), (register, 0x4000, 4), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_18 | StmtNode | return | 0x4085f8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4085f8 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4085f8 | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x408604 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20004, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x408608 | 13 |
| expr_27 | ExprNode | None (ram, 0x408618, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x408610 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x100a, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x408614 | 15 |
| expr_31 | ExprNode | None (ram, 0x408654, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x408618 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x408618 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x14b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x408620 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x408620 | 19 |
| expr_39 | ExprNode | None (ram, 0x4086e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x408624 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x408624 | 21 |
| expr_43 | ExprNode | None (ram, 0x4086f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x408630 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20004, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x408634 | 23 |
| expr_47 | ExprNode | None (ram, 0x408728, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40863c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x100a, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x408640 | 25 |
| expr_51 | ExprNode | None (ram, 0x408738, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x408644 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x408644 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x408648 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x408648 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | store | 0x40864c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x40864c | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x174, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x408650 | 32 |
| expr_65 | ExprNode | None (ram, 0x4087d8, 1) | — | — |
| stmt_66 | StmtNode | call | 0x408654 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x408654 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x40865c | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x40865c | 36 |
| expr_73 | ExprNode | None (ram, 0x4086e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x408660 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x408660 | 38 |
| expr_77 | ExprNode | None (ram, 0x40876c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x408668 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x100f, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x40866c | 40 |
| expr_81 | ExprNode | None (ram, 0x4087a0, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x408670 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x408670 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x40867c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x40867c | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x408680 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x408680 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_94 | StmtNode | call | 0x408684 | 47 |
| expr_95 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x408684 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | load | 0x408688 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x408688 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x40868c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x40868c | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | store | 0x408690 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x408690 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8a, 4) | — | — |
| stmt_110 | StmtNode | load | 0x408694 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x408694 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x408698 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x408698 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x408698 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | store | 0x40869c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x40869c | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x94, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40869c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4086a0 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4086a0 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4086a4 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4086a4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4086a4 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | store | 0x4086a8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4086a8 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4086a8 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | load | 0x4086ac | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4086ac | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x4086b0 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4086b0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | store | 0x4086b4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4086b4 | 76 |
| expr_153 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4086b4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4086b8 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4086b8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4086bc | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4086bc | 81 |
| expr_163 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4086bc | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012d, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4086c0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4086c0 | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4086c0 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4086c4 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4086c4 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4086c8 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4086c8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4086c8 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014d, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | store | 0x4086cc | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4086cc | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4086cc | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4086d0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4086d0 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4086d4 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4086d4 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x4086d8 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4086d8 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_200 | StmtNode | call | 0x4086dc | 100 |
| expr_201 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4086dc | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc8, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x4086e0 | 102 |
| expr_205 | ExprNode | None (ram, 0x4087d8, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4086e4 | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_208 | StmtNode | return | 0x4086f0 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4086f0 | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4086f0 | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_214 | StmtNode | return | 0x4086f0 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x408700 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x408700 | 109 |
| expr_219 | ExprNode | None (ram, 0x40870c, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | call | 0x408708 | 110 |
| expr_221 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x408708 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1ac, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x40870c | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x40870c | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_228 | StmtNode | load | 0x408714 | 114 |
| expr_229 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x408714 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x408718 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x408718 | 117 |
| expr_235 | ExprNode | None (ram, 0x4087d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x40871c | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | call | 0x40871c | 119 |
| expr_239 | ExprNode | (unique, 0x100001ce, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x40871c | 120 |
| expr_241 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_242 | StmtNode | store | 0x40871c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_244 | StmtNode | call | 0x40871c | 122 |
| expr_245 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x40871c | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x40871c | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1bd, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x40871c | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x40871c | 126 |
| expr_253 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001ce, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x408720 | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x408720 | 128 |
| expr_257 | ExprNode | None (ram, 0x408714, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | load | 0x408728 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x408728 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x40872c | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x40872c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_266 | StmtNode | store | 0x408730 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x408730 | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1a0, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x408734 | 135 |
| expr_271 | ExprNode | None (ram, 0x4087d8, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x408744 | 136 |
| expr_273 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x408744 | 137 |
| expr_275 | ExprNode | None (ram, 0x408750, 1), (unique, 0x31500, 1) | — | — |
| stmt_276 | StmtNode | call | 0x40874c | 138 |
| expr_277 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x40874c | 139 |
| expr_279 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x180, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x408750 | 140 |
| expr_281 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x408750 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_284 | StmtNode | load | 0x408758 | 142 |
| expr_285 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x408758 | 143 |
| expr_287 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x40875c | 144 |
| expr_289 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x40875c | 145 |
| expr_291 | ExprNode | None (ram, 0x4087d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x408760 | 146 |
| expr_293 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | call | 0x408760 | 147 |
| expr_295 | ExprNode | (unique, 0x100001cf, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x408760 | 148 |
| expr_297 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_298 | StmtNode | store | 0x408760 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_300 | StmtNode | call | 0x408760 | 150 |
| expr_301 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x408760 | 151 |
| expr_303 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x408760 | 152 |
| expr_305 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x191, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x408760 | 153 |
| expr_307 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x408760 | 154 |
| expr_309 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001cf, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x408764 | 155 |
| expr_311 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x408764 | 156 |
| expr_313 | ExprNode | None (ram, 0x408758, 1), (unique, 0x31300, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x408778 | 157 |
| expr_315 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x408778 | 158 |
| expr_317 | ExprNode | None (ram, 0x408784, 1), (unique, 0x31500, 1) | — | — |
| stmt_318 | StmtNode | call | 0x408780 | 159 |
| expr_319 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x408780 | 160 |
| expr_321 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x108, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x408784 | 161 |
| expr_323 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x408784 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_326 | StmtNode | load | 0x40878c | 163 |
| expr_327 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x40878c | 164 |
| expr_329 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x408790 | 165 |
| expr_331 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x408790 | 166 |
| expr_333 | ExprNode | None (ram, 0x4087d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x408794 | 167 |
| expr_335 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | call | 0x408794 | 168 |
| expr_337 | ExprNode | (unique, 0x100001d0, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x408794 | 169 |
| expr_339 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_340 | StmtNode | store | 0x408794 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_342 | StmtNode | call | 0x408794 | 171 |
| expr_343 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x408794 | 172 |
| expr_345 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x408794 | 173 |
| expr_347 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x119, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x408794 | 174 |
| expr_349 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x408794 | 175 |
| expr_351 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001d0, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x408798 | 176 |
| expr_353 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x408798 | 177 |
| expr_355 | ExprNode | None (ram, 0x40878c, 1), (unique, 0x31300, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4087ac | 178 |
| expr_357 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x4087ac | 179 |
| expr_359 | ExprNode | None (ram, 0x4087b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_360 | StmtNode | call | 0x4087b4 | 180 |
| expr_361 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4087b4 | 181 |
| expr_363 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe6, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4087b8 | 182 |
| expr_365 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4087b8 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_368 | StmtNode | load | 0x4087c0 | 184 |
| expr_369 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4087c0 | 185 |
| expr_371 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x4087c4 | 186 |
| expr_373 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x4087c4 | 187 |
| expr_375 | ExprNode | None (ram, 0x4087d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4087c8 | 188 |
| expr_377 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_378 | StmtNode | call | 0x4087c8 | 189 |
| expr_379 | ExprNode | (unique, 0x100001d1, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x4087c8 | 190 |
| expr_381 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_382 | StmtNode | store | 0x4087c8 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_384 | StmtNode | call | 0x4087c8 | 192 |
| expr_385 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4087c8 | 193 |
| expr_387 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4087c8 | 194 |
| expr_389 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf7, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4087c8 | 195 |
| expr_391 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x4087c8 | 196 |
| expr_393 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001d1, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x4087cc | 197 |
| expr_395 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x4087cc | 198 |
| expr_397 | ExprNode | None (ram, 0x4087c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_398 | StmtNode | call | 0x4087d4 | 199 |
| expr_399 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4087d4 | 200 |
| expr_401 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_402 | StmtNode | assignment | 0x4087d4 | 201 |
| expr_403 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_404 | StmtNode | assignment | 0x4087d8 | 202 |
| expr_405 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_406 | StmtNode | assignment | 0x4087d8 | 203 |
| expr_407 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_408 | StmtNode | call | 0x4087e8 | 204 |
| expr_409 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4098, 8) | — | — |
| stmt_410 | StmtNode | return | 0x4087e8 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4087e8 | 206 |
| expr_413 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xda, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4087e8 | 207 |
| expr_415 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4085c0 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x100a, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x100a, 4) | inferred |
| 1 | 0x4085c0 | if ((unique, 0x2800, 1)) goto (ram, 0x4085fc, 1) |  | (ram, 0x4085fc, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x4085c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1004, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1004, 4) | inferred |
| 3 | 0x4085cc | if ((register, 0x108, 1)) goto (ram, 0x4085dc, 1) |  | (ram, 0x4085dc, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4085d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1006, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1006, 4) | inferred |
| 5 | 0x4085d8 | if ((register, 0x108, 1)) goto (ram, 0x408654, 1) |  | (ram, 0x408654, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4085dc | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 7 | 0x4085e0 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 8 | 0x4085f8 | (ram, 0x408428, 8)((register, 0x4000, 4), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x408428, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 9 | 0x4085f8 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x4085f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5c, 4) | inferred |
| 11 | 0x4085f8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 12 | 0x408604 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20004, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20004, 4) | inferred |
| 13 | 0x408608 | if ((register, 0x108, 1)) goto (ram, 0x408618, 1) |  | (ram, 0x408618, 1), (register, 0x108, 1) | inferred |
| 14 | 0x408610 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x100a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x100a, 4) | inferred |
| 15 | 0x408614 | if ((register, 0x108, 1)) goto (ram, 0x408654, 1) |  | (ram, 0x408654, 1), (register, 0x108, 1) | inferred |
| 16 | 0x408618 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 17 | 0x408618 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x14b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x14b, 4) | inferred |
| 18 | 0x408620 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x408620 | if ((unique, 0x31600, 1)) goto (ram, 0x4086e4, 1) |  | (ram, 0x4086e4, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x408624 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x408624 | if ((unique, 0x31600, 1)) goto (ram, 0x4086f4, 1) |  | (ram, 0x4086f4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x408630 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20004, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20004, 4) | inferred |
| 23 | 0x408634 | if ((register, 0x108, 1)) goto (ram, 0x408728, 1) |  | (ram, 0x408728, 1), (register, 0x108, 1) | inferred |
| 24 | 0x40863c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x100a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x100a, 4) | inferred |
| 25 | 0x408640 | if ((register, 0x108, 1)) goto (ram, 0x408738, 1) |  | (ram, 0x408738, 1), (register, 0x108, 1) | inferred |
| 26 | 0x408644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x408644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 28 | 0x408648 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x408648 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 30 | 0x40864c | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 31 | 0x40864c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x174, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x174, 4) | inferred |
| 32 | 0x408650 | branch((ram, 0x4087d8, 1)) |  | (ram, 0x4087d8, 1) | inferred |
| 33 | 0x408654 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 34 | 0x408654 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5f, 4) | inferred |
| 35 | 0x40865c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x40865c | if ((unique, 0x31600, 1)) goto (ram, 0x4086e4, 1) |  | (ram, 0x4086e4, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x408660 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x408660 | if ((unique, 0x31600, 1)) goto (ram, 0x40876c, 1) |  | (ram, 0x40876c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x408668 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x100f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x100f, 4) | inferred |
| 40 | 0x40866c | if ((register, 0x108, 1)) goto (ram, 0x4087a0, 1) |  | (ram, 0x4087a0, 1), (register, 0x108, 1) | inferred |
| 41 | 0x408670 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x408670 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 43 | 0x40867c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x40867c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 45 | 0x408680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x408680 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 47 | 0x408684 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x408684 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x80, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x80, 4) | inferred |
| 49 | 0x408688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x408688 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x40868c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x40868c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 53 | 0x408690 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 54 | 0x408690 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8a, 4) | inferred |
| 55 | 0x408694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x408694 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 57 | 0x408698 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x408698 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000d5, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 59 | 0x408698 | (unique, 0xc000, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 60 | 0x40869c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 61 | 0x40869c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x94, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x94, 4) | inferred |
| 62 | 0x40869c | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 63 | 0x4086a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x4086a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4086a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x4086a4 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000f5, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 67 | 0x4086a4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 68 | 0x4086a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 69 | 0x4086a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9e, 4) | inferred |
| 70 | 0x4086a8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 71 | 0x4086ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x4086ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x4086b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x4086b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 75 | 0x4086b4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 76 | 0x4086b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa8, 4) | inferred |
| 77 | 0x4086b4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 78 | 0x4086b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4086b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 80 | 0x4086bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x4086bc | (unique, 0x1000012d, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000012d, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 82 | 0x4086bc | (unique, 0xc000, 8) = ptradd((unique, 0x1000012d, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012d, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 83 | 0x4086c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 84 | 0x4086c0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb2, 4) | inferred |
| 85 | 0x4086c0 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 86 | 0x4086c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x4086c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 88 | 0x4086c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x4086c8 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000014d, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 90 | 0x4086c8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000014d, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014d, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 91 | 0x4086cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 92 | 0x4086cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbc, 4) | inferred |
| 93 | 0x4086cc | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 94 | 0x4086d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x4086d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 96 | 0x4086d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x4086d4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 98 | 0x4086d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x4086d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 100 | 0x4086dc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x4086dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc8, 4) | inferred |
| 102 | 0x4086e0 | branch((ram, 0x4087d8, 1)) |  | (ram, 0x4087d8, 1) | inferred |
| 103 | 0x4086e4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 104 | 0x4086f0 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x4086f0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 106 | 0x4086f0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 107 | 0x4086f0 | return  |  | (const, 0x0, 8) | inferred |
| 108 | 0x408700 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 109 | 0x408700 | if ((unique, 0x31500, 1)) goto (ram, 0x40870c, 1) |  | (ram, 0x40870c, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x408708 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 111 | 0x408708 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1ac, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1ac, 4) | inferred |
| 112 | 0x40870c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 113 | 0x40870c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 114 | 0x408714 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 115 | 0x408714 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 116 | 0x408718 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 117 | 0x408718 | if ((unique, 0x31300, 1)) goto (ram, 0x4087d4, 1) |  | (ram, 0x4087d4, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x40871c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 119 | 0x40871c | (unique, 0x100001ce, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001ce, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 120 | 0x40871c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 121 | 0x40871c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 122 | 0x40871c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 123 | 0x40871c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 124 | 0x40871c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bd, 4) | inferred |
| 125 | 0x40871c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 126 | 0x40871c | (unique, 0x72200, 1) = cast((unique, 0x100001ce, 1)) | (unique, 0x72200, 1) | (unique, 0x100001ce, 1) | inferred |
| 127 | 0x408720 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 128 | 0x408720 | if ((unique, 0x31300, 1)) goto (ram, 0x408714, 1) |  | (ram, 0x408714, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x408728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x408728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 131 | 0x40872c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x40872c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 133 | 0x408730 | *((register, 0x4008, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 4) | exact |
| 134 | 0x408730 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a0, 4) | inferred |
| 135 | 0x408734 | branch((ram, 0x4087d8, 1)) |  | (ram, 0x4087d8, 1) | inferred |
| 136 | 0x408744 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 137 | 0x408744 | if ((unique, 0x31500, 1)) goto (ram, 0x408750, 1) |  | (ram, 0x408750, 1), (unique, 0x31500, 1) | inferred |
| 138 | 0x40874c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 139 | 0x40874c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x180, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x180, 4) | inferred |
| 140 | 0x408750 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 141 | 0x408750 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 142 | 0x408758 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 143 | 0x408758 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 144 | 0x40875c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 145 | 0x40875c | if ((unique, 0x31300, 1)) goto (ram, 0x4087d4, 1) |  | (ram, 0x4087d4, 1), (unique, 0x31300, 1) | inferred |
| 146 | 0x408760 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 147 | 0x408760 | (unique, 0x100001cf, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001cf, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 148 | 0x408760 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 149 | 0x408760 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 150 | 0x408760 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 151 | 0x408760 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 152 | 0x408760 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x191, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x191, 4) | inferred |
| 153 | 0x408760 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 154 | 0x408760 | (unique, 0x72200, 1) = cast((unique, 0x100001cf, 1)) | (unique, 0x72200, 1) | (unique, 0x100001cf, 1) | inferred |
| 155 | 0x408764 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 156 | 0x408764 | if ((unique, 0x31300, 1)) goto (ram, 0x408758, 1) |  | (ram, 0x408758, 1), (unique, 0x31300, 1) | inferred |
| 157 | 0x408778 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 158 | 0x408778 | if ((unique, 0x31500, 1)) goto (ram, 0x408784, 1) |  | (ram, 0x408784, 1), (unique, 0x31500, 1) | inferred |
| 159 | 0x408780 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 160 | 0x408780 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x108, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x108, 4) | inferred |
| 161 | 0x408784 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 162 | 0x408784 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 163 | 0x40878c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 164 | 0x40878c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 165 | 0x408790 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 166 | 0x408790 | if ((unique, 0x31300, 1)) goto (ram, 0x4087d4, 1) |  | (ram, 0x4087d4, 1), (unique, 0x31300, 1) | inferred |
| 167 | 0x408794 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 168 | 0x408794 | (unique, 0x100001d0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001d0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 169 | 0x408794 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 170 | 0x408794 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 171 | 0x408794 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 172 | 0x408794 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 173 | 0x408794 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x119, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x119, 4) | inferred |
| 174 | 0x408794 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 175 | 0x408794 | (unique, 0x72200, 1) = cast((unique, 0x100001d0, 1)) | (unique, 0x72200, 1) | (unique, 0x100001d0, 1) | inferred |
| 176 | 0x408798 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 177 | 0x408798 | if ((unique, 0x31300, 1)) goto (ram, 0x40878c, 1) |  | (ram, 0x40878c, 1), (unique, 0x31300, 1) | inferred |
| 178 | 0x4087ac | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 179 | 0x4087ac | if ((unique, 0x31500, 1)) goto (ram, 0x4087b8, 1) |  | (ram, 0x4087b8, 1), (unique, 0x31500, 1) | inferred |
| 180 | 0x4087b4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 181 | 0x4087b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe6, 4) | inferred |
| 182 | 0x4087b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 183 | 0x4087b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 184 | 0x4087c0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 185 | 0x4087c0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 186 | 0x4087c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 187 | 0x4087c4 | if ((unique, 0x31300, 1)) goto (ram, 0x4087d4, 1) |  | (ram, 0x4087d4, 1), (unique, 0x31300, 1) | inferred |
| 188 | 0x4087c8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 189 | 0x4087c8 | (unique, 0x100001d1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001d1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 190 | 0x4087c8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 191 | 0x4087c8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 192 | 0x4087c8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 193 | 0x4087c8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 194 | 0x4087c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf7, 4) | inferred |
| 195 | 0x4087c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 196 | 0x4087c8 | (unique, 0x72200, 1) = cast((unique, 0x100001d1, 1)) | (unique, 0x72200, 1) | (unique, 0x100001d1, 1) | inferred |
| 197 | 0x4087cc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 198 | 0x4087cc | if ((unique, 0x31300, 1)) goto (ram, 0x4087c0, 1) |  | (ram, 0x4087c0, 1), (unique, 0x31300, 1) | inferred |
| 199 | 0x4087d4 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 200 | 0x4087d4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 201 | 0x4087d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 202 | 0x4087d8 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 203 | 0x4087d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 204 | 0x4087e8 | (ram, 0x3ecb98, 8)((register, 0x4098, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4098, 8) | inferred |
| 205 | 0x4087e8 | return  |  | (const, 0x0, 8) | inferred |
| 206 | 0x4087e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xda, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xda, 4) | inferred |
| 207 | 0x4087e8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x4085a0\n0x4085c0"]
    BB1["Block 1\n0x4085fc\n0x408608"]
    BB2["Block 2\n0x40860c\n0x408614"]
    BB3["Block 3\n0x408618\n0x408620"]
    BB4["Block 4\n0x408624\n0x408624"]
    BB5["Block 5\n0x4086f4\n0x408700"]
    BB6["Block 6\n0x408704\n0x408708"]
    BB7["Block 7\n0x40870c\n0x408710"]
    BB8["Block 8\n0x408714\n0x408718"]
    BB9["Block 9\n0x40871c\n0x40871c"]
    BB10["Block 10\n0x40871c\n0x40871c"]
    BB11["Block 11\n0x40871c\n0x408720"]
    BB12["Block 12\n0x408628\n0x408634"]
    BB13["Block 13\n0x408728\n0x408734"]
    BB14["Block 14\n0x408638\n0x408640"]
    BB15["Block 15\n0x408738\n0x408744"]
    BB16["Block 16\n0x408748\n0x40874c"]
    BB17["Block 17\n0x408750\n0x408754"]
    BB18["Block 18\n0x408758\n0x40875c"]
    BB19["Block 19\n0x408760\n0x408760"]
    BB20["Block 20\n0x408760\n0x408760"]
    BB21["Block 21\n0x408760\n0x408764"]
    BB22["Block 22\n0x408644\n0x408650"]
    BB23["Block 23\n0x4086e4\n0x4086f0"]
    BB24["Block 24\n0x4085c4\n0x4085cc"]
    BB25["Block 25\n0x4085d0\n0x4085d8"]
    BB26["Block 26\n0x4085dc\n0x4085f8"]
    BB27["Block 27\n0x408654\n0x40865c"]
    BB28["Block 28\n0x4086e4\n0x4086f0"]
    BB29["Block 29\n0x408660\n0x408660"]
    BB30["Block 30\n0x40876c\n0x408778"]
    BB31["Block 31\n0x40877c\n0x408780"]
    BB32["Block 32\n0x408784\n0x408788"]
    BB33["Block 33\n0x40878c\n0x408790"]
    BB34["Block 34\n0x408794\n0x408794"]
    BB35["Block 35\n0x408794\n0x408794"]
    BB36["Block 36\n0x408794\n0x408798"]
    BB37["Block 37\n0x408664\n0x40866c"]
    BB38["Block 38\n0x4087a0\n0x4087ac"]
    BB39["Block 39\n0x4087b0\n0x4087b4"]
    BB40["Block 40\n0x4087b8\n0x4087bc"]
    BB41["Block 41\n0x4087c0\n0x4087c4"]
    BB42["Block 42\n0x4087d4\n0x4087d4"]
    BB43["Block 43\n0x4087c8\n0x4087c8"]
    BB44["Block 44\n0x4087c8\n0x4087c8"]
    BB45["Block 45\n0x4087c8\n0x4087cc"]
    BB46["Block 46\n0x408670\n0x4086e0"]
    BB47["Block 47\n0x4087d8\n0x4087e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB24
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB27
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB28
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB42
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB47
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB47
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB42
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB47
    BB21 -->|"branch true"| BB18
    BB22 -->|"fallthrough"| BB47
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB42
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB47
    BB36 -->|"branch true"| BB33
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB46
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB47
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB41
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4085a0 | 0x4085c0 | 0 | 2 |
| 1 | 0x4085fc | 0x408608 | 1 | 2 |
| 2 | 0x40860c | 0x408614 | 1 | 2 |
| 3 | 0x408618 | 0x408620 | 2 | 2 |
| 4 | 0x408624 | 0x408624 | 1 | 2 |
| 5 | 0x4086f4 | 0x408700 | 1 | 2 |
| 6 | 0x408704 | 0x408708 | 1 | 1 |
| 7 | 0x40870c | 0x408710 | 2 | 1 |
| 8 | 0x408714 | 0x408718 | 2 | 2 |
| 9 | 0x40871c | 0x40871c | 1 | 2 |
| 10 | 0x40871c | 0x40871c | 1 | 1 |
| 11 | 0x40871c | 0x408720 | 2 | 2 |
| 12 | 0x408628 | 0x408634 | 1 | 2 |
| 13 | 0x408728 | 0x408734 | 1 | 1 |
| 14 | 0x408638 | 0x408640 | 1 | 2 |
| 15 | 0x408738 | 0x408744 | 1 | 2 |
| 16 | 0x408748 | 0x40874c | 1 | 1 |
| 17 | 0x408750 | 0x408754 | 2 | 1 |
| 18 | 0x408758 | 0x40875c | 2 | 2 |
| 19 | 0x408760 | 0x408760 | 1 | 2 |
| 20 | 0x408760 | 0x408760 | 1 | 1 |
| 21 | 0x408760 | 0x408764 | 2 | 2 |
| 22 | 0x408644 | 0x408650 | 1 | 1 |
| 23 | 0x4086e4 | 0x4086f0 | 1 | 0 |
| 24 | 0x4085c4 | 0x4085cc | 1 | 2 |
| 25 | 0x4085d0 | 0x4085d8 | 1 | 2 |
| 26 | 0x4085dc | 0x4085f8 | 2 | 0 |
| 27 | 0x408654 | 0x40865c | 2 | 2 |
| 28 | 0x4086e4 | 0x4086f0 | 1 | 0 |
| 29 | 0x408660 | 0x408660 | 1 | 2 |
| 30 | 0x40876c | 0x408778 | 1 | 2 |
| 31 | 0x40877c | 0x408780 | 1 | 1 |
| 32 | 0x408784 | 0x408788 | 2 | 1 |
| 33 | 0x40878c | 0x408790 | 2 | 2 |
| 34 | 0x408794 | 0x408794 | 1 | 2 |
| 35 | 0x408794 | 0x408794 | 1 | 1 |
| 36 | 0x408794 | 0x408798 | 2 | 2 |
| 37 | 0x408664 | 0x40866c | 1 | 2 |
| 38 | 0x4087a0 | 0x4087ac | 1 | 2 |
| 39 | 0x4087b0 | 0x4087b4 | 1 | 1 |
| 40 | 0x4087b8 | 0x4087bc | 2 | 1 |
| 41 | 0x4087c0 | 0x4087c4 | 2 | 2 |
| 42 | 0x4087d4 | 0x4087d4 | 4 | 1 |
| 43 | 0x4087c8 | 0x4087c8 | 1 | 2 |
| 44 | 0x4087c8 | 0x4087c8 | 1 | 1 |
| 45 | 0x4087c8 | 0x4087cc | 2 | 2 |
| 46 | 0x408670 | 0x4086e0 | 1 | 1 |
| 47 | 0x4087d8 | 0x4087e8 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x4085a0\n0x4085c3"]
    BB1["Block 1\n0x4085c4\n0x4085cf"]
    BB2["Block 2\n0x4085d0\n0x4085db"]
    BB3["Block 3\n0x4085dc\n0x4085fb"]
    BB4["Block 4\n0x4085fc\n0x40860b"]
    BB5["Block 5\n0x40860c\n0x408617"]
    BB6["Block 6\n0x408618\n0x408623"]
    BB7["Block 7\n0x408624\n0x408627"]
    BB8["Block 8\n0x408628\n0x408637"]
    BB9["Block 9\n0x408638\n0x408643"]
    BB10["Block 10\n0x408644\n0x408653"]
    BB11["Block 11\n0x408654\n0x40865f"]
    BB12["Block 12\n0x408660\n0x408663"]
    BB13["Block 13\n0x408664\n0x40866f"]
    BB14["Block 14\n0x408670\n0x4086e3"]
    BB15["Block 15\n0x4086e4\n0x4086f3"]
    BB16["Block 16\n0x4086f4\n0x408703"]
    BB17["Block 17\n0x408704\n0x40870b"]
    BB18["Block 18\n0x40870c\n0x408713"]
    BB19["Block 19\n0x408714\n0x40871b"]
    BB20["Block 20\n0x40871c\n0x408723"]
    BB21["Block 21\n0x408724\n0x408727"]
    BB22["Block 22\n0x408728\n0x408737"]
    BB23["Block 23\n0x408738\n0x408747"]
    BB24["Block 24\n0x408748\n0x40874f"]
    BB25["Block 25\n0x408750\n0x408757"]
    BB26["Block 26\n0x408758\n0x40875f"]
    BB27["Block 27\n0x408760\n0x408767"]
    BB28["Block 28\n0x408768\n0x40876b"]
    BB29["Block 29\n0x40876c\n0x40877b"]
    BB30["Block 30\n0x40877c\n0x408783"]
    BB31["Block 31\n0x408784\n0x40878b"]
    BB32["Block 32\n0x40878c\n0x408793"]
    BB33["Block 33\n0x408794\n0x40879b"]
    BB34["Block 34\n0x40879c\n0x40879f"]
    BB35["Block 35\n0x4087a0\n0x4087af"]
    BB36["Block 36\n0x4087b0\n0x4087b7"]
    BB37["Block 37\n0x4087b8\n0x4087bf"]
    BB38["Block 38\n0x4087c0\n0x4087c7"]
    BB39["Block 39\n0x4087c8\n0x4087cf"]
    BB40["Block 40\n0x4087d0\n0x4087d3"]
    BB41["Block 41\n0x4087d4\n0x4087d7"]
    BB42["Block 42\n0x4087d8\n0x4087eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB22
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB23
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB42
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB35
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB42
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB41
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB42
    BB22 -->|"UNCONDITIONAL JUMP"| BB42
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB41
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB42
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB41
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB32
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB42
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4085a0 | 0x4085c3 | 9 |
| 1 | 0x4085c4 | 0x4085cf | 3 |
| 2 | 0x4085d0 | 0x4085db | 3 |
| 3 | 0x4085dc | 0x4085fb | 8 |
| 4 | 0x4085fc | 0x40860b | 4 |
| 5 | 0x40860c | 0x408617 | 3 |
| 6 | 0x408618 | 0x408623 | 3 |
| 7 | 0x408624 | 0x408627 | 1 |
| 8 | 0x408628 | 0x408637 | 4 |
| 9 | 0x408638 | 0x408643 | 3 |
| 10 | 0x408644 | 0x408653 | 4 |
| 11 | 0x408654 | 0x40865f | 3 |
| 12 | 0x408660 | 0x408663 | 1 |
| 13 | 0x408664 | 0x40866f | 3 |
| 14 | 0x408670 | 0x4086e3 | 29 |
| 15 | 0x4086e4 | 0x4086f3 | 4 |
| 16 | 0x4086f4 | 0x408703 | 4 |
| 17 | 0x408704 | 0x40870b | 2 |
| 18 | 0x40870c | 0x408713 | 2 |
| 19 | 0x408714 | 0x40871b | 2 |
| 20 | 0x40871c | 0x408723 | 2 |
| 21 | 0x408724 | 0x408727 | 1 |
| 22 | 0x408728 | 0x408737 | 4 |
| 23 | 0x408738 | 0x408747 | 4 |
| 24 | 0x408748 | 0x40874f | 2 |
| 25 | 0x408750 | 0x408757 | 2 |
| 26 | 0x408758 | 0x40875f | 2 |
| 27 | 0x408760 | 0x408767 | 2 |
| 28 | 0x408768 | 0x40876b | 1 |
| 29 | 0x40876c | 0x40877b | 4 |
| 30 | 0x40877c | 0x408783 | 2 |
| 31 | 0x408784 | 0x40878b | 2 |
| 32 | 0x40878c | 0x408793 | 2 |
| 33 | 0x408794 | 0x40879b | 2 |
| 34 | 0x40879c | 0x40879f | 1 |
| 35 | 0x4087a0 | 0x4087af | 4 |
| 36 | 0x4087b0 | 0x4087b7 | 2 |
| 37 | 0x4087b8 | 0x4087bf | 2 |
| 38 | 0x4087c0 | 0x4087c7 | 2 |
| 39 | 0x4087c8 | 0x4087cf | 2 |
| 40 | 0x4087d0 | 0x4087d3 | 1 |
| 41 | 0x4087d4 | 0x4087d7 | 1 |
| 42 | 0x4087d8 | 0x4087eb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 22 |
| 0 | 24 |
| 24 | 25 |
| 24 | 26 |
| 0 | 27 |
| 0 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 37 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef ALenum int |
| parameter | values | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x408428, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (register, 0x4008, 8) |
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

## Call Graph

```mermaid
flowchart LR
    alGetListenerfv["alGetListenerfv"]
    alGetListener3f_callee["alGetListener3f"]
    alGetListenerfv -->|"call"| alGetListener3f_callee
    GetContextRef_callee["GetContextRef"]
    alGetListenerfv -->|"call"| GetContextRef_callee
    GetContextRef_callee["GetContextRef"]
    alGetListenerfv -->|"call"| GetContextRef_callee
    None_callee[""]
    alGetListenerfv --->|"indirect"| None_callee
    None_callee[""]
    alGetListenerfv --->|"indirect"| None_callee
    raise_callee["raise"]
    alGetListenerfv -->|"call"| raise_callee
    None_callee[""]
    alGetListenerfv -->|"call"| None_callee
    None_callee[""]
    alGetListenerfv -->|"call"| None_callee
    raise_callee["raise"]
    alGetListenerfv -->|"call"| raise_callee
    None_callee[""]
    alGetListenerfv -->|"call"| None_callee
    None_callee[""]
    alGetListenerfv -->|"call"| None_callee
    raise_callee["raise"]
    alGetListenerfv -->|"call"| raise_callee
    None_callee[""]
    alGetListenerfv -->|"call"| None_callee
    None_callee[""]
    alGetListenerfv -->|"call"| None_callee
    raise_callee["raise"]
    alGetListenerfv -->|"call"| raise_callee
    None_callee[""]
    alGetListenerfv -->|"call"| None_callee
    None_callee[""]
    alGetListenerfv -->|"call"| None_callee
    None_callee[""]
    alGetListenerfv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetListenerfv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGetListener3f` | `—` | `0x408428` | `0x4085f8` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x408618` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x408654` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x408684` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4086dc` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408708` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40871c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40871c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40874c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408760` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408760` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408780` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408794` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408794` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4087b4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4087c8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4087c8` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4087d4` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4087e8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922f98` | — | — | DATA | No | Yes |
| `0x86c730` | — | — | INDIRECTION | No | Yes |
| `0x89eb48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetListenerfv | — | WRITE | Yes | Yes |
