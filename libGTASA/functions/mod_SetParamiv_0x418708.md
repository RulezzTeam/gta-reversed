# Function: `mod_SetParamiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418708` |
| **Signature** | `void mod_SetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x418708` .. `0x41888f` |

## Function Metadata

**Comment:**

alEffect.c:1062
DWARF DIE: 22849f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418708
 * Signature: void mod_SetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: char | char
 * TYPE: ALint * | ALint
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: ALenum * | ALenum
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:1062
   DWARF DIE: 22849f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void mod_SetParamiv(ALeffect *effect,ALCcontext *context,ALenum param,ALint *vals)

{
  ALenum *pAVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  
  uVar2 = *vals;
                    /* Begin: inline void mod_SetParami(ALeffect * effect, ALCcontext * context,
                       ALenum param, ALint val) */
  if (param - 1U < 2) {
                    /* Begin: inline void mod_SetParamf(ALeffect * effect, ALCcontext * context,
                       ALenum param, ALfloat val) */
    if (param == 2) {
      if (uVar2 < 0x5dc1) {
        (effect->Modulator).HighPassCutoff = (float)(int)uVar2;
      }
      else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_00418880;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar4) {
            *pAVar1 = 0xa003;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
    }
    else if (param == 1) {
      if (uVar2 < 0x1f41) {
        (effect->Modulator).Frequency = (float)(int)uVar2;
      }
      else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) {
LAB_00418880:
            ClearExclusiveLocal();
            return;
          }
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar4) {
            *pAVar1 = 0xa003;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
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
        if (*pAVar1 != 0) goto LAB_00418880;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar4) {
          *pAVar1 = 0xa002;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
  }
  else if (param == 3) {
    if (uVar2 < 3) {
      (effect->Modulator).Waveform = uVar2;
    }
    else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00418880;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar4) {
          *pAVar1 = 0xa003;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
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
      if (*pAVar1 != 0) goto LAB_00418880;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar4) {
        *pAVar1 = 0xa002;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x418714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1 | `0x418718` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 2 | `0x418720` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 3 | `0x418724` | **CBRANCH** | `` | `(ram, 0x418750, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x418728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 5 | `0x41872c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100000bd, 4)` | P-code operation |
| 6 | `0x41872c` | **CAST** | `(unique, 0x100000bd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x418730` | **CBRANCH** | `` | `(ram, 0x41879c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x418734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 9 | `0x418738` | **CBRANCH** | `` | `(ram, 0x4187b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x418744` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x1f41, 4)` | Unsigned integer less-than (<) |
| 11 | `0x418744` | **CBRANCH** | `` | `(ram, 0x418818, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x418748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 13 | `0x418748` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x418748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x418748` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x41874c` | **BRANCH** | `` | `(ram, 0x418884, 1)` | Unconditional jump to target address |
| 17 | `0x418750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 18 | `0x418754` | **CBRANCH** | `` | `(ram, 0x418768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x41875c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 20 | `0x41875c` | **CBRANCH** | `` | `(ram, 0x4187e4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x418760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x418760` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x418760` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x418760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000063, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x418764` | **BRANCH** | `` | `(ram, 0x418884, 1)` | Unconditional jump to target address |
| 26 | `0x418774` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x418774` | **CBRANCH** | `` | `(ram, 0x418780, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x41877c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 29 | `0x41877c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x418780` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x418780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x418788` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x418788` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x41878c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x41878c` | **CBRANCH** | `` | `(ram, 0x418880, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x418790` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x418790` | **CALLOTHER** | `(unique, 0x100000bb, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x418790` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x418790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 40 | `0x418790` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x418790` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x418790` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x418790` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x418790` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000bb, 1)` | Type cast without changing bit representation |
| 45 | `0x418794` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x418794` | **CBRANCH** | `` | `(ram, 0x418788, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4187a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x5dc1, 4)` | Unsigned integer less-than (<) |
| 48 | `0x4187a4` | **CBRANCH** | `` | `(ram, 0x41884c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4187a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 50 | `0x4187a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4187a8` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4187a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4187ac` | **BRANCH** | `` | `(ram, 0x418884, 1)` | Unconditional jump to target address |
| 54 | `0x4187bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x4187bc` | **CBRANCH** | `` | `(ram, 0x4187c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4187c4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 57 | `0x4187c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4187c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4187c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4187d0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 61 | `0x4187d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4187d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x4187d4` | **CBRANCH** | `` | `(ram, 0x418880, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4187d8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 65 | `0x4187d8` | **CALLOTHER** | `(unique, 0x100000c2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x4187d8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4187d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 68 | `0x4187d8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 69 | `0x4187d8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4187d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4187d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4187d8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c2, 1)` | Type cast without changing bit representation |
| 73 | `0x4187dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 74 | `0x4187dc` | **CBRANCH** | `` | `(ram, 0x4187d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x4187f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x4187f0` | **CBRANCH** | `` | `(ram, 0x4187fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4187f8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 78 | `0x4187f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4187fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4187fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x418804` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 82 | `0x418804` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x418808` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x418808` | **CBRANCH** | `` | `(ram, 0x418880, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x41880c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 86 | `0x41880c` | **CALLOTHER** | `(unique, 0x100000bc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x41880c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 88 | `0x41880c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 89 | `0x41880c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x41880c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x41880c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x41880c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x41880c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000bc, 1)` | Type cast without changing bit representation |
| 94 | `0x418810` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x418810` | **CBRANCH** | `` | `(ram, 0x418804, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x418824` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x418824` | **CBRANCH** | `` | `(ram, 0x418830, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x41882c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 99 | `0x41882c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x418830` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x418830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x418838` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 103 | `0x418838` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x41883c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x41883c` | **CBRANCH** | `` | `(ram, 0x418880, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x418840` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 107 | `0x418840` | **CALLOTHER** | `(unique, 0x100000c3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x418840` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 109 | `0x418840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 110 | `0x418840` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 111 | `0x418840` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x418840` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x418840` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x418840` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c3, 1)` | Type cast without changing bit representation |
| 115 | `0x418844` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x418844` | **CBRANCH** | `` | `(ram, 0x418838, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x418858` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x418858` | **CBRANCH** | `` | `(ram, 0x418864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x418860` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 120 | `0x418860` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x418864` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x418864` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x41886c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 124 | `0x41886c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x418870` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 126 | `0x418870` | **CBRANCH** | `` | `(ram, 0x418880, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x418874` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 128 | `0x418874` | **CALLOTHER** | `(unique, 0x100000c1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 129 | `0x418874` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 130 | `0x418874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 131 | `0x418874` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x418874` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x418874` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x418874` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x418874` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c1, 1)` | Type cast without changing bit representation |
| 136 | `0x418878` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x418878` | **CBRANCH** | `` | `(ram, 0x41886c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x418880` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 139 | `0x418880` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x418884` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x41888c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 142 | `0x41888c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 143 | `0x41888c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 144 | `0x41888c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 295 | 363 | 68 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 288 | 363 | 75 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 293 | 363 | 70 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 262 | 358 | 96 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 255 | 358 | 103 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 260 | 358 | 98 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 201 | 356 | 155 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 194 | 356 | 162 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 199 | 356 | 157 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 152 | 360 | 208 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 145 | 360 | 215 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 150 | 360 | 210 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 118 | 353 | 235 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 111 | 353 | 242 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 116 | 353 | 237 |
| vals | (register, 0x4018, 8) | ? | — | 17 | 17 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 17 | 824 | 807 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 291 | 822 | 531 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 258 | 823 | 565 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 197 | 825 | 628 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 148 | 826 | 678 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 114 | 827 | 713 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 284 | 810 | 526 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 251 | 814 | 563 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 190 | 816 | 626 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 141 | 813 | 672 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 107 | 815 | 708 |
| effect | (register, 0x4000, 8) | ? | — | 806 | 811 | 5 |
| context | (register, 0x4008, 8) | ? | — | 810 | 816 | 6 |
| param | (register, 0x4010, 4) | ? | — | 19 | 209 | 190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vals | ALint * | 1 |
| effect | ALeffect * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x71f00, 1) | 0x418790 | INT_NOTEQUAL@0x418794 |
| cVar3 | (unique, 0x71f00, 1) | 0x41880c | INT_NOTEQUAL@0x418810 |
| cVar3 | (unique, 0x71f00, 1) | 0x418874 | INT_NOTEQUAL@0x418878 |
| cVar3 | (unique, 0x71f00, 1) | 0x4187d8 | INT_NOTEQUAL@0x4187dc |
| cVar3 | (unique, 0x71f00, 1) | 0x418840 | INT_NOTEQUAL@0x418844 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 79

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418708 | — |
| block_1 | BlockNode | B1 | 0x418750 | — |
| block_2 | BlockNode | B2 | 0x418768 | — |
| block_3 | BlockNode | B3 | 0x418778 | — |
| block_4 | BlockNode | B4 | 0x418780 | — |
| block_5 | BlockNode | B5 | 0x418788 | — |
| block_6 | BlockNode | B6 | 0x418790 | — |
| block_7 | BlockNode | B7 | 0x418790 | — |
| block_8 | BlockNode | B8 | 0x418790 | — |
| block_9 | BlockNode | B9 | 0x418758 | — |
| block_10 | BlockNode | B10 | 0x4187e4 | — |
| block_11 | BlockNode | B11 | 0x4187f4 | — |
| block_12 | BlockNode | B12 | 0x4187fc | — |
| block_13 | BlockNode | B13 | 0x418804 | — |
| block_14 | BlockNode | B14 | 0x41880c | — |
| block_15 | BlockNode | B15 | 0x41880c | — |
| block_16 | BlockNode | B16 | 0x41880c | — |
| block_17 | BlockNode | B17 | 0x418760 | — |
| block_18 | BlockNode | B18 | 0x418728 | — |
| block_19 | BlockNode | B19 | 0x41879c | — |
| block_20 | BlockNode | B20 | 0x41884c | — |
| block_21 | BlockNode | B21 | 0x41885c | — |
| block_22 | BlockNode | B22 | 0x418864 | — |
| block_23 | BlockNode | B23 | 0x41886c | — |
| block_24 | BlockNode | B24 | 0x418874 | — |
| block_25 | BlockNode | B25 | 0x418874 | — |
| block_26 | BlockNode | B26 | 0x418874 | — |
| block_27 | BlockNode | B27 | 0x4187a8 | — |
| block_28 | BlockNode | B28 | 0x418734 | — |
| block_29 | BlockNode | B29 | 0x4187b0 | — |
| block_30 | BlockNode | B30 | 0x4187c0 | — |
| block_31 | BlockNode | B31 | 0x4187c8 | — |
| block_32 | BlockNode | B32 | 0x4187d0 | — |
| block_33 | BlockNode | B33 | 0x4187d8 | — |
| block_34 | BlockNode | B34 | 0x4187d8 | — |
| block_35 | BlockNode | B35 | 0x4187d8 | — |
| block_36 | BlockNode | B36 | 0x41873c | — |
| block_37 | BlockNode | B37 | 0x418818 | — |
| block_38 | BlockNode | B38 | 0x418828 | — |
| block_39 | BlockNode | B39 | 0x418830 | — |
| block_40 | BlockNode | B40 | 0x418838 | — |
| block_41 | BlockNode | B41 | 0x418880 | — |
| block_42 | BlockNode | B42 | 0x418840 | — |
| block_43 | BlockNode | B43 | 0x418840 | — |
| block_44 | BlockNode | B44 | 0x418840 | — |
| block_45 | BlockNode | B45 | 0x418748 | — |
| block_46 | BlockNode | B46 | 0x418884 | — |
| stmt_0 | StmtNode | load | 0x418714 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x418718 | 1 |
| expr_3 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x418720 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x418724 | 3 |
| expr_7 | ExprNode | None (ram, 0x418750, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x418728 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41872c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x100000bd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41872c | 6 |
| expr_13 | ExprNode | (unique, 0x100000bd, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x418730 | 7 |
| expr_15 | ExprNode | None (ram, 0x41879c, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x418734 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x418738 | 9 |
| expr_19 | ExprNode | None (ram, 0x4187b0, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x418744 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x1f41, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x418744 | 11 |
| expr_23 | ExprNode | None (ram, 0x418818, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | store | 0x418748 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x418748 | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x418748 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x418748 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x41874c | 16 |
| expr_33 | ExprNode | None (ram, 0x418884, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x418750 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x418754 | 18 |
| expr_37 | ExprNode | None (ram, 0x418768, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x41875c | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x41875c | 20 |
| expr_41 | ExprNode | None (ram, 0x4187e4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | store | 0x418760 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x418760 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe6, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x418760 | 23 |
| expr_47 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x418760 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000063, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x418764 | 25 |
| expr_51 | ExprNode | None (ram, 0x418884, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x418774 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x418774 | 27 |
| expr_55 | ExprNode | None (ram, 0x418780, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x41877c | 28 |
| expr_57 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41877c | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x113, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x418780 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x418780 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | load | 0x418788 | 32 |
| expr_65 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x418788 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x41878c | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x41878c | 35 |
| expr_71 | ExprNode | None (ram, 0x418880, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x418790 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x418790 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bb, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x418790 | 38 |
| expr_77 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_78 | StmtNode | store | 0x418790 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_80 | StmtNode | call | 0x418790 | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x418790 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x418790 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x124, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x418790 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x418790 | 44 |
| expr_89 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000bb, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x418794 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x418794 | 46 |
| expr_93 | ExprNode | None (ram, 0x418788, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4187a4 | 47 |
| expr_95 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x5dc1, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4187a4 | 48 |
| expr_97 | ExprNode | None (ram, 0x41884c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_98 | StmtNode | store | 0x4187a8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4187a8 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa9, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4187a8 | 51 |
| expr_103 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4187a8 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x4187ac | 53 |
| expr_107 | ExprNode | None (ram, 0x418884, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4187bc | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x4187bc | 55 |
| expr_111 | ExprNode | None (ram, 0x4187c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | call | 0x4187c4 | 56 |
| expr_113 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4187c4 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x84, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4187c8 | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4187c8 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4187d0 | 60 |
| expr_121 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4187d0 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4187d4 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4187d4 | 63 |
| expr_127 | ExprNode | None (ram, 0x418880, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4187d8 | 64 |
| expr_129 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_130 | StmtNode | call | 0x4187d8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x4187d8 | 66 |
| expr_133 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_134 | StmtNode | store | 0x4187d8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_136 | StmtNode | call | 0x4187d8 | 68 |
| expr_137 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4187d8 | 69 |
| expr_139 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4187d8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x95, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4187d8 | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4187d8 | 72 |
| expr_145 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c2, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4187dc | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x4187dc | 74 |
| expr_149 | ExprNode | None (ram, 0x4187d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4187f0 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x4187f0 | 76 |
| expr_153 | ExprNode | None (ram, 0x4187fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | call | 0x4187f8 | 77 |
| expr_155 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4187f8 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4187fc | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4187fc | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_162 | StmtNode | load | 0x418804 | 81 |
| expr_163 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x418804 | 82 |
| expr_165 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x418808 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x418808 | 84 |
| expr_169 | ExprNode | None (ram, 0x418880, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x41880c | 85 |
| expr_171 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | call | 0x41880c | 86 |
| expr_173 | ExprNode | (unique, 0x100000bc, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x41880c | 87 |
| expr_175 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_176 | StmtNode | store | 0x41880c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_178 | StmtNode | call | 0x41880c | 89 |
| expr_179 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x41880c | 90 |
| expr_181 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x41880c | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x103, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x41880c | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x41880c | 93 |
| expr_187 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000bc, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x418810 | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x418810 | 95 |
| expr_191 | ExprNode | None (ram, 0x418804, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x418824 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x418824 | 97 |
| expr_195 | ExprNode | None (ram, 0x418830, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | call | 0x41882c | 98 |
| expr_197 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x41882c | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x62, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x418830 | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x418830 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_204 | StmtNode | load | 0x418838 | 102 |
| expr_205 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x418838 | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x41883c | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x41883c | 105 |
| expr_211 | ExprNode | None (ram, 0x418880, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x418840 | 106 |
| expr_213 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | call | 0x418840 | 107 |
| expr_215 | ExprNode | (unique, 0x100000c3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x418840 | 108 |
| expr_217 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_218 | StmtNode | store | 0x418840 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_220 | StmtNode | call | 0x418840 | 110 |
| expr_221 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x418840 | 111 |
| expr_223 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x418840 | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x73, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x418840 | 113 |
| expr_227 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x418840 | 114 |
| expr_229 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c3, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x418844 | 115 |
| expr_231 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x418844 | 116 |
| expr_233 | ExprNode | None (ram, 0x418838, 1), (unique, 0x31300, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x418858 | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x418858 | 118 |
| expr_237 | ExprNode | None (ram, 0x418864, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | call | 0x418860 | 119 |
| expr_239 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x418860 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x418864 | 121 |
| expr_243 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x418864 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_246 | StmtNode | load | 0x41886c | 123 |
| expr_247 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x41886c | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x418870 | 125 |
| expr_251 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x418870 | 126 |
| expr_253 | ExprNode | None (ram, 0x418880, 1), (unique, 0x31300, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x418874 | 127 |
| expr_255 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | call | 0x418874 | 128 |
| expr_257 | ExprNode | (unique, 0x100000c1, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x418874 | 129 |
| expr_259 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_260 | StmtNode | store | 0x418874 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_262 | StmtNode | call | 0x418874 | 131 |
| expr_263 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x418874 | 132 |
| expr_265 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x418874 | 133 |
| expr_267 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x418874 | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x418874 | 135 |
| expr_271 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c1, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x418878 | 136 |
| expr_273 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x418878 | 137 |
| expr_275 | ExprNode | None (ram, 0x41886c, 1), (unique, 0x31300, 1) | — | — |
| stmt_276 | StmtNode | call | 0x418880 | 138 |
| expr_277 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x418880 | 139 |
| expr_279 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_280 | StmtNode | assignment | 0x418884 | 140 |
| expr_281 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_282 | StmtNode | return | 0x41888c | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x41888c | 142 |
| expr_285 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x41888c | 143 |
| expr_287 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_288 | StmtNode | return | 0x41888c | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x418714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 1 | 0x418718 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 2 | 0x418720 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 3 | 0x418724 | if ((register, 0x105, 1)) goto (ram, 0x418750, 1) |  | (ram, 0x418750, 1), (register, 0x105, 1) | inferred |
| 4 | 0x418728 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 5 | 0x41872c | (register, 0x5000, 4) = int2float((unique, 0x100000bd, 4)) | (register, 0x5000, 4) | (unique, 0x100000bd, 4) | inferred |
| 6 | 0x41872c | (unique, 0x100000bd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000bd, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x418730 | if ((register, 0x108, 1)) goto (ram, 0x41879c, 1) |  | (ram, 0x41879c, 1), (register, 0x108, 1) | inferred |
| 8 | 0x418734 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 9 | 0x418738 | if ((register, 0x108, 1)) goto (ram, 0x4187b0, 1) |  | (ram, 0x4187b0, 1), (register, 0x108, 1) | inferred |
| 10 | 0x418744 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x1f41, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x1f41, 4) | inferred |
| 11 | 0x418744 | if ((unique, 0x1d00, 1)) goto (ram, 0x418818, 1) |  | (ram, 0x418818, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x418748 | *((unique, 0x1000005b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (register, 0x5000, 4) | exact |
| 13 | 0x418748 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4b, 4) | inferred |
| 14 | 0x418748 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 15 | 0x418748 | (unique, 0x1000005b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x41874c | branch((ram, 0x418884, 1)) |  | (ram, 0x418884, 1) | inferred |
| 17 | 0x418750 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 18 | 0x418754 | if ((register, 0x108, 1)) goto (ram, 0x418768, 1) |  | (ram, 0x418768, 1), (register, 0x108, 1) | inferred |
| 19 | 0x41875c | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 20 | 0x41875c | if ((unique, 0x1d00, 1)) goto (ram, 0x4187e4, 1) |  | (ram, 0x4187e4, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x418760 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x418760 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe6, 4) | inferred |
| 23 | 0x418760 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 24 | 0x418760 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000063, 8), (const, 0x8, 8) | inferred |
| 25 | 0x418764 | branch((ram, 0x418884, 1)) |  | (ram, 0x418884, 1) | inferred |
| 26 | 0x418774 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 27 | 0x418774 | if ((unique, 0x31500, 1)) goto (ram, 0x418780, 1) |  | (ram, 0x418780, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x41877c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 29 | 0x41877c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x113, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x113, 4) | inferred |
| 30 | 0x418780 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x418780 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 32 | 0x418788 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x418788 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x41878c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x41878c | if ((unique, 0x31300, 1)) goto (ram, 0x418880, 1) |  | (ram, 0x418880, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x418790 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x418790 | (unique, 0x100000bb, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000bb, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 38 | 0x418790 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 39 | 0x418790 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 40 | 0x418790 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 41 | 0x418790 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 42 | 0x418790 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x124, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x124, 4) | inferred |
| 43 | 0x418790 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x418790 | (unique, 0x72200, 1) = cast((unique, 0x100000bb, 1)) | (unique, 0x72200, 1) | (unique, 0x100000bb, 1) | inferred |
| 45 | 0x418794 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 46 | 0x418794 | if ((unique, 0x31300, 1)) goto (ram, 0x418788, 1) |  | (ram, 0x418788, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x4187a4 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x5dc1, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x5dc1, 4) | inferred |
| 48 | 0x4187a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x41884c, 1) |  | (ram, 0x41884c, 1), (unique, 0x1d00, 1) | inferred |
| 49 | 0x4187a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 50 | 0x4187a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa9, 4) | inferred |
| 51 | 0x4187a8 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 52 | 0x4187a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 53 | 0x4187ac | branch((ram, 0x418884, 1)) |  | (ram, 0x418884, 1) | inferred |
| 54 | 0x4187bc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 55 | 0x4187bc | if ((unique, 0x31500, 1)) goto (ram, 0x4187c8, 1) |  | (ram, 0x4187c8, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x4187c4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 57 | 0x4187c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x84, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x84, 4) | inferred |
| 58 | 0x4187c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 59 | 0x4187c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 60 | 0x4187d0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 61 | 0x4187d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 62 | 0x4187d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 63 | 0x4187d4 | if ((unique, 0x31300, 1)) goto (ram, 0x418880, 1) |  | (ram, 0x418880, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x4187d8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 65 | 0x4187d8 | (unique, 0x100000c2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 66 | 0x4187d8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 67 | 0x4187d8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 68 | 0x4187d8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 69 | 0x4187d8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 70 | 0x4187d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x95, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x95, 4) | inferred |
| 71 | 0x4187d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 72 | 0x4187d8 | (unique, 0x72200, 1) = cast((unique, 0x100000c2, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c2, 1) | inferred |
| 73 | 0x4187dc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 74 | 0x4187dc | if ((unique, 0x31300, 1)) goto (ram, 0x4187d0, 1) |  | (ram, 0x4187d0, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x4187f0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 76 | 0x4187f0 | if ((unique, 0x31500, 1)) goto (ram, 0x4187fc, 1) |  | (ram, 0x4187fc, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x4187f8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 78 | 0x4187f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf2, 4) | inferred |
| 79 | 0x4187fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 80 | 0x4187fc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 81 | 0x418804 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 82 | 0x418804 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 83 | 0x418808 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 84 | 0x418808 | if ((unique, 0x31300, 1)) goto (ram, 0x418880, 1) |  | (ram, 0x418880, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x41880c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 86 | 0x41880c | (unique, 0x100000bc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000bc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 87 | 0x41880c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 88 | 0x41880c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 89 | 0x41880c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 90 | 0x41880c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 91 | 0x41880c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x103, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x103, 4) | inferred |
| 92 | 0x41880c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 93 | 0x41880c | (unique, 0x72200, 1) = cast((unique, 0x100000bc, 1)) | (unique, 0x72200, 1) | (unique, 0x100000bc, 1) | inferred |
| 94 | 0x418810 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 95 | 0x418810 | if ((unique, 0x31300, 1)) goto (ram, 0x418804, 1) |  | (ram, 0x418804, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x418824 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 97 | 0x418824 | if ((unique, 0x31500, 1)) goto (ram, 0x418830, 1) |  | (ram, 0x418830, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x41882c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 99 | 0x41882c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x62, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x62, 4) | inferred |
| 100 | 0x418830 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 101 | 0x418830 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 102 | 0x418838 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 103 | 0x418838 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 104 | 0x41883c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 105 | 0x41883c | if ((unique, 0x31300, 1)) goto (ram, 0x418880, 1) |  | (ram, 0x418880, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x418840 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 107 | 0x418840 | (unique, 0x100000c3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 108 | 0x418840 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 109 | 0x418840 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 110 | 0x418840 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 111 | 0x418840 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 112 | 0x418840 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x73, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x73, 4) | inferred |
| 113 | 0x418840 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 114 | 0x418840 | (unique, 0x72200, 1) = cast((unique, 0x100000c3, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c3, 1) | inferred |
| 115 | 0x418844 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 116 | 0x418844 | if ((unique, 0x31300, 1)) goto (ram, 0x418838, 1) |  | (ram, 0x418838, 1), (unique, 0x31300, 1) | inferred |
| 117 | 0x418858 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 118 | 0x418858 | if ((unique, 0x31500, 1)) goto (ram, 0x418864, 1) |  | (ram, 0x418864, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x418860 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 120 | 0x418860 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb5, 4) | inferred |
| 121 | 0x418864 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 122 | 0x418864 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 123 | 0x41886c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 124 | 0x41886c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 125 | 0x418870 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 126 | 0x418870 | if ((unique, 0x31300, 1)) goto (ram, 0x418880, 1) |  | (ram, 0x418880, 1), (unique, 0x31300, 1) | inferred |
| 127 | 0x418874 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 128 | 0x418874 | (unique, 0x100000c1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 129 | 0x418874 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 130 | 0x418874 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 131 | 0x418874 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 132 | 0x418874 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 133 | 0x418874 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc6, 4) | inferred |
| 134 | 0x418874 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 135 | 0x418874 | (unique, 0x72200, 1) = cast((unique, 0x100000c1, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c1, 1) | inferred |
| 136 | 0x418878 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 137 | 0x418878 | if ((unique, 0x31300, 1)) goto (ram, 0x41886c, 1) |  | (ram, 0x41886c, 1), (unique, 0x31300, 1) | inferred |
| 138 | 0x418880 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 139 | 0x418880 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 140 | 0x418884 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 141 | 0x41888c | return  |  | (const, 0x0, 8) | inferred |
| 142 | 0x41888c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 143 | 0x41888c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 144 | 0x41888c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x418708\n0x418724"]
    BB1["Block 1\n0x418750\n0x418754"]
    BB2["Block 2\n0x418768\n0x418774"]
    BB3["Block 3\n0x418778\n0x41877c"]
    BB4["Block 4\n0x418780\n0x418784"]
    BB5["Block 5\n0x418788\n0x41878c"]
    BB6["Block 6\n0x418790\n0x418790"]
    BB7["Block 7\n0x418790\n0x418790"]
    BB8["Block 8\n0x418790\n0x418794"]
    BB9["Block 9\n0x418758\n0x41875c"]
    BB10["Block 10\n0x4187e4\n0x4187f0"]
    BB11["Block 11\n0x4187f4\n0x4187f8"]
    BB12["Block 12\n0x4187fc\n0x418800"]
    BB13["Block 13\n0x418804\n0x418808"]
    BB14["Block 14\n0x41880c\n0x41880c"]
    BB15["Block 15\n0x41880c\n0x41880c"]
    BB16["Block 16\n0x41880c\n0x418810"]
    BB17["Block 17\n0x418760\n0x418764"]
    BB18["Block 18\n0x418728\n0x418730"]
    BB19["Block 19\n0x41879c\n0x4187a4"]
    BB20["Block 20\n0x41884c\n0x418858"]
    BB21["Block 21\n0x41885c\n0x418860"]
    BB22["Block 22\n0x418864\n0x418868"]
    BB23["Block 23\n0x41886c\n0x418870"]
    BB24["Block 24\n0x418874\n0x418874"]
    BB25["Block 25\n0x418874\n0x418874"]
    BB26["Block 26\n0x418874\n0x418878"]
    BB27["Block 27\n0x4187a8\n0x4187ac"]
    BB28["Block 28\n0x418734\n0x418738"]
    BB29["Block 29\n0x4187b0\n0x4187bc"]
    BB30["Block 30\n0x4187c0\n0x4187c4"]
    BB31["Block 31\n0x4187c8\n0x4187cc"]
    BB32["Block 32\n0x4187d0\n0x4187d4"]
    BB33["Block 33\n0x4187d8\n0x4187d8"]
    BB34["Block 34\n0x4187d8\n0x4187d8"]
    BB35["Block 35\n0x4187d8\n0x4187dc"]
    BB36["Block 36\n0x41873c\n0x418744"]
    BB37["Block 37\n0x418818\n0x418824"]
    BB38["Block 38\n0x418828\n0x41882c"]
    BB39["Block 39\n0x418830\n0x418834"]
    BB40["Block 40\n0x418838\n0x41883c"]
    BB41["Block 41\n0x418880\n0x41888c"]
    BB42["Block 42\n0x418840\n0x418840"]
    BB43["Block 43\n0x418840\n0x418840"]
    BB44["Block 44\n0x418840\n0x418844"]
    BB45["Block 45\n0x418748\n0x41874c"]
    BB46["Block 46\n0x418884\n0x41888c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB41
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB46
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB41
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB46
    BB16 -->|"branch true"| BB13
    BB17 -->|"fallthrough"| BB46
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB27
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB41
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB46
    BB26 -->|"branch true"| BB23
    BB27 -->|"fallthrough"| BB46
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB36
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB41
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB32
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB45
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB40
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x418708 | 0x418724 | 0 | 2 |
| 1 | 0x418750 | 0x418754 | 1 | 2 |
| 2 | 0x418768 | 0x418774 | 1 | 2 |
| 3 | 0x418778 | 0x41877c | 1 | 1 |
| 4 | 0x418780 | 0x418784 | 2 | 1 |
| 5 | 0x418788 | 0x41878c | 2 | 2 |
| 6 | 0x418790 | 0x418790 | 1 | 2 |
| 7 | 0x418790 | 0x418790 | 1 | 1 |
| 8 | 0x418790 | 0x418794 | 2 | 2 |
| 9 | 0x418758 | 0x41875c | 1 | 2 |
| 10 | 0x4187e4 | 0x4187f0 | 1 | 2 |
| 11 | 0x4187f4 | 0x4187f8 | 1 | 1 |
| 12 | 0x4187fc | 0x418800 | 2 | 1 |
| 13 | 0x418804 | 0x418808 | 2 | 2 |
| 14 | 0x41880c | 0x41880c | 1 | 2 |
| 15 | 0x41880c | 0x41880c | 1 | 1 |
| 16 | 0x41880c | 0x418810 | 2 | 2 |
| 17 | 0x418760 | 0x418764 | 1 | 1 |
| 18 | 0x418728 | 0x418730 | 1 | 2 |
| 19 | 0x41879c | 0x4187a4 | 1 | 2 |
| 20 | 0x41884c | 0x418858 | 1 | 2 |
| 21 | 0x41885c | 0x418860 | 1 | 1 |
| 22 | 0x418864 | 0x418868 | 2 | 1 |
| 23 | 0x41886c | 0x418870 | 2 | 2 |
| 24 | 0x418874 | 0x418874 | 1 | 2 |
| 25 | 0x418874 | 0x418874 | 1 | 1 |
| 26 | 0x418874 | 0x418878 | 2 | 2 |
| 27 | 0x4187a8 | 0x4187ac | 1 | 1 |
| 28 | 0x418734 | 0x418738 | 1 | 2 |
| 29 | 0x4187b0 | 0x4187bc | 1 | 2 |
| 30 | 0x4187c0 | 0x4187c4 | 1 | 1 |
| 31 | 0x4187c8 | 0x4187cc | 2 | 1 |
| 32 | 0x4187d0 | 0x4187d4 | 2 | 2 |
| 33 | 0x4187d8 | 0x4187d8 | 1 | 2 |
| 34 | 0x4187d8 | 0x4187d8 | 1 | 1 |
| 35 | 0x4187d8 | 0x4187dc | 2 | 2 |
| 36 | 0x41873c | 0x418744 | 1 | 2 |
| 37 | 0x418818 | 0x418824 | 1 | 2 |
| 38 | 0x418828 | 0x41882c | 1 | 1 |
| 39 | 0x418830 | 0x418834 | 2 | 1 |
| 40 | 0x418838 | 0x41883c | 2 | 2 |
| 41 | 0x418880 | 0x41888c | 5 | 0 |
| 42 | 0x418840 | 0x418840 | 1 | 2 |
| 43 | 0x418840 | 0x418840 | 1 | 1 |
| 44 | 0x418840 | 0x418844 | 2 | 2 |
| 45 | 0x418748 | 0x41874c | 1 | 1 |
| 46 | 0x418884 | 0x41888c | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x418708\n0x418727"]
    BB1["Block 1\n0x418728\n0x418733"]
    BB2["Block 2\n0x418734\n0x41873b"]
    BB3["Block 3\n0x41873c\n0x418747"]
    BB4["Block 4\n0x418748\n0x41874f"]
    BB5["Block 5\n0x418750\n0x418757"]
    BB6["Block 6\n0x418758\n0x41875f"]
    BB7["Block 7\n0x418760\n0x418767"]
    BB8["Block 8\n0x418768\n0x418777"]
    BB9["Block 9\n0x418778\n0x41877f"]
    BB10["Block 10\n0x418780\n0x418787"]
    BB11["Block 11\n0x418788\n0x41878f"]
    BB12["Block 12\n0x418790\n0x418797"]
    BB13["Block 13\n0x418798\n0x41879b"]
    BB14["Block 14\n0x41879c\n0x4187a7"]
    BB15["Block 15\n0x4187a8\n0x4187af"]
    BB16["Block 16\n0x4187b0\n0x4187bf"]
    BB17["Block 17\n0x4187c0\n0x4187c7"]
    BB18["Block 18\n0x4187c8\n0x4187cf"]
    BB19["Block 19\n0x4187d0\n0x4187d7"]
    BB20["Block 20\n0x4187d8\n0x4187df"]
    BB21["Block 21\n0x4187e0\n0x4187e3"]
    BB22["Block 22\n0x4187e4\n0x4187f3"]
    BB23["Block 23\n0x4187f4\n0x4187fb"]
    BB24["Block 24\n0x4187fc\n0x418803"]
    BB25["Block 25\n0x418804\n0x41880b"]
    BB26["Block 26\n0x41880c\n0x418813"]
    BB27["Block 27\n0x418814\n0x418817"]
    BB28["Block 28\n0x418818\n0x418827"]
    BB29["Block 29\n0x418828\n0x41882f"]
    BB30["Block 30\n0x418830\n0x418837"]
    BB31["Block 31\n0x418838\n0x41883f"]
    BB32["Block 32\n0x418840\n0x418847"]
    BB33["Block 33\n0x418848\n0x41884b"]
    BB34["Block 34\n0x41884c\n0x41885b"]
    BB35["Block 35\n0x41885c\n0x418863"]
    BB36["Block 36\n0x418864\n0x41886b"]
    BB37["Block 37\n0x41886c\n0x418873"]
    BB38["Block 38\n0x418874\n0x41887b"]
    BB39["Block 39\n0x41887c\n0x41887f"]
    BB40["Block 40\n0x418880\n0x418883"]
    BB41["Block 41\n0x418884\n0x41888f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB41
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB22
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB41
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB40
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB41
    BB14 -->|"CONDITIONAL JUMP"| BB34
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB41
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB40
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB41
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB40
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB41
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB40
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB31
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB41
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB37
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x418708 | 0x418727 | 8 |
| 1 | 0x418728 | 0x418733 | 3 |
| 2 | 0x418734 | 0x41873b | 2 |
| 3 | 0x41873c | 0x418747 | 3 |
| 4 | 0x418748 | 0x41874f | 2 |
| 5 | 0x418750 | 0x418757 | 2 |
| 6 | 0x418758 | 0x41875f | 2 |
| 7 | 0x418760 | 0x418767 | 2 |
| 8 | 0x418768 | 0x418777 | 4 |
| 9 | 0x418778 | 0x41877f | 2 |
| 10 | 0x418780 | 0x418787 | 2 |
| 11 | 0x418788 | 0x41878f | 2 |
| 12 | 0x418790 | 0x418797 | 2 |
| 13 | 0x418798 | 0x41879b | 1 |
| 14 | 0x41879c | 0x4187a7 | 3 |
| 15 | 0x4187a8 | 0x4187af | 2 |
| 16 | 0x4187b0 | 0x4187bf | 4 |
| 17 | 0x4187c0 | 0x4187c7 | 2 |
| 18 | 0x4187c8 | 0x4187cf | 2 |
| 19 | 0x4187d0 | 0x4187d7 | 2 |
| 20 | 0x4187d8 | 0x4187df | 2 |
| 21 | 0x4187e0 | 0x4187e3 | 1 |
| 22 | 0x4187e4 | 0x4187f3 | 4 |
| 23 | 0x4187f4 | 0x4187fb | 2 |
| 24 | 0x4187fc | 0x418803 | 2 |
| 25 | 0x418804 | 0x41880b | 2 |
| 26 | 0x41880c | 0x418813 | 2 |
| 27 | 0x418814 | 0x418817 | 1 |
| 28 | 0x418818 | 0x418827 | 4 |
| 29 | 0x418828 | 0x41882f | 2 |
| 30 | 0x418830 | 0x418837 | 2 |
| 31 | 0x418838 | 0x41883f | 2 |
| 32 | 0x418840 | 0x418847 | 2 |
| 33 | 0x418848 | 0x41884b | 1 |
| 34 | 0x41884c | 0x41885b | 4 |
| 35 | 0x41885c | 0x418863 | 2 |
| 36 | 0x418864 | 0x41886b | 2 |
| 37 | 0x41886c | 0x418873 | 2 |
| 38 | 0x418874 | 0x41887b | 2 |
| 39 | 0x41887c | 0x41887f | 1 |
| 40 | 0x418880 | 0x418883 | 1 |
| 41 | 0x418884 | 0x41888f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 17 |
| 0 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 27 |
| 18 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 28 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 36 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vals | ALint * |
| parameter | effect | ALeffect * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (unique, 0xc000, 8) |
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
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    mod_SetParamiv["mod_SetParamiv"]
    raise_callee["raise"]
    mod_SetParamiv -->|"call"| raise_callee
    None_callee[""]
    mod_SetParamiv -->|"call"| None_callee
    None_callee[""]
    mod_SetParamiv -->|"call"| None_callee
    raise_callee["raise"]
    mod_SetParamiv -->|"call"| raise_callee
    None_callee[""]
    mod_SetParamiv -->|"call"| None_callee
    None_callee[""]
    mod_SetParamiv -->|"call"| None_callee
    raise_callee["raise"]
    mod_SetParamiv -->|"call"| raise_callee
    None_callee[""]
    mod_SetParamiv -->|"call"| None_callee
    None_callee[""]
    mod_SetParamiv -->|"call"| None_callee
    raise_callee["raise"]
    mod_SetParamiv -->|"call"| raise_callee
    None_callee[""]
    mod_SetParamiv -->|"call"| None_callee
    None_callee[""]
    mod_SetParamiv -->|"call"| None_callee
    raise_callee["raise"]
    mod_SetParamiv -->|"call"| raise_callee
    None_callee[""]
    mod_SetParamiv -->|"call"| None_callee
    None_callee[""]
    mod_SetParamiv -->|"call"| None_callee
    None_callee[""]
    mod_SetParamiv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x41877c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418790` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418790` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4187c4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4187d8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4187d8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4187f8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41880c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41880c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x41882c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418840` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418840` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418860` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418874` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418874` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418880` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc30` | — | — | INDIRECTION | No | Yes |
| `0x8a00a0` | — | — | DATA | No | Yes |
| `0x405e84` | alEffecti | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mod_SetParamiv | — | WRITE | Yes | Yes |
