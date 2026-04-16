# Function: `reverb_GetParamfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418078` |
| **Signature** | `void reverb_GetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x418078` .. `0x41817b` |

## Function Metadata

**Comment:**

alEffect.c:909
DWARF DIE: 227ce9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418078
 * Signature: void reverb_GetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALenum * | ALenum
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:909
   DWARF DIE: 227ce9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void reverb_GetParamfv(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
                    /* Begin: inline void reverb_GetParamf(ALeffect * effect, ALCcontext * context,
                       ALenum param, ALfloat * val) */
  switch(param) {
  case 1:
    *vals = (effect->Reverb).Density;
    break;
  case 2:
    *vals = (effect->Reverb).Diffusion;
    break;
  case 3:
    *vals = (effect->Reverb).Gain;
    break;
  case 4:
    *vals = (effect->Reverb).GainHF;
    break;
  case 5:
    *vals = (effect->Reverb).DecayTime;
    break;
  case 6:
    *vals = (effect->Reverb).DecayHFRatio;
    break;
  case 7:
    *vals = (effect->Reverb).ReflectionsGain;
    break;
  case 8:
    *vals = (effect->Reverb).ReflectionsDelay;
    break;
  case 9:
    *vals = (effect->Reverb).LateReverbGain;
    break;
  case 10:
    *vals = (effect->Reverb).LateReverbDelay;
    break;
  case 0xb:
    *vals = (effect->Reverb).AirAbsorptionGainHF;
    break;
  case 0xc:
    *vals = (effect->Reverb).RoomRolloffFactor;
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
| 0 | `0x4180a4` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x4180a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 2 | `0x4180a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4180a8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4180ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x4180ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4180b0` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 7 | `0x4180c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x4180c0` | **CBRANCH** | `` | `(ram, 0x4180cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4180c8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 10 | `0x4180c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4180cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4180cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4180d4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 14 | `0x4180d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4180d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4180d8` | **CBRANCH** | `` | `(ram, 0x41816c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4180dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x4180dc` | **CALLOTHER** | `(unique, 0x10000133, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x4180dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4180dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 21 | `0x4180dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x4180dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4180dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4180dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4180dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000133, 1)` | Type cast without changing bit representation |
| 26 | `0x4180e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x4180e0` | **CBRANCH** | `` | `(ram, 0x4180d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4180e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4180e8` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4180e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4180ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x4180ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4180f0` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 34 | `0x4180f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x4180f4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4180f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4180f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x4180f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4180fc` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 40 | `0x418100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x418100` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x418100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x418104` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x418104` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x418108` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 46 | `0x41810c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x41810c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x41810c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x418110` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x418110` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x418114` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 52 | `0x418118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x418118` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x418118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x41811c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 56 | `0x41811c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x418120` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 58 | `0x418124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x418124` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x418124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x418128` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x418128` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x41812c` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 64 | `0x418130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x418130` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x418130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008b, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x418134` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 68 | `0x418134` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x418138` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 70 | `0x41813c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x41813c` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x41813c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x418140` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 74 | `0x418140` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x418144` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 76 | `0x418148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x418148` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x418148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ab, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x41814c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 80 | `0x41814c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x418150` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 82 | `0x418154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x418154` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x418154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x418158` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x418158` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x41815c` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 88 | `0x418160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x418160` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x418160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cb, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x418164` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 92 | `0x418164` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x418168` | **BRANCH** | `` | `(ram, 0x418170, 1)` | Unconditional jump to target address |
| 94 | `0x41816c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x418170` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x418178` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x418178` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 98 | `0x418178` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 99 | `0x418178` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 195 | 110 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 78 | 195 | 117 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 83 | 195 | 112 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 81 | 363 | 282 |
| effect | (register, 0x4000, 8) | ? | — | 324 | 347 | 23 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 74 | 326 | 252 |
| context | (register, 0x4008, 8) | ? | — | 326 | 326 | 0 |
| param | (register, 0x4010, 4) | ? | — | 54 | 54 | 0 |
| vals | (register, 0x4018, 8) | ? | — | 104 | 170 | 66 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x4180dc | INT_NOTEQUAL@0x4180e0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 38

## Decompiler AST

Nodes: 223 | Edges: 222

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418078 | — |
| block_1 | BlockNode | B1 | 0x4180b4 | — |
| block_2 | BlockNode | B2 | 0x4180c4 | — |
| block_3 | BlockNode | B3 | 0x4180cc | — |
| block_4 | BlockNode | B4 | 0x4180d4 | — |
| block_5 | BlockNode | B5 | 0x41816c | — |
| block_6 | BlockNode | B6 | 0x4180dc | — |
| block_7 | BlockNode | B7 | 0x4180dc | — |
| block_8 | BlockNode | B8 | 0x4180dc | — |
| block_9 | BlockNode | B9 | 0x418160 | — |
| block_10 | BlockNode | B10 | 0x418154 | — |
| block_11 | BlockNode | B11 | 0x418148 | — |
| block_12 | BlockNode | B12 | 0x41813c | — |
| block_13 | BlockNode | B13 | 0x418130 | — |
| block_14 | BlockNode | B14 | 0x418124 | — |
| block_15 | BlockNode | B15 | 0x418118 | — |
| block_16 | BlockNode | B16 | 0x41810c | — |
| block_17 | BlockNode | B17 | 0x418100 | — |
| block_18 | BlockNode | B18 | 0x4180f4 | — |
| block_19 | BlockNode | B19 | 0x4180e8 | — |
| block_20 | BlockNode | B20 | 0x4180a8 | — |
| block_21 | BlockNode | B21 | 0x418170 | — |
| stmt_0 | StmtNode | branch | 0x4180a4 | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4180a8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4180a8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4180a8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4180ac | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4180ac | 5 |
| expr_11 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xaa, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4180b0 | 6 |
| expr_13 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4180c0 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4180c0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4180cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4180c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4180c8 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4180cc | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4180cc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4180d4 | 13 |
| expr_27 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4180d4 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4180d8 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4180d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x41816c, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4180dc | 17 |
| expr_35 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4180dc | 18 |
| expr_37 | ExprNode | (unique, 0x10000133, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4180dc | 19 |
| expr_39 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_40 | StmtNode | store | 0x4180dc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4180dc | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4180dc | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4180dc | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x52, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4180dc | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4180dc | 25 |
| expr_51 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000133, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4180e0 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x4180e0 | 27 |
| expr_55 | ExprNode | None (ram, 0x4180d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x4180e8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4180e8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4180e8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4180ec | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4180ec | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa4, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4180f0 | 33 |
| expr_67 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4180f4 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4180f4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4180f4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4180f8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4180f8 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9e, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4180fc | 39 |
| expr_79 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_80 | StmtNode | load | 0x418100 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x418100 | 41 |
| expr_83 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x418100 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | store | 0x418104 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x418104 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x98, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x418108 | 45 |
| expr_91 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_92 | StmtNode | load | 0x41810c | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41810c | 47 |
| expr_95 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41810c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | store | 0x418110 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x418110 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x92, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x418114 | 51 |
| expr_103 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_104 | StmtNode | load | 0x418118 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x418118 | 53 |
| expr_107 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x418118 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | store | 0x41811c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41811c | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x418120 | 57 |
| expr_115 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_116 | StmtNode | load | 0x418124 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x418124 | 59 |
| expr_119 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x418124 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | store | 0x418128 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x418128 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x41812c | 63 |
| expr_127 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_128 | StmtNode | load | 0x418130 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x418130 | 65 |
| expr_131 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x418130 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008b, 8), (const, 0x1c, 8) | — | — |
| stmt_134 | StmtNode | store | 0x418134 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x418134 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x80, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x418138 | 69 |
| expr_139 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_140 | StmtNode | load | 0x41813c | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41813c | 71 |
| expr_143 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x41813c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009b, 8), (const, 0x20, 8) | — | — |
| stmt_146 | StmtNode | store | 0x418140 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x418140 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7a, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x418144 | 75 |
| expr_151 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_152 | StmtNode | load | 0x418148 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x418148 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x418148 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ab, 8), (const, 0x24, 8) | — | — |
| stmt_158 | StmtNode | store | 0x41814c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x41814c | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x74, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x418150 | 81 |
| expr_163 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_164 | StmtNode | load | 0x418154 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x418154 | 83 |
| expr_167 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x418154 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bb, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | store | 0x418158 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x418158 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x41815c | 87 |
| expr_175 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_176 | StmtNode | load | 0x418160 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x418160 | 89 |
| expr_179 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x418160 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cb, 8), (const, 0x2c, 8) | — | — |
| stmt_182 | StmtNode | store | 0x418164 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x418164 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x68, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x418168 | 93 |
| expr_187 | ExprNode | None (ram, 0x418170, 1) | — | — |
| stmt_188 | StmtNode | call | 0x41816c | 94 |
| expr_189 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x418170 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_192 | StmtNode | return | 0x418178 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x418178 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x418178 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | return | 0x418178 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4180a4 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x4180a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 2 | 0x4180a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x4180a8 | (unique, 0x1000001b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4180ac | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x4180ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xaa, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xaa, 4) | inferred |
| 6 | 0x4180b0 | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 7 | 0x4180c0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 8 | 0x4180c0 | if ((unique, 0x31500, 1)) goto (ram, 0x4180cc, 1) |  | (ram, 0x4180cc, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4180c8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 10 | 0x4180c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x41, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x41, 4) | inferred |
| 11 | 0x4180cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 12 | 0x4180cc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 13 | 0x4180d4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 14 | 0x4180d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 15 | 0x4180d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4180d8 | if ((unique, 0x31300, 1)) goto (ram, 0x41816c, 1) |  | (ram, 0x41816c, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x4180dc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x4180dc | (unique, 0x10000133, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000133, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 19 | 0x4180dc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 20 | 0x4180dc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 21 | 0x4180dc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 22 | 0x4180dc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 23 | 0x4180dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x52, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x52, 4) | inferred |
| 24 | 0x4180dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x4180dc | (unique, 0x72200, 1) = cast((unique, 0x10000133, 1)) | (unique, 0x72200, 1) | (unique, 0x10000133, 1) | inferred |
| 26 | 0x4180e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 27 | 0x4180e0 | if ((unique, 0x31300, 1)) goto (ram, 0x4180d4, 1) |  | (ram, 0x4180d4, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x4180e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4180e8 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4180e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4180ec | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x4180ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa4, 4) | inferred |
| 33 | 0x4180f0 | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 34 | 0x4180f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x4180f4 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 36 | 0x4180f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4180f8 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x4180f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9e, 4) | inferred |
| 39 | 0x4180fc | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 40 | 0x418100 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x418100 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x418100 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0xc, 8) | inferred |
| 43 | 0x418104 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x418104 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x98, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x98, 4) | inferred |
| 45 | 0x418108 | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 46 | 0x41810c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x41810c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 48 | 0x41810c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x10, 8) | inferred |
| 49 | 0x418110 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x418110 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x92, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x92, 4) | inferred |
| 51 | 0x418114 | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 52 | 0x418118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x418118 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 54 | 0x418118 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x14, 8) | inferred |
| 55 | 0x41811c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 56 | 0x41811c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8c, 4) | inferred |
| 57 | 0x418120 | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 58 | 0x418124 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x418124 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 60 | 0x418124 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x18, 8) | inferred |
| 61 | 0x418128 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x418128 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x86, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x86, 4) | inferred |
| 63 | 0x41812c | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 64 | 0x418130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x418130 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 66 | 0x418130 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008b, 8), (const, 0x1c, 8) | inferred |
| 67 | 0x418134 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 68 | 0x418134 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x80, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x80, 4) | inferred |
| 69 | 0x418138 | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 70 | 0x41813c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x41813c | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 72 | 0x41813c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009b, 8), (const, 0x20, 8) | inferred |
| 73 | 0x418140 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 74 | 0x418140 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7a, 4) | inferred |
| 75 | 0x418144 | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 76 | 0x418148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x418148 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 78 | 0x418148 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ab, 8), (const, 0x24, 8) | inferred |
| 79 | 0x41814c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 80 | 0x41814c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x74, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x74, 4) | inferred |
| 81 | 0x418150 | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 82 | 0x418154 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x418154 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 84 | 0x418154 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bb, 8), (const, 0x28, 8) | inferred |
| 85 | 0x418158 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x418158 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 87 | 0x41815c | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 88 | 0x418160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x418160 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 90 | 0x418160 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cb, 8), (const, 0x2c, 8) | inferred |
| 91 | 0x418164 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 92 | 0x418164 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x68, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x68, 4) | inferred |
| 93 | 0x418168 | branch((ram, 0x418170, 1)) |  | (ram, 0x418170, 1) | inferred |
| 94 | 0x41816c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 95 | 0x418170 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 96 | 0x418178 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x418178 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 98 | 0x418178 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x418178 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x418078\n0x4180a4"]
    BB1["Block 1\n0x4180b4\n0x4180c0"]
    BB2["Block 2\n0x4180c4\n0x4180c8"]
    BB3["Block 3\n0x4180cc\n0x4180d0"]
    BB4["Block 4\n0x4180d4\n0x4180d8"]
    BB5["Block 5\n0x41816c\n0x418178"]
    BB6["Block 6\n0x4180dc\n0x4180dc"]
    BB7["Block 7\n0x4180dc\n0x4180dc"]
    BB8["Block 8\n0x4180dc\n0x4180e0"]
    BB9["Block 9\n0x418160\n0x418168"]
    BB10["Block 10\n0x418154\n0x41815c"]
    BB11["Block 11\n0x418148\n0x418150"]
    BB12["Block 12\n0x41813c\n0x418144"]
    BB13["Block 13\n0x418130\n0x418138"]
    BB14["Block 14\n0x418124\n0x41812c"]
    BB15["Block 15\n0x418118\n0x418120"]
    BB16["Block 16\n0x41810c\n0x418114"]
    BB17["Block 17\n0x418100\n0x418108"]
    BB18["Block 18\n0x4180f4\n0x4180fc"]
    BB19["Block 19\n0x4180e8\n0x4180f0"]
    BB20["Block 20\n0x4180a8\n0x4180b0"]
    BB21["Block 21\n0x418170\n0x418178"]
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
| 0 | 0x418078 | 0x4180a4 | 0 | 13 |
| 1 | 0x4180b4 | 0x4180c0 | 1 | 2 |
| 2 | 0x4180c4 | 0x4180c8 | 1 | 1 |
| 3 | 0x4180cc | 0x4180d0 | 2 | 1 |
| 4 | 0x4180d4 | 0x4180d8 | 2 | 2 |
| 5 | 0x41816c | 0x418178 | 1 | 0 |
| 6 | 0x4180dc | 0x4180dc | 1 | 2 |
| 7 | 0x4180dc | 0x4180dc | 1 | 1 |
| 8 | 0x4180dc | 0x4180e0 | 2 | 2 |
| 9 | 0x418160 | 0x418168 | 1 | 1 |
| 10 | 0x418154 | 0x41815c | 1 | 1 |
| 11 | 0x418148 | 0x418150 | 1 | 1 |
| 12 | 0x41813c | 0x418144 | 1 | 1 |
| 13 | 0x418130 | 0x418138 | 1 | 1 |
| 14 | 0x418124 | 0x41812c | 1 | 1 |
| 15 | 0x418118 | 0x418120 | 1 | 1 |
| 16 | 0x41810c | 0x418114 | 1 | 1 |
| 17 | 0x418100 | 0x418108 | 1 | 1 |
| 18 | 0x4180f4 | 0x4180fc | 1 | 1 |
| 19 | 0x4180e8 | 0x4180f0 | 1 | 1 |
| 20 | 0x4180a8 | 0x4180b0 | 1 | 1 |
| 21 | 0x418170 | 0x418178 | 13 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x418078\n0x418093"]
    BB1["Block 1\n0x418094\n0x4180a3"]
    BB2["Block 2\n0x4180a4\n0x4180a7"]
    BB3["Block 3\n0x4180a8\n0x4180b3"]
    BB4["Block 4\n0x4180b4\n0x4180c3"]
    BB5["Block 5\n0x4180c4\n0x4180cb"]
    BB6["Block 6\n0x4180cc\n0x4180d3"]
    BB7["Block 7\n0x4180d4\n0x4180db"]
    BB8["Block 8\n0x4180dc\n0x4180e3"]
    BB9["Block 9\n0x4180e4\n0x4180e7"]
    BB10["Block 10\n0x4180e8\n0x4180f3"]
    BB11["Block 11\n0x4180f4\n0x4180ff"]
    BB12["Block 12\n0x418100\n0x41810b"]
    BB13["Block 13\n0x41810c\n0x418117"]
    BB14["Block 14\n0x418118\n0x418123"]
    BB15["Block 15\n0x418124\n0x41812f"]
    BB16["Block 16\n0x418130\n0x41813b"]
    BB17["Block 17\n0x41813c\n0x418147"]
    BB18["Block 18\n0x418148\n0x418153"]
    BB19["Block 19\n0x418154\n0x41815f"]
    BB20["Block 20\n0x418160\n0x41816b"]
    BB21["Block 21\n0x41816c\n0x41816f"]
    BB22["Block 22\n0x418170\n0x41817b"]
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
| 0 | 0x418078 | 0x418093 | 7 |
| 1 | 0x418094 | 0x4180a3 | 4 |
| 2 | 0x4180a4 | 0x4180a7 | 1 |
| 3 | 0x4180a8 | 0x4180b3 | 3 |
| 4 | 0x4180b4 | 0x4180c3 | 4 |
| 5 | 0x4180c4 | 0x4180cb | 2 |
| 6 | 0x4180cc | 0x4180d3 | 2 |
| 7 | 0x4180d4 | 0x4180db | 2 |
| 8 | 0x4180dc | 0x4180e3 | 2 |
| 9 | 0x4180e4 | 0x4180e7 | 1 |
| 10 | 0x4180e8 | 0x4180f3 | 3 |
| 11 | 0x4180f4 | 0x4180ff | 3 |
| 12 | 0x418100 | 0x41810b | 3 |
| 13 | 0x41810c | 0x418117 | 3 |
| 14 | 0x418118 | 0x418123 | 3 |
| 15 | 0x418124 | 0x41812f | 3 |
| 16 | 0x418130 | 0x41813b | 3 |
| 17 | 0x41813c | 0x418147 | 3 |
| 18 | 0x418148 | 0x418153 | 3 |
| 19 | 0x418154 | 0x41815f | 3 |
| 20 | 0x418160 | 0x41816b | 3 |
| 21 | 0x41816c | 0x41816f | 1 |
| 22 | 0x418170 | 0x41817b | 3 |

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
| indirect_branch | 0 | 0x4180a4 | None | unknown |  | branchind_only |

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
    reverb_GetParamfv["reverb_GetParamfv"]
    raise_callee["raise"]
    reverb_GetParamfv -->|"call"| raise_callee
    None_callee[""]
    reverb_GetParamfv -->|"call"| None_callee
    None_callee[""]
    reverb_GetParamfv -->|"call"| None_callee
    None_callee[""]
    reverb_GetParamfv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4180c8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4180dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4180dc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x41816c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cbe0` | — | — | INDIRECTION | No | Yes |
| `0x89ff68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | reverb_GetParamfv | — | WRITE | Yes | Yes |
