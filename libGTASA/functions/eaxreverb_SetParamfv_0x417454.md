# Function: `eaxreverb_SetParamfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417454` |
| **Signature** | `void eaxreverb_SetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x417454` .. `0x417607` |

## Function Metadata

**Comment:**

alEffect.c:537
DWARF DIE: 22718c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x417454
 * Signature: void eaxreverb_SetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: eaxreverb_SetParamf @ 0x416d50 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:537
   DWARF DIE: 22718c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void eaxreverb_SetParamfv(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  if (param == 0xe) {
    if (((ABS(*vals) != INFINITY) && (ABS(vals[1]) != INFINITY)) && (ABS(vals[2]) != INFINITY)) {
                    /* Begin: inline void LockContext(ALCcontext * context) */
      (*context->Device->Funcs->Lock)(context->Device);
      (effect->Reverb).LateReverbPan[0] = *vals;
      (effect->Reverb).LateReverbPan[1] = vals[1];
      (effect->Reverb).LateReverbPan[2] = vals[2];
      goto LAB_00417554;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return;
      }
    }
  }
  else {
    if (param != 0xb) {
      eaxreverb_SetParamf(effect,context,param,*vals);
      return;
    }
    if (((ABS(*vals) != INFINITY) && (ABS(vals[1]) != INFINITY)) && (ABS(vals[2]) != INFINITY)) {
                    /* Begin: inline void LockContext(ALCcontext * context) */
      (*context->Device->Funcs->Lock)(context->Device);
      (effect->Reverb).ReflectionsPan[0] = *vals;
      (effect->Reverb).ReflectionsPan[1] = vals[1];
      (effect->Reverb).ReflectionsPan[2] = vals[2];
LAB_00417554:
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
                    /* WARNING: Could not recover jumptable at 0x0041756c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*context->Device->Funcs->Unlock)(context->Device);
      return;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return;
      }
    }
  }
  ClearExclusiveLocal();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41746c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| 1 | `0x417474` | **CBRANCH** | `` | `(ram, 0x4174ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x417478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 3 | `0x41747c` | **CBRANCH** | `` | `(ram, 0x417570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x417480` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 5 | `0x41748c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 6 | `0x417490` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point inequality comparison |
| 7 | `0x417494` | **CBRANCH** | `` | `(ram, 0x41758c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 8 | `0x417498` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x417498` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x41749c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 11 | `0x4174a0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point inequality comparison |
| 12 | `0x4174a4` | **CBRANCH** | `` | `(ram, 0x41758c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4174a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x4174a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4174ac` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 16 | `0x4174b0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point inequality comparison |
| 17 | `0x4174b4` | **CBRANCH** | `` | `(ram, 0x41758c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4174b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x4174b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4174c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 21 | `0x4174c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4174c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4174c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4174cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x4174cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4174d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 27 | `0x4174d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x4174d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4174d4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4174d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4174d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x4174d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4174dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x4174dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4174dc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4174dc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x100000ac, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4174dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4174e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x4174e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4174e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x4174e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4174e4` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4174e4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000c4, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4174e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000017c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4174e8` | **BRANCH** | `` | `(ram, 0x417554, 1)` | Unconditional jump to target address |
| 46 | `0x4174ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 47 | `0x4174f8` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 48 | `0x4174fc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point inequality comparison |
| 49 | `0x417500` | **CBRANCH** | `` | `(ram, 0x4175c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 50 | `0x417504` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x417504` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x417508` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 53 | `0x41750c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point inequality comparison |
| 54 | `0x417510` | **CBRANCH** | `` | `(ram, 0x4175c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 55 | `0x417514` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x417514` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x417518` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 58 | `0x41751c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point inequality comparison |
| 59 | `0x417520` | **CBRANCH** | `` | `(ram, 0x4175c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 60 | `0x417524` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x417524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x417530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x417530` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x417534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x417534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x417538` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 67 | `0x417538` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x41753c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 69 | `0x417540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 70 | `0x417540` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x417540` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x417540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x417544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x417544` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x417548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 76 | `0x417548` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x417548` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x417548` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000114, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x417548` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000194, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x41754c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x41754c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x417550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 83 | `0x417550` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x417550` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x417550` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000012c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x417550` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a4, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x417554` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x417554` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x417554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x417560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 91 | `0x417560` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x417564` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x417564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x41756c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 95 | `0x41756c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 96 | `0x41756c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x41756c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 98 | `0x417570` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 99 | `0x417588` | **CALL** | `` | `(ram, 0x416d50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 100 | `0x417588` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x417588` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x417588` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 103 | `0x417598` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x417598` | **CBRANCH** | `` | `(ram, 0x4175a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4175a0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 106 | `0x4175a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4175a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4175a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4175ac` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 110 | `0x4175ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4175b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x4175b0` | **CBRANCH** | `` | `(ram, 0x4175f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4175b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 114 | `0x4175b4` | **CALLOTHER** | `(unique, 0x100001d9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x4175b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4175b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 117 | `0x4175b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 118 | `0x4175b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4175b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4175b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4175b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001d9, 1)` | Type cast without changing bit representation |
| 122 | `0x4175b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 123 | `0x4175b8` | **CBRANCH** | `` | `(ram, 0x4175ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x4175cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 125 | `0x4175cc` | **CBRANCH** | `` | `(ram, 0x4175d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4175d4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 127 | `0x4175d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4175d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4175d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4175e0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 131 | `0x4175e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4175e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x4175e4` | **CBRANCH** | `` | `(ram, 0x4175f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 134 | `0x4175e8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 135 | `0x4175e8` | **CALLOTHER** | `(unique, 0x100001d8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 136 | `0x4175e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4175e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 138 | `0x4175e8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 139 | `0x4175e8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4175e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4175e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4175e8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001d8, 1)` | Type cast without changing bit representation |
| 143 | `0x4175ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 144 | `0x4175ec` | **CBRANCH** | `` | `(ram, 0x4175e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4175f4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 146 | `0x4175f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4175f8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 148 | `0x417604` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 149 | `0x417604` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 150 | `0x417604` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 151 | `0x417604` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 152 | `0x417604` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 153 | `0x417604` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 412 | 1085 | 673 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 218 | 1086 | 868 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 416 | 496 | 80 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 409 | 496 | 87 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 414 | 496 | 82 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 222 | 493 | 271 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 215 | 493 | 278 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 220 | 493 | 273 |
| effect | (register, 0x4000, 8) | ? | — | 274 | 1054 | 780 |
| context | (register, 0x4008, 8) | ? | — | 274 | 1060 | 786 |
| param | (register, 0x4010, 4) | ? | — | 32 | 274 | 242 |
| vals | (register, 0x4018, 8) | ? | — | 52 | 1053 | 1001 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 405 | 1060 | 655 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 211 | 1059 | 848 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffect * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |
| vals | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4175e8 | INT_EQUAL@0x4175ec |
| cVar2 | (unique, 0x71f00, 1) | 0x4175b4 | INT_EQUAL@0x4175b8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 53

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x417454 | — |
| block_1 | BlockNode | B1 | 0x4174ec | — |
| block_2 | BlockNode | B2 | 0x417504 | — |
| block_3 | BlockNode | B3 | 0x417514 | — |
| block_4 | BlockNode | B4 | 0x417524 | — |
| block_5 | BlockNode | B5 | 0x4175c0 | — |
| block_6 | BlockNode | B6 | 0x4175d0 | — |
| block_7 | BlockNode | B7 | 0x4175d8 | — |
| block_8 | BlockNode | B8 | 0x4175e0 | — |
| block_9 | BlockNode | B9 | 0x4175e8 | — |
| block_10 | BlockNode | B10 | 0x4175e8 | — |
| block_11 | BlockNode | B11 | 0x4175e8 | — |
| block_12 | BlockNode | B12 | 0x4175f8 | — |
| block_13 | BlockNode | B13 | 0x417478 | — |
| block_14 | BlockNode | B14 | 0x417570 | — |
| block_15 | BlockNode | B15 | 0x417480 | — |
| block_16 | BlockNode | B16 | 0x417498 | — |
| block_17 | BlockNode | B17 | 0x4174a8 | — |
| block_18 | BlockNode | B18 | 0x4174b8 | — |
| block_19 | BlockNode | B19 | 0x417554 | — |
| block_20 | BlockNode | B20 | 0x41758c | — |
| block_21 | BlockNode | B21 | 0x41759c | — |
| block_22 | BlockNode | B22 | 0x4175a4 | — |
| block_23 | BlockNode | B23 | 0x4175ac | — |
| block_24 | BlockNode | B24 | 0x4175f4 | — |
| block_25 | BlockNode | B25 | 0x4175b4 | — |
| block_26 | BlockNode | B26 | 0x4175b4 | — |
| block_27 | BlockNode | B27 | 0x4175b4 | — |
| block_28 | BlockNode | B28 | 0x4175f8 | — |
| stmt_0 | StmtNode | assignment | 0x41746c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xe, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x417474 | 1 |
| expr_3 | ExprNode | None (ram, 0x4174ec, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x417478 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xb, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x41747c | 3 |
| expr_7 | ExprNode | None (ram, 0x417570, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x417480 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41748c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x417490 | 6 |
| expr_13 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x417494 | 7 |
| expr_15 | ExprNode | None (ram, 0x41758c, 1), (register, 0x101, 1) | — | — |
| stmt_16 | StmtNode | load | 0x417498 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x417498 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41749c | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4174a0 | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4174a4 | 12 |
| expr_25 | ExprNode | None (ram, 0x41758c, 1), (register, 0x101, 1) | — | — |
| stmt_26 | StmtNode | load | 0x4174a8 | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4174a8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4174ac | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4174b0 | 16 |
| expr_33 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4174b4 | 17 |
| expr_35 | ExprNode | None (ram, 0x41758c, 1), (register, 0x101, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4174b8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4174b8 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4174c4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4174c4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4174c8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4174c8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4174cc | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4174cc | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x91, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4174d0 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4174d4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4174d4 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x96, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4174d4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4174d4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x3c, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4174d8 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4174d8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4174dc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4174dc | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4174dc | 35 |
| expr_71 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4174dc | 36 |
| expr_73 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x100000ac, 8), (const, 0x3c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4174dc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4174e0 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4174e0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | store | 0x4174e4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4174e4 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4174e4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4174e4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000c4, 8), (const, 0x3c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4174e4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4174e8 | 45 |
| expr_91 | ExprNode | None (ram, 0x417554, 1) | — | — |
| stmt_92 | StmtNode | load | 0x4174ec | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4174f8 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4174fc | 48 |
| expr_97 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x417500 | 49 |
| expr_99 | ExprNode | None (ram, 0x4175c0, 1), (register, 0x101, 1) | — | — |
| stmt_100 | StmtNode | load | 0x417504 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x417504 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x417508 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41750c | 53 |
| expr_107 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x417510 | 54 |
| expr_109 | ExprNode | None (ram, 0x4175c0, 1), (register, 0x101, 1) | — | — |
| stmt_110 | StmtNode | load | 0x417514 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x417514 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x417518 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41751c | 58 |
| expr_117 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x417520 | 59 |
| expr_119 | ExprNode | None (ram, 0x4175c0, 1), (register, 0x101, 1) | — | — |
| stmt_120 | StmtNode | load | 0x417524 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x417524 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x417530 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x417530 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x417534 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x417534 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_132 | StmtNode | call | 0x417538 | 66 |
| expr_133 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x417538 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x172, 4) | — | — |
| stmt_136 | StmtNode | load | 0x41753c | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_138 | StmtNode | store | 0x417540 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x417540 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x177, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x417540 | 71 |
| expr_143 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x417540 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8), (const, 0x48, 8) | — | — |
| stmt_146 | StmtNode | load | 0x417544 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x417544 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | store | 0x417548 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x417548 | 76 |
| expr_153 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x17c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x417548 | 77 |
| expr_155 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x417548 | 78 |
| expr_157 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000114, 8), (const, 0x48, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x417548 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000194, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | load | 0x41754c | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41754c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | store | 0x417550 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x417550 | 83 |
| expr_167 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x181, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x417550 | 84 |
| expr_169 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x417550 | 85 |
| expr_171 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000012c, 8), (const, 0x48, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x417550 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a4, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x417554 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x417554 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x417554 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x417560 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x417560 | 91 |
| expr_183 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x417564 | 92 |
| expr_185 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x417564 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_188 | StmtNode | call | 0x41756c | 94 |
| expr_189 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | return | 0x41756c | 95 |
| expr_191 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41756c | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41756c | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_196 | StmtNode | load | 0x417570 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_198 | StmtNode | call | 0x417588 | 99 |
| expr_199 | ExprNode | None (ram, 0x416d50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_200 | StmtNode | return | 0x417588 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x417588 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x112, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x417588 | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x417598 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x417598 | 104 |
| expr_209 | ExprNode | None (ram, 0x4175a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | call | 0x4175a0 | 105 |
| expr_211 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4175a0 | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xca, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4175a4 | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4175a4 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4175ac | 109 |
| expr_219 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4175ac | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4175b0 | 111 |
| expr_223 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x4175b0 | 112 |
| expr_225 | ExprNode | None (ram, 0x4175f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4175b4 | 113 |
| expr_227 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | call | 0x4175b4 | 114 |
| expr_229 | ExprNode | (unique, 0x100001d9, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x4175b4 | 115 |
| expr_231 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_232 | StmtNode | store | 0x4175b4 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_234 | StmtNode | call | 0x4175b4 | 117 |
| expr_235 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4175b4 | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4175b4 | 119 |
| expr_239 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xdb, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4175b4 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4175b4 | 121 |
| expr_243 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001d9, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x4175b8 | 122 |
| expr_245 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x4175b8 | 123 |
| expr_247 | ExprNode | None (ram, 0x4175ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4175cc | 124 |
| expr_249 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x4175cc | 125 |
| expr_251 | ExprNode | None (ram, 0x4175d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_252 | StmtNode | call | 0x4175d4 | 126 |
| expr_253 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4175d4 | 127 |
| expr_255 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x18c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4175d8 | 128 |
| expr_257 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4175d8 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4175e0 | 130 |
| expr_261 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4175e0 | 131 |
| expr_263 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4175e4 | 132 |
| expr_265 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x4175e4 | 133 |
| expr_267 | ExprNode | None (ram, 0x4175f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4175e8 | 134 |
| expr_269 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | call | 0x4175e8 | 135 |
| expr_271 | ExprNode | (unique, 0x100001d8, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x4175e8 | 136 |
| expr_273 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_274 | StmtNode | store | 0x4175e8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_276 | StmtNode | call | 0x4175e8 | 138 |
| expr_277 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4175e8 | 139 |
| expr_279 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4175e8 | 140 |
| expr_281 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x19d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4175e8 | 141 |
| expr_283 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4175e8 | 142 |
| expr_285 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001d8, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4175ec | 143 |
| expr_287 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x4175ec | 144 |
| expr_289 | ExprNode | None (ram, 0x4175e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_290 | StmtNode | call | 0x4175f4 | 145 |
| expr_291 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4175f4 | 146 |
| expr_293 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4175f8 | 147 |
| expr_295 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_296 | StmtNode | return | 0x417604 | 148 |
| expr_297 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x417604 | 149 |
| expr_299 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x417604 | 150 |
| expr_301 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_302 | StmtNode | return | 0x417604 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x417604 | 152 |
| expr_305 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_306 | StmtNode | return | 0x417604 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41746c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xe, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xe, 4) | inferred |
| 1 | 0x417474 | if ((register, 0x108, 1)) goto (ram, 0x4174ec, 1) |  | (ram, 0x4174ec, 1), (register, 0x108, 1) | inferred |
| 2 | 0x417478 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xb, 4) | inferred |
| 3 | 0x41747c | if ((register, 0x108, 1)) goto (ram, 0x417570, 1) |  | (ram, 0x417570, 1), (register, 0x108, 1) | inferred |
| 4 | 0x417480 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 5 | 0x41748c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 6 | 0x417490 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 7 | 0x417494 | if ((register, 0x101, 1)) goto (ram, 0x41758c, 1) |  | (ram, 0x41758c, 1), (register, 0x101, 1) | inferred |
| 8 | 0x417498 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x417498 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 10 | 0x41749c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x4174a0 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 12 | 0x4174a4 | if ((register, 0x101, 1)) goto (ram, 0x41758c, 1) |  | (ram, 0x41758c, 1), (register, 0x101, 1) | inferred |
| 13 | 0x4174a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x4174a8 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4174ac | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 16 | 0x4174b0 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 17 | 0x4174b4 | if ((register, 0x101, 1)) goto (ram, 0x41758c, 1) |  | (ram, 0x41758c, 1), (register, 0x101, 1) | inferred |
| 18 | 0x4174b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x4174b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 20 | 0x4174c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 21 | 0x4174c4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 22 | 0x4174c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4174c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 24 | 0x4174cc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x4174cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x91, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x91, 4) | inferred |
| 26 | 0x4174d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 27 | 0x4174d4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x4174d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x96, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x96, 4) | inferred |
| 29 | 0x4174d4 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4174d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x3c, 8) | inferred |
| 31 | 0x4174d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x4174d8 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4174dc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x4174dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9b, 4) | inferred |
| 35 | 0x4174dc | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4174dc | (unique, 0x1000016c, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x3c, 8)) | (unique, 0x1000016c, 8) | (unique, 0x100000ac, 8), (const, 0x3c, 8) | inferred |
| 37 | 0x4174dc | (unique, 0xc000, 8) = ptradd((unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 38 | 0x4174e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x4174e0 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 40 | 0x4174e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x4174e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa0, 4) | inferred |
| 42 | 0x4174e4 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4174e4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x3c, 8)) | (unique, 0x1000017c, 8) | (unique, 0x100000c4, 8), (const, 0x3c, 8) | inferred |
| 44 | 0x4174e4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000017c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4174e8 | branch((ram, 0x417554, 1)) |  | (ram, 0x417554, 1) | inferred |
| 46 | 0x4174ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 47 | 0x4174f8 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 48 | 0x4174fc | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 49 | 0x417500 | if ((register, 0x101, 1)) goto (ram, 0x4175c0, 1) |  | (ram, 0x4175c0, 1), (register, 0x101, 1) | inferred |
| 50 | 0x417504 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x417504 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 52 | 0x417508 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 53 | 0x41750c | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 54 | 0x417510 | if ((register, 0x101, 1)) goto (ram, 0x4175c0, 1) |  | (ram, 0x4175c0, 1), (register, 0x101, 1) | inferred |
| 55 | 0x417514 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x417514 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x417518 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 58 | 0x41751c | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 59 | 0x417520 | if ((register, 0x101, 1)) goto (ram, 0x4175c0, 1) |  | (ram, 0x4175c0, 1), (register, 0x101, 1) | inferred |
| 60 | 0x417524 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x417524 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 62 | 0x417530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x417530 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 64 | 0x417534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x417534 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 66 | 0x417538 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x417538 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x172, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x172, 4) | inferred |
| 68 | 0x41753c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 69 | 0x417540 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 70 | 0x417540 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x177, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x177, 4) | inferred |
| 71 | 0x417540 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 72 | 0x417540 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8), (const, 0x48, 8) | inferred |
| 73 | 0x417544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x417544 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 75 | 0x417548 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 76 | 0x417548 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x17c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x17c, 4) | inferred |
| 77 | 0x417548 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 78 | 0x417548 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x48, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000114, 8), (const, 0x48, 8) | inferred |
| 79 | 0x417548 | (unique, 0xc000, 8) = ptradd((unique, 0x10000194, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000194, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 80 | 0x41754c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x41754c | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 82 | 0x417550 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 83 | 0x417550 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x181, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x181, 4) | inferred |
| 84 | 0x417550 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 85 | 0x417550 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x48, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000012c, 8), (const, 0x48, 8) | inferred |
| 86 | 0x417550 | (unique, 0xc000, 8) = ptradd((unique, 0x100001a4, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a4, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 87 | 0x417554 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x417554 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x417554 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 90 | 0x417560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 91 | 0x417560 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 92 | 0x417564 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x417564 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 94 | 0x41756c | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x41756c | return  |  | (const, 0x1, 4) | inferred |
| 96 | 0x41756c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbf, 4) | inferred |
| 97 | 0x41756c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 98 | 0x417570 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 99 | 0x417588 | (ram, 0x416d50, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x5000, 4)) |  | (ram, 0x416d50, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 100 | 0x417588 | return  |  | (const, 0x0, 8) | inferred |
| 101 | 0x417588 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x112, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x112, 4) | inferred |
| 102 | 0x417588 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 103 | 0x417598 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 104 | 0x417598 | if ((unique, 0x31500, 1)) goto (ram, 0x4175a4, 1) |  | (ram, 0x4175a4, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x4175a0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 106 | 0x4175a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xca, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xca, 4) | inferred |
| 107 | 0x4175a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 108 | 0x4175a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 109 | 0x4175ac | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 110 | 0x4175ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 111 | 0x4175b0 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 112 | 0x4175b0 | if ((unique, 0x31300, 1)) goto (ram, 0x4175f4, 1) |  | (ram, 0x4175f4, 1), (unique, 0x31300, 1) | inferred |
| 113 | 0x4175b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 114 | 0x4175b4 | (unique, 0x100001d9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001d9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 115 | 0x4175b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 116 | 0x4175b4 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 117 | 0x4175b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 118 | 0x4175b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 119 | 0x4175b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xdb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xdb, 4) | inferred |
| 120 | 0x4175b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 121 | 0x4175b4 | (unique, 0x72200, 1) = cast((unique, 0x100001d9, 1)) | (unique, 0x72200, 1) | (unique, 0x100001d9, 1) | inferred |
| 122 | 0x4175b8 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 123 | 0x4175b8 | if ((unique, 0x31300, 1)) goto (ram, 0x4175ac, 1) |  | (ram, 0x4175ac, 1), (unique, 0x31300, 1) | inferred |
| 124 | 0x4175cc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 125 | 0x4175cc | if ((unique, 0x31500, 1)) goto (ram, 0x4175d8, 1) |  | (ram, 0x4175d8, 1), (unique, 0x31500, 1) | inferred |
| 126 | 0x4175d4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 127 | 0x4175d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x18c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x18c, 4) | inferred |
| 128 | 0x4175d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 129 | 0x4175d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 130 | 0x4175e0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 131 | 0x4175e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 132 | 0x4175e4 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 133 | 0x4175e4 | if ((unique, 0x31300, 1)) goto (ram, 0x4175f4, 1) |  | (ram, 0x4175f4, 1), (unique, 0x31300, 1) | inferred |
| 134 | 0x4175e8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 135 | 0x4175e8 | (unique, 0x100001d8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001d8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 136 | 0x4175e8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 137 | 0x4175e8 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 138 | 0x4175e8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 139 | 0x4175e8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 140 | 0x4175e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x19d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x19d, 4) | inferred |
| 141 | 0x4175e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 142 | 0x4175e8 | (unique, 0x72200, 1) = cast((unique, 0x100001d8, 1)) | (unique, 0x72200, 1) | (unique, 0x100001d8, 1) | inferred |
| 143 | 0x4175ec | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 144 | 0x4175ec | if ((unique, 0x31300, 1)) goto (ram, 0x4175e0, 1) |  | (ram, 0x4175e0, 1), (unique, 0x31300, 1) | inferred |
| 145 | 0x4175f4 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 146 | 0x4175f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 147 | 0x4175f8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 148 | 0x417604 | return  |  | (const, 0x0, 8) | inferred |
| 149 | 0x417604 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 150 | 0x417604 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 151 | 0x417604 | return  |  | (const, 0x0, 8) | inferred |
| 152 | 0x417604 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 153 | 0x417604 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x417454\n0x417474"]
    BB1["Block 1\n0x4174ec\n0x417500"]
    BB2["Block 2\n0x417504\n0x417510"]
    BB3["Block 3\n0x417514\n0x417520"]
    BB4["Block 4\n0x417524\n0x417550"]
    BB5["Block 5\n0x4175c0\n0x4175cc"]
    BB6["Block 6\n0x4175d0\n0x4175d4"]
    BB7["Block 7\n0x4175d8\n0x4175dc"]
    BB8["Block 8\n0x4175e0\n0x4175e4"]
    BB9["Block 9\n0x4175e8\n0x4175e8"]
    BB10["Block 10\n0x4175e8\n0x4175e8"]
    BB11["Block 11\n0x4175e8\n0x4175ec"]
    BB12["Block 12\n0x4175f8\n0x417604"]
    BB13["Block 13\n0x417478\n0x41747c"]
    BB14["Block 14\n0x417570\n0x417588"]
    BB15["Block 15\n0x417480\n0x417494"]
    BB16["Block 16\n0x417498\n0x4174a4"]
    BB17["Block 17\n0x4174a8\n0x4174b4"]
    BB18["Block 18\n0x4174b8\n0x4174e8"]
    BB19["Block 19\n0x417554\n0x41756c"]
    BB20["Block 20\n0x41758c\n0x417598"]
    BB21["Block 21\n0x41759c\n0x4175a0"]
    BB22["Block 22\n0x4175a4\n0x4175a8"]
    BB23["Block 23\n0x4175ac\n0x4175b0"]
    BB24["Block 24\n0x4175f4\n0x417604"]
    BB25["Block 25\n0x4175b4\n0x4175b4"]
    BB26["Block 26\n0x4175b4\n0x4175b4"]
    BB27["Block 27\n0x4175b4\n0x4175b8"]
    BB28["Block 28\n0x4175f8\n0x417604"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB19
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB8
    BB11 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB23
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417454 | 0x417474 | 0 | 2 |
| 1 | 0x4174ec | 0x417500 | 1 | 2 |
| 2 | 0x417504 | 0x417510 | 1 | 2 |
| 3 | 0x417514 | 0x417520 | 1 | 2 |
| 4 | 0x417524 | 0x417550 | 1 | 1 |
| 5 | 0x4175c0 | 0x4175cc | 3 | 2 |
| 6 | 0x4175d0 | 0x4175d4 | 1 | 1 |
| 7 | 0x4175d8 | 0x4175dc | 2 | 1 |
| 8 | 0x4175e0 | 0x4175e4 | 2 | 2 |
| 9 | 0x4175e8 | 0x4175e8 | 1 | 2 |
| 10 | 0x4175e8 | 0x4175e8 | 1 | 1 |
| 11 | 0x4175e8 | 0x4175ec | 2 | 2 |
| 12 | 0x4175f8 | 0x417604 | 1 | 0 |
| 13 | 0x417478 | 0x41747c | 1 | 2 |
| 14 | 0x417570 | 0x417588 | 1 | 0 |
| 15 | 0x417480 | 0x417494 | 1 | 2 |
| 16 | 0x417498 | 0x4174a4 | 1 | 2 |
| 17 | 0x4174a8 | 0x4174b4 | 1 | 2 |
| 18 | 0x4174b8 | 0x4174e8 | 1 | 1 |
| 19 | 0x417554 | 0x41756c | 2 | 0 |
| 20 | 0x41758c | 0x417598 | 3 | 2 |
| 21 | 0x41759c | 0x4175a0 | 1 | 1 |
| 22 | 0x4175a4 | 0x4175a8 | 2 | 1 |
| 23 | 0x4175ac | 0x4175b0 | 2 | 2 |
| 24 | 0x4175f4 | 0x417604 | 2 | 0 |
| 25 | 0x4175b4 | 0x4175b4 | 1 | 2 |
| 26 | 0x4175b4 | 0x4175b4 | 1 | 1 |
| 27 | 0x4175b4 | 0x4175b8 | 2 | 2 |
| 28 | 0x4175f8 | 0x417604 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x417454\n0x417477"]
    BB1["Block 1\n0x417478\n0x41747f"]
    BB2["Block 2\n0x417480\n0x417497"]
    BB3["Block 3\n0x417498\n0x4174a7"]
    BB4["Block 4\n0x4174a8\n0x4174b7"]
    BB5["Block 5\n0x4174b8\n0x4174eb"]
    BB6["Block 6\n0x4174ec\n0x417503"]
    BB7["Block 7\n0x417504\n0x417513"]
    BB8["Block 8\n0x417514\n0x417523"]
    BB9["Block 9\n0x417524\n0x417553"]
    BB10["Block 10\n0x417554\n0x41756f"]
    BB11["Block 11\n0x417570\n0x41758b"]
    BB12["Block 12\n0x41758c\n0x41759b"]
    BB13["Block 13\n0x41759c\n0x4175a3"]
    BB14["Block 14\n0x4175a4\n0x4175ab"]
    BB15["Block 15\n0x4175ac\n0x4175b3"]
    BB16["Block 16\n0x4175b4\n0x4175bb"]
    BB17["Block 17\n0x4175bc\n0x4175bf"]
    BB18["Block 18\n0x4175c0\n0x4175cf"]
    BB19["Block 19\n0x4175d0\n0x4175d7"]
    BB20["Block 20\n0x4175d8\n0x4175df"]
    BB21["Block 21\n0x4175e0\n0x4175e7"]
    BB22["Block 22\n0x4175e8\n0x4175ef"]
    BB23["Block 23\n0x4175f0\n0x4175f3"]
    BB24["Block 24\n0x4175f4\n0x4175f7"]
    BB25["Block 25\n0x4175f8\n0x417607"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x417454 | 0x417477 | 9 |
| 1 | 0x417478 | 0x41747f | 2 |
| 2 | 0x417480 | 0x417497 | 6 |
| 3 | 0x417498 | 0x4174a7 | 4 |
| 4 | 0x4174a8 | 0x4174b7 | 4 |
| 5 | 0x4174b8 | 0x4174eb | 13 |
| 6 | 0x4174ec | 0x417503 | 6 |
| 7 | 0x417504 | 0x417513 | 4 |
| 8 | 0x417514 | 0x417523 | 4 |
| 9 | 0x417524 | 0x417553 | 12 |
| 10 | 0x417554 | 0x41756f | 7 |
| 11 | 0x417570 | 0x41758b | 7 |
| 12 | 0x41758c | 0x41759b | 4 |
| 13 | 0x41759c | 0x4175a3 | 2 |
| 14 | 0x4175a4 | 0x4175ab | 2 |
| 15 | 0x4175ac | 0x4175b3 | 2 |
| 16 | 0x4175b4 | 0x4175bb | 2 |
| 17 | 0x4175bc | 0x4175bf | 1 |
| 18 | 0x4175c0 | 0x4175cf | 4 |
| 19 | 0x4175d0 | 0x4175d7 | 2 |
| 20 | 0x4175d8 | 0x4175df | 2 |
| 21 | 0x4175e0 | 0x4175e7 | 2 |
| 22 | 0x4175e8 | 0x4175ef | 2 |
| 23 | 0x4175f0 | 0x4175f3 | 1 |
| 24 | 0x4175f4 | 0x4175f7 | 1 |
| 25 | 0x4175f8 | 0x417607 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 0 | 19 |
| 15 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffect * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |
| parameter | vals | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x416d50, 8) |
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
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    eaxreverb_SetParamfv["eaxreverb_SetParamfv"]
    None_callee[""]
    eaxreverb_SetParamfv --->|"indirect"| None_callee
    None_callee[""]
    eaxreverb_SetParamfv --->|"indirect"| None_callee
    None_callee[""]
    eaxreverb_SetParamfv --->|"indirect"| None_callee
    eaxreverb_SetParamf_callee["eaxreverb_SetParamf"]
    eaxreverb_SetParamfv -->|"call"| eaxreverb_SetParamf_callee
    raise_callee["raise"]
    eaxreverb_SetParamfv -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamfv -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamfv -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamfv -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamfv -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamfv -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamfv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4174cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x417538` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x41756c` | Yes | No |  |
| `eaxreverb_SetParamf` | `—` | `0x416d50` | `0x417588` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4175a0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4175b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4175b4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4175d4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4175e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4175e8` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4175f4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb80` | — | — | INDIRECTION | No | Yes |
| `0x89fde0` | — | — | DATA | No | Yes |
| `0x40685c` | LoadReverbPreset | — | DATA | No | No |
| `0x405e88` | alEffecti | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | eaxreverb_SetParamfv | — | WRITE | Yes | Yes |
