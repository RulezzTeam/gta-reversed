# Function: `reverb_GetParamf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417f74` |
| **Signature** | `void reverb_GetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x417f74` .. `0x418077` |

## Function Metadata

**Comment:**

alEffect.c:852
DWARF DIE: 227c47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x417f74
 * Signature: void reverb_GetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * val)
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
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:852
   DWARF DIE: 227c47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void reverb_GetParamf(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *val)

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
    *val = (effect->Reverb).DecayTime;
    break;
  case 6:
    *val = (effect->Reverb).DecayHFRatio;
    break;
  case 7:
    *val = (effect->Reverb).ReflectionsGain;
    break;
  case 8:
    *val = (effect->Reverb).ReflectionsDelay;
    break;
  case 9:
    *val = (effect->Reverb).LateReverbGain;
    break;
  case 10:
    *val = (effect->Reverb).LateReverbDelay;
    break;
  case 0xb:
    *val = (effect->Reverb).AirAbsorptionGainHF;
    break;
  case 0xc:
    *val = (effect->Reverb).RoomRolloffFactor;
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
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x417fa0` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x417fa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 2 | `0x417fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x417fa4` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x417fa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x417fa8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x417fac` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 7 | `0x417fbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x417fbc` | **CBRANCH** | `` | `(ram, 0x417fc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x417fc4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 10 | `0x417fc4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x417fc8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x417fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x417fd0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 14 | `0x417fd0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x417fd4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x417fd4` | **CBRANCH** | `` | `(ram, 0x418068, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x417fd8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x417fd8` | **CALLOTHER** | `(unique, 0x10000133, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x417fd8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x417fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 21 | `0x417fd8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x417fd8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x417fd8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x417fd8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x417fd8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000133, 1)` | Type cast without changing bit representation |
| 26 | `0x417fdc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x417fdc` | **CBRANCH** | `` | `(ram, 0x417fd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x417fe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x417fe4` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x417fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x417fe8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x417fe8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x417fec` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 34 | `0x417ff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x417ff0` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x417ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x417ff4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x417ff4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x417ff8` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 40 | `0x417ffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x417ffc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x417ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x418000` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x418000` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x418004` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 46 | `0x418008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x418008` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x418008` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x41800c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x41800c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x418010` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 52 | `0x418014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x418014` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x418014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x418018` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 56 | `0x418018` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41801c` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 58 | `0x418020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x418020` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x418020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x418024` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x418024` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x418028` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 64 | `0x41802c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x41802c` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x41802c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x418030` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 68 | `0x418030` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x418034` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 70 | `0x418038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x418038` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x418038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x41803c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 74 | `0x41803c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x418040` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 76 | `0x418044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x418044` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x418044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x418048` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 80 | `0x418048` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x41804c` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 82 | `0x418050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x418050` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x418050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x418054` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x418054` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x418058` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 88 | `0x41805c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x41805c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x41805c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x418060` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 92 | `0x418060` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x418064` | **BRANCH** | `` | `(ram, 0x41806c, 1)` | Unconditional jump to target address |
| 94 | `0x418068` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x41806c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x418074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x418074` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 98 | `0x418074` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 99 | `0x418074` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| effect | (register, 0x4000, 8) | ? | — | 324 | 347 | 23 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 195 | 110 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 78 | 195 | 117 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 83 | 195 | 112 |
| context | (register, 0x4008, 8) | ? | — | 326 | 326 | 0 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 81 | 363 | 282 |
| param | (register, 0x4010, 4) | ? | — | 54 | 54 | 0 |
| val | (register, 0x4018, 8) | ? | — | 104 | 170 | 66 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 74 | 326 | 252 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x417fd8 | INT_NOTEQUAL@0x417fdc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 38

## Decompiler AST

Nodes: 223 | Edges: 222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x417f74 | — |
| block_1 | BlockNode | B1 | 0x417fb0 | — |
| block_2 | BlockNode | B2 | 0x417fc0 | — |
| block_3 | BlockNode | B3 | 0x417fc8 | — |
| block_4 | BlockNode | B4 | 0x417fd0 | — |
| block_5 | BlockNode | B5 | 0x418068 | — |
| block_6 | BlockNode | B6 | 0x417fd8 | — |
| block_7 | BlockNode | B7 | 0x417fd8 | — |
| block_8 | BlockNode | B8 | 0x417fd8 | — |
| block_9 | BlockNode | B9 | 0x41805c | — |
| block_10 | BlockNode | B10 | 0x418050 | — |
| block_11 | BlockNode | B11 | 0x418044 | — |
| block_12 | BlockNode | B12 | 0x418038 | — |
| block_13 | BlockNode | B13 | 0x41802c | — |
| block_14 | BlockNode | B14 | 0x418020 | — |
| block_15 | BlockNode | B15 | 0x418014 | — |
| block_16 | BlockNode | B16 | 0x418008 | — |
| block_17 | BlockNode | B17 | 0x417ffc | — |
| block_18 | BlockNode | B18 | 0x417ff0 | — |
| block_19 | BlockNode | B19 | 0x417fe4 | — |
| block_20 | BlockNode | B20 | 0x417fa4 | — |
| block_21 | BlockNode | B21 | 0x41806c | — |
| stmt_0 | StmtNode | branch | 0x417fa0 | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x417fa4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x417fa4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x417fa4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x417fa8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x417fa8 | 5 |
| expr_11 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xaa, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x417fac | 6 |
| expr_13 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x417fbc | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x417fbc | 8 |
| expr_17 | ExprNode | None (ram, 0x417fc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x417fc4 | 9 |
| expr_19 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x417fc4 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x417fc8 | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x417fc8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | load | 0x417fd0 | 13 |
| expr_27 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x417fd0 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x417fd4 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x417fd4 | 16 |
| expr_33 | ExprNode | None (ram, 0x418068, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x417fd8 | 17 |
| expr_35 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x417fd8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000133, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x417fd8 | 19 |
| expr_39 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_40 | StmtNode | store | 0x417fd8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_42 | StmtNode | call | 0x417fd8 | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x417fd8 | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x417fd8 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x52, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x417fd8 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x417fd8 | 25 |
| expr_51 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000133, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x417fdc | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x417fdc | 27 |
| expr_55 | ExprNode | None (ram, 0x417fd0, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x417fe4 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x417fe4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x417fe4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x417fe8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x417fe8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa4, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x417fec | 33 |
| expr_67 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_68 | StmtNode | load | 0x417ff0 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x417ff0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x417ff0 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x417ff4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x417ff4 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9e, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x417ff8 | 39 |
| expr_79 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_80 | StmtNode | load | 0x417ffc | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x417ffc | 41 |
| expr_83 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x417ffc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | store | 0x418000 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x418000 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x98, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x418004 | 45 |
| expr_91 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_92 | StmtNode | load | 0x418008 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x418008 | 47 |
| expr_95 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x418008 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | store | 0x41800c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x41800c | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x92, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x418010 | 51 |
| expr_103 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_104 | StmtNode | load | 0x418014 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x418014 | 53 |
| expr_107 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x418014 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | store | 0x418018 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x418018 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x41801c | 57 |
| expr_115 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_116 | StmtNode | load | 0x418020 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x418020 | 59 |
| expr_119 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x418020 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | store | 0x418024 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x418024 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x418028 | 63 |
| expr_127 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_128 | StmtNode | load | 0x41802c | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41802c | 65 |
| expr_131 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41802c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0x1c, 8) | — | — |
| stmt_134 | StmtNode | store | 0x418030 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x418030 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x80, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x418034 | 69 |
| expr_139 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_140 | StmtNode | load | 0x418038 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x418038 | 71 |
| expr_143 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x418038 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | store | 0x41803c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41803c | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7a, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x418040 | 75 |
| expr_151 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_152 | StmtNode | load | 0x418044 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x418044 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x418044 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x24, 8) | — | — |
| stmt_158 | StmtNode | store | 0x418048 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x418048 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x74, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x41804c | 81 |
| expr_163 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_164 | StmtNode | load | 0x418050 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x418050 | 83 |
| expr_167 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x418050 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | store | 0x418054 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x418054 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x418058 | 87 |
| expr_175 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_176 | StmtNode | load | 0x41805c | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x41805c | 89 |
| expr_179 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x41805c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0x2c, 8) | — | — |
| stmt_182 | StmtNode | store | 0x418060 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x418060 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x68, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x418064 | 93 |
| expr_187 | ExprNode | None (ram, 0x41806c, 1) | — | — |
| stmt_188 | StmtNode | call | 0x418068 | 94 |
| expr_189 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41806c | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_192 | StmtNode | return | 0x418074 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x418074 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x418074 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | return | 0x418074 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x417fa0 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x417fa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 2 | 0x417fa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x417fa4 | (unique, 0x1000001b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x417fa8 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x417fa8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xaa, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xaa, 4) | inferred |
| 6 | 0x417fac | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 7 | 0x417fbc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 8 | 0x417fbc | if ((unique, 0x31500, 1)) goto (ram, 0x417fc8, 1) |  | (ram, 0x417fc8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x417fc4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 10 | 0x417fc4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x41, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x41, 4) | inferred |
| 11 | 0x417fc8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 12 | 0x417fc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 13 | 0x417fd0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 14 | 0x417fd0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 15 | 0x417fd4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 16 | 0x417fd4 | if ((unique, 0x31300, 1)) goto (ram, 0x418068, 1) |  | (ram, 0x418068, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x417fd8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x417fd8 | (unique, 0x10000133, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000133, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 19 | 0x417fd8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 20 | 0x417fd8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 21 | 0x417fd8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 22 | 0x417fd8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 23 | 0x417fd8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x52, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x52, 4) | inferred |
| 24 | 0x417fd8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x417fd8 | (unique, 0x72200, 1) = cast((unique, 0x10000133, 1)) | (unique, 0x72200, 1) | (unique, 0x10000133, 1) | inferred |
| 26 | 0x417fdc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 27 | 0x417fdc | if ((unique, 0x31300, 1)) goto (ram, 0x417fd0, 1) |  | (ram, 0x417fd0, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x417fe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x417fe4 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 30 | 0x417fe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8), (const, 0x4, 8) | inferred |
| 31 | 0x417fe8 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x417fe8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa4, 4) | inferred |
| 33 | 0x417fec | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 34 | 0x417ff0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x417ff0 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 36 | 0x417ff0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | inferred |
| 37 | 0x417ff4 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x417ff4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9e, 4) | inferred |
| 39 | 0x417ff8 | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 40 | 0x417ffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x417ffc | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x417ffc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0xc, 8) | inferred |
| 43 | 0x418000 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x418000 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x98, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x98, 4) | inferred |
| 45 | 0x418004 | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 46 | 0x418008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x418008 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 48 | 0x418008 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x10, 8) | inferred |
| 49 | 0x41800c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x41800c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x92, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x92, 4) | inferred |
| 51 | 0x418010 | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 52 | 0x418014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x418014 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 54 | 0x418014 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x14, 8) | inferred |
| 55 | 0x418018 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 56 | 0x418018 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8c, 4) | inferred |
| 57 | 0x41801c | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 58 | 0x418020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x418020 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 60 | 0x418020 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x18, 8) | inferred |
| 61 | 0x418024 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x418024 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x86, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x86, 4) | inferred |
| 63 | 0x418028 | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 64 | 0x41802c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x41802c | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 66 | 0x41802c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0x1c, 8) | inferred |
| 67 | 0x418030 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 68 | 0x418030 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x80, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x80, 4) | inferred |
| 69 | 0x418034 | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 70 | 0x418038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x418038 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 72 | 0x418038 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x20, 8) | inferred |
| 73 | 0x41803c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 74 | 0x41803c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7a, 4) | inferred |
| 75 | 0x418040 | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 76 | 0x418044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x418044 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 78 | 0x418044 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x24, 8) | inferred |
| 79 | 0x418048 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 80 | 0x418048 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x74, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x74, 4) | inferred |
| 81 | 0x41804c | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 82 | 0x418050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x418050 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 84 | 0x418050 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x28, 8) | inferred |
| 85 | 0x418054 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x418054 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 87 | 0x418058 | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 88 | 0x41805c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x41805c | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 90 | 0x41805c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0x2c, 8) | inferred |
| 91 | 0x418060 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 92 | 0x418060 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x68, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x68, 4) | inferred |
| 93 | 0x418064 | branch((ram, 0x41806c, 1)) |  | (ram, 0x41806c, 1) | inferred |
| 94 | 0x418068 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 95 | 0x41806c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 96 | 0x418074 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x418074 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 98 | 0x418074 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x418074 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x417f74\n0x417fa0"]
    BB1["Block 1\n0x417fb0\n0x417fbc"]
    BB2["Block 2\n0x417fc0\n0x417fc4"]
    BB3["Block 3\n0x417fc8\n0x417fcc"]
    BB4["Block 4\n0x417fd0\n0x417fd4"]
    BB5["Block 5\n0x418068\n0x418074"]
    BB6["Block 6\n0x417fd8\n0x417fd8"]
    BB7["Block 7\n0x417fd8\n0x417fd8"]
    BB8["Block 8\n0x417fd8\n0x417fdc"]
    BB9["Block 9\n0x41805c\n0x418064"]
    BB10["Block 10\n0x418050\n0x418058"]
    BB11["Block 11\n0x418044\n0x41804c"]
    BB12["Block 12\n0x418038\n0x418040"]
    BB13["Block 13\n0x41802c\n0x418034"]
    BB14["Block 14\n0x418020\n0x418028"]
    BB15["Block 15\n0x418014\n0x41801c"]
    BB16["Block 16\n0x418008\n0x418010"]
    BB17["Block 17\n0x417ffc\n0x418004"]
    BB18["Block 18\n0x417ff0\n0x417ff8"]
    BB19["Block 19\n0x417fe4\n0x417fec"]
    BB20["Block 20\n0x417fa4\n0x417fac"]
    BB21["Block 21\n0x41806c\n0x418074"]
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB21
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"fallthrough"| BB21
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417f74 | 0x417fa0 | 0 | 13 |
| 1 | 0x417fb0 | 0x417fbc | 1 | 2 |
| 2 | 0x417fc0 | 0x417fc4 | 1 | 1 |
| 3 | 0x417fc8 | 0x417fcc | 2 | 1 |
| 4 | 0x417fd0 | 0x417fd4 | 2 | 2 |
| 5 | 0x418068 | 0x418074 | 1 | 0 |
| 6 | 0x417fd8 | 0x417fd8 | 1 | 2 |
| 7 | 0x417fd8 | 0x417fd8 | 1 | 1 |
| 8 | 0x417fd8 | 0x417fdc | 2 | 2 |
| 9 | 0x41805c | 0x418064 | 1 | 1 |
| 10 | 0x418050 | 0x418058 | 1 | 1 |
| 11 | 0x418044 | 0x41804c | 1 | 1 |
| 12 | 0x418038 | 0x418040 | 1 | 1 |
| 13 | 0x41802c | 0x418034 | 1 | 1 |
| 14 | 0x418020 | 0x418028 | 1 | 1 |
| 15 | 0x418014 | 0x41801c | 1 | 1 |
| 16 | 0x418008 | 0x418010 | 1 | 1 |
| 17 | 0x417ffc | 0x418004 | 1 | 1 |
| 18 | 0x417ff0 | 0x417ff8 | 1 | 1 |
| 19 | 0x417fe4 | 0x417fec | 1 | 1 |
| 20 | 0x417fa4 | 0x417fac | 1 | 1 |
| 21 | 0x41806c | 0x418074 | 13 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x417f74\n0x417f8f"]
    BB1["Block 1\n0x417f90\n0x417f9f"]
    BB2["Block 2\n0x417fa0\n0x417fa3"]
    BB3["Block 3\n0x417fa4\n0x417faf"]
    BB4["Block 4\n0x417fb0\n0x417fbf"]
    BB5["Block 5\n0x417fc0\n0x417fc7"]
    BB6["Block 6\n0x417fc8\n0x417fcf"]
    BB7["Block 7\n0x417fd0\n0x417fd7"]
    BB8["Block 8\n0x417fd8\n0x417fdf"]
    BB9["Block 9\n0x417fe0\n0x417fe3"]
    BB10["Block 10\n0x417fe4\n0x417fef"]
    BB11["Block 11\n0x417ff0\n0x417ffb"]
    BB12["Block 12\n0x417ffc\n0x418007"]
    BB13["Block 13\n0x418008\n0x418013"]
    BB14["Block 14\n0x418014\n0x41801f"]
    BB15["Block 15\n0x418020\n0x41802b"]
    BB16["Block 16\n0x41802c\n0x418037"]
    BB17["Block 17\n0x418038\n0x418043"]
    BB18["Block 18\n0x418044\n0x41804f"]
    BB19["Block 19\n0x418050\n0x41805b"]
    BB20["Block 20\n0x41805c\n0x418067"]
    BB21["Block 21\n0x418068\n0x41806b"]
    BB22["Block 22\n0x41806c\n0x418077"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"UNCONDITIONAL JUMP"| BB22
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB22
    BB10 -->|"UNCONDITIONAL JUMP"| BB22
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"UNCONDITIONAL JUMP"| BB22
    BB14 -->|"UNCONDITIONAL JUMP"| BB22
    BB15 -->|"UNCONDITIONAL JUMP"| BB22
    BB16 -->|"UNCONDITIONAL JUMP"| BB22
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x417f74 | 0x417f8f | 7 |
| 1 | 0x417f90 | 0x417f9f | 4 |
| 2 | 0x417fa0 | 0x417fa3 | 1 |
| 3 | 0x417fa4 | 0x417faf | 3 |
| 4 | 0x417fb0 | 0x417fbf | 4 |
| 5 | 0x417fc0 | 0x417fc7 | 2 |
| 6 | 0x417fc8 | 0x417fcf | 2 |
| 7 | 0x417fd0 | 0x417fd7 | 2 |
| 8 | 0x417fd8 | 0x417fdf | 2 |
| 9 | 0x417fe0 | 0x417fe3 | 1 |
| 10 | 0x417fe4 | 0x417fef | 3 |
| 11 | 0x417ff0 | 0x417ffb | 3 |
| 12 | 0x417ffc | 0x418007 | 3 |
| 13 | 0x418008 | 0x418013 | 3 |
| 14 | 0x418014 | 0x41801f | 3 |
| 15 | 0x418020 | 0x41802b | 3 |
| 16 | 0x41802c | 0x418037 | 3 |
| 17 | 0x418038 | 0x418043 | 3 |
| 18 | 0x418044 | 0x41804f | 3 |
| 19 | 0x418050 | 0x41805b | 3 |
| 20 | 0x41805c | 0x418067 | 3 |
| 21 | 0x418068 | 0x41806b | 1 |
| 22 | 0x41806c | 0x418077 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 4 | 5 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |
| 0 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |
| 0 | 19 |
| 0 | 20 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 13 | 0..12 | 20, 19, 18, 17, 16, 15, 14, 13, 12, 11, 10, 9, 1 | out_edges=13 |
| indirect_branch | 0 | 0x417fa0 | None | unknown |  | branchind_only |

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
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (const, 0x1a, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    reverb_GetParamf["reverb_GetParamf"]
    raise_callee["raise"]
    reverb_GetParamf -->|"call"| raise_callee
    None_callee[""]
    reverb_GetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_GetParamf -->|"call"| None_callee
    None_callee[""]
    reverb_GetParamf -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417fc4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417fd8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417fd8` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418068` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cbd8` | — | — | INDIRECTION | No | Yes |
| `0x89ff48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | reverb_GetParamf | — | WRITE | Yes | Yes |
