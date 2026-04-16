# Function: `eaxreverb_GetParamf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4176d8` |
| **Signature** | `void eaxreverb_GetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x4176d8` .. `0x41783b` |

## Function Metadata

**Comment:**

alEffect.c:589
DWARF DIE: 22740a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4176d8
 * Signature: void eaxreverb_GetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * val)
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
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:589
   DWARF DIE: 22740a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void eaxreverb_GetParamf(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  switch(param) {
  case 1:
    *val = (effect->Reverb).Density;
    break;
  case 2:
    *val = (effect->Reverb).Diffusion;
    break;
  case 3:
    *val = (effect->Reverb).Gain;
    break;
  case 4:
    *val = (effect->Reverb).GainHF;
    break;
  case 5:
    *val = (effect->Reverb).GainLF;
    break;
  case 6:
    *val = (effect->Reverb).DecayTime;
    break;
  case 7:
    *val = (effect->Reverb).DecayHFRatio;
    break;
  case 8:
    *val = (effect->Reverb).DecayLFRatio;
    break;
  case 9:
    *val = (effect->Reverb).ReflectionsGain;
    break;
  case 10:
    *val = (effect->Reverb).ReflectionsDelay;
    break;
  default:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) {
        ClearExclusiveLocal();
        return;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    break;
  case 0xc:
    *val = (effect->Reverb).LateReverbGain;
    break;
  case 0xd:
    *val = (effect->Reverb).LateReverbDelay;
    break;
  case 0xf:
    *val = (effect->Reverb).EchoTime;
    break;
  case 0x10:
    *val = (effect->Reverb).EchoDepth;
    break;
  case 0x11:
    *val = (effect->Reverb).ModulationTime;
    break;
  case 0x12:
    *val = (effect->Reverb).ModulationDepth;
    break;
  case 0x13:
    *val = (effect->Reverb).AirAbsorptionGainHF;
    break;
  case 0x14:
    *val = (effect->Reverb).HFReference;
    break;
  case 0x15:
    *val = (effect->Reverb).LFReference;
    break;
  case 0x16:
    *val = (effect->Reverb).RoomRolloffFactor;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x417704` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x417708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 2 | `0x417708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x417708` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x41770c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x41770c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x417710` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 7 | `0x417714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x417714` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x417714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000023, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x417718` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 11 | `0x417718` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41771c` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 13 | `0x417720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x417720` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x417720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x417724` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 17 | `0x417724` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x417728` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 19 | `0x41772c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x41772c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x41772c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000043, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x417730` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 23 | `0x417730` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x417734` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 25 | `0x417738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x417738` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x417738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000053, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x41773c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x41773c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x417740` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 31 | `0x417744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x417744` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x417744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000063, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x417748` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 35 | `0x417748` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41774c` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 37 | `0x417750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x417750` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x417750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000073, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x417754` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x417754` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x417758` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 43 | `0x41775c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x41775c` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x41775c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000083, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x417760` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 47 | `0x417760` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x417764` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 49 | `0x417768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x417768` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x417768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000093, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x41776c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 53 | `0x41776c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x417770` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 55 | `0x417774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x417774` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x417774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a3, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x417778` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 59 | `0x417778` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41777c` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 61 | `0x41778c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x41778c` | **CBRANCH** | `` | `(ram, 0x417798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x417794` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 64 | `0x417794` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x417798` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x417798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4177a0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x4177a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4177a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x4177a4` | **CBRANCH** | `` | `(ram, 0x41782c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4177a8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x4177a8` | **CALLOTHER** | `(unique, 0x100001f3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x4177a8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4177a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 75 | `0x4177a8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x4177a8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4177a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4177a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4177a8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001f3, 1)` | Type cast without changing bit representation |
| 80 | `0x4177ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x4177ac` | **CBRANCH** | `` | `(ram, 0x4177a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4177b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x4177b4` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4177b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4177b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x4177b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4177bc` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 88 | `0x4177c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x4177c0` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4177c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4177c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 92 | `0x4177c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4177c8` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 94 | `0x4177cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x4177cc` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4177cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000db, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4177d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 98 | `0x4177d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4177d4` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 100 | `0x4177d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x4177d8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4177d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000eb, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4177dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 104 | `0x4177dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4177e0` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 106 | `0x4177e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x4177e4` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4177e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fb, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4177e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 110 | `0x4177e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4177ec` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 112 | `0x4177f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x4177f0` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4177f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4177f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 116 | `0x4177f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4177f8` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 118 | `0x4177fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x4177fc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4177fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x417800` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 122 | `0x417800` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x417804` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 124 | `0x417808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x417808` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x417808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x41780c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 128 | `0x41780c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x417810` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 130 | `0x417814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x417814` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x417814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x417818` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 134 | `0x417818` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x41781c` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 136 | `0x417820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x417820` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x417820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014b, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x417824` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 140 | `0x417824` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x417828` | **BRANCH** | `` | `(ram, 0x417830, 1)` | Unconditional jump to target address |
| 142 | `0x41782c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 143 | `0x417830` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x417838` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x417838` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 146 | `0x417838` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 147 | `0x417838` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 81 | 474 | 393 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 251 | 166 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 78 | 251 | 173 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 83 | 251 | 168 |
| effect | (register, 0x4000, 8) | ? | — | 411 | 450 | 39 |
| context | (register, 0x4008, 8) | ? | — | 431 | 431 | 0 |
| param | (register, 0x4010, 4) | ? | — | 54 | 54 | 0 |
| val | (register, 0x4018, 8) | ? | — | 104 | 218 | 114 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 74 | 431 | 357 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffect * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |
| val | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4177a8 | INT_NOTEQUAL@0x4177ac |

### SSA Def-Use Graph

Nodes: 9 | Edges: 54

## Decompiler AST

Nodes: 327 | Edges: 326

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4176d8 | — |
| block_1 | BlockNode | B1 | 0x417820 | — |
| block_2 | BlockNode | B2 | 0x417814 | — |
| block_3 | BlockNode | B3 | 0x417808 | — |
| block_4 | BlockNode | B4 | 0x4177fc | — |
| block_5 | BlockNode | B5 | 0x4177f0 | — |
| block_6 | BlockNode | B6 | 0x4177e4 | — |
| block_7 | BlockNode | B7 | 0x4177d8 | — |
| block_8 | BlockNode | B8 | 0x4177cc | — |
| block_9 | BlockNode | B9 | 0x4177c0 | — |
| block_10 | BlockNode | B10 | 0x4177b4 | — |
| block_11 | BlockNode | B11 | 0x417780 | — |
| block_12 | BlockNode | B12 | 0x417790 | — |
| block_13 | BlockNode | B13 | 0x417798 | — |
| block_14 | BlockNode | B14 | 0x4177a0 | — |
| block_15 | BlockNode | B15 | 0x41782c | — |
| block_16 | BlockNode | B16 | 0x4177a8 | — |
| block_17 | BlockNode | B17 | 0x4177a8 | — |
| block_18 | BlockNode | B18 | 0x4177a8 | — |
| block_19 | BlockNode | B19 | 0x417774 | — |
| block_20 | BlockNode | B20 | 0x417768 | — |
| block_21 | BlockNode | B21 | 0x41775c | — |
| block_22 | BlockNode | B22 | 0x417750 | — |
| block_23 | BlockNode | B23 | 0x417744 | — |
| block_24 | BlockNode | B24 | 0x417738 | — |
| block_25 | BlockNode | B25 | 0x41772c | — |
| block_26 | BlockNode | B26 | 0x417720 | — |
| block_27 | BlockNode | B27 | 0x417714 | — |
| block_28 | BlockNode | B28 | 0x417708 | — |
| block_29 | BlockNode | B29 | 0x417830 | — |
| stmt_0 | StmtNode | branch | 0x417704 | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x417708 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x417708 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x417708 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x41770c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41770c | 5 |
| expr_11 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xda, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x417710 | 6 |
| expr_13 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_14 | StmtNode | load | 0x417714 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x417714 | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x417714 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000023, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | store | 0x417718 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x417718 | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd4, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x41771c | 12 |
| expr_25 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_26 | StmtNode | load | 0x417720 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x417720 | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x417720 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x417724 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x417724 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xce, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x417728 | 18 |
| expr_37 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_38 | StmtNode | load | 0x41772c | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41772c | 20 |
| expr_41 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41772c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000043, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | store | 0x417730 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x417730 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc8, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x417734 | 24 |
| expr_49 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_50 | StmtNode | load | 0x417738 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x417738 | 26 |
| expr_53 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x417738 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000053, 8), (const, 0x34, 8) | — | — |
| stmt_56 | StmtNode | store | 0x41773c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41773c | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc2, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x417740 | 30 |
| expr_61 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_62 | StmtNode | load | 0x417744 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x417744 | 32 |
| expr_65 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x417744 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000063, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | store | 0x417748 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x417748 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbc, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x41774c | 36 |
| expr_73 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_74 | StmtNode | load | 0x417750 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x417750 | 38 |
| expr_77 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x417750 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000073, 8), (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | store | 0x417754 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x417754 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb6, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x417758 | 42 |
| expr_85 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_86 | StmtNode | load | 0x41775c | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x41775c | 44 |
| expr_89 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41775c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000083, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | store | 0x417760 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x417760 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x417764 | 48 |
| expr_97 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_98 | StmtNode | load | 0x417768 | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x417768 | 50 |
| expr_101 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x417768 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000093, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | store | 0x41776c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41776c | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xaa, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x417770 | 54 |
| expr_109 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_110 | StmtNode | load | 0x417774 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x417774 | 56 |
| expr_113 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x417774 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a3, 8), (const, 0x1c, 8) | — | — |
| stmt_116 | StmtNode | store | 0x417778 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x417778 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa4, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x41777c | 60 |
| expr_121 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x41778c | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x41778c | 62 |
| expr_125 | ExprNode | None (ram, 0x417798, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x417794 | 63 |
| expr_127 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x417794 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x41, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x417798 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x417798 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4177a0 | 67 |
| expr_135 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4177a0 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4177a4 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4177a4 | 70 |
| expr_141 | ExprNode | None (ram, 0x41782c, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4177a8 | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x4177a8 | 72 |
| expr_145 | ExprNode | (unique, 0x100001f3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x4177a8 | 73 |
| expr_147 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_148 | StmtNode | store | 0x4177a8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4177a8 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4177a8 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4177a8 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x52, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4177a8 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x4177a8 | 79 |
| expr_159 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001f3, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4177ac | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x4177ac | 81 |
| expr_163 | ExprNode | None (ram, 0x4177a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | load | 0x4177b4 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4177b4 | 83 |
| expr_167 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4177b4 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | store | 0x4177b8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4177b8 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9e, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x4177bc | 87 |
| expr_175 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_176 | StmtNode | load | 0x4177c0 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4177c0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4177c0 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0x24, 8) | — | — |
| stmt_182 | StmtNode | store | 0x4177c4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4177c4 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x98, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x4177c8 | 93 |
| expr_187 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_188 | StmtNode | load | 0x4177cc | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4177cc | 95 |
| expr_191 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4177cc | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000db, 8), (const, 0x54, 8) | — | — |
| stmt_194 | StmtNode | store | 0x4177d0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4177d0 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x92, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4177d4 | 99 |
| expr_199 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4177d8 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4177d8 | 101 |
| expr_203 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4177d8 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000eb, 8), (const, 0x58, 8) | — | — |
| stmt_206 | StmtNode | store | 0x4177dc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4177dc | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8c, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x4177e0 | 105 |
| expr_211 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_212 | StmtNode | load | 0x4177e4 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4177e4 | 107 |
| expr_215 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4177e4 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fb, 8), (const, 0x5c, 8) | — | — |
| stmt_218 | StmtNode | store | 0x4177e8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4177e8 | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x86, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x4177ec | 111 |
| expr_223 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_224 | StmtNode | load | 0x4177f0 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4177f0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4177f0 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8), (const, 0x60, 8) | — | — |
| stmt_230 | StmtNode | store | 0x4177f4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4177f4 | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x80, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4177f8 | 117 |
| expr_235 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_236 | StmtNode | load | 0x4177fc | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4177fc | 119 |
| expr_239 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4177fc | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011b, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | store | 0x417800 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x417800 | 122 |
| expr_245 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7a, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x417804 | 123 |
| expr_247 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_248 | StmtNode | load | 0x417808 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x417808 | 125 |
| expr_251 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x417808 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012b, 8), (const, 0x64, 8) | — | — |
| stmt_254 | StmtNode | store | 0x41780c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x41780c | 128 |
| expr_257 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x74, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x417810 | 129 |
| expr_259 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_260 | StmtNode | load | 0x417814 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x417814 | 131 |
| expr_263 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x417814 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8), (const, 0x68, 8) | — | — |
| stmt_266 | StmtNode | store | 0x417818 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x417818 | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x41781c | 135 |
| expr_271 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_272 | StmtNode | load | 0x417820 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x417820 | 137 |
| expr_275 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x417820 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014b, 8), (const, 0x2c, 8) | — | — |
| stmt_278 | StmtNode | store | 0x417824 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x417824 | 140 |
| expr_281 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x68, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x417828 | 141 |
| expr_283 | ExprNode | None (ram, 0x417830, 1) | — | — |
| stmt_284 | StmtNode | call | 0x41782c | 142 |
| expr_285 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x417830 | 143 |
| expr_287 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_288 | StmtNode | return | 0x417838 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x417838 | 145 |
| expr_291 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x417838 | 146 |
| expr_293 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_294 | StmtNode | return | 0x417838 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x417704 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x417708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 2 | 0x417708 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x417708 | (unique, 0x1000001b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x41770c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x41770c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xda, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xda, 4) | inferred |
| 6 | 0x417710 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 7 | 0x417714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x417714 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 9 | 0x417714 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000023, 8), (const, 0x4, 8) | inferred |
| 10 | 0x417718 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 11 | 0x417718 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd4, 4) | inferred |
| 12 | 0x41771c | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 13 | 0x417720 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x417720 | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x417720 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 16 | 0x417724 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 17 | 0x417724 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xce, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xce, 4) | inferred |
| 18 | 0x417728 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 19 | 0x41772c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x41772c | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 21 | 0x41772c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000043, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000043, 8), (const, 0xc, 8) | inferred |
| 22 | 0x417730 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 23 | 0x417730 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc8, 4) | inferred |
| 24 | 0x417734 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 25 | 0x417738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x417738 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x417738 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000053, 8), (const, 0x34, 8) | inferred |
| 28 | 0x41773c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x41773c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc2, 4) | inferred |
| 30 | 0x417740 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 31 | 0x417744 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x417744 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 33 | 0x417744 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000063, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000063, 8), (const, 0x10, 8) | inferred |
| 34 | 0x417748 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 35 | 0x417748 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbc, 4) | inferred |
| 36 | 0x41774c | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 37 | 0x417750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x417750 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 39 | 0x417750 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000073, 8), (const, 0x14, 8) | inferred |
| 40 | 0x417754 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x417754 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb6, 4) | inferred |
| 42 | 0x417758 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 43 | 0x41775c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x41775c | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 45 | 0x41775c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000083, 8), (const, 0x38, 8) | inferred |
| 46 | 0x417760 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 47 | 0x417760 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb0, 4) | inferred |
| 48 | 0x417764 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 49 | 0x417768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x417768 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 51 | 0x417768 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000093, 8), (const, 0x18, 8) | inferred |
| 52 | 0x41776c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 53 | 0x41776c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xaa, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xaa, 4) | inferred |
| 54 | 0x417770 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 55 | 0x417774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x417774 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 57 | 0x417774 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a3, 8), (const, 0x1c, 8) | inferred |
| 58 | 0x417778 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 59 | 0x417778 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa4, 4) | inferred |
| 60 | 0x41777c | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 61 | 0x41778c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 62 | 0x41778c | if ((unique, 0x31500, 1)) goto (ram, 0x417798, 1) |  | (ram, 0x417798, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x417794 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 64 | 0x417794 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x41, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x41, 4) | inferred |
| 65 | 0x417798 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x417798 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 67 | 0x4177a0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x4177a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x4177a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 70 | 0x4177a4 | if ((unique, 0x31300, 1)) goto (ram, 0x41782c, 1) |  | (ram, 0x41782c, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x4177a8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x4177a8 | (unique, 0x100001f3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001f3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 73 | 0x4177a8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 74 | 0x4177a8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 75 | 0x4177a8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 76 | 0x4177a8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 77 | 0x4177a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x52, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x52, 4) | inferred |
| 78 | 0x4177a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x4177a8 | (unique, 0x72200, 1) = cast((unique, 0x100001f3, 1)) | (unique, 0x72200, 1) | (unique, 0x100001f3, 1) | inferred |
| 80 | 0x4177ac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 81 | 0x4177ac | if ((unique, 0x31300, 1)) goto (ram, 0x4177a0, 1) |  | (ram, 0x4177a0, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x4177b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x4177b4 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 84 | 0x4177b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x20, 8) | inferred |
| 85 | 0x4177b8 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x4177b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9e, 4) | inferred |
| 87 | 0x4177bc | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 88 | 0x4177c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x4177c0 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 90 | 0x4177c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0x24, 8) | inferred |
| 91 | 0x4177c4 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 92 | 0x4177c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x98, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x98, 4) | inferred |
| 93 | 0x4177c8 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 94 | 0x4177cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x4177cc | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 96 | 0x4177cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (unique, 0x100000db, 8), (const, 0x54, 8) | inferred |
| 97 | 0x4177d0 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 98 | 0x4177d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x92, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x92, 4) | inferred |
| 99 | 0x4177d4 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 100 | 0x4177d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x4177d8 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 102 | 0x4177d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100000eb, 8), (const, 0x58, 8) | inferred |
| 103 | 0x4177dc | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 104 | 0x4177dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8c, 4) | inferred |
| 105 | 0x4177e0 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 106 | 0x4177e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x4177e4 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 108 | 0x4177e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fb, 8), (const, 0x5c, 8) | inferred |
| 109 | 0x4177e8 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 110 | 0x4177e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x86, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x86, 4) | inferred |
| 111 | 0x4177ec | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 112 | 0x4177f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x4177f0 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 114 | 0x4177f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8), (const, 0x60, 8) | inferred |
| 115 | 0x4177f4 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 116 | 0x4177f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x80, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x80, 4) | inferred |
| 117 | 0x4177f8 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 118 | 0x4177fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x4177fc | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 120 | 0x4177fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011b, 8), (const, 0x28, 8) | inferred |
| 121 | 0x417800 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 122 | 0x417800 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7a, 4) | inferred |
| 123 | 0x417804 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 124 | 0x417808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x417808 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 126 | 0x417808 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012b, 8), (const, 0x64, 8) | inferred |
| 127 | 0x41780c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 128 | 0x41780c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x74, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x74, 4) | inferred |
| 129 | 0x417810 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 130 | 0x417814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x417814 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 132 | 0x417814 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8), (const, 0x68, 8) | inferred |
| 133 | 0x417818 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 134 | 0x417818 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 135 | 0x41781c | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 136 | 0x417820 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x417820 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 138 | 0x417820 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014b, 8), (const, 0x2c, 8) | inferred |
| 139 | 0x417824 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 140 | 0x417824 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x68, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x68, 4) | inferred |
| 141 | 0x417828 | branch((ram, 0x417830, 1)) |  | (ram, 0x417830, 1) | inferred |
| 142 | 0x41782c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 143 | 0x417830 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 144 | 0x417838 | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x417838 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 146 | 0x417838 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 147 | 0x417838 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x4176d8\n0x417704"]
    BB1["Block 1\n0x417820\n0x417828"]
    BB2["Block 2\n0x417814\n0x41781c"]
    BB3["Block 3\n0x417808\n0x417810"]
    BB4["Block 4\n0x4177fc\n0x417804"]
    BB5["Block 5\n0x4177f0\n0x4177f8"]
    BB6["Block 6\n0x4177e4\n0x4177ec"]
    BB7["Block 7\n0x4177d8\n0x4177e0"]
    BB8["Block 8\n0x4177cc\n0x4177d4"]
    BB9["Block 9\n0x4177c0\n0x4177c8"]
    BB10["Block 10\n0x4177b4\n0x4177bc"]
    BB11["Block 11\n0x417780\n0x41778c"]
    BB12["Block 12\n0x417790\n0x417794"]
    BB13["Block 13\n0x417798\n0x41779c"]
    BB14["Block 14\n0x4177a0\n0x4177a4"]
    BB15["Block 15\n0x41782c\n0x417838"]
    BB16["Block 16\n0x4177a8\n0x4177a8"]
    BB17["Block 17\n0x4177a8\n0x4177a8"]
    BB18["Block 18\n0x4177a8\n0x4177ac"]
    BB19["Block 19\n0x417774\n0x41777c"]
    BB20["Block 20\n0x417768\n0x417770"]
    BB21["Block 21\n0x41775c\n0x417764"]
    BB22["Block 22\n0x417750\n0x417758"]
    BB23["Block 23\n0x417744\n0x41774c"]
    BB24["Block 24\n0x417738\n0x417740"]
    BB25["Block 25\n0x41772c\n0x417734"]
    BB26["Block 26\n0x417720\n0x417728"]
    BB27["Block 27\n0x417714\n0x41771c"]
    BB28["Block 28\n0x417708\n0x417710"]
    BB29["Block 29\n0x417830\n0x417838"]
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB29
    BB2 -->|"fallthrough"| BB29
    BB3 -->|"fallthrough"| BB29
    BB4 -->|"fallthrough"| BB29
    BB5 -->|"fallthrough"| BB29
    BB6 -->|"fallthrough"| BB29
    BB7 -->|"fallthrough"| BB29
    BB8 -->|"fallthrough"| BB29
    BB9 -->|"fallthrough"| BB29
    BB10 -->|"fallthrough"| BB29
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB14
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"fallthrough"| BB29
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"fallthrough"| BB29
    BB24 -->|"fallthrough"| BB29
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4176d8 | 0x417704 | 0 | 21 |
| 1 | 0x417820 | 0x417828 | 1 | 1 |
| 2 | 0x417814 | 0x41781c | 1 | 1 |
| 3 | 0x417808 | 0x417810 | 1 | 1 |
| 4 | 0x4177fc | 0x417804 | 1 | 1 |
| 5 | 0x4177f0 | 0x4177f8 | 1 | 1 |
| 6 | 0x4177e4 | 0x4177ec | 1 | 1 |
| 7 | 0x4177d8 | 0x4177e0 | 1 | 1 |
| 8 | 0x4177cc | 0x4177d4 | 1 | 1 |
| 9 | 0x4177c0 | 0x4177c8 | 1 | 1 |
| 10 | 0x4177b4 | 0x4177bc | 1 | 1 |
| 11 | 0x417780 | 0x41778c | 1 | 2 |
| 12 | 0x417790 | 0x417794 | 1 | 1 |
| 13 | 0x417798 | 0x41779c | 2 | 1 |
| 14 | 0x4177a0 | 0x4177a4 | 2 | 2 |
| 15 | 0x41782c | 0x417838 | 1 | 0 |
| 16 | 0x4177a8 | 0x4177a8 | 1 | 2 |
| 17 | 0x4177a8 | 0x4177a8 | 1 | 1 |
| 18 | 0x4177a8 | 0x4177ac | 2 | 2 |
| 19 | 0x417774 | 0x41777c | 1 | 1 |
| 20 | 0x417768 | 0x417770 | 1 | 1 |
| 21 | 0x41775c | 0x417764 | 1 | 1 |
| 22 | 0x417750 | 0x417758 | 1 | 1 |
| 23 | 0x417744 | 0x41774c | 1 | 1 |
| 24 | 0x417738 | 0x417740 | 1 | 1 |
| 25 | 0x41772c | 0x417734 | 1 | 1 |
| 26 | 0x417720 | 0x417728 | 1 | 1 |
| 27 | 0x417714 | 0x41771c | 1 | 1 |
| 28 | 0x417708 | 0x417710 | 1 | 1 |
| 29 | 0x417830 | 0x417838 | 21 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x4176d8\n0x4176f3"]
    BB1["Block 1\n0x4176f4\n0x417703"]
    BB2["Block 2\n0x417704\n0x417707"]
    BB3["Block 3\n0x417708\n0x417713"]
    BB4["Block 4\n0x417714\n0x41771f"]
    BB5["Block 5\n0x417720\n0x41772b"]
    BB6["Block 6\n0x41772c\n0x417737"]
    BB7["Block 7\n0x417738\n0x417743"]
    BB8["Block 8\n0x417744\n0x41774f"]
    BB9["Block 9\n0x417750\n0x41775b"]
    BB10["Block 10\n0x41775c\n0x417767"]
    BB11["Block 11\n0x417768\n0x417773"]
    BB12["Block 12\n0x417774\n0x41777f"]
    BB13["Block 13\n0x417780\n0x41778f"]
    BB14["Block 14\n0x417790\n0x417797"]
    BB15["Block 15\n0x417798\n0x41779f"]
    BB16["Block 16\n0x4177a0\n0x4177a7"]
    BB17["Block 17\n0x4177a8\n0x4177af"]
    BB18["Block 18\n0x4177b0\n0x4177b3"]
    BB19["Block 19\n0x4177b4\n0x4177bf"]
    BB20["Block 20\n0x4177c0\n0x4177cb"]
    BB21["Block 21\n0x4177cc\n0x4177d7"]
    BB22["Block 22\n0x4177d8\n0x4177e3"]
    BB23["Block 23\n0x4177e4\n0x4177ef"]
    BB24["Block 24\n0x4177f0\n0x4177fb"]
    BB25["Block 25\n0x4177fc\n0x417807"]
    BB26["Block 26\n0x417808\n0x417813"]
    BB27["Block 27\n0x417814\n0x41781f"]
    BB28["Block 28\n0x417820\n0x41782b"]
    BB29["Block 29\n0x41782c\n0x41782f"]
    BB30["Block 30\n0x417830\n0x41783b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB20
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB24
    BB2 -->|"COMPUTED JUMP"| BB25
    BB2 -->|"COMPUTED JUMP"| BB26
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB28
    BB3 -->|"UNCONDITIONAL JUMP"| BB30
    BB4 -->|"UNCONDITIONAL JUMP"| BB30
    BB5 -->|"UNCONDITIONAL JUMP"| BB30
    BB6 -->|"UNCONDITIONAL JUMP"| BB30
    BB7 -->|"UNCONDITIONAL JUMP"| BB30
    BB8 -->|"UNCONDITIONAL JUMP"| BB30
    BB9 -->|"UNCONDITIONAL JUMP"| BB30
    BB10 -->|"UNCONDITIONAL JUMP"| BB30
    BB11 -->|"UNCONDITIONAL JUMP"| BB30
    BB12 -->|"UNCONDITIONAL JUMP"| BB30
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB29
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB30
    BB19 -->|"UNCONDITIONAL JUMP"| BB30
    BB20 -->|"UNCONDITIONAL JUMP"| BB30
    BB21 -->|"UNCONDITIONAL JUMP"| BB30
    BB22 -->|"UNCONDITIONAL JUMP"| BB30
    BB23 -->|"UNCONDITIONAL JUMP"| BB30
    BB24 -->|"UNCONDITIONAL JUMP"| BB30
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4176d8 | 0x4176f3 | 7 |
| 1 | 0x4176f4 | 0x417703 | 4 |
| 2 | 0x417704 | 0x417707 | 1 |
| 3 | 0x417708 | 0x417713 | 3 |
| 4 | 0x417714 | 0x41771f | 3 |
| 5 | 0x417720 | 0x41772b | 3 |
| 6 | 0x41772c | 0x417737 | 3 |
| 7 | 0x417738 | 0x417743 | 3 |
| 8 | 0x417744 | 0x41774f | 3 |
| 9 | 0x417750 | 0x41775b | 3 |
| 10 | 0x41775c | 0x417767 | 3 |
| 11 | 0x417768 | 0x417773 | 3 |
| 12 | 0x417774 | 0x41777f | 3 |
| 13 | 0x417780 | 0x41778f | 4 |
| 14 | 0x417790 | 0x417797 | 2 |
| 15 | 0x417798 | 0x41779f | 2 |
| 16 | 0x4177a0 | 0x4177a7 | 2 |
| 17 | 0x4177a8 | 0x4177af | 2 |
| 18 | 0x4177b0 | 0x4177b3 | 1 |
| 19 | 0x4177b4 | 0x4177bf | 3 |
| 20 | 0x4177c0 | 0x4177cb | 3 |
| 21 | 0x4177cc | 0x4177d7 | 3 |
| 22 | 0x4177d8 | 0x4177e3 | 3 |
| 23 | 0x4177e4 | 0x4177ef | 3 |
| 24 | 0x4177f0 | 0x4177fb | 3 |
| 25 | 0x4177fc | 0x417807 | 3 |
| 26 | 0x417808 | 0x417813 | 3 |
| 27 | 0x417814 | 0x41781f | 3 |
| 28 | 0x417820 | 0x41782b | 3 |
| 29 | 0x41782c | 0x41782f | 1 |
| 30 | 0x417830 | 0x41783b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 14 | 15 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |
| 0 | 22 |
| 0 | 23 |
| 0 | 24 |
| 0 | 25 |
| 0 | 26 |
| 0 | 27 |
| 0 | 28 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 21 | 0..20 | 28, 27, 26, 25, 24, 23, 22, 21, 20, 19, 11, 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 | out_edges=21 |
| indirect_branch | 0 | 0x417704 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffect * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |
| parameter | val | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (const, 0x1a, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    eaxreverb_GetParamf["eaxreverb_GetParamf"]
    eaxreverb_GetParamfv_caller["eaxreverb_GetParamfv"]
    eaxreverb_GetParamfv_caller --> eaxreverb_GetParamf
    raise_callee["raise"]
    eaxreverb_GetParamf -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_GetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_GetParamf -->|"call"| None_callee
    None_callee[""]
    eaxreverb_GetParamf -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `eaxreverb_GetParamfv` | `—` | `0x41783c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417794` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4177a8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4177a8` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x41782c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb98` | — | — | INDIRECTION | No | Yes |
| `0x89fe48` | — | — | DATA | No | Yes |
| `0x4178fc` | eaxreverb_GetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | eaxreverb_GetParamf | — | WRITE | Yes | Yes |
