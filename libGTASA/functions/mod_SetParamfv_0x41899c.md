# Function: `mod_SetParamfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41899c` |
| **Signature** | `void mod_SetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x41899c` .. `0x418aab` |

## Function Metadata

**Comment:**

alEffect.c:1036
DWARF DIE: 22875d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41899c
 * Signature: void mod_SetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:1036
   DWARF DIE: 22875d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void mod_SetParamfv(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  float fVar4;
  
  fVar4 = *vals;
                    /* Begin: inline void mod_SetParamf(ALeffect * effect, ALCcontext * context,
                       ALenum param, ALfloat val) */
  if (param == 2) {
    if ((fVar4 < 0.0) || (24000.0 < fVar4)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00418a9c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Modulator).HighPassCutoff = fVar4;
    }
  }
  else if (param == 1) {
    if ((fVar4 < 0.0) || (8000.0 < fVar4)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) {
LAB_00418a9c:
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
      (effect->Modulator).Frequency = fVar4;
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
      if (*pAVar1 != 0) goto LAB_00418a9c;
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
| 0 | `0x4189a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1 | `0x4189b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2 | `0x4189b4` | **CBRANCH** | `` | `(ram, 0x4189e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4189b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x4189bc` | **CBRANCH** | `` | `(ram, 0x418a00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4189c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 6 | `0x4189c4` | **CBRANCH** | `` | `(ram, 0x418a34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4189d4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x45fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 8 | `0x4189d4` | **CBRANCH** | `` | `(ram, 0x418a34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4189d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x4189d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4189d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4189d8` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4189dc` | **BRANCH** | `` | `(ram, 0x418aa0, 1)` | Unconditional jump to target address |
| 14 | `0x4189e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 15 | `0x4189e4` | **CBRANCH** | `` | `(ram, 0x418a68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4189f4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x46bb8000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 17 | `0x4189f4` | **CBRANCH** | `` | `(ram, 0x418a68, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4189f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 19 | `0x4189f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4189f8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4189f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4189fc` | **BRANCH** | `` | `(ram, 0x418aa0, 1)` | Unconditional jump to target address |
| 23 | `0x418a0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x418a0c` | **CBRANCH** | `` | `(ram, 0x418a18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x418a14` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 26 | `0x418a14` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x418a18` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x418a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x418a20` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 30 | `0x418a20` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x418a24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x418a24` | **CBRANCH** | `` | `(ram, 0x418a9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x418a28` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x418a28` | **CALLOTHER** | `(unique, 0x1000008c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x418a28` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 36 | `0x418a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 37 | `0x418a28` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x418a28` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x418a28` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x418a28` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x418a28` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008c, 1)` | Type cast without changing bit representation |
| 42 | `0x418a2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x418a2c` | **CBRANCH** | `` | `(ram, 0x418a20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x418a40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x418a40` | **CBRANCH** | `` | `(ram, 0x418a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x418a48` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 47 | `0x418a48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x418a4c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x418a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x418a54` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 51 | `0x418a54` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x418a58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x418a58` | **CBRANCH** | `` | `(ram, 0x418a9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x418a5c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x418a5c` | **CALLOTHER** | `(unique, 0x1000008d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x418a5c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 57 | `0x418a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 58 | `0x418a5c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x418a5c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x418a5c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x418a5c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x418a5c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008d, 1)` | Type cast without changing bit representation |
| 63 | `0x418a60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x418a60` | **CBRANCH** | `` | `(ram, 0x418a54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x418a74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 66 | `0x418a74` | **CBRANCH** | `` | `(ram, 0x418a80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x418a7c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 68 | `0x418a7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x418a80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x418a80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x418a88` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 72 | `0x418a88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x418a8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x418a8c` | **CBRANCH** | `` | `(ram, 0x418a9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x418a90` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x418a90` | **CALLOTHER** | `(unique, 0x1000008b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x418a90` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 78 | `0x418a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 79 | `0x418a90` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x418a90` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x418a90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x418a90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x418a90` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008b, 1)` | Type cast without changing bit representation |
| 84 | `0x418a94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x418a94` | **CBRANCH** | `` | `(ram, 0x418a88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x418a9c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x418a9c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x418aa0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x418aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x418aa8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 91 | `0x418aa8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 92 | `0x418aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 232 | 717 | 485 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 158 | 718 | 560 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 124 | 719 | 595 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 236 | 312 | 76 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 229 | 312 | 83 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 234 | 312 | 78 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 162 | 315 | 153 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 155 | 315 | 160 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 160 | 315 | 155 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 128 | 309 | 181 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 121 | 309 | 188 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 126 | 309 | 183 |
| fVar4 | (register, 0x5000, 4) | ? | — | 17 | 626 | 609 |
| effect | (register, 0x4000, 8) | ? | — | 702 | 704 | 2 |
| context | (register, 0x4008, 8) | ? | — | 706 | 708 | 2 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 225 | 708 | 483 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 151 | 706 | 555 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 117 | 707 | 590 |
| param | (register, 0x4010, 4) | ? | — | 28 | 39 | 11 |
| vals | (register, 0x4018, 8) | ? | — | 17 | 17 | 0 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x418a90 | INT_NOTEQUAL@0x418a94 |
| cVar2 | (unique, 0x71f00, 1) | 0x418a28 | INT_NOTEQUAL@0x418a2c |
| cVar2 | (unique, 0x71f00, 1) | 0x418a5c | INT_NOTEQUAL@0x418a60 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 51

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41899c | — |
| block_1 | BlockNode | B1 | 0x4189e0 | — |
| block_2 | BlockNode | B2 | 0x4189e8 | — |
| block_3 | BlockNode | B3 | 0x418a68 | — |
| block_4 | BlockNode | B4 | 0x418a78 | — |
| block_5 | BlockNode | B5 | 0x418a80 | — |
| block_6 | BlockNode | B6 | 0x418a88 | — |
| block_7 | BlockNode | B7 | 0x418a90 | — |
| block_8 | BlockNode | B8 | 0x418a90 | — |
| block_9 | BlockNode | B9 | 0x418a90 | — |
| block_10 | BlockNode | B10 | 0x4189f8 | — |
| block_11 | BlockNode | B11 | 0x4189b8 | — |
| block_12 | BlockNode | B12 | 0x418a00 | — |
| block_13 | BlockNode | B13 | 0x418a10 | — |
| block_14 | BlockNode | B14 | 0x418a18 | — |
| block_15 | BlockNode | B15 | 0x418a20 | — |
| block_16 | BlockNode | B16 | 0x418a28 | — |
| block_17 | BlockNode | B17 | 0x418a28 | — |
| block_18 | BlockNode | B18 | 0x418a28 | — |
| block_19 | BlockNode | B19 | 0x4189c0 | — |
| block_20 | BlockNode | B20 | 0x4189c8 | — |
| block_21 | BlockNode | B21 | 0x418a34 | — |
| block_22 | BlockNode | B22 | 0x418a44 | — |
| block_23 | BlockNode | B23 | 0x418a4c | — |
| block_24 | BlockNode | B24 | 0x418a54 | — |
| block_25 | BlockNode | B25 | 0x418a9c | — |
| block_26 | BlockNode | B26 | 0x418a5c | — |
| block_27 | BlockNode | B27 | 0x418a5c | — |
| block_28 | BlockNode | B28 | 0x418a5c | — |
| block_29 | BlockNode | B29 | 0x4189d8 | — |
| block_30 | BlockNode | B30 | 0x418aa0 | — |
| stmt_0 | StmtNode | load | 0x4189a8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4189b0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4189b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x4189e0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4189b8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4189bc | 4 |
| expr_9 | ExprNode | None (ram, 0x418a00, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4189c0 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4189c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x418a34, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4189d4 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (const, 0x45fa0000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4189d4 | 8 |
| expr_17 | ExprNode | None (ram, 0x418a34, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | store | 0x4189d8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4189d8 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x55, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4189d8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4189d8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4189dc | 13 |
| expr_27 | ExprNode | None (ram, 0x418aa0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4189e0 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4189e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x418a68, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4189f4 | 16 |
| expr_33 | ExprNode | (unique, 0x2800, 1) (const, 0x46bb8000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4189f4 | 17 |
| expr_35 | ExprNode | None (ram, 0x418a68, 1), (unique, 0x2800, 1) | — | — |
| stmt_36 | StmtNode | store | 0x4189f8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4189f8 | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xcc, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4189f8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4189f8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4189fc | 22 |
| expr_45 | ExprNode | None (ram, 0x418aa0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x418a0c | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x418a0c | 24 |
| expr_49 | ExprNode | None (ram, 0x418a18, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x418a14 | 25 |
| expr_51 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x418a14 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x418a18 | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x418a18 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_58 | StmtNode | load | 0x418a20 | 29 |
| expr_59 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x418a20 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x418a24 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x418a24 | 32 |
| expr_65 | ExprNode | None (ram, 0x418a9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x418a28 | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | call | 0x418a28 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x418a28 | 35 |
| expr_71 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_72 | StmtNode | store | 0x418a28 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_74 | StmtNode | call | 0x418a28 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x418a28 | 38 |
| expr_77 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x418a28 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x418a28 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x418a28 | 41 |
| expr_83 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008c, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x418a2c | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x418a2c | 43 |
| expr_87 | ExprNode | None (ram, 0x418a20, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x418a40 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x418a40 | 45 |
| expr_91 | ExprNode | None (ram, 0x418a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | call | 0x418a48 | 46 |
| expr_93 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x418a48 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x418a4c | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x418a4c | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_100 | StmtNode | load | 0x418a54 | 50 |
| expr_101 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x418a54 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x418a58 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x418a58 | 53 |
| expr_107 | ExprNode | None (ram, 0x418a9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x418a5c | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | call | 0x418a5c | 55 |
| expr_111 | ExprNode | (unique, 0x1000008d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x418a5c | 56 |
| expr_113 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_114 | StmtNode | store | 0x418a5c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_116 | StmtNode | call | 0x418a5c | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x418a5c | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x418a5c | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x418a5c | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x418a5c | 62 |
| expr_125 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008d, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x418a60 | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x418a60 | 64 |
| expr_129 | ExprNode | None (ram, 0x418a54, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x418a74 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x418a74 | 66 |
| expr_133 | ExprNode | None (ram, 0x418a80, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | call | 0x418a7c | 67 |
| expr_135 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x418a7c | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x418a80 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x418a80 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_142 | StmtNode | load | 0x418a88 | 71 |
| expr_143 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x418a88 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x418a8c | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x418a8c | 74 |
| expr_149 | ExprNode | None (ram, 0x418a9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x418a90 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | call | 0x418a90 | 76 |
| expr_153 | ExprNode | (unique, 0x1000008b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x418a90 | 77 |
| expr_155 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_156 | StmtNode | store | 0x418a90 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_158 | StmtNode | call | 0x418a90 | 79 |
| expr_159 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x418a90 | 80 |
| expr_161 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x418a90 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x418a90 | 82 |
| expr_165 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x418a90 | 83 |
| expr_167 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008b, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x418a94 | 84 |
| expr_169 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x418a94 | 85 |
| expr_171 | ExprNode | None (ram, 0x418a88, 1), (unique, 0x31300, 1) | — | — |
| stmt_172 | StmtNode | call | 0x418a9c | 86 |
| expr_173 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x418a9c | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x418aa0 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_178 | StmtNode | return | 0x418aa8 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x418aa8 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x418aa8 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_184 | StmtNode | return | 0x418aa8 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4189a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 1 | 0x4189b0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 2 | 0x4189b4 | if ((register, 0x108, 1)) goto (ram, 0x4189e0, 1) |  | (ram, 0x4189e0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4189b8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 4 | 0x4189bc | if ((register, 0x108, 1)) goto (ram, 0x418a00, 1) |  | (ram, 0x418a00, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4189c0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4189c4 | if ((register, 0x100, 1)) goto (ram, 0x418a34, 1) |  | (ram, 0x418a34, 1), (register, 0x100, 1) | inferred |
| 7 | 0x4189d4 | (unique, 0x2800, 1) = float_less((const, 0x45fa0000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x45fa0000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x4189d4 | if ((unique, 0x2800, 1)) goto (ram, 0x418a34, 1) |  | (ram, 0x418a34, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x4189d8 | *((unique, 0x1000004f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x5000, 4) | exact |
| 10 | 0x4189d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x55, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x55, 4) | inferred |
| 11 | 0x4189d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 12 | 0x4189d8 | (unique, 0x1000004f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4189dc | branch((ram, 0x418aa0, 1)) |  | (ram, 0x418aa0, 1) | inferred |
| 14 | 0x4189e0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x4189e4 | if ((register, 0x100, 1)) goto (ram, 0x418a68, 1) |  | (ram, 0x418a68, 1), (register, 0x100, 1) | inferred |
| 16 | 0x4189f4 | (unique, 0x2800, 1) = float_less((const, 0x46bb8000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x46bb8000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x4189f4 | if ((unique, 0x2800, 1)) goto (ram, 0x418a68, 1) |  | (ram, 0x418a68, 1), (unique, 0x2800, 1) | inferred |
| 18 | 0x4189f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 19 | 0x4189f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xcc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xcc, 4) | inferred |
| 20 | 0x4189f8 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 21 | 0x4189f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4189fc | branch((ram, 0x418aa0, 1)) |  | (ram, 0x418aa0, 1) | inferred |
| 23 | 0x418a0c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 24 | 0x418a0c | if ((unique, 0x31500, 1)) goto (ram, 0x418a18, 1) |  | (ram, 0x418a18, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x418a14 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 26 | 0x418a14 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8e, 4) | inferred |
| 27 | 0x418a18 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 28 | 0x418a18 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 29 | 0x418a20 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 30 | 0x418a20 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x418a24 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 32 | 0x418a24 | if ((unique, 0x31300, 1)) goto (ram, 0x418a9c, 1) |  | (ram, 0x418a9c, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x418a28 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x418a28 | (unique, 0x1000008c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 35 | 0x418a28 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 36 | 0x418a28 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 37 | 0x418a28 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 38 | 0x418a28 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 39 | 0x418a28 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9f, 4) | inferred |
| 40 | 0x418a28 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x418a28 | (unique, 0x72200, 1) = cast((unique, 0x1000008c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008c, 1) | inferred |
| 42 | 0x418a2c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 43 | 0x418a2c | if ((unique, 0x31300, 1)) goto (ram, 0x418a20, 1) |  | (ram, 0x418a20, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x418a40 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 45 | 0x418a40 | if ((unique, 0x31500, 1)) goto (ram, 0x418a4c, 1) |  | (ram, 0x418a4c, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x418a48 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 47 | 0x418a48 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6c, 4) | inferred |
| 48 | 0x418a4c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 49 | 0x418a4c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 50 | 0x418a54 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 51 | 0x418a54 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x418a58 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 53 | 0x418a58 | if ((unique, 0x31300, 1)) goto (ram, 0x418a9c, 1) |  | (ram, 0x418a9c, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x418a5c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x418a5c | (unique, 0x1000008d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 56 | 0x418a5c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 57 | 0x418a5c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 58 | 0x418a5c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 59 | 0x418a5c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 60 | 0x418a5c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7d, 4) | inferred |
| 61 | 0x418a5c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 62 | 0x418a5c | (unique, 0x72200, 1) = cast((unique, 0x1000008d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008d, 1) | inferred |
| 63 | 0x418a60 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 64 | 0x418a60 | if ((unique, 0x31300, 1)) goto (ram, 0x418a54, 1) |  | (ram, 0x418a54, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x418a74 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 66 | 0x418a74 | if ((unique, 0x31500, 1)) goto (ram, 0x418a80, 1) |  | (ram, 0x418a80, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x418a7c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 68 | 0x418a7c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd8, 4) | inferred |
| 69 | 0x418a80 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 70 | 0x418a80 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 71 | 0x418a88 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 72 | 0x418a88 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 73 | 0x418a8c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 74 | 0x418a8c | if ((unique, 0x31300, 1)) goto (ram, 0x418a9c, 1) |  | (ram, 0x418a9c, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x418a90 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x418a90 | (unique, 0x1000008b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 77 | 0x418a90 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 78 | 0x418a90 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 79 | 0x418a90 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 80 | 0x418a90 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 81 | 0x418a90 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe9, 4) | inferred |
| 82 | 0x418a90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 83 | 0x418a90 | (unique, 0x72200, 1) = cast((unique, 0x1000008b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008b, 1) | inferred |
| 84 | 0x418a94 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 85 | 0x418a94 | if ((unique, 0x31300, 1)) goto (ram, 0x418a88, 1) |  | (ram, 0x418a88, 1), (unique, 0x31300, 1) | inferred |
| 86 | 0x418a9c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 87 | 0x418a9c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 88 | 0x418aa0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 89 | 0x418aa8 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x418aa8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 91 | 0x418aa8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 92 | 0x418aa8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x41899c\n0x4189b4"]
    BB1["Block 1\n0x4189e0\n0x4189e4"]
    BB2["Block 2\n0x4189e8\n0x4189f4"]
    BB3["Block 3\n0x418a68\n0x418a74"]
    BB4["Block 4\n0x418a78\n0x418a7c"]
    BB5["Block 5\n0x418a80\n0x418a84"]
    BB6["Block 6\n0x418a88\n0x418a8c"]
    BB7["Block 7\n0x418a90\n0x418a90"]
    BB8["Block 8\n0x418a90\n0x418a90"]
    BB9["Block 9\n0x418a90\n0x418a94"]
    BB10["Block 10\n0x4189f8\n0x4189fc"]
    BB11["Block 11\n0x4189b8\n0x4189bc"]
    BB12["Block 12\n0x418a00\n0x418a0c"]
    BB13["Block 13\n0x418a10\n0x418a14"]
    BB14["Block 14\n0x418a18\n0x418a1c"]
    BB15["Block 15\n0x418a20\n0x418a24"]
    BB16["Block 16\n0x418a28\n0x418a28"]
    BB17["Block 17\n0x418a28\n0x418a28"]
    BB18["Block 18\n0x418a28\n0x418a2c"]
    BB19["Block 19\n0x4189c0\n0x4189c4"]
    BB20["Block 20\n0x4189c8\n0x4189d4"]
    BB21["Block 21\n0x418a34\n0x418a40"]
    BB22["Block 22\n0x418a44\n0x418a48"]
    BB23["Block 23\n0x418a4c\n0x418a50"]
    BB24["Block 24\n0x418a54\n0x418a58"]
    BB25["Block 25\n0x418a9c\n0x418aa8"]
    BB26["Block 26\n0x418a5c\n0x418a5c"]
    BB27["Block 27\n0x418a5c\n0x418a5c"]
    BB28["Block 28\n0x418a5c\n0x418a60"]
    BB29["Block 29\n0x4189d8\n0x4189dc"]
    BB30["Block 30\n0x418aa0\n0x418aa8"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB30
    BB9 -->|"branch true"| BB6
    BB10 -->|"fallthrough"| BB30
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB15
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB24
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41899c | 0x4189b4 | 0 | 2 |
| 1 | 0x4189e0 | 0x4189e4 | 1 | 2 |
| 2 | 0x4189e8 | 0x4189f4 | 1 | 2 |
| 3 | 0x418a68 | 0x418a74 | 2 | 2 |
| 4 | 0x418a78 | 0x418a7c | 1 | 1 |
| 5 | 0x418a80 | 0x418a84 | 2 | 1 |
| 6 | 0x418a88 | 0x418a8c | 2 | 2 |
| 7 | 0x418a90 | 0x418a90 | 1 | 2 |
| 8 | 0x418a90 | 0x418a90 | 1 | 1 |
| 9 | 0x418a90 | 0x418a94 | 2 | 2 |
| 10 | 0x4189f8 | 0x4189fc | 1 | 1 |
| 11 | 0x4189b8 | 0x4189bc | 1 | 2 |
| 12 | 0x418a00 | 0x418a0c | 1 | 2 |
| 13 | 0x418a10 | 0x418a14 | 1 | 1 |
| 14 | 0x418a18 | 0x418a1c | 2 | 1 |
| 15 | 0x418a20 | 0x418a24 | 2 | 2 |
| 16 | 0x418a28 | 0x418a28 | 1 | 2 |
| 17 | 0x418a28 | 0x418a28 | 1 | 1 |
| 18 | 0x418a28 | 0x418a2c | 2 | 2 |
| 19 | 0x4189c0 | 0x4189c4 | 1 | 2 |
| 20 | 0x4189c8 | 0x4189d4 | 1 | 2 |
| 21 | 0x418a34 | 0x418a40 | 2 | 2 |
| 22 | 0x418a44 | 0x418a48 | 1 | 1 |
| 23 | 0x418a4c | 0x418a50 | 2 | 1 |
| 24 | 0x418a54 | 0x418a58 | 2 | 2 |
| 25 | 0x418a9c | 0x418aa8 | 3 | 0 |
| 26 | 0x418a5c | 0x418a5c | 1 | 2 |
| 27 | 0x418a5c | 0x418a5c | 1 | 1 |
| 28 | 0x418a5c | 0x418a60 | 2 | 2 |
| 29 | 0x4189d8 | 0x4189dc | 1 | 1 |
| 30 | 0x418aa0 | 0x418aa8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x41899c\n0x4189b7"]
    BB1["Block 1\n0x4189b8\n0x4189bf"]
    BB2["Block 2\n0x4189c0\n0x4189c7"]
    BB3["Block 3\n0x4189c8\n0x4189d7"]
    BB4["Block 4\n0x4189d8\n0x4189df"]
    BB5["Block 5\n0x4189e0\n0x4189e7"]
    BB6["Block 6\n0x4189e8\n0x4189f7"]
    BB7["Block 7\n0x4189f8\n0x4189ff"]
    BB8["Block 8\n0x418a00\n0x418a0f"]
    BB9["Block 9\n0x418a10\n0x418a17"]
    BB10["Block 10\n0x418a18\n0x418a1f"]
    BB11["Block 11\n0x418a20\n0x418a27"]
    BB12["Block 12\n0x418a28\n0x418a2f"]
    BB13["Block 13\n0x418a30\n0x418a33"]
    BB14["Block 14\n0x418a34\n0x418a43"]
    BB15["Block 15\n0x418a44\n0x418a4b"]
    BB16["Block 16\n0x418a4c\n0x418a53"]
    BB17["Block 17\n0x418a54\n0x418a5b"]
    BB18["Block 18\n0x418a5c\n0x418a63"]
    BB19["Block 19\n0x418a64\n0x418a67"]
    BB20["Block 20\n0x418a68\n0x418a77"]
    BB21["Block 21\n0x418a78\n0x418a7f"]
    BB22["Block 22\n0x418a80\n0x418a87"]
    BB23["Block 23\n0x418a88\n0x418a8f"]
    BB24["Block 24\n0x418a90\n0x418a97"]
    BB25["Block 25\n0x418a98\n0x418a9b"]
    BB26["Block 26\n0x418a9c\n0x418a9f"]
    BB27["Block 27\n0x418aa0\n0x418aab"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB27
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB27
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB27
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB27
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41899c | 0x4189b7 | 7 |
| 1 | 0x4189b8 | 0x4189bf | 2 |
| 2 | 0x4189c0 | 0x4189c7 | 2 |
| 3 | 0x4189c8 | 0x4189d7 | 4 |
| 4 | 0x4189d8 | 0x4189df | 2 |
| 5 | 0x4189e0 | 0x4189e7 | 2 |
| 6 | 0x4189e8 | 0x4189f7 | 4 |
| 7 | 0x4189f8 | 0x4189ff | 2 |
| 8 | 0x418a00 | 0x418a0f | 4 |
| 9 | 0x418a10 | 0x418a17 | 2 |
| 10 | 0x418a18 | 0x418a1f | 2 |
| 11 | 0x418a20 | 0x418a27 | 2 |
| 12 | 0x418a28 | 0x418a2f | 2 |
| 13 | 0x418a30 | 0x418a33 | 1 |
| 14 | 0x418a34 | 0x418a43 | 4 |
| 15 | 0x418a44 | 0x418a4b | 2 |
| 16 | 0x418a4c | 0x418a53 | 2 |
| 17 | 0x418a54 | 0x418a5b | 2 |
| 18 | 0x418a5c | 0x418a63 | 2 |
| 19 | 0x418a64 | 0x418a67 | 1 |
| 20 | 0x418a68 | 0x418a77 | 4 |
| 21 | 0x418a78 | 0x418a7f | 2 |
| 22 | 0x418a80 | 0x418a87 | 2 |
| 23 | 0x418a88 | 0x418a8f | 2 |
| 24 | 0x418a90 | 0x418a97 | 2 |
| 25 | 0x418a98 | 0x418a9b | 1 |
| 26 | 0x418a9c | 0x418a9f | 1 |
| 27 | 0x418aa0 | 0x418aab | 3 |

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
| 12 | 13 |
| 12 | 14 |
| 11 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 29 |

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
| global_write | addr: (unique, 0x1000004f, 8) |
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
| call_arg | callee: (const, 0x1a, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    mod_SetParamfv["mod_SetParamfv"]
    raise_callee["raise"]
    mod_SetParamfv -->|"call"| raise_callee
    None_callee[""]
    mod_SetParamfv -->|"call"| None_callee
    None_callee[""]
    mod_SetParamfv -->|"call"| None_callee
    raise_callee["raise"]
    mod_SetParamfv -->|"call"| raise_callee
    None_callee[""]
    mod_SetParamfv -->|"call"| None_callee
    None_callee[""]
    mod_SetParamfv -->|"call"| None_callee
    raise_callee["raise"]
    mod_SetParamfv -->|"call"| raise_callee
    None_callee[""]
    mod_SetParamfv -->|"call"| None_callee
    None_callee[""]
    mod_SetParamfv -->|"call"| None_callee
    None_callee[""]
    mod_SetParamfv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418a14` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418a28` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418a28` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418a48` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418a5c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418a5c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418a7c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418a90` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418a90` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418a9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc40` | — | — | INDIRECTION | No | Yes |
| `0x8a00e0` | — | — | DATA | No | Yes |
| `0x405e88` | alEffecti | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mod_SetParamfv | — | WRITE | Yes | Yes |
