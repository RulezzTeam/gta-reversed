# Function: `eaxreverb_SetParamf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x416d50` |
| **Signature** | `void eaxreverb_SetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 449 |
| **Body Range** | `0x416d50` .. `0x417453` |

## Function Metadata

**Comment:**

alEffect.c:369
DWARF DIE: 226c05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x416d50
 * Signature: void eaxreverb_SetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:369
   DWARF DIE: 226c05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void eaxreverb_SetParamf(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat val)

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
LAB_00417444:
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
        if (*pAVar1 != 0) goto LAB_00417444;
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
        if (*pAVar1 != 0) goto LAB_00417444;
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
        if (*pAVar1 != 0) goto LAB_00417444;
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
    if ((val < 0.0) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).GainLF = val;
    }
    break;
  case 6:
    if ((val < 0.1) || (20.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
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
  case 7:
    if ((val < 0.1) || (2.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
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
  case 8:
    if ((val < 0.1) || (2.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).DecayLFRatio = val;
    }
    break;
  case 9:
    if ((val < 0.0) || (3.16 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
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
  case 10:
    if ((val < 0.0) || (0.3 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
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
  default:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00417444;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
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
        if (*pAVar1 != 0) goto LAB_00417444;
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
  case 0xd:
    if ((val < 0.0) || (0.1 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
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
  case 0xf:
    if ((val < 0.075) || (0.25 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).EchoTime = val;
    }
    break;
  case 0x10:
    if ((val < 0.0) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).EchoDepth = val;
    }
    break;
  case 0x11:
    if ((val < 0.04) || (4.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).ModulationTime = val;
    }
    break;
  case 0x12:
    if ((val < 0.0) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).ModulationDepth = val;
    }
    break;
  case 0x13:
    if ((val < 0.892) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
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
  case 0x14:
    if ((val < 1000.0) || (20000.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).HFReference = val;
    }
    break;
  case 0x15:
    if ((val < 20.0) || (1000.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Reverb).LFReference = val;
    }
    break;
  case 0x16:
    if ((val < 0.0) || (10.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00417444;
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
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x416d7c` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x416d80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2 | `0x416d84` | **CBRANCH** | `` | `(ram, 0x417034, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3 | `0x416d90` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4 | `0x416d90` | **CBRANCH** | `` | `(ram, 0x417034, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x416d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6 | `0x416d94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x619, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x416d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x416d94` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x416d98` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 10 | `0x416d9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 11 | `0x416da0` | **CBRANCH** | `` | `(ram, 0x417068, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x416dac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 13 | `0x416dac` | **CBRANCH** | `` | `(ram, 0x417068, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 14 | `0x416db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 15 | `0x416db0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x416db0` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x416db0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x416db4` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 19 | `0x416db8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 20 | `0x416dbc` | **CBRANCH** | `` | `(ram, 0x41709c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x416dc8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 22 | `0x416dc8` | **CBRANCH** | `` | `(ram, 0x41709c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x416dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 24 | `0x416dcc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x589, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x416dcc` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x416dcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x416dd0` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 28 | `0x416dd4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 29 | `0x416dd8` | **CBRANCH** | `` | `(ram, 0x4170d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 30 | `0x416de4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 31 | `0x416de4` | **CBRANCH** | `` | `(ram, 0x4170d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 32 | `0x416de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 33 | `0x416de8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x416de8` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x416de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x416dec` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 37 | `0x416df0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 38 | `0x416df4` | **CBRANCH** | `` | `(ram, 0x417104, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x416e00` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 40 | `0x416e00` | **CBRANCH** | `` | `(ram, 0x417104, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x416e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 42 | `0x416e04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x416e04` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x416e04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024b, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x416e08` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 46 | `0x416e14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 47 | `0x416e18` | **CBRANCH** | `` | `(ram, 0x417138, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x416e24` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 49 | `0x416e24` | **CBRANCH** | `` | `(ram, 0x417138, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 50 | `0x416e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 51 | `0x416e28` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x416e28` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x416e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x416e2c` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 55 | `0x416e38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 56 | `0x416e3c` | **CBRANCH** | `` | `(ram, 0x41716c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x416e48` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 58 | `0x416e48` | **CBRANCH** | `` | `(ram, 0x41716c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 59 | `0x416e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 60 | `0x416e4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x416e4c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x416e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x416e50` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 64 | `0x416e5c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 65 | `0x416e60` | **CBRANCH** | `` | `(ram, 0x4171a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 66 | `0x416e6c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 67 | `0x416e6c` | **CBRANCH** | `` | `(ram, 0x4171a0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 68 | `0x416e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 69 | `0x416e70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x416e70` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x416e70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x416e74` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 73 | `0x416e78` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 74 | `0x416e7c` | **CBRANCH** | `` | `(ram, 0x4171d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 75 | `0x416e8c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x404a3d71, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 76 | `0x416e8c` | **CBRANCH** | `` | `(ram, 0x4171d4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 77 | `0x416e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 78 | `0x416e90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x416e90` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x416e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x416e94` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 82 | `0x416e98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 83 | `0x416e9c` | **CBRANCH** | `` | `(ram, 0x417208, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 84 | `0x416eac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 85 | `0x416eac` | **CBRANCH** | `` | `(ram, 0x417208, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 86 | `0x416eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 87 | `0x416eb0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x416eb0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x416eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x416eb4` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 91 | `0x416ec4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x416ec4` | **CBRANCH** | `` | `(ram, 0x416ed0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x416ecc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 94 | `0x416ecc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x416ed0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x416ed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x416ed8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 98 | `0x416ed8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x416edc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x416edc` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 101 | `0x416ee0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 102 | `0x416ee0` | **CALLOTHER** | `(unique, 0x100004bd, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x416ee0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 104 | `0x416ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 105 | `0x416ee0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x416ee0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x416ee0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x416ee0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x416ee0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004bd, 1)` | Type cast without changing bit representation |
| 110 | `0x416ee4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x416ee4` | **CBRANCH** | `` | `(ram, 0x416ed8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x416eec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 113 | `0x416ef0` | **CBRANCH** | `` | `(ram, 0x41723c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x416efc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 115 | `0x416efc` | **CBRANCH** | `` | `(ram, 0x41723c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 116 | `0x416f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 117 | `0x416f00` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x416f00` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x416f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x416f04` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 121 | `0x416f08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 122 | `0x416f0c` | **CBRANCH** | `` | `(ram, 0x417270, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x416f1c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 124 | `0x416f1c` | **CBRANCH** | `` | `(ram, 0x417270, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x416f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 126 | `0x416f20` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x416f20` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x416f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x416f24` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 130 | `0x416f30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d99999a, 4)` | Floating-point less-than |
| 131 | `0x416f34` | **CBRANCH** | `` | `(ram, 0x4172a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x416f40` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 133 | `0x416f40` | **CBRANCH** | `` | `(ram, 0x4172a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 134 | `0x416f44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 135 | `0x416f44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x416f44` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x416f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d3, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x416f48` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 139 | `0x416f4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 140 | `0x416f50` | **CBRANCH** | `` | `(ram, 0x4172d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 141 | `0x416f5c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 142 | `0x416f5c` | **CBRANCH** | `` | `(ram, 0x4172d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 143 | `0x416f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 144 | `0x416f60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x416f60` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x416f60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e3, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x416f64` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 148 | `0x416f70` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70a, 4)` | Floating-point less-than |
| 149 | `0x416f74` | **CBRANCH** | `` | `(ram, 0x41730c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 150 | `0x416f80` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 151 | `0x416f80` | **CBRANCH** | `` | `(ram, 0x41730c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 152 | `0x416f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 153 | `0x416f84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x416f84` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x416f84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f3, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x416f88` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 157 | `0x416f8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 158 | `0x416f90` | **CBRANCH** | `` | `(ram, 0x417340, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 159 | `0x416f9c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 160 | `0x416f9c` | **CBRANCH** | `` | `(ram, 0x417340, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 161 | `0x416fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 162 | `0x416fa0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x416fa0` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x416fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000303, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x416fa4` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 166 | `0x416fb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f645a1d, 4)` | Floating-point less-than |
| 167 | `0x416fb4` | **CBRANCH** | `` | `(ram, 0x417374, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 168 | `0x416fc0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 169 | `0x416fc0` | **CBRANCH** | `` | `(ram, 0x417374, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 170 | `0x416fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 171 | `0x416fc4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x416fc4` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x416fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000313, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x416fc8` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 175 | `0x416fd4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| 176 | `0x416fd8` | **CBRANCH** | `` | `(ram, 0x4173a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 177 | `0x416fe8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x469c4000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 178 | `0x416fe8` | **CBRANCH** | `` | `(ram, 0x4173a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 179 | `0x416fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 180 | `0x416fec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x416fec` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x416fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000323, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x416ff0` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 184 | `0x416ff8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| 185 | `0x416ffc` | **CBRANCH** | `` | `(ram, 0x4173dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 186 | `0x41700c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x447a0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 187 | `0x41700c` | **CBRANCH** | `` | `(ram, 0x4173dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 188 | `0x417010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 189 | `0x417010` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x417010` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x417010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000333, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x417014` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 193 | `0x417018` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 194 | `0x41701c` | **CBRANCH** | `` | `(ram, 0x417410, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 195 | `0x417028` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 196 | `0x417028` | **CBRANCH** | `` | `(ram, 0x417410, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 197 | `0x41702c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 198 | `0x41702c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x41702c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x41702c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000343, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x417030` | **BRANCH** | `` | `(ram, 0x417448, 1)` | Unconditional jump to target address |
| 202 | `0x417040` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x417040` | **CBRANCH** | `` | `(ram, 0x41704c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x417048` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 205 | `0x417048` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x41704c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x41704c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x417054` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 209 | `0x417054` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x417058` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 211 | `0x417058` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 212 | `0x41705c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 213 | `0x41705c` | **CALLOTHER** | `(unique, 0x100004c7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 214 | `0x41705c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 215 | `0x41705c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 216 | `0x41705c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 217 | `0x41705c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x41705c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x636, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x41705c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x41705c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004c7, 1)` | Type cast without changing bit representation |
| 221 | `0x417060` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 222 | `0x417060` | **CBRANCH** | `` | `(ram, 0x417054, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 223 | `0x417074` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 224 | `0x417074` | **CBRANCH** | `` | `(ram, 0x417080, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 225 | `0x41707c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 226 | `0x41707c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x417080` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x417080` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x417088` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 230 | `0x417088` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x41708c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 232 | `0x41708c` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 233 | `0x417090` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 234 | `0x417090` | **CALLOTHER** | `(unique, 0x100004c6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 235 | `0x417090` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 236 | `0x417090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 237 | `0x417090` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 238 | `0x417090` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x417090` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x417090` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x417090` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004c6, 1)` | Type cast without changing bit representation |
| 242 | `0x417094` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 243 | `0x417094` | **CBRANCH** | `` | `(ram, 0x417088, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x4170a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 245 | `0x4170a8` | **CBRANCH** | `` | `(ram, 0x4170b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 246 | `0x4170b0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 247 | `0x4170b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4170b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4170b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x4170bc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 251 | `0x4170bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4170c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 253 | `0x4170c0` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 254 | `0x4170c4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 255 | `0x4170c4` | **CALLOTHER** | `(unique, 0x100004c5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 256 | `0x4170c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 257 | `0x4170c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 258 | `0x4170c4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 259 | `0x4170c4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4170c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4170c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4170c4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004c5, 1)` | Type cast without changing bit representation |
| 263 | `0x4170c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 264 | `0x4170c8` | **CBRANCH** | `` | `(ram, 0x4170bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x4170dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 266 | `0x4170dc` | **CBRANCH** | `` | `(ram, 0x4170e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 267 | `0x4170e4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 268 | `0x4170e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4170e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x4170e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4170f0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 272 | `0x4170f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4170f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 274 | `0x4170f4` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 275 | `0x4170f8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 276 | `0x4170f8` | **CALLOTHER** | `(unique, 0x100004c4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 277 | `0x4170f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 278 | `0x4170f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 279 | `0x4170f8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 280 | `0x4170f8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4170f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4170f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4170f8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004c4, 1)` | Type cast without changing bit representation |
| 284 | `0x4170fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 285 | `0x4170fc` | **CBRANCH** | `` | `(ram, 0x4170f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 286 | `0x417110` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 287 | `0x417110` | **CBRANCH** | `` | `(ram, 0x41711c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 288 | `0x417118` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 289 | `0x417118` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x505, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x41711c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x41711c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x417124` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 293 | `0x417124` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x417128` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 295 | `0x417128` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 296 | `0x41712c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 297 | `0x41712c` | **CALLOTHER** | `(unique, 0x100004c3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 298 | `0x41712c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 299 | `0x41712c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 300 | `0x41712c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 301 | `0x41712c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x41712c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x41712c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x41712c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004c3, 1)` | Type cast without changing bit representation |
| 305 | `0x417130` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 306 | `0x417130` | **CBRANCH** | `` | `(ram, 0x417124, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 307 | `0x417144` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 308 | `0x417144` | **CBRANCH** | `` | `(ram, 0x417150, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x41714c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 310 | `0x41714c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x417150` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x417150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x417158` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 314 | `0x417158` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x41715c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 316 | `0x41715c` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 317 | `0x417160` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 318 | `0x417160` | **CALLOTHER** | `(unique, 0x100004c2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 319 | `0x417160` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 320 | `0x417160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 321 | `0x417160` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 322 | `0x417160` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x417160` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x417160` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x417160` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004c2, 1)` | Type cast without changing bit representation |
| 326 | `0x417164` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 327 | `0x417164` | **CBRANCH** | `` | `(ram, 0x417158, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 328 | `0x417178` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 329 | `0x417178` | **CBRANCH** | `` | `(ram, 0x417184, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 330 | `0x417180` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 331 | `0x417180` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x417184` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x417184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x41718c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 335 | `0x41718c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x417190` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 337 | `0x417190` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 338 | `0x417194` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 339 | `0x417194` | **CALLOTHER** | `(unique, 0x100004c1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 340 | `0x417194` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 341 | `0x417194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 342 | `0x417194` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 343 | `0x417194` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x417194` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x417194` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x417194` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004c1, 1)` | Type cast without changing bit representation |
| 347 | `0x417198` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 348 | `0x417198` | **CBRANCH** | `` | `(ram, 0x41718c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 349 | `0x4171ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 350 | `0x4171ac` | **CBRANCH** | `` | `(ram, 0x4171b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 351 | `0x4171b4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 352 | `0x4171b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4171b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4171b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4171c0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 356 | `0x4171c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4171c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 358 | `0x4171c4` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 359 | `0x4171c8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 360 | `0x4171c8` | **CALLOTHER** | `(unique, 0x100004c0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 361 | `0x4171c8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 362 | `0x4171c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 363 | `0x4171c8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 364 | `0x4171c8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4171c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4171c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4171c8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004c0, 1)` | Type cast without changing bit representation |
| 368 | `0x4171cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 369 | `0x4171cc` | **CBRANCH** | `` | `(ram, 0x4171c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 370 | `0x4171e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 371 | `0x4171e0` | **CBRANCH** | `` | `(ram, 0x4171ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 372 | `0x4171e8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 373 | `0x4171e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4171ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4171ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x4171f4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 377 | `0x4171f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4171f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 379 | `0x4171f8` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 380 | `0x4171fc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 381 | `0x4171fc` | **CALLOTHER** | `(unique, 0x100004bf, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 382 | `0x4171fc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 383 | `0x4171fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 384 | `0x4171fc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 385 | `0x4171fc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4171fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4171fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4171fc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004bf, 1)` | Type cast without changing bit representation |
| 389 | `0x417200` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 390 | `0x417200` | **CBRANCH** | `` | `(ram, 0x4171f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 391 | `0x417214` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 392 | `0x417214` | **CBRANCH** | `` | `(ram, 0x417220, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 393 | `0x41721c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 394 | `0x41721c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x417220` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x417220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x417228` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 398 | `0x417228` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x41722c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 400 | `0x41722c` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 401 | `0x417230` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 402 | `0x417230` | **CALLOTHER** | `(unique, 0x100004be, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 403 | `0x417230` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 404 | `0x417230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 405 | `0x417230` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 406 | `0x417230` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x417230` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x417230` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x417230` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004be, 1)` | Type cast without changing bit representation |
| 410 | `0x417234` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 411 | `0x417234` | **CBRANCH** | `` | `(ram, 0x417228, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 412 | `0x417248` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 413 | `0x417248` | **CBRANCH** | `` | `(ram, 0x417254, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 414 | `0x417250` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 415 | `0x417250` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x417254` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x417254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x41725c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 419 | `0x41725c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x417260` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 421 | `0x417260` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 422 | `0x417264` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 423 | `0x417264` | **CALLOTHER** | `(unique, 0x100004bc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 424 | `0x417264` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 425 | `0x417264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 426 | `0x417264` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 427 | `0x417264` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x417264` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x417264` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x417264` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004bc, 1)` | Type cast without changing bit representation |
| 431 | `0x417268` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 432 | `0x417268` | **CBRANCH** | `` | `(ram, 0x41725c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 433 | `0x41727c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 434 | `0x41727c` | **CBRANCH** | `` | `(ram, 0x417288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 435 | `0x417284` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 436 | `0x417284` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x417288` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x417288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x417290` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 440 | `0x417290` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x417294` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 442 | `0x417294` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 443 | `0x417298` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 444 | `0x417298` | **CALLOTHER** | `(unique, 0x100004bb, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 445 | `0x417298` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 446 | `0x417298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 447 | `0x417298` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 448 | `0x417298` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x417298` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x417298` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x417298` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004bb, 1)` | Type cast without changing bit representation |
| 452 | `0x41729c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 453 | `0x41729c` | **CBRANCH** | `` | `(ram, 0x417290, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 454 | `0x4172b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 455 | `0x4172b0` | **CBRANCH** | `` | `(ram, 0x4172bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 456 | `0x4172b8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 457 | `0x4172b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4172bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4172bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x4172c4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 461 | `0x4172c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4172c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 463 | `0x4172c8` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 464 | `0x4172cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 465 | `0x4172cc` | **CALLOTHER** | `(unique, 0x100004ba, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 466 | `0x4172cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 467 | `0x4172cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 468 | `0x4172cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 469 | `0x4172cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x4172cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4172cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x4172cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004ba, 1)` | Type cast without changing bit representation |
| 473 | `0x4172d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 474 | `0x4172d0` | **CBRANCH** | `` | `(ram, 0x4172c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 475 | `0x4172e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 476 | `0x4172e4` | **CBRANCH** | `` | `(ram, 0x4172f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 477 | `0x4172ec` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 478 | `0x4172ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4172f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x4172f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x4172f8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 482 | `0x4172f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x4172fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 484 | `0x4172fc` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 485 | `0x417300` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 486 | `0x417300` | **CALLOTHER** | `(unique, 0x100004b9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 487 | `0x417300` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 488 | `0x417300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 489 | `0x417300` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 490 | `0x417300` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x417300` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x417300` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x417300` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004b9, 1)` | Type cast without changing bit representation |
| 494 | `0x417304` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 495 | `0x417304` | **CBRANCH** | `` | `(ram, 0x4172f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 496 | `0x417318` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 497 | `0x417318` | **CBRANCH** | `` | `(ram, 0x417324, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 498 | `0x417320` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 499 | `0x417320` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x417324` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x417324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x41732c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 503 | `0x41732c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x417330` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 505 | `0x417330` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 506 | `0x417334` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 507 | `0x417334` | **CALLOTHER** | `(unique, 0x100004b8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 508 | `0x417334` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 509 | `0x417334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 510 | `0x417334` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 511 | `0x417334` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x417334` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x417334` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x417334` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004b8, 1)` | Type cast without changing bit representation |
| 515 | `0x417338` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 516 | `0x417338` | **CBRANCH** | `` | `(ram, 0x41732c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 517 | `0x41734c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 518 | `0x41734c` | **CBRANCH** | `` | `(ram, 0x417358, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 519 | `0x417354` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 520 | `0x417354` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x417358` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x417358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x417360` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 524 | `0x417360` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x417364` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 526 | `0x417364` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 527 | `0x417368` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 528 | `0x417368` | **CALLOTHER** | `(unique, 0x100004b7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 529 | `0x417368` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 530 | `0x417368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 531 | `0x417368` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 532 | `0x417368` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x417368` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x417368` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x417368` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004b7, 1)` | Type cast without changing bit representation |
| 536 | `0x41736c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 537 | `0x41736c` | **CBRANCH** | `` | `(ram, 0x417360, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 538 | `0x417380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 539 | `0x417380` | **CBRANCH** | `` | `(ram, 0x41738c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 540 | `0x417388` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 541 | `0x417388` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x41738c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x41738c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x417394` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 545 | `0x417394` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x417398` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 547 | `0x417398` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 548 | `0x41739c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 549 | `0x41739c` | **CALLOTHER** | `(unique, 0x100004b6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 550 | `0x41739c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 551 | `0x41739c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 552 | `0x41739c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 553 | `0x41739c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x41739c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x41739c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x41739c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004b6, 1)` | Type cast without changing bit representation |
| 557 | `0x4173a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 558 | `0x4173a0` | **CBRANCH** | `` | `(ram, 0x417394, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 559 | `0x4173b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 560 | `0x4173b4` | **CBRANCH** | `` | `(ram, 0x4173c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 561 | `0x4173bc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 562 | `0x4173bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4173c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x4173c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x4173c8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 566 | `0x4173c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x4173cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 568 | `0x4173cc` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 569 | `0x4173d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 570 | `0x4173d0` | **CALLOTHER** | `(unique, 0x100004b5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 571 | `0x4173d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 572 | `0x4173d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 573 | `0x4173d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 574 | `0x4173d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4173d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4173d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4173d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004b5, 1)` | Type cast without changing bit representation |
| 578 | `0x4173d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 579 | `0x4173d4` | **CBRANCH** | `` | `(ram, 0x4173c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 580 | `0x4173e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 581 | `0x4173e8` | **CBRANCH** | `` | `(ram, 0x4173f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 582 | `0x4173f0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 583 | `0x4173f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4173f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x4173f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x4173fc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 587 | `0x4173fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x417400` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 589 | `0x417400` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 590 | `0x417404` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 591 | `0x417404` | **CALLOTHER** | `(unique, 0x100004b4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 592 | `0x417404` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 593 | `0x417404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 594 | `0x417404` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 595 | `0x417404` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x417404` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x417404` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x417404` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004b4, 1)` | Type cast without changing bit representation |
| 599 | `0x417408` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 600 | `0x417408` | **CBRANCH** | `` | `(ram, 0x4173fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 601 | `0x41741c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 602 | `0x41741c` | **CBRANCH** | `` | `(ram, 0x417428, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 603 | `0x417424` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 604 | `0x417424` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x417428` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x417428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x417430` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 608 | `0x417430` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x417434` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 610 | `0x417434` | **CBRANCH** | `` | `(ram, 0x417444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 611 | `0x417438` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 612 | `0x417438` | **CALLOTHER** | `(unique, 0x100004b3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 613 | `0x417438` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 614 | `0x417438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 615 | `0x417438` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 616 | `0x417438` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x417438` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x417438` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x417438` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100004b3, 1)` | Type cast without changing bit representation |
| 620 | `0x41743c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 621 | `0x41743c` | **CBRANCH** | `` | `(ram, 0x417430, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 622 | `0x417444` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 623 | `0x417444` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x417448` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x417450` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 626 | `0x417450` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 627 | `0x417450` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 628 | `0x417450` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bVar3 | (unique, 0x72200, 1) | ? | — | 165 | 4257 | 4092 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 243 | 4258 | 4015 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 323 | 4259 | 3936 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 401 | 4260 | 3859 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 473 | 4261 | 3788 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 551 | 4262 | 3711 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 623 | 4263 | 3640 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 701 | 4264 | 3563 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 775 | 4265 | 3490 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 847 | 4266 | 3419 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 81 | 4267 | 4186 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 921 | 4268 | 3347 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 995 | 4269 | 3274 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1073 | 4270 | 3197 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1151 | 4271 | 3120 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1229 | 4272 | 3043 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1301 | 4273 | 2972 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1373 | 4274 | 2901 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1445 | 4275 | 2830 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1517 | 4276 | 2759 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1589 | 4277 | 2688 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 169 | 1881 | 1712 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 162 | 1881 | 1719 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 167 | 1881 | 1714 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 247 | 1884 | 1637 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 240 | 1884 | 1644 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 245 | 1884 | 1639 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 327 | 1886 | 1559 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 320 | 1886 | 1566 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 325 | 1886 | 1561 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 405 | 1888 | 1483 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 398 | 1888 | 1490 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 403 | 1888 | 1485 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 477 | 1890 | 1413 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 470 | 1890 | 1420 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 475 | 1890 | 1415 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 555 | 1892 | 1337 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 548 | 1892 | 1344 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 553 | 1892 | 1339 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 627 | 1894 | 1267 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 620 | 1894 | 1274 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 625 | 1894 | 1269 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 705 | 1896 | 1191 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 698 | 1896 | 1198 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 703 | 1896 | 1193 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 779 | 1898 | 1119 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 772 | 1898 | 1126 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 777 | 1898 | 1121 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 851 | 1900 | 1049 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 844 | 1900 | 1056 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 849 | 1900 | 1051 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 1923 | 1838 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 78 | 1923 | 1845 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 83 | 1923 | 1840 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 925 | 1902 | 977 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 918 | 1902 | 984 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 923 | 1902 | 979 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 999 | 1904 | 905 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 992 | 1904 | 912 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 997 | 1904 | 907 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1077 | 1906 | 829 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1070 | 1906 | 836 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1075 | 1906 | 831 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1155 | 1908 | 753 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1148 | 1908 | 760 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1153 | 1908 | 755 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1233 | 1910 | 677 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1226 | 1910 | 684 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1231 | 1910 | 679 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1305 | 1912 | 607 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1298 | 1912 | 614 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1303 | 1912 | 609 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1377 | 1914 | 537 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1370 | 1914 | 544 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1375 | 1914 | 539 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1449 | 1916 | 467 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1442 | 1916 | 474 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1447 | 1916 | 469 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1521 | 1918 | 397 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1514 | 1918 | 404 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1519 | 1918 | 399 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1593 | 1920 | 327 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1586 | 1920 | 334 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1591 | 1920 | 329 |
| effect | (register, 0x4000, 8) | ? | — | 4134 | 4173 | 39 |
| context | (register, 0x4008, 8) | ? | — | 4154 | 4194 | 40 |
| param | (register, 0x4010, 4) | ? | — | 54 | 54 | 0 |
| val | (register, 0x5000, 4) | ? | — | 134 | 3697 | 3563 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 158 | 4194 | 4036 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 236 | 4193 | 3957 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 316 | 4192 | 3876 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 394 | 4191 | 3797 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 466 | 4190 | 3724 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 544 | 4189 | 3645 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 616 | 4188 | 3572 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 694 | 4187 | 3493 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 768 | 4186 | 3418 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 840 | 4185 | 3345 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 74 | 4154 | 4080 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 914 | 4184 | 3270 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 988 | 4183 | 3195 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1066 | 4182 | 3116 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1144 | 4181 | 3037 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1222 | 4180 | 2958 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1294 | 4179 | 2885 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1366 | 4178 | 2812 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1438 | 4177 | 2739 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1510 | 4176 | 2666 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1582 | 4175 | 2593 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x417438 | INT_NOTEQUAL@0x41743c |
| cVar2 | (unique, 0x71f00, 1) | 0x417404 | INT_NOTEQUAL@0x417408 |
| cVar2 | (unique, 0x71f00, 1) | 0x4173d0 | INT_NOTEQUAL@0x4173d4 |
| cVar2 | (unique, 0x71f00, 1) | 0x41739c | INT_NOTEQUAL@0x4173a0 |
| cVar2 | (unique, 0x71f00, 1) | 0x417368 | INT_NOTEQUAL@0x41736c |
| cVar2 | (unique, 0x71f00, 1) | 0x417334 | INT_NOTEQUAL@0x417338 |
| cVar2 | (unique, 0x71f00, 1) | 0x417300 | INT_NOTEQUAL@0x417304 |
| cVar2 | (unique, 0x71f00, 1) | 0x4172cc | INT_NOTEQUAL@0x4172d0 |
| cVar2 | (unique, 0x71f00, 1) | 0x417298 | INT_NOTEQUAL@0x41729c |
| cVar2 | (unique, 0x71f00, 1) | 0x417264 | INT_NOTEQUAL@0x417268 |
| cVar2 | (unique, 0x71f00, 1) | 0x416ee0 | INT_NOTEQUAL@0x416ee4 |
| cVar2 | (unique, 0x71f00, 1) | 0x417230 | INT_NOTEQUAL@0x417234 |
| cVar2 | (unique, 0x71f00, 1) | 0x4171fc | INT_NOTEQUAL@0x417200 |
| cVar2 | (unique, 0x71f00, 1) | 0x4171c8 | INT_NOTEQUAL@0x4171cc |
| cVar2 | (unique, 0x71f00, 1) | 0x417194 | INT_NOTEQUAL@0x417198 |
| cVar2 | (unique, 0x71f00, 1) | 0x417160 | INT_NOTEQUAL@0x417164 |
| cVar2 | (unique, 0x71f00, 1) | 0x41712c | INT_NOTEQUAL@0x417130 |
| cVar2 | (unique, 0x71f00, 1) | 0x4170f8 | INT_NOTEQUAL@0x4170fc |
| cVar2 | (unique, 0x71f00, 1) | 0x4170c4 | INT_NOTEQUAL@0x4170c8 |
| cVar2 | (unique, 0x71f00, 1) | 0x417090 | INT_NOTEQUAL@0x417094 |
| cVar2 | (unique, 0x71f00, 1) | 0x41705c | INT_NOTEQUAL@0x417060 |

### SSA Def-Use Graph

Nodes: 109 | Edges: 354

## Decompiler AST

Nodes: 1469 | Edges: 1468

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x416d50 | — |
| block_1 | BlockNode | B1 | 0x417018 | — |
| block_2 | BlockNode | B2 | 0x417020 | — |
| block_3 | BlockNode | B3 | 0x417410 | — |
| block_4 | BlockNode | B4 | 0x417420 | — |
| block_5 | BlockNode | B5 | 0x417428 | — |
| block_6 | BlockNode | B6 | 0x417430 | — |
| block_7 | BlockNode | B7 | 0x417438 | — |
| block_8 | BlockNode | B8 | 0x417438 | — |
| block_9 | BlockNode | B9 | 0x417438 | — |
| block_10 | BlockNode | B10 | 0x41702c | — |
| block_11 | BlockNode | B11 | 0x416ff4 | — |
| block_12 | BlockNode | B12 | 0x417000 | — |
| block_13 | BlockNode | B13 | 0x4173dc | — |
| block_14 | BlockNode | B14 | 0x4173ec | — |
| block_15 | BlockNode | B15 | 0x4173f4 | — |
| block_16 | BlockNode | B16 | 0x4173fc | — |
| block_17 | BlockNode | B17 | 0x417404 | — |
| block_18 | BlockNode | B18 | 0x417404 | — |
| block_19 | BlockNode | B19 | 0x417404 | — |
| block_20 | BlockNode | B20 | 0x417010 | — |
| block_21 | BlockNode | B21 | 0x416fcc | — |
| block_22 | BlockNode | B22 | 0x416fdc | — |
| block_23 | BlockNode | B23 | 0x4173a8 | — |
| block_24 | BlockNode | B24 | 0x4173b8 | — |
| block_25 | BlockNode | B25 | 0x4173c0 | — |
| block_26 | BlockNode | B26 | 0x4173c8 | — |
| block_27 | BlockNode | B27 | 0x4173d0 | — |
| block_28 | BlockNode | B28 | 0x4173d0 | — |
| block_29 | BlockNode | B29 | 0x4173d0 | — |
| block_30 | BlockNode | B30 | 0x416fec | — |
| block_31 | BlockNode | B31 | 0x416fa8 | — |
| block_32 | BlockNode | B32 | 0x416fb8 | — |
| block_33 | BlockNode | B33 | 0x417374 | — |
| block_34 | BlockNode | B34 | 0x417384 | — |
| block_35 | BlockNode | B35 | 0x41738c | — |
| block_36 | BlockNode | B36 | 0x417394 | — |
| block_37 | BlockNode | B37 | 0x41739c | — |
| block_38 | BlockNode | B38 | 0x41739c | — |
| block_39 | BlockNode | B39 | 0x41739c | — |
| block_40 | BlockNode | B40 | 0x416fc4 | — |
| block_41 | BlockNode | B41 | 0x416f8c | — |
| block_42 | BlockNode | B42 | 0x416f94 | — |
| block_43 | BlockNode | B43 | 0x417340 | — |
| block_44 | BlockNode | B44 | 0x417350 | — |
| block_45 | BlockNode | B45 | 0x417358 | — |
| block_46 | BlockNode | B46 | 0x417360 | — |
| block_47 | BlockNode | B47 | 0x417368 | — |
| block_48 | BlockNode | B48 | 0x417368 | — |
| block_49 | BlockNode | B49 | 0x417368 | — |
| block_50 | BlockNode | B50 | 0x416fa0 | — |
| block_51 | BlockNode | B51 | 0x416f68 | — |
| block_52 | BlockNode | B52 | 0x416f78 | — |
| block_53 | BlockNode | B53 | 0x41730c | — |
| block_54 | BlockNode | B54 | 0x41731c | — |
| block_55 | BlockNode | B55 | 0x417324 | — |
| block_56 | BlockNode | B56 | 0x41732c | — |
| block_57 | BlockNode | B57 | 0x417334 | — |
| block_58 | BlockNode | B58 | 0x417334 | — |
| block_59 | BlockNode | B59 | 0x417334 | — |
| block_60 | BlockNode | B60 | 0x416f84 | — |
| block_61 | BlockNode | B61 | 0x416f4c | — |
| block_62 | BlockNode | B62 | 0x416f54 | — |
| block_63 | BlockNode | B63 | 0x4172d8 | — |
| block_64 | BlockNode | B64 | 0x4172e8 | — |
| block_65 | BlockNode | B65 | 0x4172f0 | — |
| block_66 | BlockNode | B66 | 0x4172f8 | — |
| block_67 | BlockNode | B67 | 0x417300 | — |
| block_68 | BlockNode | B68 | 0x417300 | — |
| block_69 | BlockNode | B69 | 0x417300 | — |
| block_70 | BlockNode | B70 | 0x416f60 | — |
| block_71 | BlockNode | B71 | 0x416f28 | — |
| block_72 | BlockNode | B72 | 0x416f38 | — |
| block_73 | BlockNode | B73 | 0x4172a4 | — |
| block_74 | BlockNode | B74 | 0x4172b4 | — |
| block_75 | BlockNode | B75 | 0x4172bc | — |
| block_76 | BlockNode | B76 | 0x4172c4 | — |
| block_77 | BlockNode | B77 | 0x4172cc | — |
| block_78 | BlockNode | B78 | 0x4172cc | — |
| block_79 | BlockNode | B79 | 0x4172cc | — |
| block_80 | BlockNode | B80 | 0x416f44 | — |
| block_81 | BlockNode | B81 | 0x416f08 | — |
| block_82 | BlockNode | B82 | 0x416f10 | — |
| block_83 | BlockNode | B83 | 0x417270 | — |
| block_84 | BlockNode | B84 | 0x417280 | — |
| block_85 | BlockNode | B85 | 0x417288 | — |
| block_86 | BlockNode | B86 | 0x417290 | — |
| block_87 | BlockNode | B87 | 0x417298 | — |
| block_88 | BlockNode | B88 | 0x417298 | — |
| block_89 | BlockNode | B89 | 0x417298 | — |
| block_90 | BlockNode | B90 | 0x416f20 | — |
| block_91 | BlockNode | B91 | 0x416eec | — |
| block_92 | BlockNode | B92 | 0x416ef4 | — |
| block_93 | BlockNode | B93 | 0x41723c | — |
| block_94 | BlockNode | B94 | 0x41724c | — |
| block_95 | BlockNode | B95 | 0x417254 | — |
| block_96 | BlockNode | B96 | 0x41725c | — |
| block_97 | BlockNode | B97 | 0x417264 | — |
| block_98 | BlockNode | B98 | 0x417264 | — |
| block_99 | BlockNode | B99 | 0x417264 | — |
| block_100 | BlockNode | B100 | 0x416f00 | — |
| block_101 | BlockNode | B101 | 0x416eb8 | — |
| block_102 | BlockNode | B102 | 0x416ec8 | — |
| block_103 | BlockNode | B103 | 0x416ed0 | — |
| block_104 | BlockNode | B104 | 0x416ed8 | — |
| block_105 | BlockNode | B105 | 0x416ee0 | — |
| block_106 | BlockNode | B106 | 0x416ee0 | — |
| block_107 | BlockNode | B107 | 0x416ee0 | — |
| block_108 | BlockNode | B108 | 0x416e98 | — |
| block_109 | BlockNode | B109 | 0x416ea0 | — |
| block_110 | BlockNode | B110 | 0x417208 | — |
| block_111 | BlockNode | B111 | 0x417218 | — |
| block_112 | BlockNode | B112 | 0x417220 | — |
| block_113 | BlockNode | B113 | 0x417228 | — |
| block_114 | BlockNode | B114 | 0x417230 | — |
| block_115 | BlockNode | B115 | 0x417230 | — |
| block_116 | BlockNode | B116 | 0x417230 | — |
| block_117 | BlockNode | B117 | 0x416eb0 | — |
| block_118 | BlockNode | B118 | 0x416e78 | — |
| block_119 | BlockNode | B119 | 0x416e80 | — |
| block_120 | BlockNode | B120 | 0x4171d4 | — |
| block_121 | BlockNode | B121 | 0x4171e4 | — |
| block_122 | BlockNode | B122 | 0x4171ec | — |
| block_123 | BlockNode | B123 | 0x4171f4 | — |
| block_124 | BlockNode | B124 | 0x4171fc | — |
| block_125 | BlockNode | B125 | 0x4171fc | — |
| block_126 | BlockNode | B126 | 0x4171fc | — |
| block_127 | BlockNode | B127 | 0x416e90 | — |
| block_128 | BlockNode | B128 | 0x416e54 | — |
| block_129 | BlockNode | B129 | 0x416e64 | — |
| block_130 | BlockNode | B130 | 0x4171a0 | — |
| block_131 | BlockNode | B131 | 0x4171b0 | — |
| block_132 | BlockNode | B132 | 0x4171b8 | — |
| block_133 | BlockNode | B133 | 0x4171c0 | — |
| block_134 | BlockNode | B134 | 0x4171c8 | — |
| block_135 | BlockNode | B135 | 0x4171c8 | — |
| block_136 | BlockNode | B136 | 0x4171c8 | — |
| block_137 | BlockNode | B137 | 0x416e70 | — |
| block_138 | BlockNode | B138 | 0x416e30 | — |
| block_139 | BlockNode | B139 | 0x416e40 | — |
| block_140 | BlockNode | B140 | 0x41716c | — |
| block_141 | BlockNode | B141 | 0x41717c | — |
| block_142 | BlockNode | B142 | 0x417184 | — |
| block_143 | BlockNode | B143 | 0x41718c | — |
| block_144 | BlockNode | B144 | 0x417194 | — |
| block_145 | BlockNode | B145 | 0x417194 | — |
| block_146 | BlockNode | B146 | 0x417194 | — |
| block_147 | BlockNode | B147 | 0x416e4c | — |
| block_148 | BlockNode | B148 | 0x416e0c | — |
| block_149 | BlockNode | B149 | 0x416e1c | — |
| block_150 | BlockNode | B150 | 0x417138 | — |
| block_151 | BlockNode | B151 | 0x417148 | — |
| block_152 | BlockNode | B152 | 0x417150 | — |
| block_153 | BlockNode | B153 | 0x417158 | — |
| block_154 | BlockNode | B154 | 0x417160 | — |
| block_155 | BlockNode | B155 | 0x417160 | — |
| block_156 | BlockNode | B156 | 0x417160 | — |
| block_157 | BlockNode | B157 | 0x416e28 | — |
| block_158 | BlockNode | B158 | 0x416df0 | — |
| block_159 | BlockNode | B159 | 0x416df8 | — |
| block_160 | BlockNode | B160 | 0x417104 | — |
| block_161 | BlockNode | B161 | 0x417114 | — |
| block_162 | BlockNode | B162 | 0x41711c | — |
| block_163 | BlockNode | B163 | 0x417124 | — |
| block_164 | BlockNode | B164 | 0x41712c | — |
| block_165 | BlockNode | B165 | 0x41712c | — |
| block_166 | BlockNode | B166 | 0x41712c | — |
| block_167 | BlockNode | B167 | 0x416e04 | — |
| block_168 | BlockNode | B168 | 0x416dd4 | — |
| block_169 | BlockNode | B169 | 0x416ddc | — |
| block_170 | BlockNode | B170 | 0x4170d0 | — |
| block_171 | BlockNode | B171 | 0x4170e0 | — |
| block_172 | BlockNode | B172 | 0x4170e8 | — |
| block_173 | BlockNode | B173 | 0x4170f0 | — |
| block_174 | BlockNode | B174 | 0x4170f8 | — |
| block_175 | BlockNode | B175 | 0x4170f8 | — |
| block_176 | BlockNode | B176 | 0x4170f8 | — |
| block_177 | BlockNode | B177 | 0x416de8 | — |
| block_178 | BlockNode | B178 | 0x416db8 | — |
| block_179 | BlockNode | B179 | 0x416dc0 | — |
| block_180 | BlockNode | B180 | 0x41709c | — |
| block_181 | BlockNode | B181 | 0x4170ac | — |
| block_182 | BlockNode | B182 | 0x4170b4 | — |
| block_183 | BlockNode | B183 | 0x4170bc | — |
| block_184 | BlockNode | B184 | 0x4170c4 | — |
| block_185 | BlockNode | B185 | 0x4170c4 | — |
| block_186 | BlockNode | B186 | 0x4170c4 | — |
| block_187 | BlockNode | B187 | 0x416dcc | — |
| block_188 | BlockNode | B188 | 0x416d9c | — |
| block_189 | BlockNode | B189 | 0x416da4 | — |
| block_190 | BlockNode | B190 | 0x417068 | — |
| block_191 | BlockNode | B191 | 0x417078 | — |
| block_192 | BlockNode | B192 | 0x417080 | — |
| block_193 | BlockNode | B193 | 0x417088 | — |
| block_194 | BlockNode | B194 | 0x417090 | — |
| block_195 | BlockNode | B195 | 0x417090 | — |
| block_196 | BlockNode | B196 | 0x417090 | — |
| block_197 | BlockNode | B197 | 0x416db0 | — |
| block_198 | BlockNode | B198 | 0x416d80 | — |
| block_199 | BlockNode | B199 | 0x416d88 | — |
| block_200 | BlockNode | B200 | 0x417034 | — |
| block_201 | BlockNode | B201 | 0x417044 | — |
| block_202 | BlockNode | B202 | 0x41704c | — |
| block_203 | BlockNode | B203 | 0x417054 | — |
| block_204 | BlockNode | B204 | 0x417444 | — |
| block_205 | BlockNode | B205 | 0x41705c | — |
| block_206 | BlockNode | B206 | 0x41705c | — |
| block_207 | BlockNode | B207 | 0x41705c | — |
| block_208 | BlockNode | B208 | 0x416d94 | — |
| block_209 | BlockNode | B209 | 0x417448 | — |
| stmt_0 | StmtNode | branch | 0x416d7c | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x416d80 | 1 |
| expr_3 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x416d84 | 2 |
| expr_5 | ExprNode | None (ram, 0x417034, 1), (register, 0x100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x416d90 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x416d90 | 4 |
| expr_9 | ExprNode | None (ram, 0x417034, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | store | 0x416d94 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x416d94 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x619, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x416d94 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x416d94 | 8 |
| expr_17 | ExprNode | (unique, 0x10000213, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x416d98 | 9 |
| expr_19 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x416d9c | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x416da0 | 11 |
| expr_23 | ExprNode | None (ram, 0x417068, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x416dac | 12 |
| expr_25 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x416dac | 13 |
| expr_27 | ExprNode | None (ram, 0x417068, 1), (unique, 0x2800, 1) | — | — |
| stmt_28 | StmtNode | store | 0x416db0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x416db0 | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5d1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x416db0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x416db0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021b, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x416db4 | 18 |
| expr_37 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x416db8 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x416dbc | 20 |
| expr_41 | ExprNode | None (ram, 0x41709c, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x416dc8 | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x416dc8 | 22 |
| expr_45 | ExprNode | None (ram, 0x41709c, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | store | 0x416dcc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x416dcc | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x589, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x416dcc | 25 |
| expr_51 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x416dcc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022b, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x416dd0 | 27 |
| expr_55 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x416dd4 | 28 |
| expr_57 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x416dd8 | 29 |
| expr_59 | ExprNode | None (ram, 0x4170d0, 1), (register, 0x100, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x416de4 | 30 |
| expr_61 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x416de4 | 31 |
| expr_63 | ExprNode | None (ram, 0x4170d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_64 | StmtNode | store | 0x416de8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x416de8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x541, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x416de8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x416de8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023b, 8), (const, 0xc, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x416dec | 36 |
| expr_73 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x416df0 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x416df4 | 38 |
| expr_77 | ExprNode | None (ram, 0x417104, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x416e00 | 39 |
| expr_79 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x416e00 | 40 |
| expr_81 | ExprNode | None (ram, 0x417104, 1), (unique, 0x2800, 1) | — | — |
| stmt_82 | StmtNode | store | 0x416e04 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x416e04 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4f9, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x416e04 | 43 |
| expr_87 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x416e04 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024b, 8), (const, 0x34, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x416e08 | 45 |
| expr_91 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x416e14 | 46 |
| expr_93 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x416e18 | 47 |
| expr_95 | ExprNode | None (ram, 0x417138, 1), (register, 0x100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x416e24 | 48 |
| expr_97 | ExprNode | (unique, 0x2800, 1) (const, 0x41a00000, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x416e24 | 49 |
| expr_99 | ExprNode | None (ram, 0x417138, 1), (unique, 0x2800, 1) | — | — |
| stmt_100 | StmtNode | store | 0x416e28 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x416e28 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4b1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x416e28 | 52 |
| expr_105 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x416e28 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025b, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x416e2c | 54 |
| expr_109 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x416e38 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x416e3c | 56 |
| expr_113 | ExprNode | None (ram, 0x41716c, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x416e48 | 57 |
| expr_115 | ExprNode | (unique, 0x2800, 1) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x416e48 | 58 |
| expr_117 | ExprNode | None (ram, 0x41716c, 1), (unique, 0x2800, 1) | — | — |
| stmt_118 | StmtNode | store | 0x416e4c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x416e4c | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x463, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x416e4c | 61 |
| expr_123 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x416e4c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026b, 8), (const, 0x14, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x416e50 | 63 |
| expr_127 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x416e5c | 64 |
| expr_129 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x416e60 | 65 |
| expr_131 | ExprNode | None (ram, 0x4171a0, 1), (register, 0x100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x416e6c | 66 |
| expr_133 | ExprNode | (unique, 0x2800, 1) (const, 0x40000000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x416e6c | 67 |
| expr_135 | ExprNode | None (ram, 0x4171a0, 1), (unique, 0x2800, 1) | — | — |
| stmt_136 | StmtNode | store | 0x416e70 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x416e70 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x415, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x416e70 | 70 |
| expr_141 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x416e70 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027b, 8), (const, 0x38, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x416e74 | 72 |
| expr_145 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x416e78 | 73 |
| expr_147 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x416e7c | 74 |
| expr_149 | ExprNode | None (ram, 0x4171d4, 1), (register, 0x100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x416e8c | 75 |
| expr_151 | ExprNode | (unique, 0x2800, 1) (const, 0x404a3d71, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x416e8c | 76 |
| expr_153 | ExprNode | None (ram, 0x4171d4, 1), (unique, 0x2800, 1) | — | — |
| stmt_154 | StmtNode | store | 0x416e90 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x416e90 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3c7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x416e90 | 79 |
| expr_159 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x416e90 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028b, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x416e94 | 81 |
| expr_163 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x416e98 | 82 |
| expr_165 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x416e9c | 83 |
| expr_167 | ExprNode | None (ram, 0x417208, 1), (register, 0x100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x416eac | 84 |
| expr_169 | ExprNode | (unique, 0x2800, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x416eac | 85 |
| expr_171 | ExprNode | None (ram, 0x417208, 1), (unique, 0x2800, 1) | — | — |
| stmt_172 | StmtNode | store | 0x416eb0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x416eb0 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x37d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x416eb0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x416eb0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029b, 8), (const, 0x1c, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x416eb4 | 90 |
| expr_181 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x416ec4 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x416ec4 | 92 |
| expr_185 | ExprNode | None (ram, 0x416ed0, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | call | 0x416ecc | 93 |
| expr_187 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x416ecc | 94 |
| expr_189 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x41, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x416ed0 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x416ed0 | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_194 | StmtNode | load | 0x416ed8 | 97 |
| expr_195 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x416ed8 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x416edc | 99 |
| expr_199 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x416edc | 100 |
| expr_201 | ExprNode | None (ram, 0x417444, 1), (unique, 0x31300, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x416ee0 | 101 |
| expr_203 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | call | 0x416ee0 | 102 |
| expr_205 | ExprNode | (unique, 0x100004bd, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x416ee0 | 103 |
| expr_207 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_208 | StmtNode | store | 0x416ee0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_210 | StmtNode | call | 0x416ee0 | 105 |
| expr_211 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x416ee0 | 106 |
| expr_213 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x416ee0 | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x52, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x416ee0 | 108 |
| expr_217 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x416ee0 | 109 |
| expr_219 | ExprNode | (unique, 0x72200, 1) (unique, 0x100004bd, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x416ee4 | 110 |
| expr_221 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x416ee4 | 111 |
| expr_223 | ExprNode | None (ram, 0x416ed8, 1), (unique, 0x31300, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x416eec | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x416ef0 | 113 |
| expr_227 | ExprNode | None (ram, 0x41723c, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x416efc | 114 |
| expr_229 | ExprNode | (unique, 0x2800, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x416efc | 115 |
| expr_231 | ExprNode | None (ram, 0x41723c, 1), (unique, 0x2800, 1) | — | — |
| stmt_232 | StmtNode | store | 0x416f00 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x416f00 | 117 |
| expr_235 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x333, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x416f00 | 118 |
| expr_237 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x416f00 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b3, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x416f04 | 120 |
| expr_241 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x416f08 | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x416f0c | 122 |
| expr_245 | ExprNode | None (ram, 0x417270, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x416f1c | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x416f1c | 124 |
| expr_249 | ExprNode | None (ram, 0x417270, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | store | 0x416f20 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x416f20 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2eb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x416f20 | 127 |
| expr_255 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x416f20 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c3, 8), (const, 0x24, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x416f24 | 129 |
| expr_259 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x416f30 | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3d99999a, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x416f34 | 131 |
| expr_263 | ExprNode | None (ram, 0x4172a4, 1), (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x416f40 | 132 |
| expr_265 | ExprNode | (unique, 0x2800, 1) (const, 0x3e800000, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x416f40 | 133 |
| expr_267 | ExprNode | None (ram, 0x4172a4, 1), (unique, 0x2800, 1) | — | — |
| stmt_268 | StmtNode | store | 0x416f44 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x416f44 | 135 |
| expr_271 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x416f44 | 136 |
| expr_273 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x416f44 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d3, 8), (const, 0x54, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x416f48 | 138 |
| expr_277 | ExprNode | None (ram, 0x417448, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x416f4c | 139 |
| expr_279 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x416f50 | 140 |
| expr_281 | ExprNode | None (ram, 0x4172d8, 1), (register, 0x100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x416f5c | 141 |
| expr_283 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x416f5c | 142 |
| expr_285 | ExprNode | None (ram, 0x4172d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_286 | StmtNode | store | 0x416f60 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x416f60 | 144 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x416d7c | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x416d80 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x416d84 | if ((register, 0x100, 1)) goto (ram, 0x417034, 1) |  | (ram, 0x417034, 1), (register, 0x100, 1) | inferred |
| 3 | 0x416d90 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x416d90 | if ((unique, 0x2800, 1)) goto (ram, 0x417034, 1) |  | (ram, 0x417034, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x416d94 | *((unique, 0x10000213, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (register, 0x5000, 4) | exact |
| 6 | 0x416d94 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x619, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x619, 4) | inferred |
| 7 | 0x416d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 8 | 0x416d94 | (unique, 0x10000213, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x416d98 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 10 | 0x416d9c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x416da0 | if ((register, 0x100, 1)) goto (ram, 0x417068, 1) |  | (ram, 0x417068, 1), (register, 0x100, 1) | inferred |
| 12 | 0x416dac | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x416dac | if ((unique, 0x2800, 1)) goto (ram, 0x417068, 1) |  | (ram, 0x417068, 1), (unique, 0x2800, 1) | inferred |
| 14 | 0x416db0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 15 | 0x416db0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5d1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5d1, 4) | inferred |
| 16 | 0x416db0 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 17 | 0x416db0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021b, 8), (const, 0x4, 8) | inferred |
| 18 | 0x416db4 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 19 | 0x416db8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x416dbc | if ((register, 0x100, 1)) goto (ram, 0x41709c, 1) |  | (ram, 0x41709c, 1), (register, 0x100, 1) | inferred |
| 21 | 0x416dc8 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x416dc8 | if ((unique, 0x2800, 1)) goto (ram, 0x41709c, 1) |  | (ram, 0x41709c, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x416dcc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 24 | 0x416dcc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x589, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x589, 4) | inferred |
| 25 | 0x416dcc | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 26 | 0x416dcc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022b, 8), (const, 0x8, 8) | inferred |
| 27 | 0x416dd0 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 28 | 0x416dd4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x416dd8 | if ((register, 0x100, 1)) goto (ram, 0x4170d0, 1) |  | (ram, 0x4170d0, 1), (register, 0x100, 1) | inferred |
| 30 | 0x416de4 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x416de4 | if ((unique, 0x2800, 1)) goto (ram, 0x4170d0, 1) |  | (ram, 0x4170d0, 1), (unique, 0x2800, 1) | inferred |
| 32 | 0x416de8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 33 | 0x416de8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x541, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x541, 4) | inferred |
| 34 | 0x416de8 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 35 | 0x416de8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023b, 8), (const, 0xc, 8) | inferred |
| 36 | 0x416dec | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 37 | 0x416df0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x416df4 | if ((register, 0x100, 1)) goto (ram, 0x417104, 1) |  | (ram, 0x417104, 1), (register, 0x100, 1) | inferred |
| 39 | 0x416e00 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x416e00 | if ((unique, 0x2800, 1)) goto (ram, 0x417104, 1) |  | (ram, 0x417104, 1), (unique, 0x2800, 1) | inferred |
| 41 | 0x416e04 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 42 | 0x416e04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4f9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4f9, 4) | inferred |
| 43 | 0x416e04 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 44 | 0x416e04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024b, 8), (const, 0x34, 8) | inferred |
| 45 | 0x416e08 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 46 | 0x416e14 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 47 | 0x416e18 | if ((register, 0x100, 1)) goto (ram, 0x417138, 1) |  | (ram, 0x417138, 1), (register, 0x100, 1) | inferred |
| 48 | 0x416e24 | (unique, 0x2800, 1) = float_less((const, 0x41a00000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41a00000, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x416e24 | if ((unique, 0x2800, 1)) goto (ram, 0x417138, 1) |  | (ram, 0x417138, 1), (unique, 0x2800, 1) | inferred |
| 50 | 0x416e28 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 51 | 0x416e28 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4b1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4b1, 4) | inferred |
| 52 | 0x416e28 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 53 | 0x416e28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025b, 8), (const, 0x10, 8) | inferred |
| 54 | 0x416e2c | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 55 | 0x416e38 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 56 | 0x416e3c | if ((register, 0x100, 1)) goto (ram, 0x41716c, 1) |  | (ram, 0x41716c, 1), (register, 0x100, 1) | inferred |
| 57 | 0x416e48 | (unique, 0x2800, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x416e48 | if ((unique, 0x2800, 1)) goto (ram, 0x41716c, 1) |  | (ram, 0x41716c, 1), (unique, 0x2800, 1) | inferred |
| 59 | 0x416e4c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 60 | 0x416e4c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x463, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x463, 4) | inferred |
| 61 | 0x416e4c | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 62 | 0x416e4c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026b, 8), (const, 0x14, 8) | inferred |
| 63 | 0x416e50 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 64 | 0x416e5c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 65 | 0x416e60 | if ((register, 0x100, 1)) goto (ram, 0x4171a0, 1) |  | (ram, 0x4171a0, 1), (register, 0x100, 1) | inferred |
| 66 | 0x416e6c | (unique, 0x2800, 1) = float_less((const, 0x40000000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40000000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x416e6c | if ((unique, 0x2800, 1)) goto (ram, 0x4171a0, 1) |  | (ram, 0x4171a0, 1), (unique, 0x2800, 1) | inferred |
| 68 | 0x416e70 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 69 | 0x416e70 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x415, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x415, 4) | inferred |
| 70 | 0x416e70 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 71 | 0x416e70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027b, 8), (const, 0x38, 8) | inferred |
| 72 | 0x416e74 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 73 | 0x416e78 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x416e7c | if ((register, 0x100, 1)) goto (ram, 0x4171d4, 1) |  | (ram, 0x4171d4, 1), (register, 0x100, 1) | inferred |
| 75 | 0x416e8c | (unique, 0x2800, 1) = float_less((const, 0x404a3d71, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x404a3d71, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x416e8c | if ((unique, 0x2800, 1)) goto (ram, 0x4171d4, 1) |  | (ram, 0x4171d4, 1), (unique, 0x2800, 1) | inferred |
| 77 | 0x416e90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 78 | 0x416e90 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3c7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3c7, 4) | inferred |
| 79 | 0x416e90 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 80 | 0x416e90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028b, 8), (const, 0x18, 8) | inferred |
| 81 | 0x416e94 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 82 | 0x416e98 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 83 | 0x416e9c | if ((register, 0x100, 1)) goto (ram, 0x417208, 1) |  | (ram, 0x417208, 1), (register, 0x100, 1) | inferred |
| 84 | 0x416eac | (unique, 0x2800, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 85 | 0x416eac | if ((unique, 0x2800, 1)) goto (ram, 0x417208, 1) |  | (ram, 0x417208, 1), (unique, 0x2800, 1) | inferred |
| 86 | 0x416eb0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 87 | 0x416eb0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x37d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x37d, 4) | inferred |
| 88 | 0x416eb0 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 89 | 0x416eb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029b, 8), (const, 0x1c, 8) | inferred |
| 90 | 0x416eb4 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 91 | 0x416ec4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 92 | 0x416ec4 | if ((unique, 0x31500, 1)) goto (ram, 0x416ed0, 1) |  | (ram, 0x416ed0, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x416ecc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 94 | 0x416ecc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x41, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x41, 4) | inferred |
| 95 | 0x416ed0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 96 | 0x416ed0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 97 | 0x416ed8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 98 | 0x416ed8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x416edc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 100 | 0x416edc | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 101 | 0x416ee0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 102 | 0x416ee0 | (unique, 0x100004bd, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004bd, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 103 | 0x416ee0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 104 | 0x416ee0 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 105 | 0x416ee0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 106 | 0x416ee0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 107 | 0x416ee0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x52, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x52, 4) | inferred |
| 108 | 0x416ee0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 109 | 0x416ee0 | (unique, 0x72200, 1) = cast((unique, 0x100004bd, 1)) | (unique, 0x72200, 1) | (unique, 0x100004bd, 1) | inferred |
| 110 | 0x416ee4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 111 | 0x416ee4 | if ((unique, 0x31300, 1)) goto (ram, 0x416ed8, 1) |  | (ram, 0x416ed8, 1), (unique, 0x31300, 1) | inferred |
| 112 | 0x416eec | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 113 | 0x416ef0 | if ((register, 0x100, 1)) goto (ram, 0x41723c, 1) |  | (ram, 0x41723c, 1), (register, 0x100, 1) | inferred |
| 114 | 0x416efc | (unique, 0x2800, 1) = float_less((const, 0x41200000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x416efc | if ((unique, 0x2800, 1)) goto (ram, 0x41723c, 1) |  | (ram, 0x41723c, 1), (unique, 0x2800, 1) | inferred |
| 116 | 0x416f00 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 117 | 0x416f00 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x333, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x333, 4) | inferred |
| 118 | 0x416f00 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 119 | 0x416f00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b3, 8), (const, 0x20, 8) | inferred |
| 120 | 0x416f04 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 121 | 0x416f08 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 122 | 0x416f0c | if ((register, 0x100, 1)) goto (ram, 0x417270, 1) |  | (ram, 0x417270, 1), (register, 0x100, 1) | inferred |
| 123 | 0x416f1c | (unique, 0x2800, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 124 | 0x416f1c | if ((unique, 0x2800, 1)) goto (ram, 0x417270, 1) |  | (ram, 0x417270, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x416f20 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 126 | 0x416f20 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2eb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2eb, 4) | inferred |
| 127 | 0x416f20 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 128 | 0x416f20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c3, 8), (const, 0x24, 8) | inferred |
| 129 | 0x416f24 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 130 | 0x416f30 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3d99999a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3d99999a, 4) | inferred |
| 131 | 0x416f34 | if ((register, 0x100, 1)) goto (ram, 0x4172a4, 1) |  | (ram, 0x4172a4, 1), (register, 0x100, 1) | inferred |
| 132 | 0x416f40 | (unique, 0x2800, 1) = float_less((const, 0x3e800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3e800000, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x416f40 | if ((unique, 0x2800, 1)) goto (ram, 0x4172a4, 1) |  | (ram, 0x4172a4, 1), (unique, 0x2800, 1) | inferred |
| 134 | 0x416f44 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 135 | 0x416f44 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a1, 4) | inferred |
| 136 | 0x416f44 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 137 | 0x416f44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d3, 8), (const, 0x54, 8) | inferred |
| 138 | 0x416f48 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 139 | 0x416f4c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 140 | 0x416f50 | if ((register, 0x100, 1)) goto (ram, 0x4172d8, 1) |  | (ram, 0x4172d8, 1), (register, 0x100, 1) | inferred |
| 141 | 0x416f5c | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x416f5c | if ((unique, 0x2800, 1)) goto (ram, 0x4172d8, 1) |  | (ram, 0x4172d8, 1), (unique, 0x2800, 1) | inferred |
| 143 | 0x416f60 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 144 | 0x416f60 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x253, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x253, 4) | inferred |
| 145 | 0x416f60 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 146 | 0x416f60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e3, 8), (const, 0x58, 8) | inferred |
| 147 | 0x416f64 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 148 | 0x416f70 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3d23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3d23d70a, 4) | inferred |
| 149 | 0x416f74 | if ((register, 0x100, 1)) goto (ram, 0x41730c, 1) |  | (ram, 0x41730c, 1), (register, 0x100, 1) | inferred |
| 150 | 0x416f80 | (unique, 0x2800, 1) = float_less((const, 0x40800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40800000, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x416f80 | if ((unique, 0x2800, 1)) goto (ram, 0x41730c, 1) |  | (ram, 0x41730c, 1), (unique, 0x2800, 1) | inferred |
| 152 | 0x416f84 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 153 | 0x416f84 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x20b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x20b, 4) | inferred |
| 154 | 0x416f84 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 155 | 0x416f84 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f3, 8), (const, 0x5c, 8) | inferred |
| 156 | 0x416f88 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 157 | 0x416f8c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 158 | 0x416f90 | if ((register, 0x100, 1)) goto (ram, 0x417340, 1) |  | (ram, 0x417340, 1), (register, 0x100, 1) | inferred |
| 159 | 0x416f9c | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x416f9c | if ((unique, 0x2800, 1)) goto (ram, 0x417340, 1) |  | (ram, 0x417340, 1), (unique, 0x2800, 1) | inferred |
| 161 | 0x416fa0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 162 | 0x416fa0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bd, 4) | inferred |
| 163 | 0x416fa0 | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 164 | 0x416fa0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (unique, 0x10000303, 8), (const, 0x60, 8) | inferred |
| 165 | 0x416fa4 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 166 | 0x416fb0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f645a1d, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f645a1d, 4) | inferred |
| 167 | 0x416fb4 | if ((register, 0x100, 1)) goto (ram, 0x417374, 1) |  | (ram, 0x417374, 1), (register, 0x100, 1) | inferred |
| 168 | 0x416fc0 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x416fc0 | if ((unique, 0x2800, 1)) goto (ram, 0x417374, 1) |  | (ram, 0x417374, 1), (unique, 0x2800, 1) | inferred |
| 170 | 0x416fc4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 171 | 0x416fc4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x175, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x175, 4) | inferred |
| 172 | 0x416fc4 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 173 | 0x416fc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000313, 8), (const, 0x28, 8) | inferred |
| 174 | 0x416fc8 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 175 | 0x416fd4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 176 | 0x416fd8 | if ((register, 0x100, 1)) goto (ram, 0x4173a8, 1) |  | (ram, 0x4173a8, 1), (register, 0x100, 1) | inferred |
| 177 | 0x416fe8 | (unique, 0x2800, 1) = float_less((const, 0x469c4000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x469c4000, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x416fe8 | if ((unique, 0x2800, 1)) goto (ram, 0x4173a8, 1) |  | (ram, 0x4173a8, 1), (unique, 0x2800, 1) | inferred |
| 179 | 0x416fec | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 180 | 0x416fec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x127, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x127, 4) | inferred |
| 181 | 0x416fec | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 182 | 0x416fec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000323, 8), (const, 0x64, 8) | inferred |
| 183 | 0x416ff0 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 184 | 0x416ff8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 185 | 0x416ffc | if ((register, 0x100, 1)) goto (ram, 0x4173dc, 1) |  | (ram, 0x4173dc, 1), (register, 0x100, 1) | inferred |
| 186 | 0x41700c | (unique, 0x2800, 1) = float_less((const, 0x447a0000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x447a0000, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x41700c | if ((unique, 0x2800, 1)) goto (ram, 0x4173dc, 1) |  | (ram, 0x4173dc, 1), (unique, 0x2800, 1) | inferred |
| 188 | 0x417010 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 189 | 0x417010 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd7, 4) | inferred |
| 190 | 0x417010 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 191 | 0x417010 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000333, 8), (const, 0x68, 8) | inferred |
| 192 | 0x417014 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 193 | 0x417018 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 194 | 0x41701c | if ((register, 0x100, 1)) goto (ram, 0x417410, 1) |  | (ram, 0x417410, 1), (register, 0x100, 1) | inferred |
| 195 | 0x417028 | (unique, 0x2800, 1) = float_less((const, 0x41200000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 196 | 0x417028 | if ((unique, 0x2800, 1)) goto (ram, 0x417410, 1) |  | (ram, 0x417410, 1), (unique, 0x2800, 1) | inferred |
| 197 | 0x41702c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 198 | 0x41702c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x89, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x89, 4) | inferred |
| 199 | 0x41702c | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 200 | 0x41702c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000343, 8), (const, 0x2c, 8) | inferred |
| 201 | 0x417030 | branch((ram, 0x417448, 1)) |  | (ram, 0x417448, 1) | inferred |
| 202 | 0x417040 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 203 | 0x417040 | if ((unique, 0x31500, 1)) goto (ram, 0x41704c, 1) |  | (ram, 0x41704c, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x417048 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 205 | 0x417048 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x625, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x625, 4) | inferred |
| 206 | 0x41704c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 207 | 0x41704c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 208 | 0x417054 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 209 | 0x417054 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 210 | 0x417058 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 211 | 0x417058 | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 212 | 0x41705c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 213 | 0x41705c | (unique, 0x100004c7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004c7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 214 | 0x41705c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 215 | 0x41705c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 216 | 0x41705c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 217 | 0x41705c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 218 | 0x41705c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x636, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x636, 4) | inferred |
| 219 | 0x41705c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 220 | 0x41705c | (unique, 0x72200, 1) = cast((unique, 0x100004c7, 1)) | (unique, 0x72200, 1) | (unique, 0x100004c7, 1) | inferred |
| 221 | 0x417060 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 222 | 0x417060 | if ((unique, 0x31300, 1)) goto (ram, 0x417054, 1) |  | (ram, 0x417054, 1), (unique, 0x31300, 1) | inferred |
| 223 | 0x417074 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 224 | 0x417074 | if ((unique, 0x31500, 1)) goto (ram, 0x417080, 1) |  | (ram, 0x417080, 1), (unique, 0x31500, 1) | inferred |
| 225 | 0x41707c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 226 | 0x41707c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5dd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5dd, 4) | inferred |
| 227 | 0x417080 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 228 | 0x417080 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 229 | 0x417088 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 230 | 0x417088 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 231 | 0x41708c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 232 | 0x41708c | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 233 | 0x417090 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 234 | 0x417090 | (unique, 0x100004c6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004c6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 235 | 0x417090 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 236 | 0x417090 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 237 | 0x417090 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 238 | 0x417090 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 239 | 0x417090 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5ee, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5ee, 4) | inferred |
| 240 | 0x417090 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 241 | 0x417090 | (unique, 0x72200, 1) = cast((unique, 0x100004c6, 1)) | (unique, 0x72200, 1) | (unique, 0x100004c6, 1) | inferred |
| 242 | 0x417094 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 243 | 0x417094 | if ((unique, 0x31300, 1)) goto (ram, 0x417088, 1) |  | (ram, 0x417088, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x4170a8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 245 | 0x4170a8 | if ((unique, 0x31500, 1)) goto (ram, 0x4170b4, 1) |  | (ram, 0x4170b4, 1), (unique, 0x31500, 1) | inferred |
| 246 | 0x4170b0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 247 | 0x4170b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x595, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x595, 4) | inferred |
| 248 | 0x4170b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 249 | 0x4170b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 250 | 0x4170bc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 251 | 0x4170bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 252 | 0x4170c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 253 | 0x4170c0 | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 254 | 0x4170c4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 255 | 0x4170c4 | (unique, 0x100004c5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004c5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 256 | 0x4170c4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 257 | 0x4170c4 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 258 | 0x4170c4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 259 | 0x4170c4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 260 | 0x4170c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5a6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5a6, 4) | inferred |
| 261 | 0x4170c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 262 | 0x4170c4 | (unique, 0x72200, 1) = cast((unique, 0x100004c5, 1)) | (unique, 0x72200, 1) | (unique, 0x100004c5, 1) | inferred |
| 263 | 0x4170c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 264 | 0x4170c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4170bc, 1) |  | (ram, 0x4170bc, 1), (unique, 0x31300, 1) | inferred |
| 265 | 0x4170dc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 266 | 0x4170dc | if ((unique, 0x31500, 1)) goto (ram, 0x4170e8, 1) |  | (ram, 0x4170e8, 1), (unique, 0x31500, 1) | inferred |
| 267 | 0x4170e4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 268 | 0x4170e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x54d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x54d, 4) | inferred |
| 269 | 0x4170e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 270 | 0x4170e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 271 | 0x4170f0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 272 | 0x4170f0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 273 | 0x4170f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 274 | 0x4170f4 | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 275 | 0x4170f8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 276 | 0x4170f8 | (unique, 0x100004c4, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004c4, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 277 | 0x4170f8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 278 | 0x4170f8 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 279 | 0x4170f8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 280 | 0x4170f8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 281 | 0x4170f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x55e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x55e, 4) | inferred |
| 282 | 0x4170f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 283 | 0x4170f8 | (unique, 0x72200, 1) = cast((unique, 0x100004c4, 1)) | (unique, 0x72200, 1) | (unique, 0x100004c4, 1) | inferred |
| 284 | 0x4170fc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 285 | 0x4170fc | if ((unique, 0x31300, 1)) goto (ram, 0x4170f0, 1) |  | (ram, 0x4170f0, 1), (unique, 0x31300, 1) | inferred |
| 286 | 0x417110 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 287 | 0x417110 | if ((unique, 0x31500, 1)) goto (ram, 0x41711c, 1) |  | (ram, 0x41711c, 1), (unique, 0x31500, 1) | inferred |
| 288 | 0x417118 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 289 | 0x417118 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x505, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x505, 4) | inferred |
| 290 | 0x41711c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 291 | 0x41711c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 292 | 0x417124 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 293 | 0x417124 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 294 | 0x417128 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 295 | 0x417128 | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 296 | 0x41712c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 297 | 0x41712c | (unique, 0x100004c3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004c3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 298 | 0x41712c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 299 | 0x41712c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 300 | 0x41712c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 301 | 0x41712c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 302 | 0x41712c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x516, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x516, 4) | inferred |
| 303 | 0x41712c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 304 | 0x41712c | (unique, 0x72200, 1) = cast((unique, 0x100004c3, 1)) | (unique, 0x72200, 1) | (unique, 0x100004c3, 1) | inferred |
| 305 | 0x417130 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 306 | 0x417130 | if ((unique, 0x31300, 1)) goto (ram, 0x417124, 1) |  | (ram, 0x417124, 1), (unique, 0x31300, 1) | inferred |
| 307 | 0x417144 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 308 | 0x417144 | if ((unique, 0x31500, 1)) goto (ram, 0x417150, 1) |  | (ram, 0x417150, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x41714c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 310 | 0x41714c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4bd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4bd, 4) | inferred |
| 311 | 0x417150 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 312 | 0x417150 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 313 | 0x417158 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 314 | 0x417158 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 315 | 0x41715c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 316 | 0x41715c | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 317 | 0x417160 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 318 | 0x417160 | (unique, 0x100004c2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004c2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 319 | 0x417160 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 320 | 0x417160 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 321 | 0x417160 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 322 | 0x417160 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 323 | 0x417160 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4ce, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4ce, 4) | inferred |
| 324 | 0x417160 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 325 | 0x417160 | (unique, 0x72200, 1) = cast((unique, 0x100004c2, 1)) | (unique, 0x72200, 1) | (unique, 0x100004c2, 1) | inferred |
| 326 | 0x417164 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 327 | 0x417164 | if ((unique, 0x31300, 1)) goto (ram, 0x417158, 1) |  | (ram, 0x417158, 1), (unique, 0x31300, 1) | inferred |
| 328 | 0x417178 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 329 | 0x417178 | if ((unique, 0x31500, 1)) goto (ram, 0x417184, 1) |  | (ram, 0x417184, 1), (unique, 0x31500, 1) | inferred |
| 330 | 0x417180 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 331 | 0x417180 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x46f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x46f, 4) | inferred |
| 332 | 0x417184 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 333 | 0x417184 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 334 | 0x41718c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 335 | 0x41718c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 336 | 0x417190 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 337 | 0x417190 | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 338 | 0x417194 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 339 | 0x417194 | (unique, 0x100004c1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004c1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 340 | 0x417194 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 341 | 0x417194 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 342 | 0x417194 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 343 | 0x417194 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 344 | 0x417194 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x480, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x480, 4) | inferred |
| 345 | 0x417194 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 346 | 0x417194 | (unique, 0x72200, 1) = cast((unique, 0x100004c1, 1)) | (unique, 0x72200, 1) | (unique, 0x100004c1, 1) | inferred |
| 347 | 0x417198 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 348 | 0x417198 | if ((unique, 0x31300, 1)) goto (ram, 0x41718c, 1) |  | (ram, 0x41718c, 1), (unique, 0x31300, 1) | inferred |
| 349 | 0x4171ac | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 350 | 0x4171ac | if ((unique, 0x31500, 1)) goto (ram, 0x4171b8, 1) |  | (ram, 0x4171b8, 1), (unique, 0x31500, 1) | inferred |
| 351 | 0x4171b4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 352 | 0x4171b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x421, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x421, 4) | inferred |
| 353 | 0x4171b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 354 | 0x4171b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 355 | 0x4171c0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 356 | 0x4171c0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 357 | 0x4171c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 358 | 0x4171c4 | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 359 | 0x4171c8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 360 | 0x4171c8 | (unique, 0x100004c0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004c0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 361 | 0x4171c8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 362 | 0x4171c8 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 363 | 0x4171c8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 364 | 0x4171c8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 365 | 0x4171c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x432, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x432, 4) | inferred |
| 366 | 0x4171c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 367 | 0x4171c8 | (unique, 0x72200, 1) = cast((unique, 0x100004c0, 1)) | (unique, 0x72200, 1) | (unique, 0x100004c0, 1) | inferred |
| 368 | 0x4171cc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 369 | 0x4171cc | if ((unique, 0x31300, 1)) goto (ram, 0x4171c0, 1) |  | (ram, 0x4171c0, 1), (unique, 0x31300, 1) | inferred |
| 370 | 0x4171e0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 371 | 0x4171e0 | if ((unique, 0x31500, 1)) goto (ram, 0x4171ec, 1) |  | (ram, 0x4171ec, 1), (unique, 0x31500, 1) | inferred |
| 372 | 0x4171e8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 373 | 0x4171e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3d3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3d3, 4) | inferred |
| 374 | 0x4171ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 375 | 0x4171ec | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 376 | 0x4171f4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 377 | 0x4171f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 378 | 0x4171f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 379 | 0x4171f8 | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 380 | 0x4171fc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 381 | 0x4171fc | (unique, 0x100004bf, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004bf, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 382 | 0x4171fc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 383 | 0x4171fc | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 384 | 0x4171fc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 385 | 0x4171fc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 386 | 0x4171fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3e4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3e4, 4) | inferred |
| 387 | 0x4171fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 388 | 0x4171fc | (unique, 0x72200, 1) = cast((unique, 0x100004bf, 1)) | (unique, 0x72200, 1) | (unique, 0x100004bf, 1) | inferred |
| 389 | 0x417200 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 390 | 0x417200 | if ((unique, 0x31300, 1)) goto (ram, 0x4171f4, 1) |  | (ram, 0x4171f4, 1), (unique, 0x31300, 1) | inferred |
| 391 | 0x417214 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 392 | 0x417214 | if ((unique, 0x31500, 1)) goto (ram, 0x417220, 1) |  | (ram, 0x417220, 1), (unique, 0x31500, 1) | inferred |
| 393 | 0x41721c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 394 | 0x41721c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x389, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x389, 4) | inferred |
| 395 | 0x417220 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 396 | 0x417220 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 397 | 0x417228 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 398 | 0x417228 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 399 | 0x41722c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 400 | 0x41722c | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 401 | 0x417230 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 402 | 0x417230 | (unique, 0x100004be, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004be, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 403 | 0x417230 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 404 | 0x417230 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 405 | 0x417230 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 406 | 0x417230 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 407 | 0x417230 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x39a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x39a, 4) | inferred |
| 408 | 0x417230 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 409 | 0x417230 | (unique, 0x72200, 1) = cast((unique, 0x100004be, 1)) | (unique, 0x72200, 1) | (unique, 0x100004be, 1) | inferred |
| 410 | 0x417234 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 411 | 0x417234 | if ((unique, 0x31300, 1)) goto (ram, 0x417228, 1) |  | (ram, 0x417228, 1), (unique, 0x31300, 1) | inferred |
| 412 | 0x417248 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 413 | 0x417248 | if ((unique, 0x31500, 1)) goto (ram, 0x417254, 1) |  | (ram, 0x417254, 1), (unique, 0x31500, 1) | inferred |
| 414 | 0x417250 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 415 | 0x417250 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x33f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x33f, 4) | inferred |
| 416 | 0x417254 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 417 | 0x417254 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 418 | 0x41725c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 419 | 0x41725c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 420 | 0x417260 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 421 | 0x417260 | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 422 | 0x417264 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 423 | 0x417264 | (unique, 0x100004bc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004bc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 424 | 0x417264 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 425 | 0x417264 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 426 | 0x417264 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 427 | 0x417264 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 428 | 0x417264 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x350, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x350, 4) | inferred |
| 429 | 0x417264 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 430 | 0x417264 | (unique, 0x72200, 1) = cast((unique, 0x100004bc, 1)) | (unique, 0x72200, 1) | (unique, 0x100004bc, 1) | inferred |
| 431 | 0x417268 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 432 | 0x417268 | if ((unique, 0x31300, 1)) goto (ram, 0x41725c, 1) |  | (ram, 0x41725c, 1), (unique, 0x31300, 1) | inferred |
| 433 | 0x41727c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 434 | 0x41727c | if ((unique, 0x31500, 1)) goto (ram, 0x417288, 1) |  | (ram, 0x417288, 1), (unique, 0x31500, 1) | inferred |
| 435 | 0x417284 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 436 | 0x417284 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2f7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2f7, 4) | inferred |
| 437 | 0x417288 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 438 | 0x417288 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 439 | 0x417290 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 440 | 0x417290 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 441 | 0x417294 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 442 | 0x417294 | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 443 | 0x417298 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 444 | 0x417298 | (unique, 0x100004bb, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004bb, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 445 | 0x417298 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 446 | 0x417298 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 447 | 0x417298 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 448 | 0x417298 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 449 | 0x417298 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x308, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x308, 4) | inferred |
| 450 | 0x417298 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 451 | 0x417298 | (unique, 0x72200, 1) = cast((unique, 0x100004bb, 1)) | (unique, 0x72200, 1) | (unique, 0x100004bb, 1) | inferred |
| 452 | 0x41729c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 453 | 0x41729c | if ((unique, 0x31300, 1)) goto (ram, 0x417290, 1) |  | (ram, 0x417290, 1), (unique, 0x31300, 1) | inferred |
| 454 | 0x4172b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 455 | 0x4172b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4172bc, 1) |  | (ram, 0x4172bc, 1), (unique, 0x31500, 1) | inferred |
| 456 | 0x4172b8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 457 | 0x4172b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2ad, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2ad, 4) | inferred |
| 458 | 0x4172bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 459 | 0x4172bc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 460 | 0x4172c4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 461 | 0x4172c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 462 | 0x4172c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 463 | 0x4172c8 | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 464 | 0x4172cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 465 | 0x4172cc | (unique, 0x100004ba, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004ba, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 466 | 0x4172cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 467 | 0x4172cc | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 468 | 0x4172cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 469 | 0x4172cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 470 | 0x4172cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2be, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2be, 4) | inferred |
| 471 | 0x4172cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 472 | 0x4172cc | (unique, 0x72200, 1) = cast((unique, 0x100004ba, 1)) | (unique, 0x72200, 1) | (unique, 0x100004ba, 1) | inferred |
| 473 | 0x4172d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 474 | 0x4172d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4172c4, 1) |  | (ram, 0x4172c4, 1), (unique, 0x31300, 1) | inferred |
| 475 | 0x4172e4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 476 | 0x4172e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4172f0, 1) |  | (ram, 0x4172f0, 1), (unique, 0x31500, 1) | inferred |
| 477 | 0x4172ec | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 478 | 0x4172ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x25f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x25f, 4) | inferred |
| 479 | 0x4172f0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 480 | 0x4172f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 481 | 0x4172f8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 482 | 0x4172f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 483 | 0x4172fc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 484 | 0x4172fc | if ((unique, 0x31300, 1)) goto (ram, 0x417444, 1) |  | (ram, 0x417444, 1), (unique, 0x31300, 1) | inferred |
| 485 | 0x417300 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 486 | 0x417300 | (unique, 0x100004b9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100004b9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 487 | 0x417300 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 488 | 0x417300 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 489 | 0x417300 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 490 | 0x417300 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 491 | 0x417300 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x270, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x270, 4) | inferred |
| 492 | 0x417300 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 493 | 0x417300 | (unique, 0x72200, 1) = cast((unique, 0x100004b9, 1)) | (unique, 0x72200, 1) | (unique, 0x100004b9, 1) | inferred |
| 494 | 0x417304 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 495 | 0x417304 | if ((unique, 0x31300, 1)) goto (ram, 0x4172f8, 1) |  | (ram, 0x4172f8, 1), (unique, 0x31300, 1) | inferred |
| 496 | 0x417318 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 497 | 0x417318 | if ((unique, 0x31500, 1)) goto (ram, 0x417324, 1) |  | (ram, 0x417324, 1), (unique, 0x31500, 1) | inferred |
| 498 | 0x417320 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 499 | 0x417320 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x217, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x217, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 210 | **Edges:** 352

```mermaid
flowchart TD
    BB0["Block 0\n0x416d50\n0x416d7c"]
    BB1["Block 1\n0x417018\n0x41701c"]
    BB2["Block 2\n0x417020\n0x417028"]
    BB3["Block 3\n0x417410\n0x41741c"]
    BB4["Block 4\n0x417420\n0x417424"]
    BB5["Block 5\n0x417428\n0x41742c"]
    BB6["Block 6\n0x417430\n0x417434"]
    BB7["Block 7\n0x417438\n0x417438"]
    BB8["Block 8\n0x417438\n0x417438"]
    BB9["Block 9\n0x417438\n0x41743c"]
    BB10["Block 10\n0x41702c\n0x417030"]
    BB11["Block 11\n0x416ff4\n0x416ffc"]
    BB12["Block 12\n0x417000\n0x41700c"]
    BB13["Block 13\n0x4173dc\n0x4173e8"]
    BB14["Block 14\n0x4173ec\n0x4173f0"]
    BB15["Block 15\n0x4173f4\n0x4173f8"]
    BB16["Block 16\n0x4173fc\n0x417400"]
    BB17["Block 17\n0x417404\n0x417404"]
    BB18["Block 18\n0x417404\n0x417404"]
    BB19["Block 19\n0x417404\n0x417408"]
    BB20["Block 20\n0x417010\n0x417014"]
    BB21["Block 21\n0x416fcc\n0x416fd8"]
    BB22["Block 22\n0x416fdc\n0x416fe8"]
    BB23["Block 23\n0x4173a8\n0x4173b4"]
    BB24["Block 24\n0x4173b8\n0x4173bc"]
    BB25["Block 25\n0x4173c0\n0x4173c4"]
    BB26["Block 26\n0x4173c8\n0x4173cc"]
    BB27["Block 27\n0x4173d0\n0x4173d0"]
    BB28["Block 28\n0x4173d0\n0x4173d0"]
    BB29["Block 29\n0x4173d0\n0x4173d4"]
    BB30["Block 30\n0x416fec\n0x416ff0"]
    BB31["Block 31\n0x416fa8\n0x416fb4"]
    BB32["Block 32\n0x416fb8\n0x416fc0"]
    BB33["Block 33\n0x417374\n0x417380"]
    BB34["Block 34\n0x417384\n0x417388"]
    BB35["Block 35\n0x41738c\n0x417390"]
    BB36["Block 36\n0x417394\n0x417398"]
    BB37["Block 37\n0x41739c\n0x41739c"]
    BB38["Block 38\n0x41739c\n0x41739c"]
    BB39["Block 39\n0x41739c\n0x4173a0"]
    BB40["Block 40\n0x416fc4\n0x416fc8"]
    BB41["Block 41\n0x416f8c\n0x416f90"]
    BB42["Block 42\n0x416f94\n0x416f9c"]
    BB43["Block 43\n0x417340\n0x41734c"]
    BB44["Block 44\n0x417350\n0x417354"]
    BB45["Block 45\n0x417358\n0x41735c"]
    BB46["Block 46\n0x417360\n0x417364"]
    BB47["Block 47\n0x417368\n0x417368"]
    BB48["Block 48\n0x417368\n0x417368"]
    BB49["Block 49\n0x417368\n0x41736c"]
    BB50["Block 50\n0x416fa0\n0x416fa4"]
    BB51["Block 51\n0x416f68\n0x416f74"]
    BB52["Block 52\n0x416f78\n0x416f80"]
    BB53["Block 53\n0x41730c\n0x417318"]
    BB54["Block 54\n0x41731c\n0x417320"]
    BB55["Block 55\n0x417324\n0x417328"]
    BB56["Block 56\n0x41732c\n0x417330"]
    BB57["Block 57\n0x417334\n0x417334"]
    BB58["Block 58\n0x417334\n0x417334"]
    BB59["Block 59\n0x417334\n0x417338"]
    BB60["Block 60\n0x416f84\n0x416f88"]
    BB61["Block 61\n0x416f4c\n0x416f50"]
    BB62["Block 62\n0x416f54\n0x416f5c"]
    BB63["Block 63\n0x4172d8\n0x4172e4"]
    BB64["Block 64\n0x4172e8\n0x4172ec"]
    BB65["Block 65\n0x4172f0\n0x4172f4"]
    BB66["Block 66\n0x4172f8\n0x4172fc"]
    BB67["Block 67\n0x417300\n0x417300"]
    BB68["Block 68\n0x417300\n0x417300"]
    BB69["Block 69\n0x417300\n0x417304"]
    BB70["Block 70\n0x416f60\n0x416f64"]
    BB71["Block 71\n0x416f28\n0x416f34"]
    BB72["Block 72\n0x416f38\n0x416f40"]
    BB73["Block 73\n0x4172a4\n0x4172b0"]
    BB74["Block 74\n0x4172b4\n0x4172b8"]
    BB75["Block 75\n0x4172bc\n0x4172c0"]
    BB76["Block 76\n0x4172c4\n0x4172c8"]
    BB77["Block 77\n0x4172cc\n0x4172cc"]
    BB78["Block 78\n0x4172cc\n0x4172cc"]
    BB79["Block 79\n0x4172cc\n0x4172d0"]
    BB80["Block 80\n0x416f44\n0x416f48"]
    BB81["Block 81\n0x416f08\n0x416f0c"]
    BB82["Block 82\n0x416f10\n0x416f1c"]
    BB83["Block 83\n0x417270\n0x41727c"]
    BB84["Block 84\n0x417280\n0x417284"]
    BB85["Block 85\n0x417288\n0x41728c"]
    BB86["Block 86\n0x417290\n0x417294"]
    BB87["Block 87\n0x417298\n0x417298"]
    BB88["Block 88\n0x417298\n0x417298"]
    BB89["Block 89\n0x417298\n0x41729c"]
    BB90["Block 90\n0x416f20\n0x416f24"]
    BB91["Block 91\n0x416eec\n0x416ef0"]
    BB92["Block 92\n0x416ef4\n0x416efc"]
    BB93["Block 93\n0x41723c\n0x417248"]
    BB94["Block 94\n0x41724c\n0x417250"]
    BB95["Block 95\n0x417254\n0x417258"]
    BB96["Block 96\n0x41725c\n0x417260"]
    BB97["Block 97\n0x417264\n0x417264"]
    BB98["Block 98\n0x417264\n0x417264"]
    BB99["Block 99\n0x417264\n0x417268"]
    BB100["Block 100\n0x416f00\n0x416f04"]
    BB101["Block 101\n0x416eb8\n0x416ec4"]
    BB102["Block 102\n0x416ec8\n0x416ecc"]
    BB103["Block 103\n0x416ed0\n0x416ed4"]
    BB104["Block 104\n0x416ed8\n0x416edc"]
    BB105["Block 105\n0x416ee0\n0x416ee0"]
    BB106["Block 106\n0x416ee0\n0x416ee0"]
    BB107["Block 107\n0x416ee0\n0x416ee4"]
    BB108["Block 108\n0x416e98\n0x416e9c"]
    BB109["Block 109\n0x416ea0\n0x416eac"]
    BB110["Block 110\n0x417208\n0x417214"]
    BB111["Block 111\n0x417218\n0x41721c"]
    BB112["Block 112\n0x417220\n0x417224"]
    BB113["Block 113\n0x417228\n0x41722c"]
    BB114["Block 114\n0x417230\n0x417230"]
    BB115["Block 115\n0x417230\n0x417230"]
    BB116["Block 116\n0x417230\n0x417234"]
    BB117["Block 117\n0x416eb0\n0x416eb4"]
    BB118["Block 118\n0x416e78\n0x416e7c"]
    BB119["Block 119\n0x416e80\n0x416e8c"]
    BB120["Block 120\n0x4171d4\n0x4171e0"]
    BB121["Block 121\n0x4171e4\n0x4171e8"]
    BB122["Block 122\n0x4171ec\n0x4171f0"]
    BB123["Block 123\n0x4171f4\n0x4171f8"]
    BB124["Block 124\n0x4171fc\n0x4171fc"]
    BB125["Block 125\n0x4171fc\n0x4171fc"]
    BB126["Block 126\n0x4171fc\n0x417200"]
    BB127["Block 127\n0x416e90\n0x416e94"]
    BB128["Block 128\n0x416e54\n0x416e60"]
    BB129["Block 129\n0x416e64\n0x416e6c"]
    BB130["Block 130\n0x4171a0\n0x4171ac"]
    BB131["Block 131\n0x4171b0\n0x4171b4"]
    BB132["Block 132\n0x4171b8\n0x4171bc"]
    BB133["Block 133\n0x4171c0\n0x4171c4"]
    BB134["Block 134\n0x4171c8\n0x4171c8"]
    BB135["Block 135\n0x4171c8\n0x4171c8"]
    BB136["Block 136\n0x4171c8\n0x4171cc"]
    BB137["Block 137\n0x416e70\n0x416e74"]
    BB138["Block 138\n0x416e30\n0x416e3c"]
    BB139["Block 139\n0x416e40\n0x416e48"]
    BB140["Block 140\n0x41716c\n0x417178"]
    BB141["Block 141\n0x41717c\n0x417180"]
    BB142["Block 142\n0x417184\n0x417188"]
    BB143["Block 143\n0x41718c\n0x417190"]
    BB144["Block 144\n0x417194\n0x417194"]
    BB145["Block 145\n0x417194\n0x417194"]
    BB146["Block 146\n0x417194\n0x417198"]
    BB147["Block 147\n0x416e4c\n0x416e50"]
    BB148["Block 148\n0x416e0c\n0x416e18"]
    BB149["Block 149\n0x416e1c\n0x416e24"]
    BB0 -->|"switch case"| BB148
    BB0 -->|"switch case"| BB138
    BB0 -->|"switch case"| BB128
    BB0 -->|"switch case"| BB118
    BB0 -->|"switch case"| BB108
    BB0 -->|"switch case"| BB101
    BB0 -->|"switch case"| BB91
    BB0 -->|"switch case"| BB81
    BB0 -->|"switch case"| BB71
    BB0 -->|"switch case"| BB61
    BB0 -->|"switch case"| BB51
    BB0 -->|"switch case"| BB41
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch true"| BB16
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB26
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB39
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB36
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB49
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch true"| BB46
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB60
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB59
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch true"| BB56
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB70
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB69
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch true"| BB66
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"branch false"| BB80
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB79
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch true"| BB76
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"branch false"| BB90
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB89
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch true"| BB86
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB93
    BB92 -->|"branch false"| BB100
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB99
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch true"| BB96
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB107
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB107
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch true"| BB104
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB110
    BB109 -->|"branch false"| BB117
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB116
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB116
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch true"| BB113
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB120
    BB119 -->|"branch false"| BB127
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB126
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB126
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch true"| BB123
    BB128 -->|"branch false"| BB129
    BB128 -->|"branch true"| BB130
    BB129 -->|"branch false"| BB137
    BB129 -->|"branch true"| BB130
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB136
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB136
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch true"| BB133
    BB138 -->|"branch false"| BB139
    BB138 -->|"branch true"| BB140
    BB139 -->|"branch false"| BB147
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"branch false"| BB146
    BB144 -->|"branch false"| BB146
    BB144 -->|"branch true"| BB146
    BB145 -->|"fallthrough"| BB146
    BB146 -->|"branch true"| BB143
    BB148 -->|"branch false"| BB149
    MORE["... 60 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x416d50 | 0x416d7c | 0 | 21 |
| 1 | 0x417018 | 0x41701c | 1 | 2 |
| 2 | 0x417020 | 0x417028 | 1 | 2 |
| 3 | 0x417410 | 0x41741c | 2 | 2 |
| 4 | 0x417420 | 0x417424 | 1 | 1 |
| 5 | 0x417428 | 0x41742c | 2 | 1 |
| 6 | 0x417430 | 0x417434 | 2 | 2 |
| 7 | 0x417438 | 0x417438 | 1 | 2 |
| 8 | 0x417438 | 0x417438 | 1 | 1 |
| 9 | 0x417438 | 0x41743c | 2 | 2 |
| 10 | 0x41702c | 0x417030 | 1 | 1 |
| 11 | 0x416ff4 | 0x416ffc | 1 | 2 |
| 12 | 0x417000 | 0x41700c | 1 | 2 |
| 13 | 0x4173dc | 0x4173e8 | 2 | 2 |
| 14 | 0x4173ec | 0x4173f0 | 1 | 1 |
| 15 | 0x4173f4 | 0x4173f8 | 2 | 1 |
| 16 | 0x4173fc | 0x417400 | 2 | 2 |
| 17 | 0x417404 | 0x417404 | 1 | 2 |
| 18 | 0x417404 | 0x417404 | 1 | 1 |
| 19 | 0x417404 | 0x417408 | 2 | 2 |
| 20 | 0x417010 | 0x417014 | 1 | 1 |
| 21 | 0x416fcc | 0x416fd8 | 1 | 2 |
| 22 | 0x416fdc | 0x416fe8 | 1 | 2 |
| 23 | 0x4173a8 | 0x4173b4 | 2 | 2 |
| 24 | 0x4173b8 | 0x4173bc | 1 | 1 |
| 25 | 0x4173c0 | 0x4173c4 | 2 | 1 |
| 26 | 0x4173c8 | 0x4173cc | 2 | 2 |
| 27 | 0x4173d0 | 0x4173d0 | 1 | 2 |
| 28 | 0x4173d0 | 0x4173d0 | 1 | 1 |
| 29 | 0x4173d0 | 0x4173d4 | 2 | 2 |
| 30 | 0x416fec | 0x416ff0 | 1 | 1 |
| 31 | 0x416fa8 | 0x416fb4 | 1 | 2 |
| 32 | 0x416fb8 | 0x416fc0 | 1 | 2 |
| 33 | 0x417374 | 0x417380 | 2 | 2 |
| 34 | 0x417384 | 0x417388 | 1 | 1 |
| 35 | 0x41738c | 0x417390 | 2 | 1 |
| 36 | 0x417394 | 0x417398 | 2 | 2 |
| 37 | 0x41739c | 0x41739c | 1 | 2 |
| 38 | 0x41739c | 0x41739c | 1 | 1 |
| 39 | 0x41739c | 0x4173a0 | 2 | 2 |
| 40 | 0x416fc4 | 0x416fc8 | 1 | 1 |
| 41 | 0x416f8c | 0x416f90 | 1 | 2 |
| 42 | 0x416f94 | 0x416f9c | 1 | 2 |
| 43 | 0x417340 | 0x41734c | 2 | 2 |
| 44 | 0x417350 | 0x417354 | 1 | 1 |
| 45 | 0x417358 | 0x41735c | 2 | 1 |
| 46 | 0x417360 | 0x417364 | 2 | 2 |
| 47 | 0x417368 | 0x417368 | 1 | 2 |
| 48 | 0x417368 | 0x417368 | 1 | 1 |
| 49 | 0x417368 | 0x41736c | 2 | 2 |
| 50 | 0x416fa0 | 0x416fa4 | 1 | 1 |
| 51 | 0x416f68 | 0x416f74 | 1 | 2 |
| 52 | 0x416f78 | 0x416f80 | 1 | 2 |
| 53 | 0x41730c | 0x417318 | 2 | 2 |
| 54 | 0x41731c | 0x417320 | 1 | 1 |
| 55 | 0x417324 | 0x417328 | 2 | 1 |
| 56 | 0x41732c | 0x417330 | 2 | 2 |
| 57 | 0x417334 | 0x417334 | 1 | 2 |
| 58 | 0x417334 | 0x417334 | 1 | 1 |
| 59 | 0x417334 | 0x417338 | 2 | 2 |
| 60 | 0x416f84 | 0x416f88 | 1 | 1 |
| 61 | 0x416f4c | 0x416f50 | 1 | 2 |
| 62 | 0x416f54 | 0x416f5c | 1 | 2 |
| 63 | 0x4172d8 | 0x4172e4 | 2 | 2 |
| 64 | 0x4172e8 | 0x4172ec | 1 | 1 |
| 65 | 0x4172f0 | 0x4172f4 | 2 | 1 |
| 66 | 0x4172f8 | 0x4172fc | 2 | 2 |
| 67 | 0x417300 | 0x417300 | 1 | 2 |
| 68 | 0x417300 | 0x417300 | 1 | 1 |
| 69 | 0x417300 | 0x417304 | 2 | 2 |
| 70 | 0x416f60 | 0x416f64 | 1 | 1 |
| 71 | 0x416f28 | 0x416f34 | 1 | 2 |
| 72 | 0x416f38 | 0x416f40 | 1 | 2 |
| 73 | 0x4172a4 | 0x4172b0 | 2 | 2 |
| 74 | 0x4172b4 | 0x4172b8 | 1 | 1 |
| 75 | 0x4172bc | 0x4172c0 | 2 | 1 |
| 76 | 0x4172c4 | 0x4172c8 | 2 | 2 |
| 77 | 0x4172cc | 0x4172cc | 1 | 2 |
| 78 | 0x4172cc | 0x4172cc | 1 | 1 |
| 79 | 0x4172cc | 0x4172d0 | 2 | 2 |
| 80 | 0x416f44 | 0x416f48 | 1 | 1 |
| 81 | 0x416f08 | 0x416f0c | 1 | 2 |
| 82 | 0x416f10 | 0x416f1c | 1 | 2 |
| 83 | 0x417270 | 0x41727c | 2 | 2 |
| 84 | 0x417280 | 0x417284 | 1 | 1 |
| 85 | 0x417288 | 0x41728c | 2 | 1 |
| 86 | 0x417290 | 0x417294 | 2 | 2 |
| 87 | 0x417298 | 0x417298 | 1 | 2 |
| 88 | 0x417298 | 0x417298 | 1 | 1 |
| 89 | 0x417298 | 0x41729c | 2 | 2 |
| 90 | 0x416f20 | 0x416f24 | 1 | 1 |
| 91 | 0x416eec | 0x416ef0 | 1 | 2 |
| 92 | 0x416ef4 | 0x416efc | 1 | 2 |
| 93 | 0x41723c | 0x417248 | 2 | 2 |
| 94 | 0x41724c | 0x417250 | 1 | 1 |
| 95 | 0x417254 | 0x417258 | 2 | 1 |
| 96 | 0x41725c | 0x417260 | 2 | 2 |
| 97 | 0x417264 | 0x417264 | 1 | 2 |
| 98 | 0x417264 | 0x417264 | 1 | 1 |
| 99 | 0x417264 | 0x417268 | 2 | 2 |
| 100 | 0x416f00 | 0x416f04 | 1 | 1 |
| 101 | 0x416eb8 | 0x416ec4 | 1 | 2 |
| 102 | 0x416ec8 | 0x416ecc | 1 | 1 |
| 103 | 0x416ed0 | 0x416ed4 | 2 | 1 |
| 104 | 0x416ed8 | 0x416edc | 2 | 2 |
| 105 | 0x416ee0 | 0x416ee0 | 1 | 2 |
| 106 | 0x416ee0 | 0x416ee0 | 1 | 1 |
| 107 | 0x416ee0 | 0x416ee4 | 2 | 2 |
| 108 | 0x416e98 | 0x416e9c | 1 | 2 |
| 109 | 0x416ea0 | 0x416eac | 1 | 2 |
| 110 | 0x417208 | 0x417214 | 2 | 2 |
| 111 | 0x417218 | 0x41721c | 1 | 1 |
| 112 | 0x417220 | 0x417224 | 2 | 1 |
| 113 | 0x417228 | 0x41722c | 2 | 2 |
| 114 | 0x417230 | 0x417230 | 1 | 2 |
| 115 | 0x417230 | 0x417230 | 1 | 1 |
| 116 | 0x417230 | 0x417234 | 2 | 2 |
| 117 | 0x416eb0 | 0x416eb4 | 1 | 1 |
| 118 | 0x416e78 | 0x416e7c | 1 | 2 |
| 119 | 0x416e80 | 0x416e8c | 1 | 2 |
| 120 | 0x4171d4 | 0x4171e0 | 2 | 2 |
| 121 | 0x4171e4 | 0x4171e8 | 1 | 1 |
| 122 | 0x4171ec | 0x4171f0 | 2 | 1 |
| 123 | 0x4171f4 | 0x4171f8 | 2 | 2 |
| 124 | 0x4171fc | 0x4171fc | 1 | 2 |
| 125 | 0x4171fc | 0x4171fc | 1 | 1 |
| 126 | 0x4171fc | 0x417200 | 2 | 2 |
| 127 | 0x416e90 | 0x416e94 | 1 | 1 |
| 128 | 0x416e54 | 0x416e60 | 1 | 2 |
| 129 | 0x416e64 | 0x416e6c | 1 | 2 |
| 130 | 0x4171a0 | 0x4171ac | 2 | 2 |
| 131 | 0x4171b0 | 0x4171b4 | 1 | 1 |
| 132 | 0x4171b8 | 0x4171bc | 2 | 1 |
| 133 | 0x4171c0 | 0x4171c4 | 2 | 2 |
| 134 | 0x4171c8 | 0x4171c8 | 1 | 2 |
| 135 | 0x4171c8 | 0x4171c8 | 1 | 1 |
| 136 | 0x4171c8 | 0x4171cc | 2 | 2 |
| 137 | 0x416e70 | 0x416e74 | 1 | 1 |
| 138 | 0x416e30 | 0x416e3c | 1 | 2 |
| 139 | 0x416e40 | 0x416e48 | 1 | 2 |
| 140 | 0x41716c | 0x417178 | 2 | 2 |
| 141 | 0x41717c | 0x417180 | 1 | 1 |
| 142 | 0x417184 | 0x417188 | 2 | 1 |
| 143 | 0x41718c | 0x417190 | 2 | 2 |
| 144 | 0x417194 | 0x417194 | 1 | 2 |
| 145 | 0x417194 | 0x417194 | 1 | 1 |
| 146 | 0x417194 | 0x417198 | 2 | 2 |
| 147 | 0x416e4c | 0x416e50 | 1 | 1 |
| 148 | 0x416e0c | 0x416e18 | 1 | 2 |
| 149 | 0x416e1c | 0x416e24 | 1 | 2 |
| 150 | 0x417138 | 0x417144 | 2 | 2 |
| 151 | 0x417148 | 0x41714c | 1 | 1 |
| 152 | 0x417150 | 0x417154 | 2 | 1 |
| 153 | 0x417158 | 0x41715c | 2 | 2 |
| 154 | 0x417160 | 0x417160 | 1 | 2 |
| 155 | 0x417160 | 0x417160 | 1 | 1 |
| 156 | 0x417160 | 0x417164 | 2 | 2 |
| 157 | 0x416e28 | 0x416e2c | 1 | 1 |
| 158 | 0x416df0 | 0x416df4 | 1 | 2 |
| 159 | 0x416df8 | 0x416e00 | 1 | 2 |
| 160 | 0x417104 | 0x417110 | 2 | 2 |
| 161 | 0x417114 | 0x417118 | 1 | 1 |
| 162 | 0x41711c | 0x417120 | 2 | 1 |
| 163 | 0x417124 | 0x417128 | 2 | 2 |
| 164 | 0x41712c | 0x41712c | 1 | 2 |
| 165 | 0x41712c | 0x41712c | 1 | 1 |
| 166 | 0x41712c | 0x417130 | 2 | 2 |
| 167 | 0x416e04 | 0x416e08 | 1 | 1 |
| 168 | 0x416dd4 | 0x416dd8 | 1 | 2 |
| 169 | 0x416ddc | 0x416de4 | 1 | 2 |
| 170 | 0x4170d0 | 0x4170dc | 2 | 2 |
| 171 | 0x4170e0 | 0x4170e4 | 1 | 1 |
| 172 | 0x4170e8 | 0x4170ec | 2 | 1 |
| 173 | 0x4170f0 | 0x4170f4 | 2 | 2 |
| 174 | 0x4170f8 | 0x4170f8 | 1 | 2 |
| 175 | 0x4170f8 | 0x4170f8 | 1 | 1 |
| 176 | 0x4170f8 | 0x4170fc | 2 | 2 |
| 177 | 0x416de8 | 0x416dec | 1 | 1 |
| 178 | 0x416db8 | 0x416dbc | 1 | 2 |
| 179 | 0x416dc0 | 0x416dc8 | 1 | 2 |
| 180 | 0x41709c | 0x4170a8 | 2 | 2 |
| 181 | 0x4170ac | 0x4170b0 | 1 | 1 |
| 182 | 0x4170b4 | 0x4170b8 | 2 | 1 |
| 183 | 0x4170bc | 0x4170c0 | 2 | 2 |
| 184 | 0x4170c4 | 0x4170c4 | 1 | 2 |
| 185 | 0x4170c4 | 0x4170c4 | 1 | 1 |
| 186 | 0x4170c4 | 0x4170c8 | 2 | 2 |
| 187 | 0x416dcc | 0x416dd0 | 1 | 1 |
| 188 | 0x416d9c | 0x416da0 | 1 | 2 |
| 189 | 0x416da4 | 0x416dac | 1 | 2 |
| 190 | 0x417068 | 0x417074 | 2 | 2 |
| 191 | 0x417078 | 0x41707c | 1 | 1 |
| 192 | 0x417080 | 0x417084 | 2 | 1 |
| 193 | 0x417088 | 0x41708c | 2 | 2 |
| 194 | 0x417090 | 0x417090 | 1 | 2 |
| 195 | 0x417090 | 0x417090 | 1 | 1 |
| 196 | 0x417090 | 0x417094 | 2 | 2 |
| 197 | 0x416db0 | 0x416db4 | 1 | 1 |
| 198 | 0x416d80 | 0x416d84 | 1 | 2 |
| 199 | 0x416d88 | 0x416d90 | 1 | 2 |
| 200 | 0x417034 | 0x417040 | 2 | 2 |
| 201 | 0x417044 | 0x417048 | 1 | 1 |
| 202 | 0x41704c | 0x417050 | 2 | 1 |
| 203 | 0x417054 | 0x417058 | 2 | 2 |
| 204 | 0x417444 | 0x417450 | 21 | 0 |
| 205 | 0x41705c | 0x41705c | 1 | 2 |
| 206 | 0x41705c | 0x41705c | 1 | 1 |
| 207 | 0x41705c | 0x417060 | 2 | 2 |
| 208 | 0x416d94 | 0x416d98 | 1 | 1 |
| 209 | 0x417448 | 0x417450 | 41 | 0 |

## Assembly CFG

**Basic Blocks:** 191 | **Edges:** 314

```mermaid
flowchart TD
    BB0["Block 0\n0x416d50\n0x416d6b"]
    BB1["Block 1\n0x416d6c\n0x416d7b"]
    BB2["Block 2\n0x416d7c\n0x416d7f"]
    BB3["Block 3\n0x416d80\n0x416d87"]
    BB4["Block 4\n0x416d88\n0x416d93"]
    BB5["Block 5\n0x416d94\n0x416d9b"]
    BB6["Block 6\n0x416d9c\n0x416da3"]
    BB7["Block 7\n0x416da4\n0x416daf"]
    BB8["Block 8\n0x416db0\n0x416db7"]
    BB9["Block 9\n0x416db8\n0x416dbf"]
    BB10["Block 10\n0x416dc0\n0x416dcb"]
    BB11["Block 11\n0x416dcc\n0x416dd3"]
    BB12["Block 12\n0x416dd4\n0x416ddb"]
    BB13["Block 13\n0x416ddc\n0x416de7"]
    BB14["Block 14\n0x416de8\n0x416def"]
    BB15["Block 15\n0x416df0\n0x416df7"]
    BB16["Block 16\n0x416df8\n0x416e03"]
    BB17["Block 17\n0x416e04\n0x416e0b"]
    BB18["Block 18\n0x416e0c\n0x416e1b"]
    BB19["Block 19\n0x416e1c\n0x416e27"]
    BB20["Block 20\n0x416e28\n0x416e2f"]
    BB21["Block 21\n0x416e30\n0x416e3f"]
    BB22["Block 22\n0x416e40\n0x416e4b"]
    BB23["Block 23\n0x416e4c\n0x416e53"]
    BB24["Block 24\n0x416e54\n0x416e63"]
    BB25["Block 25\n0x416e64\n0x416e6f"]
    BB26["Block 26\n0x416e70\n0x416e77"]
    BB27["Block 27\n0x416e78\n0x416e7f"]
    BB28["Block 28\n0x416e80\n0x416e8f"]
    BB29["Block 29\n0x416e90\n0x416e97"]
    BB30["Block 30\n0x416e98\n0x416e9f"]
    BB31["Block 31\n0x416ea0\n0x416eaf"]
    BB32["Block 32\n0x416eb0\n0x416eb7"]
    BB33["Block 33\n0x416eb8\n0x416ec7"]
    BB34["Block 34\n0x416ec8\n0x416ecf"]
    BB35["Block 35\n0x416ed0\n0x416ed7"]
    BB36["Block 36\n0x416ed8\n0x416edf"]
    BB37["Block 37\n0x416ee0\n0x416ee7"]
    BB38["Block 38\n0x416ee8\n0x416eeb"]
    BB39["Block 39\n0x416eec\n0x416ef3"]
    BB40["Block 40\n0x416ef4\n0x416eff"]
    BB41["Block 41\n0x416f00\n0x416f07"]
    BB42["Block 42\n0x416f08\n0x416f0f"]
    BB43["Block 43\n0x416f10\n0x416f1f"]
    BB44["Block 44\n0x416f20\n0x416f27"]
    BB45["Block 45\n0x416f28\n0x416f37"]
    BB46["Block 46\n0x416f38\n0x416f43"]
    BB47["Block 47\n0x416f44\n0x416f4b"]
    BB48["Block 48\n0x416f4c\n0x416f53"]
    BB49["Block 49\n0x416f54\n0x416f5f"]
    BB50["Block 50\n0x416f60\n0x416f67"]
    BB51["Block 51\n0x416f68\n0x416f77"]
    BB52["Block 52\n0x416f78\n0x416f83"]
    BB53["Block 53\n0x416f84\n0x416f8b"]
    BB54["Block 54\n0x416f8c\n0x416f93"]
    BB55["Block 55\n0x416f94\n0x416f9f"]
    BB56["Block 56\n0x416fa0\n0x416fa7"]
    BB57["Block 57\n0x416fa8\n0x416fb7"]
    BB58["Block 58\n0x416fb8\n0x416fc3"]
    BB59["Block 59\n0x416fc4\n0x416fcb"]
    BB60["Block 60\n0x416fcc\n0x416fdb"]
    BB61["Block 61\n0x416fdc\n0x416feb"]
    BB62["Block 62\n0x416fec\n0x416ff3"]
    BB63["Block 63\n0x416ff4\n0x416fff"]
    BB64["Block 64\n0x417000\n0x41700f"]
    BB65["Block 65\n0x417010\n0x417017"]
    BB66["Block 66\n0x417018\n0x41701f"]
    BB67["Block 67\n0x417020\n0x41702b"]
    BB68["Block 68\n0x41702c\n0x417033"]
    BB69["Block 69\n0x417034\n0x417043"]
    BB70["Block 70\n0x417044\n0x41704b"]
    BB71["Block 71\n0x41704c\n0x417053"]
    BB72["Block 72\n0x417054\n0x41705b"]
    BB73["Block 73\n0x41705c\n0x417063"]
    BB74["Block 74\n0x417064\n0x417067"]
    BB75["Block 75\n0x417068\n0x417077"]
    BB76["Block 76\n0x417078\n0x41707f"]
    BB77["Block 77\n0x417080\n0x417087"]
    BB78["Block 78\n0x417088\n0x41708f"]
    BB79["Block 79\n0x417090\n0x417097"]
    BB80["Block 80\n0x417098\n0x41709b"]
    BB81["Block 81\n0x41709c\n0x4170ab"]
    BB82["Block 82\n0x4170ac\n0x4170b3"]
    BB83["Block 83\n0x4170b4\n0x4170bb"]
    BB84["Block 84\n0x4170bc\n0x4170c3"]
    BB85["Block 85\n0x4170c4\n0x4170cb"]
    BB86["Block 86\n0x4170cc\n0x4170cf"]
    BB87["Block 87\n0x4170d0\n0x4170df"]
    BB88["Block 88\n0x4170e0\n0x4170e7"]
    BB89["Block 89\n0x4170e8\n0x4170ef"]
    BB90["Block 90\n0x4170f0\n0x4170f7"]
    BB91["Block 91\n0x4170f8\n0x4170ff"]
    BB92["Block 92\n0x417100\n0x417103"]
    BB93["Block 93\n0x417104\n0x417113"]
    BB94["Block 94\n0x417114\n0x41711b"]
    BB95["Block 95\n0x41711c\n0x417123"]
    BB96["Block 96\n0x417124\n0x41712b"]
    BB97["Block 97\n0x41712c\n0x417133"]
    BB98["Block 98\n0x417134\n0x417137"]
    BB99["Block 99\n0x417138\n0x417147"]
    BB100["Block 100\n0x417148\n0x41714f"]
    BB101["Block 101\n0x417150\n0x417157"]
    BB102["Block 102\n0x417158\n0x41715f"]
    BB103["Block 103\n0x417160\n0x417167"]
    BB104["Block 104\n0x417168\n0x41716b"]
    BB105["Block 105\n0x41716c\n0x41717b"]
    BB106["Block 106\n0x41717c\n0x417183"]
    BB107["Block 107\n0x417184\n0x41718b"]
    BB108["Block 108\n0x41718c\n0x417193"]
    BB109["Block 109\n0x417194\n0x41719b"]
    BB110["Block 110\n0x41719c\n0x41719f"]
    BB111["Block 111\n0x4171a0\n0x4171af"]
    BB112["Block 112\n0x4171b0\n0x4171b7"]
    BB113["Block 113\n0x4171b8\n0x4171bf"]
    BB114["Block 114\n0x4171c0\n0x4171c7"]
    BB115["Block 115\n0x4171c8\n0x4171cf"]
    BB116["Block 116\n0x4171d0\n0x4171d3"]
    BB117["Block 117\n0x4171d4\n0x4171e3"]
    BB118["Block 118\n0x4171e4\n0x4171eb"]
    BB119["Block 119\n0x4171ec\n0x4171f3"]
    BB120["Block 120\n0x4171f4\n0x4171fb"]
    BB121["Block 121\n0x4171fc\n0x417203"]
    BB122["Block 122\n0x417204\n0x417207"]
    BB123["Block 123\n0x417208\n0x417217"]
    BB124["Block 124\n0x417218\n0x41721f"]
    BB125["Block 125\n0x417220\n0x417227"]
    BB126["Block 126\n0x417228\n0x41722f"]
    BB127["Block 127\n0x417230\n0x417237"]
    BB128["Block 128\n0x417238\n0x41723b"]
    BB129["Block 129\n0x41723c\n0x41724b"]
    BB130["Block 130\n0x41724c\n0x417253"]
    BB131["Block 131\n0x417254\n0x41725b"]
    BB132["Block 132\n0x41725c\n0x417263"]
    BB133["Block 133\n0x417264\n0x41726b"]
    BB134["Block 134\n0x41726c\n0x41726f"]
    BB135["Block 135\n0x417270\n0x41727f"]
    BB136["Block 136\n0x417280\n0x417287"]
    BB137["Block 137\n0x417288\n0x41728f"]
    BB138["Block 138\n0x417290\n0x417297"]
    BB139["Block 139\n0x417298\n0x41729f"]
    BB140["Block 140\n0x4172a0\n0x4172a3"]
    BB141["Block 141\n0x4172a4\n0x4172b3"]
    BB142["Block 142\n0x4172b4\n0x4172bb"]
    BB143["Block 143\n0x4172bc\n0x4172c3"]
    BB144["Block 144\n0x4172c4\n0x4172cb"]
    BB145["Block 145\n0x4172cc\n0x4172d3"]
    BB146["Block 146\n0x4172d4\n0x4172d7"]
    BB147["Block 147\n0x4172d8\n0x4172e7"]
    BB148["Block 148\n0x4172e8\n0x4172ef"]
    BB149["Block 149\n0x4172f0\n0x4172f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB33
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB24
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB30
    BB2 -->|"COMPUTED JUMP"| BB33
    BB2 -->|"COMPUTED JUMP"| BB39
    BB2 -->|"COMPUTED JUMP"| BB42
    BB2 -->|"COMPUTED JUMP"| BB45
    BB2 -->|"COMPUTED JUMP"| BB48
    BB2 -->|"COMPUTED JUMP"| BB51
    BB2 -->|"COMPUTED JUMP"| BB54
    BB2 -->|"COMPUTED JUMP"| BB57
    BB2 -->|"COMPUTED JUMP"| BB60
    BB2 -->|"COMPUTED JUMP"| BB63
    BB2 -->|"COMPUTED JUMP"| BB66
    BB3 -->|"CONDITIONAL JUMP"| BB69
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB69
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB75
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB75
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB81
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB81
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB87
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB87
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB93
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB93
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB99
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB99
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB105
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB105
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB111
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB111
    BB25 -->|"FALL THROUGH"| BB26
    BB27 -->|"CONDITIONAL JUMP"| BB117
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB117
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB123
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB123
    BB31 -->|"FALL THROUGH"| BB32
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB36
    BB37 -->|"FALL THROUGH"| BB38
    BB39 -->|"CONDITIONAL JUMP"| BB129
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB129
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"CONDITIONAL JUMP"| BB135
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB135
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"CONDITIONAL JUMP"| BB141
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB141
    BB46 -->|"FALL THROUGH"| BB47
    BB48 -->|"CONDITIONAL JUMP"| BB147
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB147
    BB49 -->|"FALL THROUGH"| BB50
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB72
    BB73 -->|"FALL THROUGH"| BB74
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB78
    BB79 -->|"FALL THROUGH"| BB80
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB84
    BB85 -->|"FALL THROUGH"| BB86
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB90
    BB91 -->|"FALL THROUGH"| BB92
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB96
    BB97 -->|"FALL THROUGH"| BB98
    BB99 -->|"CONDITIONAL JUMP"| BB101
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB102
    BB103 -->|"FALL THROUGH"| BB104
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB108
    BB109 -->|"FALL THROUGH"| BB110
    BB111 -->|"CONDITIONAL JUMP"| BB113
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB114
    BB115 -->|"FALL THROUGH"| BB116
    BB117 -->|"CONDITIONAL JUMP"| BB119
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB120
    BB121 -->|"FALL THROUGH"| BB122
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB126
    BB127 -->|"FALL THROUGH"| BB128
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB132
    BB133 -->|"FALL THROUGH"| BB134
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB138
    BB139 -->|"FALL THROUGH"| BB140
    BB141 -->|"CONDITIONAL JUMP"| BB143
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB144
    BB145 -->|"FALL THROUGH"| BB146
    BB147 -->|"CONDITIONAL JUMP"| BB149
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 41 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x416d50 | 0x416d6b | 7 |
| 1 | 0x416d6c | 0x416d7b | 4 |
| 2 | 0x416d7c | 0x416d7f | 1 |
| 3 | 0x416d80 | 0x416d87 | 2 |
| 4 | 0x416d88 | 0x416d93 | 3 |
| 5 | 0x416d94 | 0x416d9b | 2 |
| 6 | 0x416d9c | 0x416da3 | 2 |
| 7 | 0x416da4 | 0x416daf | 3 |
| 8 | 0x416db0 | 0x416db7 | 2 |
| 9 | 0x416db8 | 0x416dbf | 2 |
| 10 | 0x416dc0 | 0x416dcb | 3 |
| 11 | 0x416dcc | 0x416dd3 | 2 |
| 12 | 0x416dd4 | 0x416ddb | 2 |
| 13 | 0x416ddc | 0x416de7 | 3 |
| 14 | 0x416de8 | 0x416def | 2 |
| 15 | 0x416df0 | 0x416df7 | 2 |
| 16 | 0x416df8 | 0x416e03 | 3 |
| 17 | 0x416e04 | 0x416e0b | 2 |
| 18 | 0x416e0c | 0x416e1b | 4 |
| 19 | 0x416e1c | 0x416e27 | 3 |
| 20 | 0x416e28 | 0x416e2f | 2 |
| 21 | 0x416e30 | 0x416e3f | 4 |
| 22 | 0x416e40 | 0x416e4b | 3 |
| 23 | 0x416e4c | 0x416e53 | 2 |
| 24 | 0x416e54 | 0x416e63 | 4 |
| 25 | 0x416e64 | 0x416e6f | 3 |
| 26 | 0x416e70 | 0x416e77 | 2 |
| 27 | 0x416e78 | 0x416e7f | 2 |
| 28 | 0x416e80 | 0x416e8f | 4 |
| 29 | 0x416e90 | 0x416e97 | 2 |
| 30 | 0x416e98 | 0x416e9f | 2 |
| 31 | 0x416ea0 | 0x416eaf | 4 |
| 32 | 0x416eb0 | 0x416eb7 | 2 |
| 33 | 0x416eb8 | 0x416ec7 | 4 |
| 34 | 0x416ec8 | 0x416ecf | 2 |
| 35 | 0x416ed0 | 0x416ed7 | 2 |
| 36 | 0x416ed8 | 0x416edf | 2 |
| 37 | 0x416ee0 | 0x416ee7 | 2 |
| 38 | 0x416ee8 | 0x416eeb | 1 |
| 39 | 0x416eec | 0x416ef3 | 2 |
| 40 | 0x416ef4 | 0x416eff | 3 |
| 41 | 0x416f00 | 0x416f07 | 2 |
| 42 | 0x416f08 | 0x416f0f | 2 |
| 43 | 0x416f10 | 0x416f1f | 4 |
| 44 | 0x416f20 | 0x416f27 | 2 |
| 45 | 0x416f28 | 0x416f37 | 4 |
| 46 | 0x416f38 | 0x416f43 | 3 |
| 47 | 0x416f44 | 0x416f4b | 2 |
| 48 | 0x416f4c | 0x416f53 | 2 |
| 49 | 0x416f54 | 0x416f5f | 3 |
| 50 | 0x416f60 | 0x416f67 | 2 |
| 51 | 0x416f68 | 0x416f77 | 4 |
| 52 | 0x416f78 | 0x416f83 | 3 |
| 53 | 0x416f84 | 0x416f8b | 2 |
| 54 | 0x416f8c | 0x416f93 | 2 |
| 55 | 0x416f94 | 0x416f9f | 3 |
| 56 | 0x416fa0 | 0x416fa7 | 2 |
| 57 | 0x416fa8 | 0x416fb7 | 4 |
| 58 | 0x416fb8 | 0x416fc3 | 3 |
| 59 | 0x416fc4 | 0x416fcb | 2 |
| 60 | 0x416fcc | 0x416fdb | 4 |
| 61 | 0x416fdc | 0x416feb | 4 |
| 62 | 0x416fec | 0x416ff3 | 2 |
| 63 | 0x416ff4 | 0x416fff | 3 |
| 64 | 0x417000 | 0x41700f | 4 |
| 65 | 0x417010 | 0x417017 | 2 |
| 66 | 0x417018 | 0x41701f | 2 |
| 67 | 0x417020 | 0x41702b | 3 |
| 68 | 0x41702c | 0x417033 | 2 |
| 69 | 0x417034 | 0x417043 | 4 |
| 70 | 0x417044 | 0x41704b | 2 |
| 71 | 0x41704c | 0x417053 | 2 |
| 72 | 0x417054 | 0x41705b | 2 |
| 73 | 0x41705c | 0x417063 | 2 |
| 74 | 0x417064 | 0x417067 | 1 |
| 75 | 0x417068 | 0x417077 | 4 |
| 76 | 0x417078 | 0x41707f | 2 |
| 77 | 0x417080 | 0x417087 | 2 |
| 78 | 0x417088 | 0x41708f | 2 |
| 79 | 0x417090 | 0x417097 | 2 |
| 80 | 0x417098 | 0x41709b | 1 |
| 81 | 0x41709c | 0x4170ab | 4 |
| 82 | 0x4170ac | 0x4170b3 | 2 |
| 83 | 0x4170b4 | 0x4170bb | 2 |
| 84 | 0x4170bc | 0x4170c3 | 2 |
| 85 | 0x4170c4 | 0x4170cb | 2 |
| 86 | 0x4170cc | 0x4170cf | 1 |
| 87 | 0x4170d0 | 0x4170df | 4 |
| 88 | 0x4170e0 | 0x4170e7 | 2 |
| 89 | 0x4170e8 | 0x4170ef | 2 |
| 90 | 0x4170f0 | 0x4170f7 | 2 |
| 91 | 0x4170f8 | 0x4170ff | 2 |
| 92 | 0x417100 | 0x417103 | 1 |
| 93 | 0x417104 | 0x417113 | 4 |
| 94 | 0x417114 | 0x41711b | 2 |
| 95 | 0x41711c | 0x417123 | 2 |
| 96 | 0x417124 | 0x41712b | 2 |
| 97 | 0x41712c | 0x417133 | 2 |
| 98 | 0x417134 | 0x417137 | 1 |
| 99 | 0x417138 | 0x417147 | 4 |
| 100 | 0x417148 | 0x41714f | 2 |
| 101 | 0x417150 | 0x417157 | 2 |
| 102 | 0x417158 | 0x41715f | 2 |
| 103 | 0x417160 | 0x417167 | 2 |
| 104 | 0x417168 | 0x41716b | 1 |
| 105 | 0x41716c | 0x41717b | 4 |
| 106 | 0x41717c | 0x417183 | 2 |
| 107 | 0x417184 | 0x41718b | 2 |
| 108 | 0x41718c | 0x417193 | 2 |
| 109 | 0x417194 | 0x41719b | 2 |
| 110 | 0x41719c | 0x41719f | 1 |
| 111 | 0x4171a0 | 0x4171af | 4 |
| 112 | 0x4171b0 | 0x4171b7 | 2 |
| 113 | 0x4171b8 | 0x4171bf | 2 |
| 114 | 0x4171c0 | 0x4171c7 | 2 |
| 115 | 0x4171c8 | 0x4171cf | 2 |
| 116 | 0x4171d0 | 0x4171d3 | 1 |
| 117 | 0x4171d4 | 0x4171e3 | 4 |
| 118 | 0x4171e4 | 0x4171eb | 2 |
| 119 | 0x4171ec | 0x4171f3 | 2 |
| 120 | 0x4171f4 | 0x4171fb | 2 |
| 121 | 0x4171fc | 0x417203 | 2 |
| 122 | 0x417204 | 0x417207 | 1 |
| 123 | 0x417208 | 0x417217 | 4 |
| 124 | 0x417218 | 0x41721f | 2 |
| 125 | 0x417220 | 0x417227 | 2 |
| 126 | 0x417228 | 0x41722f | 2 |
| 127 | 0x417230 | 0x417237 | 2 |
| 128 | 0x417238 | 0x41723b | 1 |
| 129 | 0x41723c | 0x41724b | 4 |
| 130 | 0x41724c | 0x417253 | 2 |
| 131 | 0x417254 | 0x41725b | 2 |
| 132 | 0x41725c | 0x417263 | 2 |
| 133 | 0x417264 | 0x41726b | 2 |
| 134 | 0x41726c | 0x41726f | 1 |
| 135 | 0x417270 | 0x41727f | 4 |
| 136 | 0x417280 | 0x417287 | 2 |
| 137 | 0x417288 | 0x41728f | 2 |
| 138 | 0x417290 | 0x417297 | 2 |
| 139 | 0x417298 | 0x41729f | 2 |
| 140 | 0x4172a0 | 0x4172a3 | 1 |
| 141 | 0x4172a4 | 0x4172b3 | 4 |
| 142 | 0x4172b4 | 0x4172bb | 2 |
| 143 | 0x4172bc | 0x4172c3 | 2 |
| 144 | 0x4172c4 | 0x4172cb | 2 |
| 145 | 0x4172cc | 0x4172d3 | 2 |
| 146 | 0x4172d4 | 0x4172d7 | 1 |
| 147 | 0x4172d8 | 0x4172e7 | 4 |
| 148 | 0x4172e8 | 0x4172ef | 2 |
| 149 | 0x4172f0 | 0x4172f7 | 2 |
| 150 | 0x4172f8 | 0x4172ff | 2 |
| 151 | 0x417300 | 0x417307 | 2 |
| 152 | 0x417308 | 0x41730b | 1 |
| 153 | 0x41730c | 0x41731b | 4 |
| 154 | 0x41731c | 0x417323 | 2 |
| 155 | 0x417324 | 0x41732b | 2 |
| 156 | 0x41732c | 0x417333 | 2 |
| 157 | 0x417334 | 0x41733b | 2 |
| 158 | 0x41733c | 0x41733f | 1 |
| 159 | 0x417340 | 0x41734f | 4 |
| 160 | 0x417350 | 0x417357 | 2 |
| 161 | 0x417358 | 0x41735f | 2 |
| 162 | 0x417360 | 0x417367 | 2 |
| 163 | 0x417368 | 0x41736f | 2 |
| 164 | 0x417370 | 0x417373 | 1 |
| 165 | 0x417374 | 0x417383 | 4 |
| 166 | 0x417384 | 0x41738b | 2 |
| 167 | 0x41738c | 0x417393 | 2 |
| 168 | 0x417394 | 0x41739b | 2 |
| 169 | 0x41739c | 0x4173a3 | 2 |
| 170 | 0x4173a4 | 0x4173a7 | 1 |
| 171 | 0x4173a8 | 0x4173b7 | 4 |
| 172 | 0x4173b8 | 0x4173bf | 2 |
| 173 | 0x4173c0 | 0x4173c7 | 2 |
| 174 | 0x4173c8 | 0x4173cf | 2 |
| 175 | 0x4173d0 | 0x4173d7 | 2 |
| 176 | 0x4173d8 | 0x4173db | 1 |
| 177 | 0x4173dc | 0x4173eb | 4 |
| 178 | 0x4173ec | 0x4173f3 | 2 |
| 179 | 0x4173f4 | 0x4173fb | 2 |
| 180 | 0x4173fc | 0x417403 | 2 |
| 181 | 0x417404 | 0x41740b | 2 |
| 182 | 0x41740c | 0x41740f | 1 |
| 183 | 0x417410 | 0x41741f | 4 |
| 184 | 0x417420 | 0x417427 | 2 |
| 185 | 0x417428 | 0x41742f | 2 |
| 186 | 0x417430 | 0x417437 | 2 |
| 187 | 0x417438 | 0x41743f | 2 |
| 188 | 0x417440 | 0x417443 | 1 |
| 189 | 0x417444 | 0x417447 | 1 |
| 190 | 0x417448 | 0x417453 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 20 |
| 0 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 22 | 30 |
| 0 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 32 | 40 |
| 0 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 42 | 50 |
| 0 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 52 | 60 |
| 0 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 62 | 70 |
| 0 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 73 | 75 |
| 72 | 80 |
| 0 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 83 | 85 |
| 82 | 90 |
| 0 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 93 | 95 |
| 92 | 100 |
| 0 | 101 |
| 101 | 102 |
| 101 | 103 |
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
| 119 | 127 |
| 0 | 128 |
| 128 | 129 |
| 128 | 130 |
| 130 | 131 |
| 130 | 132 |
| 129 | 137 |
| 0 | 138 |
| 138 | 139 |
| 138 | 140 |
| 140 | 141 |
| 140 | 142 |
| 139 | 147 |
| 0 | 148 |
| 148 | 149 |
| 148 | 150 |
| 150 | 151 |
| 150 | 152 |
| 149 | 157 |
| 0 | 158 |
| 158 | 159 |
| 158 | 160 |
| 160 | 161 |
| 160 | 162 |
| 159 | 167 |
| 0 | 168 |
| 168 | 169 |
| 168 | 170 |
| 170 | 171 |
| 170 | 172 |
| 169 | 177 |
| 0 | 178 |
| 178 | 179 |
| 178 | 180 |
| 180 | 181 |
| 180 | 182 |
| 179 | 187 |
| 0 | 188 |
| 188 | 189 |
| 188 | 190 |
| 190 | 191 |
| 190 | 192 |
| 189 | 197 |
| 0 | 198 |
| 198 | 199 |
| 198 | 200 |
| 200 | 201 |
| 200 | 202 |
| 199 | 208 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 21 | 0..20 | 198, 188, 178, 168, 158, 148, 138, 128, 118, 108, 101, 91, 81, 71, 61, 51, 41... | out_edges=21 |
| indirect_branch | 0 | 0x416d7c | None | unknown |  | branchind_only |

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
| global_write | addr: (unique, 0x10000213, 8) |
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

## Call Graph

```mermaid
flowchart LR
    eaxreverb_SetParamf["eaxreverb_SetParamf"]
    eaxreverb_SetParamfv_caller["eaxreverb_SetParamfv"]
    eaxreverb_SetParamfv_caller --> eaxreverb_SetParamf
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParamf -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `eaxreverb_SetParamfv` | `—` | `0x417454` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x416ecc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x416ee0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x416ee0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417048` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41705c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41705c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x41707c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417090` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417090` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4170b0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4170c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4170c4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4170e4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4170f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4170f8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417118` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41712c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41712c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x41714c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417160` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417160` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417180` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417194` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417194` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4171b4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4171c8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4171c8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4171e8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4171fc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4171fc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x41721c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417230` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417230` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417250` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417264` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417264` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417284` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417298` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417298` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4172b8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4172cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4172cc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4172ec` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417300` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417300` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417320` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417334` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417334` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417354` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417368` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417368` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417388` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41739c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41739c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4173bc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4173d0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4173d0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4173f0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417404` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417404` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417424` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417438` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417438` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x417444` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb78` | — | — | INDIRECTION | No | Yes |
| `0x89fdc0` | — | — | DATA | No | Yes |
| `0x417588` | eaxreverb_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40685c` | LoadReverbPreset | — | DATA | No | No |
| `0x405e88` | alEffecti | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | eaxreverb_SetParamf | — | WRITE | Yes | Yes |
