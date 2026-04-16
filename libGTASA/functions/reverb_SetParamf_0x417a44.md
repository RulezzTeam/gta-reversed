# Function: `reverb_SetParamf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417a44` |
| **Signature** | `void reverb_SetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 278 |
| **Body Range** | `0x417a44` .. `0x417e9b` |

## Function Metadata

**Comment:**

alEffect.c:725
DWARF DIE: 22770a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x417a44
 * Signature: void reverb_SetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: ALeffect * | ALeffect
 * TYPE: char | char
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:725
   DWARF DIE: 22770a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void reverb_SetParamf(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  switch(param) {
  case 1:
    if ((val < 0.0) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) {
LAB_00417e8c:
          ClearExclusiveLocal();
          return;
        }
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).Density = val;
    }
    break;
  case 2:
    if ((val < 0.0) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417e8c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).Diffusion = val;
    }
    break;
  case 3:
    if ((val < 0.0) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417e8c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).Gain = val;
    }
    break;
  case 4:
    if ((val < 0.0) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417e8c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).GainHF = val;
    }
    break;
  case 5:
    if ((val < 0.1) || (20.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417e8c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).DecayTime = val;
    }
    break;
  case 6:
    if ((val < 0.1) || (2.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417e8c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).DecayHFRatio = val;
    }
    break;
  case 7:
    if ((val < 0.0) || (3.16 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417e8c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).ReflectionsGain = val;
    }
    break;
  case 8:
    if ((val < 0.0) || (0.3 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417e8c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).ReflectionsDelay = val;
    }
    break;
  case 9:
    if ((val < 0.0) || (10.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417e8c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).LateReverbGain = val;
    }
    break;
  case 10:
    if ((val < 0.0) || (0.1 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417e8c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).LateReverbDelay = val;
    }
    break;
  case 0xb:
    if ((val < 0.892) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417e8c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).AirAbsorptionGainHF = val;
    }
    break;
  case 0xc:
    if ((val < 0.0) || (10.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417e8c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).RoomRolloffFactor = val;
    }
    break;
  default:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00417e8c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x417a70` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x417a74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2 | `0x417a78` | **CBRANCH** | `` | `(ram, 0x417c1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3 | `0x417a84` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4 | `0x417a84` | **CBRANCH** | `` | `(ram, 0x417c1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x417a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6 | `0x417a88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x417a88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x417a88` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x417a8c` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 10 | `0x417a9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x417a9c` | **CBRANCH** | `` | `(ram, 0x417aa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x417aa4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 13 | `0x417aa4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x417aa8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x417aa8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x417ab0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 17 | `0x417ab0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x417ab4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x417ab4` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x417ab8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x417ab8` | **CALLOTHER** | `(unique, 0x100002d7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x417ab8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 23 | `0x417ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 24 | `0x417ab8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 25 | `0x417ab8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x417ab8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x417ab8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x417ab8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002d7, 1)` | Type cast without changing bit representation |
| 29 | `0x417abc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x417abc` | **CBRANCH** | `` | `(ram, 0x417ab0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x417ac4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 32 | `0x417ac8` | **CBRANCH** | `` | `(ram, 0x417c50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x417ad4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 34 | `0x417ad4` | **CBRANCH** | `` | `(ram, 0x417c50, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x417ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 36 | `0x417ad8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x417ad8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x417ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x417adc` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 40 | `0x417ae0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 41 | `0x417ae4` | **CBRANCH** | `` | `(ram, 0x417c84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x417af0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 43 | `0x417af0` | **CBRANCH** | `` | `(ram, 0x417c84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x417af4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x417af4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x417af4` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x417af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x417af8` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 49 | `0x417afc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 50 | `0x417b00` | **CBRANCH** | `` | `(ram, 0x417cb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x417b0c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 52 | `0x417b0c` | **CBRANCH** | `` | `(ram, 0x417cb8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 53 | `0x417b10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x417b10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x417b10` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x417b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000177, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x417b14` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 58 | `0x417b20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 59 | `0x417b24` | **CBRANCH** | `` | `(ram, 0x417cec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x417b30` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 61 | `0x417b30` | **CBRANCH** | `` | `(ram, 0x417cec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x417b34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x417b34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x417b34` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x417b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000187, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x417b38` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 67 | `0x417b44` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 68 | `0x417b48` | **CBRANCH** | `` | `(ram, 0x417d20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x417b54` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 70 | `0x417b54` | **CBRANCH** | `` | `(ram, 0x417d20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 71 | `0x417b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 72 | `0x417b58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x417b58` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x417b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x417b5c` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 76 | `0x417b60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 77 | `0x417b64` | **CBRANCH** | `` | `(ram, 0x417d54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x417b74` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x404a3d71, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 79 | `0x417b74` | **CBRANCH** | `` | `(ram, 0x417d54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 80 | `0x417b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 81 | `0x417b78` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x417b78` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x417b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x417b7c` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 85 | `0x417b80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 86 | `0x417b84` | **CBRANCH** | `` | `(ram, 0x417d88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 87 | `0x417b94` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 88 | `0x417b94` | **CBRANCH** | `` | `(ram, 0x417d88, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 89 | `0x417b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 90 | `0x417b98` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x417b98` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x417b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b7, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x417b9c` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 94 | `0x417ba0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 95 | `0x417ba4` | **CBRANCH** | `` | `(ram, 0x417dbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 96 | `0x417bb0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 97 | `0x417bb0` | **CBRANCH** | `` | `(ram, 0x417dbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 98 | `0x417bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 99 | `0x417bb4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x417bb4` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x417bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x417bb8` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 103 | `0x417bbc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 104 | `0x417bc0` | **CBRANCH** | `` | `(ram, 0x417df0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x417bd0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 106 | `0x417bd0` | **CBRANCH** | `` | `(ram, 0x417df0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 107 | `0x417bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 108 | `0x417bd4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x417bd4` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x417bd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x417bd8` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 112 | `0x417be4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f645a1d, 4)` | Floating-point less-than |
| 113 | `0x417be8` | **CBRANCH** | `` | `(ram, 0x417e24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x417bf4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 115 | `0x417bf4` | **CBRANCH** | `` | `(ram, 0x417e24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 116 | `0x417bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 117 | `0x417bf8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x417bf8` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x417bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x417bfc` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 121 | `0x417c00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 122 | `0x417c04` | **CBRANCH** | `` | `(ram, 0x417e58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x417c10` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 124 | `0x417c10` | **CBRANCH** | `` | `(ram, 0x417e58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x417c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 126 | `0x417c14` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x417c14` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x417c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f7, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x417c18` | **BRANCH** | `` | `(ram, 0x417e90, 1)` | Unconditional jump to target address |
| 130 | `0x417c28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x417c28` | **CBRANCH** | `` | `(ram, 0x417c34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x417c30` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 133 | `0x417c30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x417c34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x417c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x417c3c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 137 | `0x417c3c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x417c40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x417c40` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x417c44` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 141 | `0x417c44` | **CALLOTHER** | `(unique, 0x100002e3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 142 | `0x417c44` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 143 | `0x417c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 144 | `0x417c44` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x417c44` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x417c44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x417c44` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x417c44` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002e3, 1)` | Type cast without changing bit representation |
| 149 | `0x417c48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 150 | `0x417c48` | **CBRANCH** | `` | `(ram, 0x417c3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x417c5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 152 | `0x417c5c` | **CBRANCH** | `` | `(ram, 0x417c68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x417c64` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 154 | `0x417c64` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x417c68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x417c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x417c70` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 158 | `0x417c70` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x417c74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x417c74` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x417c78` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 162 | `0x417c78` | **CALLOTHER** | `(unique, 0x100002e2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 163 | `0x417c78` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 164 | `0x417c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 165 | `0x417c78` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 166 | `0x417c78` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x417c78` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x417c78` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x417c78` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002e2, 1)` | Type cast without changing bit representation |
| 170 | `0x417c7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x417c7c` | **CBRANCH** | `` | `(ram, 0x417c70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x417c90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 173 | `0x417c90` | **CBRANCH** | `` | `(ram, 0x417c9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 174 | `0x417c98` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 175 | `0x417c98` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x417c9c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x417c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x417ca4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 179 | `0x417ca4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x417ca8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x417ca8` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 182 | `0x417cac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 183 | `0x417cac` | **CALLOTHER** | `(unique, 0x100002e1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 184 | `0x417cac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 185 | `0x417cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 186 | `0x417cac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 187 | `0x417cac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x417cac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x417cac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x417cac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002e1, 1)` | Type cast without changing bit representation |
| 191 | `0x417cb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x417cb0` | **CBRANCH** | `` | `(ram, 0x417ca4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 193 | `0x417cc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 194 | `0x417cc4` | **CBRANCH** | `` | `(ram, 0x417cd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 195 | `0x417ccc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 196 | `0x417ccc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x417cd0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x417cd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x417cd8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 200 | `0x417cd8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x417cdc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x417cdc` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x417ce0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 204 | `0x417ce0` | **CALLOTHER** | `(unique, 0x100002e0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 205 | `0x417ce0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 206 | `0x417ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 207 | `0x417ce0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 208 | `0x417ce0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x417ce0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x417ce0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x417ce0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002e0, 1)` | Type cast without changing bit representation |
| 212 | `0x417ce4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 213 | `0x417ce4` | **CBRANCH** | `` | `(ram, 0x417cd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 214 | `0x417cf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 215 | `0x417cf8` | **CBRANCH** | `` | `(ram, 0x417d04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 216 | `0x417d00` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 217 | `0x417d00` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x417d04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x417d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x417d0c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 221 | `0x417d0c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x417d10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 223 | `0x417d10` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 224 | `0x417d14` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 225 | `0x417d14` | **CALLOTHER** | `(unique, 0x100002df, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 226 | `0x417d14` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 227 | `0x417d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 228 | `0x417d14` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 229 | `0x417d14` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x417d14` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x417d14` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x417d14` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002df, 1)` | Type cast without changing bit representation |
| 233 | `0x417d18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 234 | `0x417d18` | **CBRANCH** | `` | `(ram, 0x417d0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 235 | `0x417d2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 236 | `0x417d2c` | **CBRANCH** | `` | `(ram, 0x417d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 237 | `0x417d34` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 238 | `0x417d34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x417d38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x417d38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x417d40` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 242 | `0x417d40` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x417d44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 244 | `0x417d44` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 245 | `0x417d48` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 246 | `0x417d48` | **CALLOTHER** | `(unique, 0x100002de, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 247 | `0x417d48` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 248 | `0x417d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 249 | `0x417d48` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 250 | `0x417d48` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x417d48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x417d48` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x417d48` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002de, 1)` | Type cast without changing bit representation |
| 254 | `0x417d4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 255 | `0x417d4c` | **CBRANCH** | `` | `(ram, 0x417d40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 256 | `0x417d60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 257 | `0x417d60` | **CBRANCH** | `` | `(ram, 0x417d6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 258 | `0x417d68` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 259 | `0x417d68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x417d6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x417d6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x417d74` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 263 | `0x417d74` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x417d78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 265 | `0x417d78` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 266 | `0x417d7c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 267 | `0x417d7c` | **CALLOTHER** | `(unique, 0x100002dd, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 268 | `0x417d7c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 269 | `0x417d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 270 | `0x417d7c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 271 | `0x417d7c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x417d7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x417d7c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x417d7c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002dd, 1)` | Type cast without changing bit representation |
| 275 | `0x417d80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 276 | `0x417d80` | **CBRANCH** | `` | `(ram, 0x417d74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 277 | `0x417d94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 278 | `0x417d94` | **CBRANCH** | `` | `(ram, 0x417da0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 279 | `0x417d9c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 280 | `0x417d9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x417da0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x417da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x417da8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 284 | `0x417da8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x417dac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x417dac` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 287 | `0x417db0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 288 | `0x417db0` | **CALLOTHER** | `(unique, 0x100002dc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 289 | `0x417db0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 290 | `0x417db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 291 | `0x417db0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 292 | `0x417db0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x417db0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x417db0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x417db0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002dc, 1)` | Type cast without changing bit representation |
| 296 | `0x417db4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 297 | `0x417db4` | **CBRANCH** | `` | `(ram, 0x417da8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 298 | `0x417dc8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 299 | `0x417dc8` | **CBRANCH** | `` | `(ram, 0x417dd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x417dd0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 301 | `0x417dd0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x417dd4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x417dd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x417ddc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 305 | `0x417ddc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x417de0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 307 | `0x417de0` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 308 | `0x417de4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 309 | `0x417de4` | **CALLOTHER** | `(unique, 0x100002db, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 310 | `0x417de4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 311 | `0x417de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 312 | `0x417de4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 313 | `0x417de4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x417de4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x417de4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x417de4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002db, 1)` | Type cast without changing bit representation |
| 317 | `0x417de8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 318 | `0x417de8` | **CBRANCH** | `` | `(ram, 0x417ddc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 319 | `0x417dfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 320 | `0x417dfc` | **CBRANCH** | `` | `(ram, 0x417e08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 321 | `0x417e04` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 322 | `0x417e04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x417e08` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x417e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x417e10` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 326 | `0x417e10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x417e14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 328 | `0x417e14` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 329 | `0x417e18` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 330 | `0x417e18` | **CALLOTHER** | `(unique, 0x100002da, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 331 | `0x417e18` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 332 | `0x417e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 333 | `0x417e18` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 334 | `0x417e18` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x417e18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x417e18` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x417e18` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002da, 1)` | Type cast without changing bit representation |
| 338 | `0x417e1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 339 | `0x417e1c` | **CBRANCH** | `` | `(ram, 0x417e10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 340 | `0x417e30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 341 | `0x417e30` | **CBRANCH** | `` | `(ram, 0x417e3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 342 | `0x417e38` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 343 | `0x417e38` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x417e3c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x417e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x417e44` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 347 | `0x417e44` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x417e48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 349 | `0x417e48` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 350 | `0x417e4c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 351 | `0x417e4c` | **CALLOTHER** | `(unique, 0x100002d9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 352 | `0x417e4c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 353 | `0x417e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 354 | `0x417e4c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 355 | `0x417e4c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x417e4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x417e4c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x417e4c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002d9, 1)` | Type cast without changing bit representation |
| 359 | `0x417e50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 360 | `0x417e50` | **CBRANCH** | `` | `(ram, 0x417e44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 361 | `0x417e64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 362 | `0x417e64` | **CBRANCH** | `` | `(ram, 0x417e70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 363 | `0x417e6c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 364 | `0x417e6c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x417e70` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x417e70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x417e78` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 368 | `0x417e78` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x417e7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 370 | `0x417e7c` | **CBRANCH** | `` | `(ram, 0x417e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 371 | `0x417e80` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 372 | `0x417e80` | **CALLOTHER** | `(unique, 0x100002d8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 373 | `0x417e80` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 374 | `0x417e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 375 | `0x417e80` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 376 | `0x417e80` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x417e80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x417e80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x417e80` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002d8, 1)` | Type cast without changing bit representation |
| 380 | `0x417e84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 381 | `0x417e84` | **CBRANCH** | `` | `(ram, 0x417e78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 382 | `0x417e8c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 383 | `0x417e8c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x417e90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x417e98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 386 | `0x417e98` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 387 | `0x417e98` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 388 | `0x417e98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| effect | (register, 0x4000, 8) | ? | — | 2575 | 2598 | 23 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 1201 | 1116 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 78 | 1201 | 1123 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 83 | 1201 | 1118 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 169 | 1175 | 1006 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 162 | 1175 | 1013 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 167 | 1175 | 1008 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 247 | 1178 | 931 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 240 | 1178 | 938 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 245 | 1178 | 933 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 321 | 1180 | 859 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 314 | 1180 | 866 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 319 | 1180 | 861 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 393 | 1182 | 789 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 386 | 1182 | 796 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 391 | 1182 | 791 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 467 | 1184 | 717 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 460 | 1184 | 724 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 465 | 1184 | 719 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 541 | 1186 | 645 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 534 | 1186 | 652 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 539 | 1186 | 647 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 619 | 1188 | 569 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 612 | 1188 | 576 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 617 | 1188 | 571 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 697 | 1190 | 493 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 690 | 1190 | 500 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 695 | 1190 | 495 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 769 | 1192 | 423 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 762 | 1192 | 430 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 767 | 1192 | 425 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 841 | 1194 | 353 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 834 | 1194 | 360 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 839 | 1194 | 355 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 913 | 1196 | 283 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 906 | 1196 | 290 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 911 | 1196 | 285 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 985 | 1198 | 213 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 978 | 1198 | 220 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 983 | 1198 | 215 |
| context | (register, 0x4008, 8) | ? | — | 2577 | 2611 | 34 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 81 | 2650 | 2569 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 165 | 2651 | 2486 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 243 | 2652 | 2409 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 317 | 2653 | 2336 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 389 | 2654 | 2265 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 463 | 2655 | 2192 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 537 | 2656 | 2119 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 615 | 2657 | 2042 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 693 | 2658 | 1965 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 765 | 2659 | 1894 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 837 | 2660 | 1823 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 909 | 2661 | 1752 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 981 | 2662 | 1681 |
| param | (register, 0x4010, 4) | ? | — | 54 | 54 | 0 |
| val | (register, 0x5000, 4) | ? | — | 134 | 2302 | 2168 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 74 | 2577 | 2503 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 158 | 2611 | 2453 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 236 | 2610 | 2374 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 310 | 2609 | 2299 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 382 | 2608 | 2226 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 456 | 2607 | 2151 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 530 | 2606 | 2076 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 608 | 2605 | 1997 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 686 | 2604 | 1918 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 758 | 2603 | 1845 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 830 | 2602 | 1772 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 902 | 2601 | 1699 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 974 | 2600 | 1626 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffect * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |
| val | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x417ab8 | INT_NOTEQUAL@0x417abc |
| cVar2 | (unique, 0x71f00, 1) | 0x417e80 | INT_NOTEQUAL@0x417e84 |
| cVar2 | (unique, 0x71f00, 1) | 0x417e4c | INT_NOTEQUAL@0x417e50 |
| cVar2 | (unique, 0x71f00, 1) | 0x417e18 | INT_NOTEQUAL@0x417e1c |
| cVar2 | (unique, 0x71f00, 1) | 0x417de4 | INT_NOTEQUAL@0x417de8 |
| cVar2 | (unique, 0x71f00, 1) | 0x417db0 | INT_NOTEQUAL@0x417db4 |
| cVar2 | (unique, 0x71f00, 1) | 0x417d7c | INT_NOTEQUAL@0x417d80 |
| cVar2 | (unique, 0x71f00, 1) | 0x417d48 | INT_NOTEQUAL@0x417d4c |
| cVar2 | (unique, 0x71f00, 1) | 0x417d14 | INT_NOTEQUAL@0x417d18 |
| cVar2 | (unique, 0x71f00, 1) | 0x417ce0 | INT_NOTEQUAL@0x417ce4 |
| cVar2 | (unique, 0x71f00, 1) | 0x417cac | INT_NOTEQUAL@0x417cb0 |
| cVar2 | (unique, 0x71f00, 1) | 0x417c78 | INT_NOTEQUAL@0x417c7c |
| cVar2 | (unique, 0x71f00, 1) | 0x417c44 | INT_NOTEQUAL@0x417c48 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 218

## Decompiler AST

Nodes: 909 | Edges: 908

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x417a44 | — |
| block_1 | BlockNode | B1 | 0x417a90 | — |
| block_2 | BlockNode | B2 | 0x417aa0 | — |
| block_3 | BlockNode | B3 | 0x417aa8 | — |
| block_4 | BlockNode | B4 | 0x417ab0 | — |
| block_5 | BlockNode | B5 | 0x417ab8 | — |
| block_6 | BlockNode | B6 | 0x417ab8 | — |
| block_7 | BlockNode | B7 | 0x417ab8 | — |
| block_8 | BlockNode | B8 | 0x417c00 | — |
| block_9 | BlockNode | B9 | 0x417c08 | — |
| block_10 | BlockNode | B10 | 0x417e58 | — |
| block_11 | BlockNode | B11 | 0x417e68 | — |
| block_12 | BlockNode | B12 | 0x417e70 | — |
| block_13 | BlockNode | B13 | 0x417e78 | — |
| block_14 | BlockNode | B14 | 0x417e80 | — |
| block_15 | BlockNode | B15 | 0x417e80 | — |
| block_16 | BlockNode | B16 | 0x417e80 | — |
| block_17 | BlockNode | B17 | 0x417c14 | — |
| block_18 | BlockNode | B18 | 0x417bdc | — |
| block_19 | BlockNode | B19 | 0x417bec | — |
| block_20 | BlockNode | B20 | 0x417e24 | — |
| block_21 | BlockNode | B21 | 0x417e34 | — |
| block_22 | BlockNode | B22 | 0x417e3c | — |
| block_23 | BlockNode | B23 | 0x417e44 | — |
| block_24 | BlockNode | B24 | 0x417e4c | — |
| block_25 | BlockNode | B25 | 0x417e4c | — |
| block_26 | BlockNode | B26 | 0x417e4c | — |
| block_27 | BlockNode | B27 | 0x417bf8 | — |
| block_28 | BlockNode | B28 | 0x417bbc | — |
| block_29 | BlockNode | B29 | 0x417bc4 | — |
| block_30 | BlockNode | B30 | 0x417df0 | — |
| block_31 | BlockNode | B31 | 0x417e00 | — |
| block_32 | BlockNode | B32 | 0x417e08 | — |
| block_33 | BlockNode | B33 | 0x417e10 | — |
| block_34 | BlockNode | B34 | 0x417e18 | — |
| block_35 | BlockNode | B35 | 0x417e18 | — |
| block_36 | BlockNode | B36 | 0x417e18 | — |
| block_37 | BlockNode | B37 | 0x417bd4 | — |
| block_38 | BlockNode | B38 | 0x417ba0 | — |
| block_39 | BlockNode | B39 | 0x417ba8 | — |
| block_40 | BlockNode | B40 | 0x417dbc | — |
| block_41 | BlockNode | B41 | 0x417dcc | — |
| block_42 | BlockNode | B42 | 0x417dd4 | — |
| block_43 | BlockNode | B43 | 0x417ddc | — |
| block_44 | BlockNode | B44 | 0x417de4 | — |
| block_45 | BlockNode | B45 | 0x417de4 | — |
| block_46 | BlockNode | B46 | 0x417de4 | — |
| block_47 | BlockNode | B47 | 0x417bb4 | — |
| block_48 | BlockNode | B48 | 0x417b80 | — |
| block_49 | BlockNode | B49 | 0x417b88 | — |
| block_50 | BlockNode | B50 | 0x417d88 | — |
| block_51 | BlockNode | B51 | 0x417d98 | — |
| block_52 | BlockNode | B52 | 0x417da0 | — |
| block_53 | BlockNode | B53 | 0x417da8 | — |
| block_54 | BlockNode | B54 | 0x417db0 | — |
| block_55 | BlockNode | B55 | 0x417db0 | — |
| block_56 | BlockNode | B56 | 0x417db0 | — |
| block_57 | BlockNode | B57 | 0x417b98 | — |
| block_58 | BlockNode | B58 | 0x417b60 | — |
| block_59 | BlockNode | B59 | 0x417b68 | — |
| block_60 | BlockNode | B60 | 0x417d54 | — |
| block_61 | BlockNode | B61 | 0x417d64 | — |
| block_62 | BlockNode | B62 | 0x417d6c | — |
| block_63 | BlockNode | B63 | 0x417d74 | — |
| block_64 | BlockNode | B64 | 0x417d7c | — |
| block_65 | BlockNode | B65 | 0x417d7c | — |
| block_66 | BlockNode | B66 | 0x417d7c | — |
| block_67 | BlockNode | B67 | 0x417b78 | — |
| block_68 | BlockNode | B68 | 0x417b3c | — |
| block_69 | BlockNode | B69 | 0x417b4c | — |
| block_70 | BlockNode | B70 | 0x417d20 | — |
| block_71 | BlockNode | B71 | 0x417d30 | — |
| block_72 | BlockNode | B72 | 0x417d38 | — |
| block_73 | BlockNode | B73 | 0x417d40 | — |
| block_74 | BlockNode | B74 | 0x417d48 | — |
| block_75 | BlockNode | B75 | 0x417d48 | — |
| block_76 | BlockNode | B76 | 0x417d48 | — |
| block_77 | BlockNode | B77 | 0x417b58 | — |
| block_78 | BlockNode | B78 | 0x417b18 | — |
| block_79 | BlockNode | B79 | 0x417b28 | — |
| block_80 | BlockNode | B80 | 0x417cec | — |
| block_81 | BlockNode | B81 | 0x417cfc | — |
| block_82 | BlockNode | B82 | 0x417d04 | — |
| block_83 | BlockNode | B83 | 0x417d0c | — |
| block_84 | BlockNode | B84 | 0x417d14 | — |
| block_85 | BlockNode | B85 | 0x417d14 | — |
| block_86 | BlockNode | B86 | 0x417d14 | — |
| block_87 | BlockNode | B87 | 0x417b34 | — |
| block_88 | BlockNode | B88 | 0x417afc | — |
| block_89 | BlockNode | B89 | 0x417b04 | — |
| block_90 | BlockNode | B90 | 0x417cb8 | — |
| block_91 | BlockNode | B91 | 0x417cc8 | — |
| block_92 | BlockNode | B92 | 0x417cd0 | — |
| block_93 | BlockNode | B93 | 0x417cd8 | — |
| block_94 | BlockNode | B94 | 0x417ce0 | — |
| block_95 | BlockNode | B95 | 0x417ce0 | — |
| block_96 | BlockNode | B96 | 0x417ce0 | — |
| block_97 | BlockNode | B97 | 0x417b10 | — |
| block_98 | BlockNode | B98 | 0x417ae0 | — |
| block_99 | BlockNode | B99 | 0x417ae8 | — |
| block_100 | BlockNode | B100 | 0x417c84 | — |
| block_101 | BlockNode | B101 | 0x417c94 | — |
| block_102 | BlockNode | B102 | 0x417c9c | — |
| block_103 | BlockNode | B103 | 0x417ca4 | — |
| block_104 | BlockNode | B104 | 0x417cac | — |
| block_105 | BlockNode | B105 | 0x417cac | — |
| block_106 | BlockNode | B106 | 0x417cac | — |
| block_107 | BlockNode | B107 | 0x417af4 | — |
| block_108 | BlockNode | B108 | 0x417ac4 | — |
| block_109 | BlockNode | B109 | 0x417acc | — |
| block_110 | BlockNode | B110 | 0x417c50 | — |
| block_111 | BlockNode | B111 | 0x417c60 | — |
| block_112 | BlockNode | B112 | 0x417c68 | — |
| block_113 | BlockNode | B113 | 0x417c70 | — |
| block_114 | BlockNode | B114 | 0x417c78 | — |
| block_115 | BlockNode | B115 | 0x417c78 | — |
| block_116 | BlockNode | B116 | 0x417c78 | — |
| block_117 | BlockNode | B117 | 0x417ad8 | — |
| block_118 | BlockNode | B118 | 0x417a74 | — |
| block_119 | BlockNode | B119 | 0x417a7c | — |
| block_120 | BlockNode | B120 | 0x417c1c | — |
| block_121 | BlockNode | B121 | 0x417c2c | — |
| block_122 | BlockNode | B122 | 0x417c34 | — |
| block_123 | BlockNode | B123 | 0x417c3c | — |
| block_124 | BlockNode | B124 | 0x417e8c | — |
| block_125 | BlockNode | B125 | 0x417c44 | — |
| block_126 | BlockNode | B126 | 0x417c44 | — |
| block_127 | BlockNode | B127 | 0x417c44 | — |
| block_128 | BlockNode | B128 | 0x417a88 | — |
| block_129 | BlockNode | B129 | 0x417e90 | — |
| stmt_0 | StmtNode | branch | 0x417a70 | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x417a74 | 1 |
| expr_3 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x417a78 | 2 |
| expr_5 | ExprNode | None (ram, 0x417c1c, 1), (register, 0x100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x417a84 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x417a84 | 4 |
| expr_9 | ExprNode | None (ram, 0x417c1c, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | store | 0x417a88 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x417a88 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3b9, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x417a88 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x417a88 | 8 |
| expr_17 | ExprNode | (unique, 0x10000147, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x417a8c | 9 |
| expr_19 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x417a9c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x417a9c | 11 |
| expr_23 | ExprNode | None (ram, 0x417aa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x417aa4 | 12 |
| expr_25 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x417aa4 | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x417aa8 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x417aa8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | load | 0x417ab0 | 16 |
| expr_33 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x417ab0 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x417ab4 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x417ab4 | 19 |
| expr_39 | ExprNode | None (ram, 0x417e8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x417ab8 | 20 |
| expr_41 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | call | 0x417ab8 | 21 |
| expr_43 | ExprNode | (unique, 0x100002d7, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x417ab8 | 22 |
| expr_45 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_46 | StmtNode | store | 0x417ab8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_48 | StmtNode | call | 0x417ab8 | 24 |
| expr_49 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x417ab8 | 25 |
| expr_51 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x417ab8 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x417ab8 | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x417ab8 | 28 |
| expr_57 | ExprNode | (unique, 0x72200, 1) (unique, 0x100002d7, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x417abc | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x417abc | 30 |
| expr_61 | ExprNode | None (ram, 0x417ab0, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x417ac4 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x417ac8 | 32 |
| expr_65 | ExprNode | None (ram, 0x417c50, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x417ad4 | 33 |
| expr_67 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x417ad4 | 34 |
| expr_69 | ExprNode | None (ram, 0x417c50, 1), (unique, 0x2800, 1) | — | — |
| stmt_70 | StmtNode | store | 0x417ad8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x417ad8 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x371, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x417ad8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x417ad8 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x417adc | 39 |
| expr_79 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x417ae0 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x417ae4 | 41 |
| expr_83 | ExprNode | None (ram, 0x417c84, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x417af0 | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x417af0 | 43 |
| expr_87 | ExprNode | None (ram, 0x417c84, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | store | 0x417af4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x417af4 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x329, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x417af4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x417af4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x417af8 | 48 |
| expr_97 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x417afc | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x417b00 | 50 |
| expr_101 | ExprNode | None (ram, 0x417cb8, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x417b0c | 51 |
| expr_103 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x417b0c | 52 |
| expr_105 | ExprNode | None (ram, 0x417cb8, 1), (unique, 0x2800, 1) | — | — |
| stmt_106 | StmtNode | store | 0x417b10 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x417b10 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2e1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x417b10 | 55 |
| expr_111 | ExprNode | (unique, 0x10000177, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x417b10 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000177, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x417b14 | 57 |
| expr_115 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x417b20 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x417b24 | 59 |
| expr_119 | ExprNode | None (ram, 0x417cec, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x417b30 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (const, 0x41a00000, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x417b30 | 61 |
| expr_123 | ExprNode | None (ram, 0x417cec, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | store | 0x417b34 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x417b34 | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x299, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x417b34 | 64 |
| expr_129 | ExprNode | (unique, 0x10000187, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x417b34 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000187, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x417b38 | 66 |
| expr_133 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x417b44 | 67 |
| expr_135 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x417b48 | 68 |
| expr_137 | ExprNode | None (ram, 0x417d20, 1), (register, 0x100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x417b54 | 69 |
| expr_139 | ExprNode | (unique, 0x2800, 1) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x417b54 | 70 |
| expr_141 | ExprNode | None (ram, 0x417d20, 1), (unique, 0x2800, 1) | — | — |
| stmt_142 | StmtNode | store | 0x417b58 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x417b58 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x24b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x417b58 | 73 |
| expr_147 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x417b58 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0x14, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x417b5c | 75 |
| expr_151 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x417b60 | 76 |
| expr_153 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x417b64 | 77 |
| expr_155 | ExprNode | None (ram, 0x417d54, 1), (register, 0x100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x417b74 | 78 |
| expr_157 | ExprNode | (unique, 0x2800, 1) (const, 0x404a3d71, 4), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x417b74 | 79 |
| expr_159 | ExprNode | None (ram, 0x417d54, 1), (unique, 0x2800, 1) | — | — |
| stmt_160 | StmtNode | store | 0x417b78 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x417b78 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1fd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x417b78 | 82 |
| expr_165 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x417b78 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a7, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x417b7c | 84 |
| expr_169 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x417b80 | 85 |
| expr_171 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x417b84 | 86 |
| expr_173 | ExprNode | None (ram, 0x417d88, 1), (register, 0x100, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x417b94 | 87 |
| expr_175 | ExprNode | (unique, 0x2800, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x417b94 | 88 |
| expr_177 | ExprNode | None (ram, 0x417d88, 1), (unique, 0x2800, 1) | — | — |
| stmt_178 | StmtNode | store | 0x417b98 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x417b98 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1b3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x417b98 | 91 |
| expr_183 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x417b98 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b7, 8), (const, 0x1c, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x417b9c | 93 |
| expr_187 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x417ba0 | 94 |
| expr_189 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x417ba4 | 95 |
| expr_191 | ExprNode | None (ram, 0x417dbc, 1), (register, 0x100, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x417bb0 | 96 |
| expr_193 | ExprNode | (unique, 0x2800, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x417bb0 | 97 |
| expr_195 | ExprNode | None (ram, 0x417dbc, 1), (unique, 0x2800, 1) | — | — |
| stmt_196 | StmtNode | store | 0x417bb4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x417bb4 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x169, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x417bb4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x417bb4 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x417bb8 | 102 |
| expr_205 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x417bbc | 103 |
| expr_207 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x417bc0 | 104 |
| expr_209 | ExprNode | None (ram, 0x417df0, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x417bd0 | 105 |
| expr_211 | ExprNode | (unique, 0x2800, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x417bd0 | 106 |
| expr_213 | ExprNode | None (ram, 0x417df0, 1), (unique, 0x2800, 1) | — | — |
| stmt_214 | StmtNode | store | 0x417bd4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x417bd4 | 108 |
| expr_217 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x121, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x417bd4 | 109 |
| expr_219 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x417bd4 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8), (const, 0x24, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x417bd8 | 111 |
| expr_223 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x417be4 | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f645a1d, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x417be8 | 113 |
| expr_227 | ExprNode | None (ram, 0x417e24, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x417bf4 | 114 |
| expr_229 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x417bf4 | 115 |
| expr_231 | ExprNode | None (ram, 0x417e24, 1), (unique, 0x2800, 1) | — | — |
| stmt_232 | StmtNode | store | 0x417bf8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x417bf8 | 117 |
| expr_235 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd7, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x417bf8 | 118 |
| expr_237 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x417bf8 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e7, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x417bfc | 120 |
| expr_241 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x417c00 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x417c04 | 122 |
| expr_245 | ExprNode | None (ram, 0x417e58, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x417c10 | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x417c10 | 124 |
| expr_249 | ExprNode | None (ram, 0x417e58, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | store | 0x417c14 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x417c14 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x89, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x417c14 | 127 |
| expr_255 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x417c14 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f7, 8), (const, 0x2c, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x417c18 | 129 |
| expr_259 | ExprNode | None (ram, 0x417e90, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x417c28 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x417c28 | 131 |
| expr_263 | ExprNode | None (ram, 0x417c34, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | call | 0x417c30 | 132 |
| expr_265 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x417c30 | 133 |
| expr_267 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3c5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x417c34 | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x417c34 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_272 | StmtNode | load | 0x417c3c | 136 |
| expr_273 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x417c3c | 137 |
| expr_275 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x417c40 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x417c40 | 139 |
| expr_279 | ExprNode | None (ram, 0x417e8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x417c44 | 140 |
| expr_281 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | call | 0x417c44 | 141 |
| expr_283 | ExprNode | (unique, 0x100002e3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x417c44 | 142 |
| expr_285 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_286 | StmtNode | store | 0x417c44 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_288 | StmtNode | call | 0x417c44 | 144 |
| expr_289 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x417c44 | 145 |
| expr_291 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x417c44 | 146 |
| expr_293 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3d6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x417c44 | 147 |
| expr_295 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x417c44 | 148 |
| expr_297 | ExprNode | (unique, 0x72200, 1) (unique, 0x100002e3, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x417c48 | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x417c48 | 150 |
| expr_301 | ExprNode | None (ram, 0x417c3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x417c5c | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x417c5c | 152 |
| expr_305 | ExprNode | None (ram, 0x417c68, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | call | 0x417c64 | 153 |
| expr_307 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x417c64 | 154 |
| expr_309 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x37d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x417c68 | 155 |
| expr_311 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x417c68 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_314 | StmtNode | load | 0x417c70 | 157 |
| expr_315 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x417c70 | 158 |
| expr_317 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x417c74 | 159 |
| expr_319 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x417c74 | 160 |
| expr_321 | ExprNode | None (ram, 0x417e8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x417c78 | 161 |
| expr_323 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | call | 0x417c78 | 162 |
| expr_325 | ExprNode | (unique, 0x100002e2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x417c78 | 163 |
| expr_327 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_328 | StmtNode | store | 0x417c78 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_330 | StmtNode | call | 0x417c78 | 165 |
| expr_331 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x417c78 | 166 |
| expr_333 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x417c78 | 167 |
| expr_335 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x38e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x417c78 | 168 |
| expr_337 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x417c78 | 169 |
| expr_339 | ExprNode | (unique, 0x72200, 1) (unique, 0x100002e2, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x417c7c | 170 |
| expr_341 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x417c7c | 171 |
| expr_343 | ExprNode | None (ram, 0x417c70, 1), (unique, 0x31300, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x417c90 | 172 |
| expr_345 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x417c90 | 173 |
| expr_347 | ExprNode | None (ram, 0x417c9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_348 | StmtNode | call | 0x417c98 | 174 |
| expr_349 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x417c98 | 175 |
| expr_351 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x335, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x417c9c | 176 |
| expr_353 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x417c9c | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_356 | StmtNode | load | 0x417ca4 | 178 |
| expr_357 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x417ca4 | 179 |
| expr_359 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x417ca8 | 180 |
| expr_361 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x417ca8 | 181 |
| expr_363 | ExprNode | None (ram, 0x417e8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x417cac | 182 |
| expr_365 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_366 | StmtNode | call | 0x417cac | 183 |
| expr_367 | ExprNode | (unique, 0x100002e1, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x417cac | 184 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x417a70 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x417a74 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x417a78 | if ((register, 0x100, 1)) goto (ram, 0x417c1c, 1) |  | (ram, 0x417c1c, 1), (register, 0x100, 1) | inferred |
| 3 | 0x417a84 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x417a84 | if ((unique, 0x2800, 1)) goto (ram, 0x417c1c, 1) |  | (ram, 0x417c1c, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x417a88 | *((unique, 0x10000147, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (register, 0x5000, 4) | exact |
| 6 | 0x417a88 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3b9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3b9, 4) | inferred |
| 7 | 0x417a88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 8 | 0x417a88 | (unique, 0x10000147, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x417a8c | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 10 | 0x417a9c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 11 | 0x417a9c | if ((unique, 0x31500, 1)) goto (ram, 0x417aa8, 1) |  | (ram, 0x417aa8, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x417aa4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 13 | 0x417aa4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x41, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x41, 4) | inferred |
| 14 | 0x417aa8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 15 | 0x417aa8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 16 | 0x417ab0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 17 | 0x417ab0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x417ab4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 19 | 0x417ab4 | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x417ab8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x417ab8 | (unique, 0x100002d7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002d7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 22 | 0x417ab8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 23 | 0x417ab8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 24 | 0x417ab8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 25 | 0x417ab8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 26 | 0x417ab8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x52, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x52, 4) | inferred |
| 27 | 0x417ab8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 28 | 0x417ab8 | (unique, 0x72200, 1) = cast((unique, 0x100002d7, 1)) | (unique, 0x72200, 1) | (unique, 0x100002d7, 1) | inferred |
| 29 | 0x417abc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 30 | 0x417abc | if ((unique, 0x31300, 1)) goto (ram, 0x417ab0, 1) |  | (ram, 0x417ab0, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x417ac4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x417ac8 | if ((register, 0x100, 1)) goto (ram, 0x417c50, 1) |  | (ram, 0x417c50, 1), (register, 0x100, 1) | inferred |
| 33 | 0x417ad4 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x417ad4 | if ((unique, 0x2800, 1)) goto (ram, 0x417c50, 1) |  | (ram, 0x417c50, 1), (unique, 0x2800, 1) | inferred |
| 35 | 0x417ad8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 36 | 0x417ad8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x371, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x371, 4) | inferred |
| 37 | 0x417ad8 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 38 | 0x417ad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0x4, 8) | inferred |
| 39 | 0x417adc | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 40 | 0x417ae0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x417ae4 | if ((register, 0x100, 1)) goto (ram, 0x417c84, 1) |  | (ram, 0x417c84, 1), (register, 0x100, 1) | inferred |
| 42 | 0x417af0 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x417af0 | if ((unique, 0x2800, 1)) goto (ram, 0x417c84, 1) |  | (ram, 0x417c84, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x417af4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 45 | 0x417af4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x329, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x329, 4) | inferred |
| 46 | 0x417af4 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 47 | 0x417af4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0x8, 8) | inferred |
| 48 | 0x417af8 | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 49 | 0x417afc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 50 | 0x417b00 | if ((register, 0x100, 1)) goto (ram, 0x417cb8, 1) |  | (ram, 0x417cb8, 1), (register, 0x100, 1) | inferred |
| 51 | 0x417b0c | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x417b0c | if ((unique, 0x2800, 1)) goto (ram, 0x417cb8, 1) |  | (ram, 0x417cb8, 1), (unique, 0x2800, 1) | inferred |
| 53 | 0x417b10 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 54 | 0x417b10 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e1, 4) | inferred |
| 55 | 0x417b10 | (unique, 0x10000177, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000177, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 56 | 0x417b10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000177, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000177, 8), (const, 0xc, 8) | inferred |
| 57 | 0x417b14 | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 58 | 0x417b20 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 59 | 0x417b24 | if ((register, 0x100, 1)) goto (ram, 0x417cec, 1) |  | (ram, 0x417cec, 1), (register, 0x100, 1) | inferred |
| 60 | 0x417b30 | (unique, 0x2800, 1) = float_less((const, 0x41a00000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41a00000, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x417b30 | if ((unique, 0x2800, 1)) goto (ram, 0x417cec, 1) |  | (ram, 0x417cec, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x417b34 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 63 | 0x417b34 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x299, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x299, 4) | inferred |
| 64 | 0x417b34 | (unique, 0x10000187, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000187, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 65 | 0x417b34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000187, 8), (const, 0x10, 8) | inferred |
| 66 | 0x417b38 | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 67 | 0x417b44 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 68 | 0x417b48 | if ((register, 0x100, 1)) goto (ram, 0x417d20, 1) |  | (ram, 0x417d20, 1), (register, 0x100, 1) | inferred |
| 69 | 0x417b54 | (unique, 0x2800, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x417b54 | if ((unique, 0x2800, 1)) goto (ram, 0x417d20, 1) |  | (ram, 0x417d20, 1), (unique, 0x2800, 1) | inferred |
| 71 | 0x417b58 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 72 | 0x417b58 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x24b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x24b, 4) | inferred |
| 73 | 0x417b58 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 74 | 0x417b58 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0x14, 8) | inferred |
| 75 | 0x417b5c | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 76 | 0x417b60 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 77 | 0x417b64 | if ((register, 0x100, 1)) goto (ram, 0x417d54, 1) |  | (ram, 0x417d54, 1), (register, 0x100, 1) | inferred |
| 78 | 0x417b74 | (unique, 0x2800, 1) = float_less((const, 0x404a3d71, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x404a3d71, 4), (register, 0x5000, 4) | inferred |
| 79 | 0x417b74 | if ((unique, 0x2800, 1)) goto (ram, 0x417d54, 1) |  | (ram, 0x417d54, 1), (unique, 0x2800, 1) | inferred |
| 80 | 0x417b78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 81 | 0x417b78 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1fd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1fd, 4) | inferred |
| 82 | 0x417b78 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 83 | 0x417b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a7, 8), (const, 0x18, 8) | inferred |
| 84 | 0x417b7c | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 85 | 0x417b80 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 86 | 0x417b84 | if ((register, 0x100, 1)) goto (ram, 0x417d88, 1) |  | (ram, 0x417d88, 1), (register, 0x100, 1) | inferred |
| 87 | 0x417b94 | (unique, 0x2800, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x417b94 | if ((unique, 0x2800, 1)) goto (ram, 0x417d88, 1) |  | (ram, 0x417d88, 1), (unique, 0x2800, 1) | inferred |
| 89 | 0x417b98 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 90 | 0x417b98 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b3, 4) | inferred |
| 91 | 0x417b98 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 92 | 0x417b98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b7, 8), (const, 0x1c, 8) | inferred |
| 93 | 0x417b9c | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 94 | 0x417ba0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 95 | 0x417ba4 | if ((register, 0x100, 1)) goto (ram, 0x417dbc, 1) |  | (ram, 0x417dbc, 1), (register, 0x100, 1) | inferred |
| 96 | 0x417bb0 | (unique, 0x2800, 1) = float_less((const, 0x41200000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x417bb0 | if ((unique, 0x2800, 1)) goto (ram, 0x417dbc, 1) |  | (ram, 0x417dbc, 1), (unique, 0x2800, 1) | inferred |
| 98 | 0x417bb4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 99 | 0x417bb4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x169, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x169, 4) | inferred |
| 100 | 0x417bb4 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 101 | 0x417bb4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8), (const, 0x20, 8) | inferred |
| 102 | 0x417bb8 | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 103 | 0x417bbc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 104 | 0x417bc0 | if ((register, 0x100, 1)) goto (ram, 0x417df0, 1) |  | (ram, 0x417df0, 1), (register, 0x100, 1) | inferred |
| 105 | 0x417bd0 | (unique, 0x2800, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x417bd0 | if ((unique, 0x2800, 1)) goto (ram, 0x417df0, 1) |  | (ram, 0x417df0, 1), (unique, 0x2800, 1) | inferred |
| 107 | 0x417bd4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 108 | 0x417bd4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x121, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x121, 4) | inferred |
| 109 | 0x417bd4 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 110 | 0x417bd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8), (const, 0x24, 8) | inferred |
| 111 | 0x417bd8 | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 112 | 0x417be4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f645a1d, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f645a1d, 4) | inferred |
| 113 | 0x417be8 | if ((register, 0x100, 1)) goto (ram, 0x417e24, 1) |  | (ram, 0x417e24, 1), (register, 0x100, 1) | inferred |
| 114 | 0x417bf4 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x417bf4 | if ((unique, 0x2800, 1)) goto (ram, 0x417e24, 1) |  | (ram, 0x417e24, 1), (unique, 0x2800, 1) | inferred |
| 116 | 0x417bf8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 117 | 0x417bf8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd7, 4) | inferred |
| 118 | 0x417bf8 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 119 | 0x417bf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e7, 8), (const, 0x28, 8) | inferred |
| 120 | 0x417bfc | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 121 | 0x417c00 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 122 | 0x417c04 | if ((register, 0x100, 1)) goto (ram, 0x417e58, 1) |  | (ram, 0x417e58, 1), (register, 0x100, 1) | inferred |
| 123 | 0x417c10 | (unique, 0x2800, 1) = float_less((const, 0x41200000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x417c10 | if ((unique, 0x2800, 1)) goto (ram, 0x417e58, 1) |  | (ram, 0x417e58, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x417c14 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 126 | 0x417c14 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x89, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x89, 4) | inferred |
| 127 | 0x417c14 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 128 | 0x417c14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f7, 8), (const, 0x2c, 8) | inferred |
| 129 | 0x417c18 | branch((ram, 0x417e90, 1)) |  | (ram, 0x417e90, 1) | inferred |
| 130 | 0x417c28 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 131 | 0x417c28 | if ((unique, 0x31500, 1)) goto (ram, 0x417c34, 1) |  | (ram, 0x417c34, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x417c30 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 133 | 0x417c30 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3c5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3c5, 4) | inferred |
| 134 | 0x417c34 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 135 | 0x417c34 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 136 | 0x417c3c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 137 | 0x417c3c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 138 | 0x417c40 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 139 | 0x417c40 | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x417c44 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 141 | 0x417c44 | (unique, 0x100002e3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002e3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 142 | 0x417c44 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 143 | 0x417c44 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 144 | 0x417c44 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 145 | 0x417c44 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 146 | 0x417c44 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3d6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3d6, 4) | inferred |
| 147 | 0x417c44 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 148 | 0x417c44 | (unique, 0x72200, 1) = cast((unique, 0x100002e3, 1)) | (unique, 0x72200, 1) | (unique, 0x100002e3, 1) | inferred |
| 149 | 0x417c48 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 150 | 0x417c48 | if ((unique, 0x31300, 1)) goto (ram, 0x417c3c, 1) |  | (ram, 0x417c3c, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x417c5c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 152 | 0x417c5c | if ((unique, 0x31500, 1)) goto (ram, 0x417c68, 1) |  | (ram, 0x417c68, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x417c64 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 154 | 0x417c64 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x37d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x37d, 4) | inferred |
| 155 | 0x417c68 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 156 | 0x417c68 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 157 | 0x417c70 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 158 | 0x417c70 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 159 | 0x417c74 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 160 | 0x417c74 | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 161 | 0x417c78 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 162 | 0x417c78 | (unique, 0x100002e2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002e2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 163 | 0x417c78 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 164 | 0x417c78 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 165 | 0x417c78 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 166 | 0x417c78 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 167 | 0x417c78 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x38e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x38e, 4) | inferred |
| 168 | 0x417c78 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 169 | 0x417c78 | (unique, 0x72200, 1) = cast((unique, 0x100002e2, 1)) | (unique, 0x72200, 1) | (unique, 0x100002e2, 1) | inferred |
| 170 | 0x417c7c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 171 | 0x417c7c | if ((unique, 0x31300, 1)) goto (ram, 0x417c70, 1) |  | (ram, 0x417c70, 1), (unique, 0x31300, 1) | inferred |
| 172 | 0x417c90 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 173 | 0x417c90 | if ((unique, 0x31500, 1)) goto (ram, 0x417c9c, 1) |  | (ram, 0x417c9c, 1), (unique, 0x31500, 1) | inferred |
| 174 | 0x417c98 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 175 | 0x417c98 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x335, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x335, 4) | inferred |
| 176 | 0x417c9c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 177 | 0x417c9c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 178 | 0x417ca4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 179 | 0x417ca4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 180 | 0x417ca8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 181 | 0x417ca8 | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 182 | 0x417cac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 183 | 0x417cac | (unique, 0x100002e1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002e1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 184 | 0x417cac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 185 | 0x417cac | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 186 | 0x417cac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 187 | 0x417cac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 188 | 0x417cac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x346, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x346, 4) | inferred |
| 189 | 0x417cac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 190 | 0x417cac | (unique, 0x72200, 1) = cast((unique, 0x100002e1, 1)) | (unique, 0x72200, 1) | (unique, 0x100002e1, 1) | inferred |
| 191 | 0x417cb0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 192 | 0x417cb0 | if ((unique, 0x31300, 1)) goto (ram, 0x417ca4, 1) |  | (ram, 0x417ca4, 1), (unique, 0x31300, 1) | inferred |
| 193 | 0x417cc4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 194 | 0x417cc4 | if ((unique, 0x31500, 1)) goto (ram, 0x417cd0, 1) |  | (ram, 0x417cd0, 1), (unique, 0x31500, 1) | inferred |
| 195 | 0x417ccc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 196 | 0x417ccc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2ed, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2ed, 4) | inferred |
| 197 | 0x417cd0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 198 | 0x417cd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 199 | 0x417cd8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 200 | 0x417cd8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 201 | 0x417cdc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 202 | 0x417cdc | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x417ce0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 204 | 0x417ce0 | (unique, 0x100002e0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002e0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 205 | 0x417ce0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 206 | 0x417ce0 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 207 | 0x417ce0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 208 | 0x417ce0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 209 | 0x417ce0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2fe, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2fe, 4) | inferred |
| 210 | 0x417ce0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 211 | 0x417ce0 | (unique, 0x72200, 1) = cast((unique, 0x100002e0, 1)) | (unique, 0x72200, 1) | (unique, 0x100002e0, 1) | inferred |
| 212 | 0x417ce4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 213 | 0x417ce4 | if ((unique, 0x31300, 1)) goto (ram, 0x417cd8, 1) |  | (ram, 0x417cd8, 1), (unique, 0x31300, 1) | inferred |
| 214 | 0x417cf8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 215 | 0x417cf8 | if ((unique, 0x31500, 1)) goto (ram, 0x417d04, 1) |  | (ram, 0x417d04, 1), (unique, 0x31500, 1) | inferred |
| 216 | 0x417d00 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 217 | 0x417d00 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a5, 4) | inferred |
| 218 | 0x417d04 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 219 | 0x417d04 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 220 | 0x417d0c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 221 | 0x417d0c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 222 | 0x417d10 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 223 | 0x417d10 | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 224 | 0x417d14 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 225 | 0x417d14 | (unique, 0x100002df, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002df, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 226 | 0x417d14 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 227 | 0x417d14 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 228 | 0x417d14 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 229 | 0x417d14 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 230 | 0x417d14 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2b6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2b6, 4) | inferred |
| 231 | 0x417d14 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 232 | 0x417d14 | (unique, 0x72200, 1) = cast((unique, 0x100002df, 1)) | (unique, 0x72200, 1) | (unique, 0x100002df, 1) | inferred |
| 233 | 0x417d18 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 234 | 0x417d18 | if ((unique, 0x31300, 1)) goto (ram, 0x417d0c, 1) |  | (ram, 0x417d0c, 1), (unique, 0x31300, 1) | inferred |
| 235 | 0x417d2c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 236 | 0x417d2c | if ((unique, 0x31500, 1)) goto (ram, 0x417d38, 1) |  | (ram, 0x417d38, 1), (unique, 0x31500, 1) | inferred |
| 237 | 0x417d34 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 238 | 0x417d34 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x257, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x257, 4) | inferred |
| 239 | 0x417d38 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 240 | 0x417d38 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 241 | 0x417d40 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 242 | 0x417d40 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 243 | 0x417d44 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 244 | 0x417d44 | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 245 | 0x417d48 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 246 | 0x417d48 | (unique, 0x100002de, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002de, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 247 | 0x417d48 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 248 | 0x417d48 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 249 | 0x417d48 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 250 | 0x417d48 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 251 | 0x417d48 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x268, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x268, 4) | inferred |
| 252 | 0x417d48 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 253 | 0x417d48 | (unique, 0x72200, 1) = cast((unique, 0x100002de, 1)) | (unique, 0x72200, 1) | (unique, 0x100002de, 1) | inferred |
| 254 | 0x417d4c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 255 | 0x417d4c | if ((unique, 0x31300, 1)) goto (ram, 0x417d40, 1) |  | (ram, 0x417d40, 1), (unique, 0x31300, 1) | inferred |
| 256 | 0x417d60 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 257 | 0x417d60 | if ((unique, 0x31500, 1)) goto (ram, 0x417d6c, 1) |  | (ram, 0x417d6c, 1), (unique, 0x31500, 1) | inferred |
| 258 | 0x417d68 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 259 | 0x417d68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x209, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x209, 4) | inferred |
| 260 | 0x417d6c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 261 | 0x417d6c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 262 | 0x417d74 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 263 | 0x417d74 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 264 | 0x417d78 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 265 | 0x417d78 | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 266 | 0x417d7c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 267 | 0x417d7c | (unique, 0x100002dd, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002dd, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 268 | 0x417d7c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 269 | 0x417d7c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 270 | 0x417d7c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 271 | 0x417d7c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 272 | 0x417d7c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21a, 4) | inferred |
| 273 | 0x417d7c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 274 | 0x417d7c | (unique, 0x72200, 1) = cast((unique, 0x100002dd, 1)) | (unique, 0x72200, 1) | (unique, 0x100002dd, 1) | inferred |
| 275 | 0x417d80 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 276 | 0x417d80 | if ((unique, 0x31300, 1)) goto (ram, 0x417d74, 1) |  | (ram, 0x417d74, 1), (unique, 0x31300, 1) | inferred |
| 277 | 0x417d94 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 278 | 0x417d94 | if ((unique, 0x31500, 1)) goto (ram, 0x417da0, 1) |  | (ram, 0x417da0, 1), (unique, 0x31500, 1) | inferred |
| 279 | 0x417d9c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 280 | 0x417d9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bf, 4) | inferred |
| 281 | 0x417da0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 282 | 0x417da0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 283 | 0x417da8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 284 | 0x417da8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 285 | 0x417dac | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 286 | 0x417dac | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 287 | 0x417db0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 288 | 0x417db0 | (unique, 0x100002dc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002dc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 289 | 0x417db0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 290 | 0x417db0 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 291 | 0x417db0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 292 | 0x417db0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 293 | 0x417db0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d0, 4) | inferred |
| 294 | 0x417db0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 295 | 0x417db0 | (unique, 0x72200, 1) = cast((unique, 0x100002dc, 1)) | (unique, 0x72200, 1) | (unique, 0x100002dc, 1) | inferred |
| 296 | 0x417db4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 297 | 0x417db4 | if ((unique, 0x31300, 1)) goto (ram, 0x417da8, 1) |  | (ram, 0x417da8, 1), (unique, 0x31300, 1) | inferred |
| 298 | 0x417dc8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 299 | 0x417dc8 | if ((unique, 0x31500, 1)) goto (ram, 0x417dd4, 1) |  | (ram, 0x417dd4, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x417dd0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 301 | 0x417dd0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x175, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x175, 4) | inferred |
| 302 | 0x417dd4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 303 | 0x417dd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 304 | 0x417ddc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 305 | 0x417ddc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 306 | 0x417de0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 307 | 0x417de0 | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 308 | 0x417de4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 309 | 0x417de4 | (unique, 0x100002db, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002db, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 310 | 0x417de4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 311 | 0x417de4 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 312 | 0x417de4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 313 | 0x417de4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 314 | 0x417de4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x186, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x186, 4) | inferred |
| 315 | 0x417de4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 316 | 0x417de4 | (unique, 0x72200, 1) = cast((unique, 0x100002db, 1)) | (unique, 0x72200, 1) | (unique, 0x100002db, 1) | inferred |
| 317 | 0x417de8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 318 | 0x417de8 | if ((unique, 0x31300, 1)) goto (ram, 0x417ddc, 1) |  | (ram, 0x417ddc, 1), (unique, 0x31300, 1) | inferred |
| 319 | 0x417dfc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 320 | 0x417dfc | if ((unique, 0x31500, 1)) goto (ram, 0x417e08, 1) |  | (ram, 0x417e08, 1), (unique, 0x31500, 1) | inferred |
| 321 | 0x417e04 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 322 | 0x417e04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x12d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x12d, 4) | inferred |
| 323 | 0x417e08 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 324 | 0x417e08 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 325 | 0x417e10 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 326 | 0x417e10 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 327 | 0x417e14 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 328 | 0x417e14 | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 329 | 0x417e18 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 330 | 0x417e18 | (unique, 0x100002da, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002da, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 331 | 0x417e18 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 332 | 0x417e18 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 333 | 0x417e18 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 334 | 0x417e18 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 335 | 0x417e18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x13e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x13e, 4) | inferred |
| 336 | 0x417e18 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 337 | 0x417e18 | (unique, 0x72200, 1) = cast((unique, 0x100002da, 1)) | (unique, 0x72200, 1) | (unique, 0x100002da, 1) | inferred |
| 338 | 0x417e1c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 339 | 0x417e1c | if ((unique, 0x31300, 1)) goto (ram, 0x417e10, 1) |  | (ram, 0x417e10, 1), (unique, 0x31300, 1) | inferred |
| 340 | 0x417e30 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 341 | 0x417e30 | if ((unique, 0x31500, 1)) goto (ram, 0x417e3c, 1) |  | (ram, 0x417e3c, 1), (unique, 0x31500, 1) | inferred |
| 342 | 0x417e38 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 343 | 0x417e38 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe3, 4) | inferred |
| 344 | 0x417e3c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 345 | 0x417e3c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 346 | 0x417e44 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 347 | 0x417e44 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 348 | 0x417e48 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 349 | 0x417e48 | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 350 | 0x417e4c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 351 | 0x417e4c | (unique, 0x100002d9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002d9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 352 | 0x417e4c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 353 | 0x417e4c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 354 | 0x417e4c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 355 | 0x417e4c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 356 | 0x417e4c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf4, 4) | inferred |
| 357 | 0x417e4c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 358 | 0x417e4c | (unique, 0x72200, 1) = cast((unique, 0x100002d9, 1)) | (unique, 0x72200, 1) | (unique, 0x100002d9, 1) | inferred |
| 359 | 0x417e50 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 360 | 0x417e50 | if ((unique, 0x31300, 1)) goto (ram, 0x417e44, 1) |  | (ram, 0x417e44, 1), (unique, 0x31300, 1) | inferred |
| 361 | 0x417e64 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 362 | 0x417e64 | if ((unique, 0x31500, 1)) goto (ram, 0x417e70, 1) |  | (ram, 0x417e70, 1), (unique, 0x31500, 1) | inferred |
| 363 | 0x417e6c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 364 | 0x417e6c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x95, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x95, 4) | inferred |
| 365 | 0x417e70 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 366 | 0x417e70 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 367 | 0x417e78 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 368 | 0x417e78 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 369 | 0x417e7c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 370 | 0x417e7c | if ((unique, 0x31300, 1)) goto (ram, 0x417e8c, 1) |  | (ram, 0x417e8c, 1), (unique, 0x31300, 1) | inferred |
| 371 | 0x417e80 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 372 | 0x417e80 | (unique, 0x100002d8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002d8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 373 | 0x417e80 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 374 | 0x417e80 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 375 | 0x417e80 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 376 | 0x417e80 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 377 | 0x417e80 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa6, 4) | inferred |
| 378 | 0x417e80 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 379 | 0x417e80 | (unique, 0x72200, 1) = cast((unique, 0x100002d8, 1)) | (unique, 0x72200, 1) | (unique, 0x100002d8, 1) | inferred |
| 380 | 0x417e84 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 381 | 0x417e84 | if ((unique, 0x31300, 1)) goto (ram, 0x417e78, 1) |  | (ram, 0x417e78, 1), (unique, 0x31300, 1) | inferred |
| 382 | 0x417e8c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 383 | 0x417e8c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 384 | 0x417e90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 385 | 0x417e98 | return  |  | (const, 0x0, 8) | inferred |
| 386 | 0x417e98 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 387 | 0x417e98 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 388 | 0x417e98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 130 | **Edges:** 216

```mermaid
flowchart TD
    BB0["Block 0\n0x417a44\n0x417a70"]
    BB1["Block 1\n0x417a90\n0x417a9c"]
    BB2["Block 2\n0x417aa0\n0x417aa4"]
    BB3["Block 3\n0x417aa8\n0x417aac"]
    BB4["Block 4\n0x417ab0\n0x417ab4"]
    BB5["Block 5\n0x417ab8\n0x417ab8"]
    BB6["Block 6\n0x417ab8\n0x417ab8"]
    BB7["Block 7\n0x417ab8\n0x417abc"]
    BB8["Block 8\n0x417c00\n0x417c04"]
    BB9["Block 9\n0x417c08\n0x417c10"]
    BB10["Block 10\n0x417e58\n0x417e64"]
    BB11["Block 11\n0x417e68\n0x417e6c"]
    BB12["Block 12\n0x417e70\n0x417e74"]
    BB13["Block 13\n0x417e78\n0x417e7c"]
    BB14["Block 14\n0x417e80\n0x417e80"]
    BB15["Block 15\n0x417e80\n0x417e80"]
    BB16["Block 16\n0x417e80\n0x417e84"]
    BB17["Block 17\n0x417c14\n0x417c18"]
    BB18["Block 18\n0x417bdc\n0x417be8"]
    BB19["Block 19\n0x417bec\n0x417bf4"]
    BB20["Block 20\n0x417e24\n0x417e30"]
    BB21["Block 21\n0x417e34\n0x417e38"]
    BB22["Block 22\n0x417e3c\n0x417e40"]
    BB23["Block 23\n0x417e44\n0x417e48"]
    BB24["Block 24\n0x417e4c\n0x417e4c"]
    BB25["Block 25\n0x417e4c\n0x417e4c"]
    BB26["Block 26\n0x417e4c\n0x417e50"]
    BB27["Block 27\n0x417bf8\n0x417bfc"]
    BB28["Block 28\n0x417bbc\n0x417bc0"]
    BB29["Block 29\n0x417bc4\n0x417bd0"]
    BB30["Block 30\n0x417df0\n0x417dfc"]
    BB31["Block 31\n0x417e00\n0x417e04"]
    BB32["Block 32\n0x417e08\n0x417e0c"]
    BB33["Block 33\n0x417e10\n0x417e14"]
    BB34["Block 34\n0x417e18\n0x417e18"]
    BB35["Block 35\n0x417e18\n0x417e18"]
    BB36["Block 36\n0x417e18\n0x417e1c"]
    BB37["Block 37\n0x417bd4\n0x417bd8"]
    BB38["Block 38\n0x417ba0\n0x417ba4"]
    BB39["Block 39\n0x417ba8\n0x417bb0"]
    BB40["Block 40\n0x417dbc\n0x417dc8"]
    BB41["Block 41\n0x417dcc\n0x417dd0"]
    BB42["Block 42\n0x417dd4\n0x417dd8"]
    BB43["Block 43\n0x417ddc\n0x417de0"]
    BB44["Block 44\n0x417de4\n0x417de4"]
    BB45["Block 45\n0x417de4\n0x417de4"]
    BB46["Block 46\n0x417de4\n0x417de8"]
    BB47["Block 47\n0x417bb4\n0x417bb8"]
    BB48["Block 48\n0x417b80\n0x417b84"]
    BB49["Block 49\n0x417b88\n0x417b94"]
    BB50["Block 50\n0x417d88\n0x417d94"]
    BB51["Block 51\n0x417d98\n0x417d9c"]
    BB52["Block 52\n0x417da0\n0x417da4"]
    BB53["Block 53\n0x417da8\n0x417dac"]
    BB54["Block 54\n0x417db0\n0x417db0"]
    BB55["Block 55\n0x417db0\n0x417db0"]
    BB56["Block 56\n0x417db0\n0x417db4"]
    BB57["Block 57\n0x417b98\n0x417b9c"]
    BB58["Block 58\n0x417b60\n0x417b64"]
    BB59["Block 59\n0x417b68\n0x417b74"]
    BB60["Block 60\n0x417d54\n0x417d60"]
    BB61["Block 61\n0x417d64\n0x417d68"]
    BB62["Block 62\n0x417d6c\n0x417d70"]
    BB63["Block 63\n0x417d74\n0x417d78"]
    BB64["Block 64\n0x417d7c\n0x417d7c"]
    BB65["Block 65\n0x417d7c\n0x417d7c"]
    BB66["Block 66\n0x417d7c\n0x417d80"]
    BB67["Block 67\n0x417b78\n0x417b7c"]
    BB68["Block 68\n0x417b3c\n0x417b48"]
    BB69["Block 69\n0x417b4c\n0x417b54"]
    BB70["Block 70\n0x417d20\n0x417d2c"]
    BB71["Block 71\n0x417d30\n0x417d34"]
    BB72["Block 72\n0x417d38\n0x417d3c"]
    BB73["Block 73\n0x417d40\n0x417d44"]
    BB74["Block 74\n0x417d48\n0x417d48"]
    BB75["Block 75\n0x417d48\n0x417d48"]
    BB76["Block 76\n0x417d48\n0x417d4c"]
    BB77["Block 77\n0x417b58\n0x417b5c"]
    BB78["Block 78\n0x417b18\n0x417b24"]
    BB79["Block 79\n0x417b28\n0x417b30"]
    BB80["Block 80\n0x417cec\n0x417cf8"]
    BB81["Block 81\n0x417cfc\n0x417d00"]
    BB82["Block 82\n0x417d04\n0x417d08"]
    BB83["Block 83\n0x417d0c\n0x417d10"]
    BB84["Block 84\n0x417d14\n0x417d14"]
    BB85["Block 85\n0x417d14\n0x417d14"]
    BB86["Block 86\n0x417d14\n0x417d18"]
    BB87["Block 87\n0x417b34\n0x417b38"]
    BB88["Block 88\n0x417afc\n0x417b00"]
    BB89["Block 89\n0x417b04\n0x417b0c"]
    BB90["Block 90\n0x417cb8\n0x417cc4"]
    BB91["Block 91\n0x417cc8\n0x417ccc"]
    BB92["Block 92\n0x417cd0\n0x417cd4"]
    BB93["Block 93\n0x417cd8\n0x417cdc"]
    BB94["Block 94\n0x417ce0\n0x417ce0"]
    BB95["Block 95\n0x417ce0\n0x417ce0"]
    BB96["Block 96\n0x417ce0\n0x417ce4"]
    BB97["Block 97\n0x417b10\n0x417b14"]
    BB98["Block 98\n0x417ae0\n0x417ae4"]
    BB99["Block 99\n0x417ae8\n0x417af0"]
    BB100["Block 100\n0x417c84\n0x417c90"]
    BB101["Block 101\n0x417c94\n0x417c98"]
    BB102["Block 102\n0x417c9c\n0x417ca0"]
    BB103["Block 103\n0x417ca4\n0x417ca8"]
    BB104["Block 104\n0x417cac\n0x417cac"]
    BB105["Block 105\n0x417cac\n0x417cac"]
    BB106["Block 106\n0x417cac\n0x417cb0"]
    BB107["Block 107\n0x417af4\n0x417af8"]
    BB108["Block 108\n0x417ac4\n0x417ac8"]
    BB109["Block 109\n0x417acc\n0x417ad4"]
    BB110["Block 110\n0x417c50\n0x417c5c"]
    BB111["Block 111\n0x417c60\n0x417c64"]
    BB112["Block 112\n0x417c68\n0x417c6c"]
    BB113["Block 113\n0x417c70\n0x417c74"]
    BB114["Block 114\n0x417c78\n0x417c78"]
    BB115["Block 115\n0x417c78\n0x417c78"]
    BB116["Block 116\n0x417c78\n0x417c7c"]
    BB117["Block 117\n0x417ad8\n0x417adc"]
    BB118["Block 118\n0x417a74\n0x417a78"]
    BB119["Block 119\n0x417a7c\n0x417a84"]
    BB120["Block 120\n0x417c1c\n0x417c28"]
    BB121["Block 121\n0x417c2c\n0x417c30"]
    BB122["Block 122\n0x417c34\n0x417c38"]
    BB123["Block 123\n0x417c3c\n0x417c40"]
    BB124["Block 124\n0x417e8c\n0x417e98"]
    BB125["Block 125\n0x417c44\n0x417c44"]
    BB126["Block 126\n0x417c44\n0x417c44"]
    BB127["Block 127\n0x417c44\n0x417c48"]
    BB128["Block 128\n0x417a88\n0x417a8c"]
    BB129["Block 129\n0x417e90\n0x417e98"]
    BB0 -->|"switch case"| BB118
    BB0 -->|"switch case"| BB108
    BB0 -->|"switch case"| BB98
    BB0 -->|"switch case"| BB88
    BB0 -->|"switch case"| BB78
    BB0 -->|"switch case"| BB68
    BB0 -->|"switch case"| BB58
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB124
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB129
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB124
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB129
    BB16 -->|"branch true"| BB13
    BB17 -->|"fallthrough"| BB129
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB124
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB129
    BB26 -->|"branch true"| BB23
    BB27 -->|"fallthrough"| BB129
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB124
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB129
    BB36 -->|"branch true"| BB33
    BB37 -->|"fallthrough"| BB129
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB124
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB129
    BB46 -->|"branch true"| BB43
    BB47 -->|"fallthrough"| BB129
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB57
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB124
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB129
    BB56 -->|"branch true"| BB53
    BB57 -->|"fallthrough"| BB129
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB67
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB124
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB129
    BB66 -->|"branch true"| BB63
    BB67 -->|"fallthrough"| BB129
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB70
    BB69 -->|"branch false"| BB77
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB124
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB129
    BB76 -->|"branch true"| BB73
    BB77 -->|"fallthrough"| BB129
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"branch false"| BB87
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB124
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB129
    BB86 -->|"branch true"| BB83
    BB87 -->|"fallthrough"| BB129
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB97
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB96
    BB93 -->|"branch true"| BB124
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB129
    BB96 -->|"branch true"| BB93
    BB97 -->|"fallthrough"| BB129
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB100
    BB99 -->|"branch false"| BB107
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB106
    BB103 -->|"branch true"| BB124
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB129
    BB106 -->|"branch true"| BB103
    BB107 -->|"fallthrough"| BB129
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB110
    BB109 -->|"branch false"| BB117
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB116
    BB113 -->|"branch true"| BB124
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB116
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB129
    BB116 -->|"branch true"| BB113
    BB117 -->|"fallthrough"| BB129
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB120
    BB119 -->|"branch false"| BB128
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB127
    BB123 -->|"branch true"| BB124
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB127
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB123
    BB128 -->|"fallthrough"| BB129
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417a44 | 0x417a70 | 0 | 13 |
| 1 | 0x417a90 | 0x417a9c | 1 | 2 |
| 2 | 0x417aa0 | 0x417aa4 | 1 | 1 |
| 3 | 0x417aa8 | 0x417aac | 2 | 1 |
| 4 | 0x417ab0 | 0x417ab4 | 2 | 2 |
| 5 | 0x417ab8 | 0x417ab8 | 1 | 2 |
| 6 | 0x417ab8 | 0x417ab8 | 1 | 1 |
| 7 | 0x417ab8 | 0x417abc | 2 | 2 |
| 8 | 0x417c00 | 0x417c04 | 1 | 2 |
| 9 | 0x417c08 | 0x417c10 | 1 | 2 |
| 10 | 0x417e58 | 0x417e64 | 2 | 2 |
| 11 | 0x417e68 | 0x417e6c | 1 | 1 |
| 12 | 0x417e70 | 0x417e74 | 2 | 1 |
| 13 | 0x417e78 | 0x417e7c | 2 | 2 |
| 14 | 0x417e80 | 0x417e80 | 1 | 2 |
| 15 | 0x417e80 | 0x417e80 | 1 | 1 |
| 16 | 0x417e80 | 0x417e84 | 2 | 2 |
| 17 | 0x417c14 | 0x417c18 | 1 | 1 |
| 18 | 0x417bdc | 0x417be8 | 1 | 2 |
| 19 | 0x417bec | 0x417bf4 | 1 | 2 |
| 20 | 0x417e24 | 0x417e30 | 2 | 2 |
| 21 | 0x417e34 | 0x417e38 | 1 | 1 |
| 22 | 0x417e3c | 0x417e40 | 2 | 1 |
| 23 | 0x417e44 | 0x417e48 | 2 | 2 |
| 24 | 0x417e4c | 0x417e4c | 1 | 2 |
| 25 | 0x417e4c | 0x417e4c | 1 | 1 |
| 26 | 0x417e4c | 0x417e50 | 2 | 2 |
| 27 | 0x417bf8 | 0x417bfc | 1 | 1 |
| 28 | 0x417bbc | 0x417bc0 | 1 | 2 |
| 29 | 0x417bc4 | 0x417bd0 | 1 | 2 |
| 30 | 0x417df0 | 0x417dfc | 2 | 2 |
| 31 | 0x417e00 | 0x417e04 | 1 | 1 |
| 32 | 0x417e08 | 0x417e0c | 2 | 1 |
| 33 | 0x417e10 | 0x417e14 | 2 | 2 |
| 34 | 0x417e18 | 0x417e18 | 1 | 2 |
| 35 | 0x417e18 | 0x417e18 | 1 | 1 |
| 36 | 0x417e18 | 0x417e1c | 2 | 2 |
| 37 | 0x417bd4 | 0x417bd8 | 1 | 1 |
| 38 | 0x417ba0 | 0x417ba4 | 1 | 2 |
| 39 | 0x417ba8 | 0x417bb0 | 1 | 2 |
| 40 | 0x417dbc | 0x417dc8 | 2 | 2 |
| 41 | 0x417dcc | 0x417dd0 | 1 | 1 |
| 42 | 0x417dd4 | 0x417dd8 | 2 | 1 |
| 43 | 0x417ddc | 0x417de0 | 2 | 2 |
| 44 | 0x417de4 | 0x417de4 | 1 | 2 |
| 45 | 0x417de4 | 0x417de4 | 1 | 1 |
| 46 | 0x417de4 | 0x417de8 | 2 | 2 |
| 47 | 0x417bb4 | 0x417bb8 | 1 | 1 |
| 48 | 0x417b80 | 0x417b84 | 1 | 2 |
| 49 | 0x417b88 | 0x417b94 | 1 | 2 |
| 50 | 0x417d88 | 0x417d94 | 2 | 2 |
| 51 | 0x417d98 | 0x417d9c | 1 | 1 |
| 52 | 0x417da0 | 0x417da4 | 2 | 1 |
| 53 | 0x417da8 | 0x417dac | 2 | 2 |
| 54 | 0x417db0 | 0x417db0 | 1 | 2 |
| 55 | 0x417db0 | 0x417db0 | 1 | 1 |
| 56 | 0x417db0 | 0x417db4 | 2 | 2 |
| 57 | 0x417b98 | 0x417b9c | 1 | 1 |
| 58 | 0x417b60 | 0x417b64 | 1 | 2 |
| 59 | 0x417b68 | 0x417b74 | 1 | 2 |
| 60 | 0x417d54 | 0x417d60 | 2 | 2 |
| 61 | 0x417d64 | 0x417d68 | 1 | 1 |
| 62 | 0x417d6c | 0x417d70 | 2 | 1 |
| 63 | 0x417d74 | 0x417d78 | 2 | 2 |
| 64 | 0x417d7c | 0x417d7c | 1 | 2 |
| 65 | 0x417d7c | 0x417d7c | 1 | 1 |
| 66 | 0x417d7c | 0x417d80 | 2 | 2 |
| 67 | 0x417b78 | 0x417b7c | 1 | 1 |
| 68 | 0x417b3c | 0x417b48 | 1 | 2 |
| 69 | 0x417b4c | 0x417b54 | 1 | 2 |
| 70 | 0x417d20 | 0x417d2c | 2 | 2 |
| 71 | 0x417d30 | 0x417d34 | 1 | 1 |
| 72 | 0x417d38 | 0x417d3c | 2 | 1 |
| 73 | 0x417d40 | 0x417d44 | 2 | 2 |
| 74 | 0x417d48 | 0x417d48 | 1 | 2 |
| 75 | 0x417d48 | 0x417d48 | 1 | 1 |
| 76 | 0x417d48 | 0x417d4c | 2 | 2 |
| 77 | 0x417b58 | 0x417b5c | 1 | 1 |
| 78 | 0x417b18 | 0x417b24 | 1 | 2 |
| 79 | 0x417b28 | 0x417b30 | 1 | 2 |
| 80 | 0x417cec | 0x417cf8 | 2 | 2 |
| 81 | 0x417cfc | 0x417d00 | 1 | 1 |
| 82 | 0x417d04 | 0x417d08 | 2 | 1 |
| 83 | 0x417d0c | 0x417d10 | 2 | 2 |
| 84 | 0x417d14 | 0x417d14 | 1 | 2 |
| 85 | 0x417d14 | 0x417d14 | 1 | 1 |
| 86 | 0x417d14 | 0x417d18 | 2 | 2 |
| 87 | 0x417b34 | 0x417b38 | 1 | 1 |
| 88 | 0x417afc | 0x417b00 | 1 | 2 |
| 89 | 0x417b04 | 0x417b0c | 1 | 2 |
| 90 | 0x417cb8 | 0x417cc4 | 2 | 2 |
| 91 | 0x417cc8 | 0x417ccc | 1 | 1 |
| 92 | 0x417cd0 | 0x417cd4 | 2 | 1 |
| 93 | 0x417cd8 | 0x417cdc | 2 | 2 |
| 94 | 0x417ce0 | 0x417ce0 | 1 | 2 |
| 95 | 0x417ce0 | 0x417ce0 | 1 | 1 |
| 96 | 0x417ce0 | 0x417ce4 | 2 | 2 |
| 97 | 0x417b10 | 0x417b14 | 1 | 1 |
| 98 | 0x417ae0 | 0x417ae4 | 1 | 2 |
| 99 | 0x417ae8 | 0x417af0 | 1 | 2 |
| 100 | 0x417c84 | 0x417c90 | 2 | 2 |
| 101 | 0x417c94 | 0x417c98 | 1 | 1 |
| 102 | 0x417c9c | 0x417ca0 | 2 | 1 |
| 103 | 0x417ca4 | 0x417ca8 | 2 | 2 |
| 104 | 0x417cac | 0x417cac | 1 | 2 |
| 105 | 0x417cac | 0x417cac | 1 | 1 |
| 106 | 0x417cac | 0x417cb0 | 2 | 2 |
| 107 | 0x417af4 | 0x417af8 | 1 | 1 |
| 108 | 0x417ac4 | 0x417ac8 | 1 | 2 |
| 109 | 0x417acc | 0x417ad4 | 1 | 2 |
| 110 | 0x417c50 | 0x417c5c | 2 | 2 |
| 111 | 0x417c60 | 0x417c64 | 1 | 1 |
| 112 | 0x417c68 | 0x417c6c | 2 | 1 |
| 113 | 0x417c70 | 0x417c74 | 2 | 2 |
| 114 | 0x417c78 | 0x417c78 | 1 | 2 |
| 115 | 0x417c78 | 0x417c78 | 1 | 1 |
| 116 | 0x417c78 | 0x417c7c | 2 | 2 |
| 117 | 0x417ad8 | 0x417adc | 1 | 1 |
| 118 | 0x417a74 | 0x417a78 | 1 | 2 |
| 119 | 0x417a7c | 0x417a84 | 1 | 2 |
| 120 | 0x417c1c | 0x417c28 | 2 | 2 |
| 121 | 0x417c2c | 0x417c30 | 1 | 1 |
| 122 | 0x417c34 | 0x417c38 | 2 | 1 |
| 123 | 0x417c3c | 0x417c40 | 2 | 2 |
| 124 | 0x417e8c | 0x417e98 | 13 | 0 |
| 125 | 0x417c44 | 0x417c44 | 1 | 2 |
| 126 | 0x417c44 | 0x417c44 | 1 | 1 |
| 127 | 0x417c44 | 0x417c48 | 2 | 2 |
| 128 | 0x417a88 | 0x417a8c | 1 | 1 |
| 129 | 0x417e90 | 0x417e98 | 25 | 0 |

## Assembly CFG

**Basic Blocks:** 119 | **Edges:** 193

```mermaid
flowchart TD
    BB0["Block 0\n0x417a44\n0x417a5f"]
    BB1["Block 1\n0x417a60\n0x417a6f"]
    BB2["Block 2\n0x417a70\n0x417a73"]
    BB3["Block 3\n0x417a74\n0x417a7b"]
    BB4["Block 4\n0x417a7c\n0x417a87"]
    BB5["Block 5\n0x417a88\n0x417a8f"]
    BB6["Block 6\n0x417a90\n0x417a9f"]
    BB7["Block 7\n0x417aa0\n0x417aa7"]
    BB8["Block 8\n0x417aa8\n0x417aaf"]
    BB9["Block 9\n0x417ab0\n0x417ab7"]
    BB10["Block 10\n0x417ab8\n0x417abf"]
    BB11["Block 11\n0x417ac0\n0x417ac3"]
    BB12["Block 12\n0x417ac4\n0x417acb"]
    BB13["Block 13\n0x417acc\n0x417ad7"]
    BB14["Block 14\n0x417ad8\n0x417adf"]
    BB15["Block 15\n0x417ae0\n0x417ae7"]
    BB16["Block 16\n0x417ae8\n0x417af3"]
    BB17["Block 17\n0x417af4\n0x417afb"]
    BB18["Block 18\n0x417afc\n0x417b03"]
    BB19["Block 19\n0x417b04\n0x417b0f"]
    BB20["Block 20\n0x417b10\n0x417b17"]
    BB21["Block 21\n0x417b18\n0x417b27"]
    BB22["Block 22\n0x417b28\n0x417b33"]
    BB23["Block 23\n0x417b34\n0x417b3b"]
    BB24["Block 24\n0x417b3c\n0x417b4b"]
    BB25["Block 25\n0x417b4c\n0x417b57"]
    BB26["Block 26\n0x417b58\n0x417b5f"]
    BB27["Block 27\n0x417b60\n0x417b67"]
    BB28["Block 28\n0x417b68\n0x417b77"]
    BB29["Block 29\n0x417b78\n0x417b7f"]
    BB30["Block 30\n0x417b80\n0x417b87"]
    BB31["Block 31\n0x417b88\n0x417b97"]
    BB32["Block 32\n0x417b98\n0x417b9f"]
    BB33["Block 33\n0x417ba0\n0x417ba7"]
    BB34["Block 34\n0x417ba8\n0x417bb3"]
    BB35["Block 35\n0x417bb4\n0x417bbb"]
    BB36["Block 36\n0x417bbc\n0x417bc3"]
    BB37["Block 37\n0x417bc4\n0x417bd3"]
    BB38["Block 38\n0x417bd4\n0x417bdb"]
    BB39["Block 39\n0x417bdc\n0x417beb"]
    BB40["Block 40\n0x417bec\n0x417bf7"]
    BB41["Block 41\n0x417bf8\n0x417bff"]
    BB42["Block 42\n0x417c00\n0x417c07"]
    BB43["Block 43\n0x417c08\n0x417c13"]
    BB44["Block 44\n0x417c14\n0x417c1b"]
    BB45["Block 45\n0x417c1c\n0x417c2b"]
    BB46["Block 46\n0x417c2c\n0x417c33"]
    BB47["Block 47\n0x417c34\n0x417c3b"]
    BB48["Block 48\n0x417c3c\n0x417c43"]
    BB49["Block 49\n0x417c44\n0x417c4b"]
    BB50["Block 50\n0x417c4c\n0x417c4f"]
    BB51["Block 51\n0x417c50\n0x417c5f"]
    BB52["Block 52\n0x417c60\n0x417c67"]
    BB53["Block 53\n0x417c68\n0x417c6f"]
    BB54["Block 54\n0x417c70\n0x417c77"]
    BB55["Block 55\n0x417c78\n0x417c7f"]
    BB56["Block 56\n0x417c80\n0x417c83"]
    BB57["Block 57\n0x417c84\n0x417c93"]
    BB58["Block 58\n0x417c94\n0x417c9b"]
    BB59["Block 59\n0x417c9c\n0x417ca3"]
    BB60["Block 60\n0x417ca4\n0x417cab"]
    BB61["Block 61\n0x417cac\n0x417cb3"]
    BB62["Block 62\n0x417cb4\n0x417cb7"]
    BB63["Block 63\n0x417cb8\n0x417cc7"]
    BB64["Block 64\n0x417cc8\n0x417ccf"]
    BB65["Block 65\n0x417cd0\n0x417cd7"]
    BB66["Block 66\n0x417cd8\n0x417cdf"]
    BB67["Block 67\n0x417ce0\n0x417ce7"]
    BB68["Block 68\n0x417ce8\n0x417ceb"]
    BB69["Block 69\n0x417cec\n0x417cfb"]
    BB70["Block 70\n0x417cfc\n0x417d03"]
    BB71["Block 71\n0x417d04\n0x417d0b"]
    BB72["Block 72\n0x417d0c\n0x417d13"]
    BB73["Block 73\n0x417d14\n0x417d1b"]
    BB74["Block 74\n0x417d1c\n0x417d1f"]
    BB75["Block 75\n0x417d20\n0x417d2f"]
    BB76["Block 76\n0x417d30\n0x417d37"]
    BB77["Block 77\n0x417d38\n0x417d3f"]
    BB78["Block 78\n0x417d40\n0x417d47"]
    BB79["Block 79\n0x417d48\n0x417d4f"]
    BB80["Block 80\n0x417d50\n0x417d53"]
    BB81["Block 81\n0x417d54\n0x417d63"]
    BB82["Block 82\n0x417d64\n0x417d6b"]
    BB83["Block 83\n0x417d6c\n0x417d73"]
    BB84["Block 84\n0x417d74\n0x417d7b"]
    BB85["Block 85\n0x417d7c\n0x417d83"]
    BB86["Block 86\n0x417d84\n0x417d87"]
    BB87["Block 87\n0x417d88\n0x417d97"]
    BB88["Block 88\n0x417d98\n0x417d9f"]
    BB89["Block 89\n0x417da0\n0x417da7"]
    BB90["Block 90\n0x417da8\n0x417daf"]
    BB91["Block 91\n0x417db0\n0x417db7"]
    BB92["Block 92\n0x417db8\n0x417dbb"]
    BB93["Block 93\n0x417dbc\n0x417dcb"]
    BB94["Block 94\n0x417dcc\n0x417dd3"]
    BB95["Block 95\n0x417dd4\n0x417ddb"]
    BB96["Block 96\n0x417ddc\n0x417de3"]
    BB97["Block 97\n0x417de4\n0x417deb"]
    BB98["Block 98\n0x417dec\n0x417def"]
    BB99["Block 99\n0x417df0\n0x417dff"]
    BB100["Block 100\n0x417e00\n0x417e07"]
    BB101["Block 101\n0x417e08\n0x417e0f"]
    BB102["Block 102\n0x417e10\n0x417e17"]
    BB103["Block 103\n0x417e18\n0x417e1f"]
    BB104["Block 104\n0x417e20\n0x417e23"]
    BB105["Block 105\n0x417e24\n0x417e33"]
    BB106["Block 106\n0x417e34\n0x417e3b"]
    BB107["Block 107\n0x417e3c\n0x417e43"]
    BB108["Block 108\n0x417e44\n0x417e4b"]
    BB109["Block 109\n0x417e4c\n0x417e53"]
    BB110["Block 110\n0x417e54\n0x417e57"]
    BB111["Block 111\n0x417e58\n0x417e67"]
    BB112["Block 112\n0x417e68\n0x417e6f"]
    BB113["Block 113\n0x417e70\n0x417e77"]
    BB114["Block 114\n0x417e78\n0x417e7f"]
    BB115["Block 115\n0x417e80\n0x417e87"]
    BB116["Block 116\n0x417e88\n0x417e8b"]
    BB117["Block 117\n0x417e8c\n0x417e8f"]
    BB118["Block 118\n0x417e90\n0x417e9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB24
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB30
    BB2 -->|"COMPUTED JUMP"| BB33
    BB2 -->|"COMPUTED JUMP"| BB36
    BB2 -->|"COMPUTED JUMP"| BB39
    BB2 -->|"COMPUTED JUMP"| BB42
    BB3 -->|"CONDITIONAL JUMP"| BB45
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB45
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB118
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB117
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB118
    BB12 -->|"CONDITIONAL JUMP"| BB51
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB51
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB118
    BB15 -->|"CONDITIONAL JUMP"| BB57
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB57
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB118
    BB18 -->|"CONDITIONAL JUMP"| BB63
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB63
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB118
    BB21 -->|"CONDITIONAL JUMP"| BB69
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB69
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB118
    BB24 -->|"CONDITIONAL JUMP"| BB75
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB75
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB118
    BB27 -->|"CONDITIONAL JUMP"| BB81
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB81
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB118
    BB30 -->|"CONDITIONAL JUMP"| BB87
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB87
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB118
    BB33 -->|"CONDITIONAL JUMP"| BB93
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB93
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB118
    BB36 -->|"CONDITIONAL JUMP"| BB99
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB99
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB118
    BB39 -->|"CONDITIONAL JUMP"| BB105
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB105
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB118
    BB42 -->|"CONDITIONAL JUMP"| BB111
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB111
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB118
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB117
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB48
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB118
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB117
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB54
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB118
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB117
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB60
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB118
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB117
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB66
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB118
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB117
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB72
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB118
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB117
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB78
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB118
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB117
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB84
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB118
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB117
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB90
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB118
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB117
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB96
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB118
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB117
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB102
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB118
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB117
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB108
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB118
    BB111 -->|"CONDITIONAL JUMP"| BB113
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB117
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB114
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"UNCONDITIONAL JUMP"| BB118
    BB117 -->|"FALL THROUGH"| BB118
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x417a44 | 0x417a5f | 7 |
| 1 | 0x417a60 | 0x417a6f | 4 |
| 2 | 0x417a70 | 0x417a73 | 1 |
| 3 | 0x417a74 | 0x417a7b | 2 |
| 4 | 0x417a7c | 0x417a87 | 3 |
| 5 | 0x417a88 | 0x417a8f | 2 |
| 6 | 0x417a90 | 0x417a9f | 4 |
| 7 | 0x417aa0 | 0x417aa7 | 2 |
| 8 | 0x417aa8 | 0x417aaf | 2 |
| 9 | 0x417ab0 | 0x417ab7 | 2 |
| 10 | 0x417ab8 | 0x417abf | 2 |
| 11 | 0x417ac0 | 0x417ac3 | 1 |
| 12 | 0x417ac4 | 0x417acb | 2 |
| 13 | 0x417acc | 0x417ad7 | 3 |
| 14 | 0x417ad8 | 0x417adf | 2 |
| 15 | 0x417ae0 | 0x417ae7 | 2 |
| 16 | 0x417ae8 | 0x417af3 | 3 |
| 17 | 0x417af4 | 0x417afb | 2 |
| 18 | 0x417afc | 0x417b03 | 2 |
| 19 | 0x417b04 | 0x417b0f | 3 |
| 20 | 0x417b10 | 0x417b17 | 2 |
| 21 | 0x417b18 | 0x417b27 | 4 |
| 22 | 0x417b28 | 0x417b33 | 3 |
| 23 | 0x417b34 | 0x417b3b | 2 |
| 24 | 0x417b3c | 0x417b4b | 4 |
| 25 | 0x417b4c | 0x417b57 | 3 |
| 26 | 0x417b58 | 0x417b5f | 2 |
| 27 | 0x417b60 | 0x417b67 | 2 |
| 28 | 0x417b68 | 0x417b77 | 4 |
| 29 | 0x417b78 | 0x417b7f | 2 |
| 30 | 0x417b80 | 0x417b87 | 2 |
| 31 | 0x417b88 | 0x417b97 | 4 |
| 32 | 0x417b98 | 0x417b9f | 2 |
| 33 | 0x417ba0 | 0x417ba7 | 2 |
| 34 | 0x417ba8 | 0x417bb3 | 3 |
| 35 | 0x417bb4 | 0x417bbb | 2 |
| 36 | 0x417bbc | 0x417bc3 | 2 |
| 37 | 0x417bc4 | 0x417bd3 | 4 |
| 38 | 0x417bd4 | 0x417bdb | 2 |
| 39 | 0x417bdc | 0x417beb | 4 |
| 40 | 0x417bec | 0x417bf7 | 3 |
| 41 | 0x417bf8 | 0x417bff | 2 |
| 42 | 0x417c00 | 0x417c07 | 2 |
| 43 | 0x417c08 | 0x417c13 | 3 |
| 44 | 0x417c14 | 0x417c1b | 2 |
| 45 | 0x417c1c | 0x417c2b | 4 |
| 46 | 0x417c2c | 0x417c33 | 2 |
| 47 | 0x417c34 | 0x417c3b | 2 |
| 48 | 0x417c3c | 0x417c43 | 2 |
| 49 | 0x417c44 | 0x417c4b | 2 |
| 50 | 0x417c4c | 0x417c4f | 1 |
| 51 | 0x417c50 | 0x417c5f | 4 |
| 52 | 0x417c60 | 0x417c67 | 2 |
| 53 | 0x417c68 | 0x417c6f | 2 |
| 54 | 0x417c70 | 0x417c77 | 2 |
| 55 | 0x417c78 | 0x417c7f | 2 |
| 56 | 0x417c80 | 0x417c83 | 1 |
| 57 | 0x417c84 | 0x417c93 | 4 |
| 58 | 0x417c94 | 0x417c9b | 2 |
| 59 | 0x417c9c | 0x417ca3 | 2 |
| 60 | 0x417ca4 | 0x417cab | 2 |
| 61 | 0x417cac | 0x417cb3 | 2 |
| 62 | 0x417cb4 | 0x417cb7 | 1 |
| 63 | 0x417cb8 | 0x417cc7 | 4 |
| 64 | 0x417cc8 | 0x417ccf | 2 |
| 65 | 0x417cd0 | 0x417cd7 | 2 |
| 66 | 0x417cd8 | 0x417cdf | 2 |
| 67 | 0x417ce0 | 0x417ce7 | 2 |
| 68 | 0x417ce8 | 0x417ceb | 1 |
| 69 | 0x417cec | 0x417cfb | 4 |
| 70 | 0x417cfc | 0x417d03 | 2 |
| 71 | 0x417d04 | 0x417d0b | 2 |
| 72 | 0x417d0c | 0x417d13 | 2 |
| 73 | 0x417d14 | 0x417d1b | 2 |
| 74 | 0x417d1c | 0x417d1f | 1 |
| 75 | 0x417d20 | 0x417d2f | 4 |
| 76 | 0x417d30 | 0x417d37 | 2 |
| 77 | 0x417d38 | 0x417d3f | 2 |
| 78 | 0x417d40 | 0x417d47 | 2 |
| 79 | 0x417d48 | 0x417d4f | 2 |
| 80 | 0x417d50 | 0x417d53 | 1 |
| 81 | 0x417d54 | 0x417d63 | 4 |
| 82 | 0x417d64 | 0x417d6b | 2 |
| 83 | 0x417d6c | 0x417d73 | 2 |
| 84 | 0x417d74 | 0x417d7b | 2 |
| 85 | 0x417d7c | 0x417d83 | 2 |
| 86 | 0x417d84 | 0x417d87 | 1 |
| 87 | 0x417d88 | 0x417d97 | 4 |
| 88 | 0x417d98 | 0x417d9f | 2 |
| 89 | 0x417da0 | 0x417da7 | 2 |
| 90 | 0x417da8 | 0x417daf | 2 |
| 91 | 0x417db0 | 0x417db7 | 2 |
| 92 | 0x417db8 | 0x417dbb | 1 |
| 93 | 0x417dbc | 0x417dcb | 4 |
| 94 | 0x417dcc | 0x417dd3 | 2 |
| 95 | 0x417dd4 | 0x417ddb | 2 |
| 96 | 0x417ddc | 0x417de3 | 2 |
| 97 | 0x417de4 | 0x417deb | 2 |
| 98 | 0x417dec | 0x417def | 1 |
| 99 | 0x417df0 | 0x417dff | 4 |
| 100 | 0x417e00 | 0x417e07 | 2 |
| 101 | 0x417e08 | 0x417e0f | 2 |
| 102 | 0x417e10 | 0x417e17 | 2 |
| 103 | 0x417e18 | 0x417e1f | 2 |
| 104 | 0x417e20 | 0x417e23 | 1 |
| 105 | 0x417e24 | 0x417e33 | 4 |
| 106 | 0x417e34 | 0x417e3b | 2 |
| 107 | 0x417e3c | 0x417e43 | 2 |
| 108 | 0x417e44 | 0x417e4b | 2 |
| 109 | 0x417e4c | 0x417e53 | 2 |
| 110 | 0x417e54 | 0x417e57 | 1 |
| 111 | 0x417e58 | 0x417e67 | 4 |
| 112 | 0x417e68 | 0x417e6f | 2 |
| 113 | 0x417e70 | 0x417e77 | 2 |
| 114 | 0x417e78 | 0x417e7f | 2 |
| 115 | 0x417e80 | 0x417e87 | 2 |
| 116 | 0x417e88 | 0x417e8b | 1 |
| 117 | 0x417e8c | 0x417e8f | 1 |
| 118 | 0x417e90 | 0x417e9b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 17 |
| 0 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 27 |
| 0 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 37 |
| 0 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 39 | 47 |
| 0 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 49 | 57 |
| 0 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 59 | 67 |
| 0 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 70 | 72 |
| 69 | 77 |
| 0 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 80 | 82 |
| 79 | 87 |
| 0 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 90 | 92 |
| 89 | 97 |
| 0 | 98 |
| 98 | 99 |
| 98 | 100 |
| 100 | 101 |
| 100 | 102 |
| 99 | 107 |
| 0 | 108 |
| 108 | 109 |
| 108 | 110 |
| 110 | 111 |
| 110 | 112 |
| 109 | 117 |
| 0 | 118 |
| 118 | 119 |
| 118 | 120 |
| 120 | 121 |
| 120 | 122 |
| 119 | 128 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 13 | 0..12 | 118, 108, 98, 88, 78, 68, 58, 48, 38, 28, 18, 8, 1 | out_edges=13 |
| indirect_branch | 0 | 0x417a70 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffect * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |
| parameter | val | typedef ALfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000147, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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

## Call Graph

```mermaid
flowchart LR
    reverb_SetParamf["reverb_SetParamf"]
    reverb_SetParamfv_caller["reverb_SetParamfv"]
    reverb_SetParamfv_caller --> reverb_SetParamf
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamf -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `reverb_SetParamfv` | `—` | `0x417e9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417aa4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417ab8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417ab8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417c30` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417c44` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417c44` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417c64` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417c78` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417c78` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417c98` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417cac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417cac` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417ccc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417ce0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417ce0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417d00` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417d14` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417d14` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417d34` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417d48` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417d48` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417d68` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417d7c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417d7c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417d9c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417db0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417db0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417dd0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417de4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417de4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417e04` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417e18` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417e18` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417e38` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417e4c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417e4c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417e6c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417e80` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417e80` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x417e8c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cbb8` | — | — | INDIRECTION | No | Yes |
| `0x89fed0` | — | — | DATA | No | Yes |
| `0x417ea0` | reverb_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40685c` | LoadReverbPreset | — | DATA | No | No |
| `0x405e88` | alEffecti | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | reverb_SetParamf | — | WRITE | Yes | Yes |
