# Function: `alListener3f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407cd4` |
| **Signature** | `void alListener3f(ALenum param, ALfloat value1, ALfloat value2, ALfloat value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x407cd4` .. `0x407ec3` |

## Function Metadata

**Comment:**

alListener.c:64
DWARF DIE: 21b3a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x407cd4
 * Signature: void alListener3f(ALenum param, ALfloat value1, ALfloat value2, ALfloat value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:64
   DWARF DIE: 21b3a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alListener3f(ALenum param,ALfloat value1,ALfloat value2,ALfloat value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (param == 0x1006) {
    if (((ABS(value1) == INFINITY) || (ABS(value2) == INFINITY)) || (ABS(value3) == INFINITY)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00407ea8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_00407eac;
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*context->Device->Funcs->Lock)(context->Device);
    context->Listener->Velocity[0] = value1;
    context->Listener->Velocity[1] = value2;
    context->Listener->Velocity[2] = value3;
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
        if (*pAVar1 != 0) goto LAB_00407ea8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_00407eac;
    }
    if (((ABS(value1) == INFINITY) || (ABS(value2) == INFINITY)) || (ABS(value3) == INFINITY)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00407ea8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_00407eac;
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*context->Device->Funcs->Lock)(context->Device);
    context->Listener->Position[0] = value1;
    context->Listener->Position[1] = value2;
    context->Listener->Position[2] = value3;
  }
  context->UpdateSources = 1;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
  (*context->Device->Funcs->Unlock)(context->Device);
LAB_00407eac:
  ALCcontext_DecRef(context);
  return;
LAB_00407ea8:
  ClearExclusiveLocal();
  goto LAB_00407eac;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x407cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x407cf8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x407d00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x407d00` | **CBRANCH** | `` | `(ram, 0x407d80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x407d08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1006, 4)` | Integer equality comparison (==) |
| 5 | `0x407d0c` | **CBRANCH** | `` | `(ram, 0x407d94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x407d14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1004, 4)` | Integer inequality comparison (!=) |
| 7 | `0x407d18` | **CBRANCH** | `` | `(ram, 0x407e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x407d24` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 9 | `0x407d28` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 10 | `0x407d2c` | **CBRANCH** | `` | `(ram, 0x407e40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 11 | `0x407d30` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 12 | `0x407d34` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 13 | `0x407d38` | **CBRANCH** | `` | `(ram, 0x407e40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 14 | `0x407d3c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 15 | `0x407d40` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 16 | `0x407d44` | **CBRANCH** | `` | `(ram, 0x407e40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 17 | `0x407d48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x407d48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x407d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x407d54` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x407d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x407d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x407d5c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x407d5c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x407d60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x407d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x407d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x407d68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x407d68` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x407d6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x407d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x407d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 33 | `0x407d70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x407d70` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x407d70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x407d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x407d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x407d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 39 | `0x407d78` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x407d78` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x407d78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x407d7c` | **BRANCH** | `` | `(ram, 0x407df4, 1)` | Unconditional jump to target address |
| 43 | `0x407d90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x407d90` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 45 | `0x407d9c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 46 | `0x407da0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 47 | `0x407da4` | **CBRANCH** | `` | `(ram, 0x407e74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 48 | `0x407da8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 49 | `0x407dac` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 50 | `0x407db0` | **CBRANCH** | `` | `(ram, 0x407e74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 51 | `0x407db4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 52 | `0x407db8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 53 | `0x407dbc` | **CBRANCH** | `` | `(ram, 0x407e74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 54 | `0x407dc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x407dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x407dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x407dcc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x407dd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x407dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x407dd4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x407dd4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x407dd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x407dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x407de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 65 | `0x407de0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x407de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x407de4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x407de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x407de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 70 | `0x407de8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x407de8` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x407de8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x407dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x407dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x407df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 76 | `0x407df0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x407df0` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x407df0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x407df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 80 | `0x407df4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x407df4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x407df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x407df8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x407df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x407dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x407dfc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x407e00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x407e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x407e04` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 90 | `0x407e04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x407e08` | **BRANCH** | `` | `(ram, 0x407eac, 1)` | Unconditional jump to target address |
| 92 | `0x407e18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x407e18` | **CBRANCH** | `` | `(ram, 0x407e24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x407e20` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 95 | `0x407e20` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x407e24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x407e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x407e2c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 99 | `0x407e2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x407e30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x407e30` | **CBRANCH** | `` | `(ram, 0x407ea8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x407e34` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x407e34` | **CALLOTHER** | `(unique, 0x100001a7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x407e34` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 105 | `0x407e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 106 | `0x407e34` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x407e34` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x407e34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x407e34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x407e34` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a7, 1)` | Type cast without changing bit representation |
| 111 | `0x407e38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x407e38` | **CBRANCH** | `` | `(ram, 0x407e2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x407e4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x407e4c` | **CBRANCH** | `` | `(ram, 0x407e58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x407e54` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 116 | `0x407e54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x407e58` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x407e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x407e60` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 120 | `0x407e60` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x407e64` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x407e64` | **CBRANCH** | `` | `(ram, 0x407ea8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x407e68` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x407e68` | **CALLOTHER** | `(unique, 0x100001a8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 125 | `0x407e68` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 126 | `0x407e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 127 | `0x407e68` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 128 | `0x407e68` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x407e68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x407e68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x407e68` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a8, 1)` | Type cast without changing bit representation |
| 132 | `0x407e6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x407e6c` | **CBRANCH** | `` | `(ram, 0x407e60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x407e80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x407e80` | **CBRANCH** | `` | `(ram, 0x407e8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 136 | `0x407e88` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 137 | `0x407e88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x407e8c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x407e8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x407e94` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 141 | `0x407e94` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x407e98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x407e98` | **CBRANCH** | `` | `(ram, 0x407ea8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x407e9c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 145 | `0x407e9c` | **CALLOTHER** | `(unique, 0x100001a6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 146 | `0x407e9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 147 | `0x407e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 148 | `0x407e9c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 149 | `0x407e9c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x407e9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x407e9c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x407e9c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a6, 1)` | Type cast without changing bit representation |
| 153 | `0x407ea0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x407ea0` | **CBRANCH** | `` | `(ram, 0x407e94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x407ea8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 156 | `0x407ea8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x407eac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x407ec0` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x407ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 160 | `0x407ec0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x407ec0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_EQUAL | Floating-point equality comparison |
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
| context | (register, 0x4000, 8) | ? | — | 36 | 1340 | 1304 |
| value2 | (register, 0x5020, 4) | ? | — | 88 | 352 | 264 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 383 | 1351 | 968 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 260 | 1352 | 1092 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 226 | 1353 | 1127 |
| value3 | (register, 0x5040, 4) | ? | — | 106 | 356 | 250 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 387 | 506 | 119 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 380 | 506 | 126 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 385 | 506 | 121 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 264 | 509 | 245 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 257 | 509 | 252 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 262 | 509 | 247 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 230 | 503 | 273 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 223 | 503 | 280 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 228 | 503 | 275 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 376 | 1340 | 964 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 253 | 1338 | 1085 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 219 | 1339 | 1120 |
| param | (register, 0x4000, 4) | ? | — | 45 | 56 | 11 |
| value1 | (register, 0x5000, 4) | ? | — | 70 | 348 | 278 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value2 | typedef ALfloat float | 1 |
| value3 | typedef ALfloat float | 1 |
| param | typedef ALenum int | 1 |
| value1 | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x407e9c | INT_NOTEQUAL@0x407ea0 |
| cVar2 | (unique, 0x71f00, 1) | 0x407e34 | INT_NOTEQUAL@0x407e38 |
| cVar2 | (unique, 0x71f00, 1) | 0x407e68 | INT_NOTEQUAL@0x407e6c |

### SSA Def-Use Graph

Nodes: 20 | Edges: 66

## Decompiler AST

Nodes: 361 | Edges: 360

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x407cd4 | — |
| block_1 | BlockNode | B1 | 0x407d80 | — |
| block_2 | BlockNode | B2 | 0x407d04 | — |
| block_3 | BlockNode | B3 | 0x407d94 | — |
| block_4 | BlockNode | B4 | 0x407da8 | — |
| block_5 | BlockNode | B5 | 0x407db4 | — |
| block_6 | BlockNode | B6 | 0x407dc0 | — |
| block_7 | BlockNode | B7 | 0x407e74 | — |
| block_8 | BlockNode | B8 | 0x407e84 | — |
| block_9 | BlockNode | B9 | 0x407e8c | — |
| block_10 | BlockNode | B10 | 0x407e94 | — |
| block_11 | BlockNode | B11 | 0x407e9c | — |
| block_12 | BlockNode | B12 | 0x407e9c | — |
| block_13 | BlockNode | B13 | 0x407e9c | — |
| block_14 | BlockNode | B14 | 0x407d10 | — |
| block_15 | BlockNode | B15 | 0x407e0c | — |
| block_16 | BlockNode | B16 | 0x407e1c | — |
| block_17 | BlockNode | B17 | 0x407e24 | — |
| block_18 | BlockNode | B18 | 0x407e2c | — |
| block_19 | BlockNode | B19 | 0x407e34 | — |
| block_20 | BlockNode | B20 | 0x407e34 | — |
| block_21 | BlockNode | B21 | 0x407e34 | — |
| block_22 | BlockNode | B22 | 0x407d1c | — |
| block_23 | BlockNode | B23 | 0x407d30 | — |
| block_24 | BlockNode | B24 | 0x407d3c | — |
| block_25 | BlockNode | B25 | 0x407d48 | — |
| block_26 | BlockNode | B26 | 0x407df4 | — |
| block_27 | BlockNode | B27 | 0x407e40 | — |
| block_28 | BlockNode | B28 | 0x407e50 | — |
| block_29 | BlockNode | B29 | 0x407e58 | — |
| block_30 | BlockNode | B30 | 0x407e60 | — |
| block_31 | BlockNode | B31 | 0x407ea8 | — |
| block_32 | BlockNode | B32 | 0x407e68 | — |
| block_33 | BlockNode | B33 | 0x407e68 | — |
| block_34 | BlockNode | B34 | 0x407e68 | — |
| block_35 | BlockNode | B35 | 0x407eac | — |
| stmt_0 | StmtNode | call | 0x407cf8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x407cf8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x407d00 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x407d00 | 3 |
| expr_7 | ExprNode | None (ram, 0x407d80, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x407d08 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1006, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x407d0c | 5 |
| expr_11 | ExprNode | None (ram, 0x407d94, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x407d14 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1004, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x407d18 | 7 |
| expr_15 | ExprNode | None (ram, 0x407e0c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x407d24 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x407d28 | 9 |
| expr_19 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x407d2c | 10 |
| expr_21 | ExprNode | None (ram, 0x407e40, 1), (register, 0x101, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x407d30 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x407d34 | 12 |
| expr_25 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x407d38 | 13 |
| expr_27 | ExprNode | None (ram, 0x407e40, 1), (register, 0x101, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x407d3c | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x407d40 | 15 |
| expr_31 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x407d44 | 16 |
| expr_33 | ExprNode | None (ram, 0x407e40, 1), (register, 0x101, 1) | — | — |
| stmt_34 | StmtNode | load | 0x407d48 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x407d48 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x407d54 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x407d54 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x407d58 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x407d58 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_46 | StmtNode | call | 0x407d5c | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x407d5c | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8b, 4) | — | — |
| stmt_50 | StmtNode | load | 0x407d60 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x407d60 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x407d68 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x407d68 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x90, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x407d68 | 29 |
| expr_59 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x407d6c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x407d6c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | store | 0x407d70 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x407d70 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x94, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x407d70 | 34 |
| expr_69 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x407d70 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x407d74 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x407d74 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x407d78 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x407d78 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x98, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x407d78 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x407d78 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x407d7c | 42 |
| expr_85 | ExprNode | None (ram, 0x407df4, 1) | — | — |
| stmt_86 | StmtNode | return | 0x407d90 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x407d90 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x407d9c | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x407da0 | 46 |
| expr_93 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x407da4 | 47 |
| expr_95 | ExprNode | None (ram, 0x407e74, 1), (register, 0x101, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x407da8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x407dac | 49 |
| expr_99 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x407db0 | 50 |
| expr_101 | ExprNode | None (ram, 0x407e74, 1), (register, 0x101, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x407db4 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x407db8 | 52 |
| expr_105 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x407dbc | 53 |
| expr_107 | ExprNode | None (ram, 0x407e74, 1), (register, 0x101, 1) | — | — |
| stmt_108 | StmtNode | load | 0x407dc0 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x407dc0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x407dcc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x407dcc | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x407dd0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x407dd0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_120 | StmtNode | call | 0x407dd4 | 60 |
| expr_121 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x407dd4 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x157, 4) | — | — |
| stmt_124 | StmtNode | load | 0x407dd8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x407dd8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | store | 0x407de0 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x407de0 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15c, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x407de0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | load | 0x407de4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x407de4 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x407de8 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x407de8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x160, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x407de8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000120, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x407de8 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x407dec | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x407dec | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | store | 0x407df0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x407df0 | 76 |
| expr_153 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x164, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x407df0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x407df0 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | store | 0x407df4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x407df4 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x407df4 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x407df4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_166 | StmtNode | load | 0x407df8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x407df8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x407dfc | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x407dfc | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x407e00 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x407e00 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_178 | StmtNode | call | 0x407e04 | 89 |
| expr_179 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x407e04 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa7, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x407e08 | 91 |
| expr_183 | ExprNode | None (ram, 0x407eac, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x407e18 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x407e18 | 93 |
| expr_187 | ExprNode | None (ram, 0x407e24, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | call | 0x407e20 | 94 |
| expr_189 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x407e20 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x407e24 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x407e24 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_196 | StmtNode | load | 0x407e2c | 98 |
| expr_197 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x407e2c | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x407e30 | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x407e30 | 101 |
| expr_203 | ExprNode | None (ram, 0x407ea8, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x407e34 | 102 |
| expr_205 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | call | 0x407e34 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a7, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x407e34 | 104 |
| expr_209 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_210 | StmtNode | store | 0x407e34 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_212 | StmtNode | call | 0x407e34 | 106 |
| expr_213 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x407e34 | 107 |
| expr_215 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x407e34 | 108 |
| expr_217 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x105, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x407e34 | 109 |
| expr_219 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x407e34 | 110 |
| expr_221 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001a7, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x407e38 | 111 |
| expr_223 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x407e38 | 112 |
| expr_225 | ExprNode | None (ram, 0x407e2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x407e4c | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x407e4c | 114 |
| expr_229 | ExprNode | None (ram, 0x407e58, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x407e54 | 115 |
| expr_231 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x407e54 | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x407e58 | 117 |
| expr_235 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x407e58 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_238 | StmtNode | load | 0x407e60 | 119 |
| expr_239 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x407e60 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x407e64 | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x407e64 | 122 |
| expr_245 | ExprNode | None (ram, 0x407ea8, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x407e68 | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | call | 0x407e68 | 124 |
| expr_249 | ExprNode | (unique, 0x100001a8, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x407e68 | 125 |
| expr_251 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_252 | StmtNode | store | 0x407e68 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_254 | StmtNode | call | 0x407e68 | 127 |
| expr_255 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x407e68 | 128 |
| expr_257 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x407e68 | 129 |
| expr_259 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x407e68 | 130 |
| expr_261 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x407e68 | 131 |
| expr_263 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001a8, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x407e6c | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x407e6c | 133 |
| expr_267 | ExprNode | None (ram, 0x407e60, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x407e80 | 134 |
| expr_269 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x407e80 | 135 |
| expr_271 | ExprNode | None (ram, 0x407e8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_272 | StmtNode | call | 0x407e88 | 136 |
| expr_273 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x407e88 | 137 |
| expr_275 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x16f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x407e8c | 138 |
| expr_277 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x407e8c | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_280 | StmtNode | load | 0x407e94 | 140 |
| expr_281 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x407e94 | 141 |
| expr_283 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x407e98 | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x407e98 | 143 |
| expr_287 | ExprNode | None (ram, 0x407ea8, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x407e9c | 144 |
| expr_289 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | call | 0x407e9c | 145 |
| expr_291 | ExprNode | (unique, 0x100001a6, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x407e9c | 146 |
| expr_293 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_294 | StmtNode | store | 0x407e9c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_296 | StmtNode | call | 0x407e9c | 148 |
| expr_297 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x407e9c | 149 |
| expr_299 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x407e9c | 150 |
| expr_301 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x180, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x407e9c | 151 |
| expr_303 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x407e9c | 152 |
| expr_305 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001a6, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x407ea0 | 153 |
| expr_307 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x407ea0 | 154 |
| expr_309 | ExprNode | None (ram, 0x407e94, 1), (unique, 0x31300, 1) | — | — |
| stmt_310 | StmtNode | call | 0x407ea8 | 155 |
| expr_311 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x407ea8 | 156 |
| expr_313 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x407eac | 157 |
| expr_315 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_316 | StmtNode | call | 0x407ec0 | 158 |
| expr_317 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | return | 0x407ec0 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x407ec0 | 160 |
| expr_321 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x407ec0 | 161 |
| expr_323 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x407cf8 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x407cf8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x24, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x24, 4) | inferred |
| 2 | 0x407d00 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x407d00 | if ((unique, 0x31600, 1)) goto (ram, 0x407d80, 1) |  | (ram, 0x407d80, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x407d08 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1006, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1006, 4) | inferred |
| 5 | 0x407d0c | if ((register, 0x108, 1)) goto (ram, 0x407d94, 1) |  | (ram, 0x407d94, 1), (register, 0x108, 1) | inferred |
| 6 | 0x407d14 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1004, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1004, 4) | inferred |
| 7 | 0x407d18 | if ((register, 0x108, 1)) goto (ram, 0x407e0c, 1) |  | (ram, 0x407e0c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x407d24 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x407d28 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 10 | 0x407d2c | if ((register, 0x101, 1)) goto (ram, 0x407e40, 1) |  | (ram, 0x407e40, 1), (register, 0x101, 1) | inferred |
| 11 | 0x407d30 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x407d34 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 13 | 0x407d38 | if ((register, 0x101, 1)) goto (ram, 0x407e40, 1) |  | (ram, 0x407e40, 1), (register, 0x101, 1) | inferred |
| 14 | 0x407d3c | (register, 0x5020, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 15 | 0x407d40 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 16 | 0x407d44 | if ((register, 0x101, 1)) goto (ram, 0x407e40, 1) |  | (ram, 0x407e40, 1), (register, 0x101, 1) | inferred |
| 17 | 0x407d48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x407d48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 19 | 0x407d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x407d54 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 21 | 0x407d58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x407d58 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 23 | 0x407d5c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x407d5c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8b, 4) | inferred |
| 25 | 0x407d60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x407d60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x407d68 | *((unique, 0x100000b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b8, 8), (register, 0x5000, 4) | exact |
| 28 | 0x407d68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90, 4) | inferred |
| 29 | 0x407d68 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x407d6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x407d6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 32 | 0x407d70 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 33 | 0x407d70 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x94, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x94, 4) | inferred |
| 34 | 0x407d70 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x407d70 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 36 | 0x407d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x407d74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x407d78 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 39 | 0x407d78 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x98, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x98, 4) | inferred |
| 40 | 0x407d78 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 41 | 0x407d78 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 42 | 0x407d7c | branch((ram, 0x407df4, 1)) |  | (ram, 0x407df4, 1) | inferred |
| 43 | 0x407d90 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x407d90 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x407d9c | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x407da0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 47 | 0x407da4 | if ((register, 0x101, 1)) goto (ram, 0x407e74, 1) |  | (ram, 0x407e74, 1), (register, 0x101, 1) | inferred |
| 48 | 0x407da8 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x407dac | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 50 | 0x407db0 | if ((register, 0x101, 1)) goto (ram, 0x407e74, 1) |  | (ram, 0x407e74, 1), (register, 0x101, 1) | inferred |
| 51 | 0x407db4 | (register, 0x5020, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4) | inferred |
| 52 | 0x407db8 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 53 | 0x407dbc | if ((register, 0x101, 1)) goto (ram, 0x407e74, 1) |  | (ram, 0x407e74, 1), (register, 0x101, 1) | inferred |
| 54 | 0x407dc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x407dc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 56 | 0x407dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x407dcc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 58 | 0x407dd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x407dd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 60 | 0x407dd4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x407dd4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x157, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x157, 4) | inferred |
| 62 | 0x407dd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x407dd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x407de0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 65 | 0x407de0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15c, 4) | inferred |
| 66 | 0x407de0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 67 | 0x407de4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x407de4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 69 | 0x407de8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 70 | 0x407de8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x160, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x160, 4) | inferred |
| 71 | 0x407de8 | (unique, 0x10000120, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000120, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 72 | 0x407de8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 73 | 0x407dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x407dec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 75 | 0x407df0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 76 | 0x407df0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x164, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x164, 4) | inferred |
| 77 | 0x407df0 | (unique, 0x10000138, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 78 | 0x407df0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 79 | 0x407df4 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 80 | 0x407df4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9b, 4) | inferred |
| 81 | 0x407df4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 82 | 0x407df4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 83 | 0x407df8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x407df8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 85 | 0x407dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x407dfc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 87 | 0x407e00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x407e00 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 89 | 0x407e04 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x407e04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa7, 4) | inferred |
| 91 | 0x407e08 | branch((ram, 0x407eac, 1)) |  | (ram, 0x407eac, 1) | inferred |
| 92 | 0x407e18 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 93 | 0x407e18 | if ((unique, 0x31500, 1)) goto (ram, 0x407e24, 1) |  | (ram, 0x407e24, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x407e20 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 95 | 0x407e20 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf4, 4) | inferred |
| 96 | 0x407e24 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 97 | 0x407e24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 98 | 0x407e2c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 99 | 0x407e2c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 100 | 0x407e30 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 101 | 0x407e30 | if ((unique, 0x31300, 1)) goto (ram, 0x407ea8, 1) |  | (ram, 0x407ea8, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x407e34 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x407e34 | (unique, 0x100001a7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001a7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 104 | 0x407e34 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 105 | 0x407e34 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 106 | 0x407e34 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 107 | 0x407e34 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 108 | 0x407e34 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x105, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x105, 4) | inferred |
| 109 | 0x407e34 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 110 | 0x407e34 | (unique, 0x72200, 1) = cast((unique, 0x100001a7, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a7, 1) | inferred |
| 111 | 0x407e38 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 112 | 0x407e38 | if ((unique, 0x31300, 1)) goto (ram, 0x407e2c, 1) |  | (ram, 0x407e2c, 1), (unique, 0x31300, 1) | inferred |
| 113 | 0x407e4c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 114 | 0x407e4c | if ((unique, 0x31500, 1)) goto (ram, 0x407e58, 1) |  | (ram, 0x407e58, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x407e54 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 116 | 0x407e54 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd2, 4) | inferred |
| 117 | 0x407e58 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 118 | 0x407e58 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 119 | 0x407e60 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 120 | 0x407e60 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 121 | 0x407e64 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 122 | 0x407e64 | if ((unique, 0x31300, 1)) goto (ram, 0x407ea8, 1) |  | (ram, 0x407ea8, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x407e68 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 124 | 0x407e68 | (unique, 0x100001a8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001a8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 125 | 0x407e68 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 126 | 0x407e68 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 127 | 0x407e68 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 128 | 0x407e68 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 129 | 0x407e68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe3, 4) | inferred |
| 130 | 0x407e68 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 131 | 0x407e68 | (unique, 0x72200, 1) = cast((unique, 0x100001a8, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a8, 1) | inferred |
| 132 | 0x407e6c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 133 | 0x407e6c | if ((unique, 0x31300, 1)) goto (ram, 0x407e60, 1) |  | (ram, 0x407e60, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x407e80 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 135 | 0x407e80 | if ((unique, 0x31500, 1)) goto (ram, 0x407e8c, 1) |  | (ram, 0x407e8c, 1), (unique, 0x31500, 1) | inferred |
| 136 | 0x407e88 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 137 | 0x407e88 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x16f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x16f, 4) | inferred |
| 138 | 0x407e8c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 139 | 0x407e8c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 140 | 0x407e94 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 141 | 0x407e94 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 142 | 0x407e98 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 143 | 0x407e98 | if ((unique, 0x31300, 1)) goto (ram, 0x407ea8, 1) |  | (ram, 0x407ea8, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x407e9c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 145 | 0x407e9c | (unique, 0x100001a6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001a6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 146 | 0x407e9c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 147 | 0x407e9c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 148 | 0x407e9c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 149 | 0x407e9c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 150 | 0x407e9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x180, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x180, 4) | inferred |
| 151 | 0x407e9c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 152 | 0x407e9c | (unique, 0x72200, 1) = cast((unique, 0x100001a6, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a6, 1) | inferred |
| 153 | 0x407ea0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 154 | 0x407ea0 | if ((unique, 0x31300, 1)) goto (ram, 0x407e94, 1) |  | (ram, 0x407e94, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x407ea8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 156 | 0x407ea8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 157 | 0x407eac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 158 | 0x407ec0 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x407ec0 | return  |  | (const, 0x0, 8) | inferred |
| 160 | 0x407ec0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc6, 4) | inferred |
| 161 | 0x407ec0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x407cd4\n0x407d00"]
    BB1["Block 1\n0x407d80\n0x407d90"]
    BB2["Block 2\n0x407d04\n0x407d0c"]
    BB3["Block 3\n0x407d94\n0x407da4"]
    BB4["Block 4\n0x407da8\n0x407db0"]
    BB5["Block 5\n0x407db4\n0x407dbc"]
    BB6["Block 6\n0x407dc0\n0x407df0"]
    BB7["Block 7\n0x407e74\n0x407e80"]
    BB8["Block 8\n0x407e84\n0x407e88"]
    BB9["Block 9\n0x407e8c\n0x407e90"]
    BB10["Block 10\n0x407e94\n0x407e98"]
    BB11["Block 11\n0x407e9c\n0x407e9c"]
    BB12["Block 12\n0x407e9c\n0x407e9c"]
    BB13["Block 13\n0x407e9c\n0x407ea0"]
    BB14["Block 14\n0x407d10\n0x407d18"]
    BB15["Block 15\n0x407e0c\n0x407e18"]
    BB16["Block 16\n0x407e1c\n0x407e20"]
    BB17["Block 17\n0x407e24\n0x407e28"]
    BB18["Block 18\n0x407e2c\n0x407e30"]
    BB19["Block 19\n0x407e34\n0x407e34"]
    BB20["Block 20\n0x407e34\n0x407e34"]
    BB21["Block 21\n0x407e34\n0x407e38"]
    BB22["Block 22\n0x407d1c\n0x407d2c"]
    BB23["Block 23\n0x407d30\n0x407d38"]
    BB24["Block 24\n0x407d3c\n0x407d44"]
    BB25["Block 25\n0x407d48\n0x407d7c"]
    BB26["Block 26\n0x407df4\n0x407e08"]
    BB27["Block 27\n0x407e40\n0x407e4c"]
    BB28["Block 28\n0x407e50\n0x407e54"]
    BB29["Block 29\n0x407e58\n0x407e5c"]
    BB30["Block 30\n0x407e60\n0x407e64"]
    BB31["Block 31\n0x407ea8\n0x407ea8"]
    BB32["Block 32\n0x407e68\n0x407e68"]
    BB33["Block 33\n0x407e68\n0x407e68"]
    BB34["Block 34\n0x407e68\n0x407e6c"]
    BB35["Block 35\n0x407eac\n0x407ec0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB26
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB31
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB35
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB31
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB18
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407cd4 | 0x407d00 | 0 | 2 |
| 1 | 0x407d80 | 0x407d90 | 1 | 0 |
| 2 | 0x407d04 | 0x407d0c | 1 | 2 |
| 3 | 0x407d94 | 0x407da4 | 1 | 2 |
| 4 | 0x407da8 | 0x407db0 | 1 | 2 |
| 5 | 0x407db4 | 0x407dbc | 1 | 2 |
| 6 | 0x407dc0 | 0x407df0 | 1 | 1 |
| 7 | 0x407e74 | 0x407e80 | 3 | 2 |
| 8 | 0x407e84 | 0x407e88 | 1 | 1 |
| 9 | 0x407e8c | 0x407e90 | 2 | 1 |
| 10 | 0x407e94 | 0x407e98 | 2 | 2 |
| 11 | 0x407e9c | 0x407e9c | 1 | 2 |
| 12 | 0x407e9c | 0x407e9c | 1 | 1 |
| 13 | 0x407e9c | 0x407ea0 | 2 | 2 |
| 14 | 0x407d10 | 0x407d18 | 1 | 2 |
| 15 | 0x407e0c | 0x407e18 | 1 | 2 |
| 16 | 0x407e1c | 0x407e20 | 1 | 1 |
| 17 | 0x407e24 | 0x407e28 | 2 | 1 |
| 18 | 0x407e2c | 0x407e30 | 2 | 2 |
| 19 | 0x407e34 | 0x407e34 | 1 | 2 |
| 20 | 0x407e34 | 0x407e34 | 1 | 1 |
| 21 | 0x407e34 | 0x407e38 | 2 | 2 |
| 22 | 0x407d1c | 0x407d2c | 1 | 2 |
| 23 | 0x407d30 | 0x407d38 | 1 | 2 |
| 24 | 0x407d3c | 0x407d44 | 1 | 2 |
| 25 | 0x407d48 | 0x407d7c | 1 | 1 |
| 26 | 0x407df4 | 0x407e08 | 2 | 1 |
| 27 | 0x407e40 | 0x407e4c | 3 | 2 |
| 28 | 0x407e50 | 0x407e54 | 1 | 1 |
| 29 | 0x407e58 | 0x407e5c | 2 | 1 |
| 30 | 0x407e60 | 0x407e64 | 2 | 2 |
| 31 | 0x407ea8 | 0x407ea8 | 3 | 1 |
| 32 | 0x407e68 | 0x407e68 | 1 | 2 |
| 33 | 0x407e68 | 0x407e68 | 1 | 1 |
| 34 | 0x407e68 | 0x407e6c | 2 | 2 |
| 35 | 0x407eac | 0x407ec0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x407cd4\n0x407d03"]
    BB1["Block 1\n0x407d04\n0x407d0f"]
    BB2["Block 2\n0x407d10\n0x407d1b"]
    BB3["Block 3\n0x407d1c\n0x407d2f"]
    BB4["Block 4\n0x407d30\n0x407d3b"]
    BB5["Block 5\n0x407d3c\n0x407d47"]
    BB6["Block 6\n0x407d48\n0x407d7f"]
    BB7["Block 7\n0x407d80\n0x407d93"]
    BB8["Block 8\n0x407d94\n0x407da7"]
    BB9["Block 9\n0x407da8\n0x407db3"]
    BB10["Block 10\n0x407db4\n0x407dbf"]
    BB11["Block 11\n0x407dc0\n0x407df3"]
    BB12["Block 12\n0x407df4\n0x407e0b"]
    BB13["Block 13\n0x407e0c\n0x407e1b"]
    BB14["Block 14\n0x407e1c\n0x407e23"]
    BB15["Block 15\n0x407e24\n0x407e2b"]
    BB16["Block 16\n0x407e2c\n0x407e33"]
    BB17["Block 17\n0x407e34\n0x407e3b"]
    BB18["Block 18\n0x407e3c\n0x407e3f"]
    BB19["Block 19\n0x407e40\n0x407e4f"]
    BB20["Block 20\n0x407e50\n0x407e57"]
    BB21["Block 21\n0x407e58\n0x407e5f"]
    BB22["Block 22\n0x407e60\n0x407e67"]
    BB23["Block 23\n0x407e68\n0x407e6f"]
    BB24["Block 24\n0x407e70\n0x407e73"]
    BB25["Block 25\n0x407e74\n0x407e83"]
    BB26["Block 26\n0x407e84\n0x407e8b"]
    BB27["Block 27\n0x407e8c\n0x407e93"]
    BB28["Block 28\n0x407e94\n0x407e9b"]
    BB29["Block 29\n0x407e9c\n0x407ea3"]
    BB30["Block 30\n0x407ea4\n0x407ea7"]
    BB31["Block 31\n0x407ea8\n0x407eab"]
    BB32["Block 32\n0x407eac\n0x407ec3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB19
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB32
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB32
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB32
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x407cd4 | 0x407d03 | 12 |
| 1 | 0x407d04 | 0x407d0f | 3 |
| 2 | 0x407d10 | 0x407d1b | 3 |
| 3 | 0x407d1c | 0x407d2f | 5 |
| 4 | 0x407d30 | 0x407d3b | 3 |
| 5 | 0x407d3c | 0x407d47 | 3 |
| 6 | 0x407d48 | 0x407d7f | 14 |
| 7 | 0x407d80 | 0x407d93 | 5 |
| 8 | 0x407d94 | 0x407da7 | 5 |
| 9 | 0x407da8 | 0x407db3 | 3 |
| 10 | 0x407db4 | 0x407dbf | 3 |
| 11 | 0x407dc0 | 0x407df3 | 13 |
| 12 | 0x407df4 | 0x407e0b | 6 |
| 13 | 0x407e0c | 0x407e1b | 4 |
| 14 | 0x407e1c | 0x407e23 | 2 |
| 15 | 0x407e24 | 0x407e2b | 2 |
| 16 | 0x407e2c | 0x407e33 | 2 |
| 17 | 0x407e34 | 0x407e3b | 2 |
| 18 | 0x407e3c | 0x407e3f | 1 |
| 19 | 0x407e40 | 0x407e4f | 4 |
| 20 | 0x407e50 | 0x407e57 | 2 |
| 21 | 0x407e58 | 0x407e5f | 2 |
| 22 | 0x407e60 | 0x407e67 | 2 |
| 23 | 0x407e68 | 0x407e6f | 2 |
| 24 | 0x407e70 | 0x407e73 | 1 |
| 25 | 0x407e74 | 0x407e83 | 4 |
| 26 | 0x407e84 | 0x407e8b | 2 |
| 27 | 0x407e8c | 0x407e93 | 2 |
| 28 | 0x407e94 | 0x407e9b | 2 |
| 29 | 0x407e9c | 0x407ea3 | 2 |
| 30 | 0x407ea4 | 0x407ea7 | 1 |
| 31 | 0x407ea8 | 0x407eab | 1 |
| 32 | 0x407eac | 0x407ec3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 2 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 2 | 26 |
| 22 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value2 | typedef ALfloat float |
| parameter | value3 | typedef ALfloat float |
| parameter | param | typedef ALenum int |
| parameter | value1 | typedef ALfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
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
    alListener3f["alListener3f"]
    alListener3f_caller["alListener3f"]
    alListener3f_caller --> alListener3f
    alListenerfv_caller["alListenerfv"]
    alListenerfv_caller --> alListener3f
    alListeneriv_caller["alListeneriv"]
    alListeneriv_caller --> alListener3f
    alListener3i_caller["alListener3i"]
    alListener3i_caller --> alListener3f
    GetContextRef_callee["GetContextRef"]
    alListener3f -->|"call"| GetContextRef_callee
    None_callee[""]
    alListener3f --->|"indirect"| None_callee
    None_callee[""]
    alListener3f --->|"indirect"| None_callee
    None_callee[""]
    alListener3f --->|"indirect"| None_callee
    raise_callee["raise"]
    alListener3f -->|"call"| raise_callee
    None_callee[""]
    alListener3f -->|"call"| None_callee
    None_callee[""]
    alListener3f -->|"call"| None_callee
    raise_callee["raise"]
    alListener3f -->|"call"| raise_callee
    None_callee[""]
    alListener3f -->|"call"| None_callee
    None_callee[""]
    alListener3f -->|"call"| None_callee
    raise_callee["raise"]
    alListener3f -->|"call"| raise_callee
    None_callee[""]
    alListener3f -->|"call"| None_callee
    None_callee[""]
    alListener3f -->|"call"| None_callee
    None_callee[""]
    alListener3f -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alListener3f -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alListener3f` | `—` | `0x31ef40` |
| `alListenerfv` | `—` | `0x407ec4` |
| `alListeneriv` | `—` | `0x408218` |
| `alListener3i` | `—` | `0x408184` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x407cf8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x407d5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x407dd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x407e04` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x407e20` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407e34` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407e34` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x407e54` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407e68` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407e68` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x407e88` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407e9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407e9c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x407ea8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x407ec0` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940850` | — | — | DATA | No | Yes |
| `0x31ef4c` | alListener3f | — | COMPUTED_CALL | Yes | Yes |
| `0x922f28` | — | — | DATA | No | Yes |
| `0x86c6f8` | — | — | INDIRECTION | No | Yes |
| `0x89ea58` | — | — | DATA | No | Yes |
| `0x408268` | alListeneriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407f1c` | alListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4081b4` | alListener3i | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alListener3f | — | WRITE | Yes | Yes |
