# Function: `mod_SetParamf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418890` |
| **Signature** | `void mod_SetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x418890` .. `0x41899b` |

## Function Metadata

**Comment:**

alEffect.c:1011
DWARF DIE: 228675
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418890
 * Signature: void mod_SetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat val)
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
/* alEffect.c:1011
   DWARF DIE: 228675
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void mod_SetParamf(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  if (param == 2) {
    if ((val < 0.0) || (24000.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_0041898c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Modulator).HighPassCutoff = val;
    }
  }
  else if (param == 1) {
    if ((val < 0.0) || (8000.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) {
LAB_0041898c:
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
      (effect->Modulator).Frequency = val;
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
      if (*pAVar1 != 0) goto LAB_0041898c;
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
| 0 | `0x4188a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x4188a4` | **CBRANCH** | `` | `(ram, 0x4188d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4188a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x4188ac` | **CBRANCH** | `` | `(ram, 0x4188f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4188b0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 5 | `0x4188b4` | **CBRANCH** | `` | `(ram, 0x418924, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4188c4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x45fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 7 | `0x4188c4` | **CBRANCH** | `` | `(ram, 0x418924, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4188c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x4188c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4188c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4188c8` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4188cc` | **BRANCH** | `` | `(ram, 0x418990, 1)` | Unconditional jump to target address |
| 13 | `0x4188d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 14 | `0x4188d4` | **CBRANCH** | `` | `(ram, 0x418958, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4188e4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x46bb8000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 16 | `0x4188e4` | **CBRANCH** | `` | `(ram, 0x418958, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4188e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x4188e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4188e8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4188e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000057, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4188ec` | **BRANCH** | `` | `(ram, 0x418990, 1)` | Unconditional jump to target address |
| 22 | `0x4188fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x4188fc` | **CBRANCH** | `` | `(ram, 0x418908, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x418904` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 25 | `0x418904` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x418908` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x418908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x418910` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 29 | `0x418910` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x418914` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x418914` | **CBRANCH** | `` | `(ram, 0x41898c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x418918` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x418918` | **CALLOTHER** | `(unique, 0x1000008c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x418918` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x418918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 36 | `0x418918` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x418918` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x418918` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x418918` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x418918` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008c, 1)` | Type cast without changing bit representation |
| 41 | `0x41891c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x41891c` | **CBRANCH** | `` | `(ram, 0x418910, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x418930` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x418930` | **CBRANCH** | `` | `(ram, 0x41893c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x418938` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 46 | `0x418938` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x41893c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x41893c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x418944` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 50 | `0x418944` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x418948` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x418948` | **CBRANCH** | `` | `(ram, 0x41898c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x41894c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x41894c` | **CALLOTHER** | `(unique, 0x1000008d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x41894c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 56 | `0x41894c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 57 | `0x41894c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 58 | `0x41894c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x41894c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41894c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x41894c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008d, 1)` | Type cast without changing bit representation |
| 62 | `0x418950` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x418950` | **CBRANCH** | `` | `(ram, 0x418944, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x418964` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x418964` | **CBRANCH** | `` | `(ram, 0x418970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x41896c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 67 | `0x41896c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x418970` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x418970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x418978` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 71 | `0x418978` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x41897c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x41897c` | **CBRANCH** | `` | `(ram, 0x41898c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 74 | `0x418980` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x418980` | **CALLOTHER** | `(unique, 0x1000008b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x418980` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 77 | `0x418980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 78 | `0x418980` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x418980` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x418980` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x418980` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x418980` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008b, 1)` | Type cast without changing bit representation |
| 83 | `0x418984` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x418984` | **CBRANCH** | `` | `(ram, 0x418978, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x41898c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x41898c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x418990` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x418998` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x418998` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 90 | `0x418998` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 91 | `0x418998` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 226 | 671 | 445 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 152 | 672 | 520 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 118 | 673 | 555 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 230 | 306 | 76 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 223 | 306 | 83 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 228 | 306 | 78 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 156 | 309 | 153 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 149 | 309 | 160 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 154 | 309 | 155 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 122 | 303 | 181 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 115 | 303 | 188 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 120 | 303 | 183 |
| effect | (register, 0x4000, 8) | ? | — | 656 | 658 | 2 |
| context | (register, 0x4008, 8) | ? | — | 660 | 662 | 2 |
| param | (register, 0x4010, 4) | ? | — | 22 | 33 | 11 |
| val | (register, 0x5000, 4) | ? | — | 76 | 580 | 504 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 219 | 662 | 443 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 145 | 660 | 515 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 111 | 661 | 550 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x418980 | INT_NOTEQUAL@0x418984 |
| cVar2 | (unique, 0x71f00, 1) | 0x418918 | INT_NOTEQUAL@0x41891c |
| cVar2 | (unique, 0x71f00, 1) | 0x41894c | INT_NOTEQUAL@0x418950 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 49

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418890 | — |
| block_1 | BlockNode | B1 | 0x4188d0 | — |
| block_2 | BlockNode | B2 | 0x4188d8 | — |
| block_3 | BlockNode | B3 | 0x418958 | — |
| block_4 | BlockNode | B4 | 0x418968 | — |
| block_5 | BlockNode | B5 | 0x418970 | — |
| block_6 | BlockNode | B6 | 0x418978 | — |
| block_7 | BlockNode | B7 | 0x418980 | — |
| block_8 | BlockNode | B8 | 0x418980 | — |
| block_9 | BlockNode | B9 | 0x418980 | — |
| block_10 | BlockNode | B10 | 0x4188e8 | — |
| block_11 | BlockNode | B11 | 0x4188a8 | — |
| block_12 | BlockNode | B12 | 0x4188f0 | — |
| block_13 | BlockNode | B13 | 0x418900 | — |
| block_14 | BlockNode | B14 | 0x418908 | — |
| block_15 | BlockNode | B15 | 0x418910 | — |
| block_16 | BlockNode | B16 | 0x418918 | — |
| block_17 | BlockNode | B17 | 0x418918 | — |
| block_18 | BlockNode | B18 | 0x418918 | — |
| block_19 | BlockNode | B19 | 0x4188b0 | — |
| block_20 | BlockNode | B20 | 0x4188b8 | — |
| block_21 | BlockNode | B21 | 0x418924 | — |
| block_22 | BlockNode | B22 | 0x418934 | — |
| block_23 | BlockNode | B23 | 0x41893c | — |
| block_24 | BlockNode | B24 | 0x418944 | — |
| block_25 | BlockNode | B25 | 0x41898c | — |
| block_26 | BlockNode | B26 | 0x41894c | — |
| block_27 | BlockNode | B27 | 0x41894c | — |
| block_28 | BlockNode | B28 | 0x41894c | — |
| block_29 | BlockNode | B29 | 0x4188c8 | — |
| block_30 | BlockNode | B30 | 0x418990 | — |
| stmt_0 | StmtNode | assignment | 0x4188a0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4188a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x4188d0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4188a8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4188ac | 3 |
| expr_7 | ExprNode | None (ram, 0x4188f0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4188b0 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4188b4 | 5 |
| expr_11 | ExprNode | None (ram, 0x418924, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4188c4 | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (const, 0x45fa0000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4188c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x418924, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | store | 0x4188c8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4188c8 | 9 |
| expr_19 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4188c8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4188c8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4188cc | 12 |
| expr_25 | ExprNode | None (ram, 0x418990, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4188d0 | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4188d4 | 14 |
| expr_29 | ExprNode | None (ram, 0x418958, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4188e4 | 15 |
| expr_31 | ExprNode | (unique, 0x2800, 1) (const, 0x46bb8000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4188e4 | 16 |
| expr_33 | ExprNode | None (ram, 0x418958, 1), (unique, 0x2800, 1) | — | — |
| stmt_34 | StmtNode | store | 0x4188e8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4188e8 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc6, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4188e8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4188e8 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000057, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4188ec | 21 |
| expr_43 | ExprNode | None (ram, 0x418990, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4188fc | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x4188fc | 23 |
| expr_47 | ExprNode | None (ram, 0x418908, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x418904 | 24 |
| expr_49 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x418904 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x88, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x418908 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x418908 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | load | 0x418910 | 28 |
| expr_57 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x418910 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x418914 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x418914 | 31 |
| expr_63 | ExprNode | None (ram, 0x41898c, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x418918 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x418918 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x418918 | 34 |
| expr_69 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_70 | StmtNode | store | 0x418918 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_72 | StmtNode | call | 0x418918 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x418918 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x418918 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x99, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x418918 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x418918 | 40 |
| expr_81 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008c, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x41891c | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x41891c | 42 |
| expr_85 | ExprNode | None (ram, 0x418910, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x418930 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x418930 | 44 |
| expr_89 | ExprNode | None (ram, 0x41893c, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | call | 0x418938 | 45 |
| expr_91 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x418938 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x66, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x41893c | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x41893c | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | load | 0x418944 | 49 |
| expr_99 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x418944 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x418948 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x418948 | 52 |
| expr_105 | ExprNode | None (ram, 0x41898c, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x41894c | 53 |
| expr_107 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | call | 0x41894c | 54 |
| expr_109 | ExprNode | (unique, 0x1000008d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x41894c | 55 |
| expr_111 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_112 | StmtNode | store | 0x41894c | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_114 | StmtNode | call | 0x41894c | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41894c | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x41894c | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x77, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41894c | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x41894c | 61 |
| expr_123 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008d, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x418950 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x418950 | 63 |
| expr_127 | ExprNode | None (ram, 0x418944, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x418964 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x418964 | 65 |
| expr_131 | ExprNode | None (ram, 0x418970, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | call | 0x41896c | 66 |
| expr_133 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x41896c | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd2, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x418970 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x418970 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_140 | StmtNode | load | 0x418978 | 70 |
| expr_141 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x418978 | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x41897c | 72 |
| expr_145 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x41897c | 73 |
| expr_147 | ExprNode | None (ram, 0x41898c, 1), (unique, 0x31300, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x418980 | 74 |
| expr_149 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | call | 0x418980 | 75 |
| expr_151 | ExprNode | (unique, 0x1000008b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x418980 | 76 |
| expr_153 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_154 | StmtNode | store | 0x418980 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_156 | StmtNode | call | 0x418980 | 78 |
| expr_157 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x418980 | 79 |
| expr_159 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x418980 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe3, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x418980 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x418980 | 82 |
| expr_165 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008b, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x418984 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x418984 | 84 |
| expr_169 | ExprNode | None (ram, 0x418978, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | call | 0x41898c | 85 |
| expr_171 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x41898c | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x418990 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_176 | StmtNode | return | 0x418998 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x418998 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x418998 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_182 | StmtNode | return | 0x418998 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4188a0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x4188a4 | if ((register, 0x108, 1)) goto (ram, 0x4188d0, 1) |  | (ram, 0x4188d0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4188a8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x4188ac | if ((register, 0x108, 1)) goto (ram, 0x4188f0, 1) |  | (ram, 0x4188f0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4188b0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4188b4 | if ((register, 0x100, 1)) goto (ram, 0x418924, 1) |  | (ram, 0x418924, 1), (register, 0x100, 1) | inferred |
| 6 | 0x4188c4 | (unique, 0x2800, 1) = float_less((const, 0x45fa0000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x45fa0000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x4188c4 | if ((unique, 0x2800, 1)) goto (ram, 0x418924, 1) |  | (ram, 0x418924, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x4188c8 | *((unique, 0x1000004f, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (register, 0x5000, 4) | exact |
| 9 | 0x4188c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4f, 4) | inferred |
| 10 | 0x4188c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 11 | 0x4188c8 | (unique, 0x1000004f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4188cc | branch((ram, 0x418990, 1)) |  | (ram, 0x418990, 1) | inferred |
| 13 | 0x4188d0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4188d4 | if ((register, 0x100, 1)) goto (ram, 0x418958, 1) |  | (ram, 0x418958, 1), (register, 0x100, 1) | inferred |
| 15 | 0x4188e4 | (unique, 0x2800, 1) = float_less((const, 0x46bb8000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x46bb8000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4188e4 | if ((unique, 0x2800, 1)) goto (ram, 0x418958, 1) |  | (ram, 0x418958, 1), (unique, 0x2800, 1) | inferred |
| 17 | 0x4188e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x4188e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc6, 4) | inferred |
| 19 | 0x4188e8 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 20 | 0x4188e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000057, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4188ec | branch((ram, 0x418990, 1)) |  | (ram, 0x418990, 1) | inferred |
| 22 | 0x4188fc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 23 | 0x4188fc | if ((unique, 0x31500, 1)) goto (ram, 0x418908, 1) |  | (ram, 0x418908, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x418904 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 25 | 0x418904 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x88, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x88, 4) | inferred |
| 26 | 0x418908 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x418908 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 28 | 0x418910 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 29 | 0x418910 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 30 | 0x418914 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 31 | 0x418914 | if ((unique, 0x31300, 1)) goto (ram, 0x41898c, 1) |  | (ram, 0x41898c, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x418918 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x418918 | (unique, 0x1000008c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 34 | 0x418918 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 35 | 0x418918 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 36 | 0x418918 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 37 | 0x418918 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 38 | 0x418918 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x99, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x99, 4) | inferred |
| 39 | 0x418918 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x418918 | (unique, 0x72200, 1) = cast((unique, 0x1000008c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008c, 1) | inferred |
| 41 | 0x41891c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 42 | 0x41891c | if ((unique, 0x31300, 1)) goto (ram, 0x418910, 1) |  | (ram, 0x418910, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x418930 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 44 | 0x418930 | if ((unique, 0x31500, 1)) goto (ram, 0x41893c, 1) |  | (ram, 0x41893c, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x418938 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 46 | 0x418938 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x66, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x66, 4) | inferred |
| 47 | 0x41893c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x41893c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 49 | 0x418944 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 50 | 0x418944 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 51 | 0x418948 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 52 | 0x418948 | if ((unique, 0x31300, 1)) goto (ram, 0x41898c, 1) |  | (ram, 0x41898c, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x41894c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x41894c | (unique, 0x1000008d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 55 | 0x41894c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 56 | 0x41894c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 57 | 0x41894c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 58 | 0x41894c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 59 | 0x41894c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x77, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x77, 4) | inferred |
| 60 | 0x41894c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 61 | 0x41894c | (unique, 0x72200, 1) = cast((unique, 0x1000008d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008d, 1) | inferred |
| 62 | 0x418950 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 63 | 0x418950 | if ((unique, 0x31300, 1)) goto (ram, 0x418944, 1) |  | (ram, 0x418944, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x418964 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 65 | 0x418964 | if ((unique, 0x31500, 1)) goto (ram, 0x418970, 1) |  | (ram, 0x418970, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x41896c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 67 | 0x41896c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd2, 4) | inferred |
| 68 | 0x418970 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x418970 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 70 | 0x418978 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 71 | 0x418978 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 72 | 0x41897c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 73 | 0x41897c | if ((unique, 0x31300, 1)) goto (ram, 0x41898c, 1) |  | (ram, 0x41898c, 1), (unique, 0x31300, 1) | inferred |
| 74 | 0x418980 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x418980 | (unique, 0x1000008b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 76 | 0x418980 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 77 | 0x418980 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 78 | 0x418980 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 79 | 0x418980 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 80 | 0x418980 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe3, 4) | inferred |
| 81 | 0x418980 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 82 | 0x418980 | (unique, 0x72200, 1) = cast((unique, 0x1000008b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008b, 1) | inferred |
| 83 | 0x418984 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 84 | 0x418984 | if ((unique, 0x31300, 1)) goto (ram, 0x418978, 1) |  | (ram, 0x418978, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x41898c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 86 | 0x41898c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 87 | 0x418990 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 88 | 0x418998 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x418998 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 90 | 0x418998 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 91 | 0x418998 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x418890\n0x4188a4"]
    BB1["Block 1\n0x4188d0\n0x4188d4"]
    BB2["Block 2\n0x4188d8\n0x4188e4"]
    BB3["Block 3\n0x418958\n0x418964"]
    BB4["Block 4\n0x418968\n0x41896c"]
    BB5["Block 5\n0x418970\n0x418974"]
    BB6["Block 6\n0x418978\n0x41897c"]
    BB7["Block 7\n0x418980\n0x418980"]
    BB8["Block 8\n0x418980\n0x418980"]
    BB9["Block 9\n0x418980\n0x418984"]
    BB10["Block 10\n0x4188e8\n0x4188ec"]
    BB11["Block 11\n0x4188a8\n0x4188ac"]
    BB12["Block 12\n0x4188f0\n0x4188fc"]
    BB13["Block 13\n0x418900\n0x418904"]
    BB14["Block 14\n0x418908\n0x41890c"]
    BB15["Block 15\n0x418910\n0x418914"]
    BB16["Block 16\n0x418918\n0x418918"]
    BB17["Block 17\n0x418918\n0x418918"]
    BB18["Block 18\n0x418918\n0x41891c"]
    BB19["Block 19\n0x4188b0\n0x4188b4"]
    BB20["Block 20\n0x4188b8\n0x4188c4"]
    BB21["Block 21\n0x418924\n0x418930"]
    BB22["Block 22\n0x418934\n0x418938"]
    BB23["Block 23\n0x41893c\n0x418940"]
    BB24["Block 24\n0x418944\n0x418948"]
    BB25["Block 25\n0x41898c\n0x418998"]
    BB26["Block 26\n0x41894c\n0x41894c"]
    BB27["Block 27\n0x41894c\n0x41894c"]
    BB28["Block 28\n0x41894c\n0x418950"]
    BB29["Block 29\n0x4188c8\n0x4188cc"]
    BB30["Block 30\n0x418990\n0x418998"]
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
| 0 | 0x418890 | 0x4188a4 | 0 | 2 |
| 1 | 0x4188d0 | 0x4188d4 | 1 | 2 |
| 2 | 0x4188d8 | 0x4188e4 | 1 | 2 |
| 3 | 0x418958 | 0x418964 | 2 | 2 |
| 4 | 0x418968 | 0x41896c | 1 | 1 |
| 5 | 0x418970 | 0x418974 | 2 | 1 |
| 6 | 0x418978 | 0x41897c | 2 | 2 |
| 7 | 0x418980 | 0x418980 | 1 | 2 |
| 8 | 0x418980 | 0x418980 | 1 | 1 |
| 9 | 0x418980 | 0x418984 | 2 | 2 |
| 10 | 0x4188e8 | 0x4188ec | 1 | 1 |
| 11 | 0x4188a8 | 0x4188ac | 1 | 2 |
| 12 | 0x4188f0 | 0x4188fc | 1 | 2 |
| 13 | 0x418900 | 0x418904 | 1 | 1 |
| 14 | 0x418908 | 0x41890c | 2 | 1 |
| 15 | 0x418910 | 0x418914 | 2 | 2 |
| 16 | 0x418918 | 0x418918 | 1 | 2 |
| 17 | 0x418918 | 0x418918 | 1 | 1 |
| 18 | 0x418918 | 0x41891c | 2 | 2 |
| 19 | 0x4188b0 | 0x4188b4 | 1 | 2 |
| 20 | 0x4188b8 | 0x4188c4 | 1 | 2 |
| 21 | 0x418924 | 0x418930 | 2 | 2 |
| 22 | 0x418934 | 0x418938 | 1 | 1 |
| 23 | 0x41893c | 0x418940 | 2 | 1 |
| 24 | 0x418944 | 0x418948 | 2 | 2 |
| 25 | 0x41898c | 0x418998 | 3 | 0 |
| 26 | 0x41894c | 0x41894c | 1 | 2 |
| 27 | 0x41894c | 0x41894c | 1 | 1 |
| 28 | 0x41894c | 0x418950 | 2 | 2 |
| 29 | 0x4188c8 | 0x4188cc | 1 | 1 |
| 30 | 0x418990 | 0x418998 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x418890\n0x4188a7"]
    BB1["Block 1\n0x4188a8\n0x4188af"]
    BB2["Block 2\n0x4188b0\n0x4188b7"]
    BB3["Block 3\n0x4188b8\n0x4188c7"]
    BB4["Block 4\n0x4188c8\n0x4188cf"]
    BB5["Block 5\n0x4188d0\n0x4188d7"]
    BB6["Block 6\n0x4188d8\n0x4188e7"]
    BB7["Block 7\n0x4188e8\n0x4188ef"]
    BB8["Block 8\n0x4188f0\n0x4188ff"]
    BB9["Block 9\n0x418900\n0x418907"]
    BB10["Block 10\n0x418908\n0x41890f"]
    BB11["Block 11\n0x418910\n0x418917"]
    BB12["Block 12\n0x418918\n0x41891f"]
    BB13["Block 13\n0x418920\n0x418923"]
    BB14["Block 14\n0x418924\n0x418933"]
    BB15["Block 15\n0x418934\n0x41893b"]
    BB16["Block 16\n0x41893c\n0x418943"]
    BB17["Block 17\n0x418944\n0x41894b"]
    BB18["Block 18\n0x41894c\n0x418953"]
    BB19["Block 19\n0x418954\n0x418957"]
    BB20["Block 20\n0x418958\n0x418967"]
    BB21["Block 21\n0x418968\n0x41896f"]
    BB22["Block 22\n0x418970\n0x418977"]
    BB23["Block 23\n0x418978\n0x41897f"]
    BB24["Block 24\n0x418980\n0x418987"]
    BB25["Block 25\n0x418988\n0x41898b"]
    BB26["Block 26\n0x41898c\n0x41898f"]
    BB27["Block 27\n0x418990\n0x41899b"]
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
| 0 | 0x418890 | 0x4188a7 | 6 |
| 1 | 0x4188a8 | 0x4188af | 2 |
| 2 | 0x4188b0 | 0x4188b7 | 2 |
| 3 | 0x4188b8 | 0x4188c7 | 4 |
| 4 | 0x4188c8 | 0x4188cf | 2 |
| 5 | 0x4188d0 | 0x4188d7 | 2 |
| 6 | 0x4188d8 | 0x4188e7 | 4 |
| 7 | 0x4188e8 | 0x4188ef | 2 |
| 8 | 0x4188f0 | 0x4188ff | 4 |
| 9 | 0x418900 | 0x418907 | 2 |
| 10 | 0x418908 | 0x41890f | 2 |
| 11 | 0x418910 | 0x418917 | 2 |
| 12 | 0x418918 | 0x41891f | 2 |
| 13 | 0x418920 | 0x418923 | 1 |
| 14 | 0x418924 | 0x418933 | 4 |
| 15 | 0x418934 | 0x41893b | 2 |
| 16 | 0x41893c | 0x418943 | 2 |
| 17 | 0x418944 | 0x41894b | 2 |
| 18 | 0x41894c | 0x418953 | 2 |
| 19 | 0x418954 | 0x418957 | 1 |
| 20 | 0x418958 | 0x418967 | 4 |
| 21 | 0x418968 | 0x41896f | 2 |
| 22 | 0x418970 | 0x418977 | 2 |
| 23 | 0x418978 | 0x41897f | 2 |
| 24 | 0x418980 | 0x418987 | 2 |
| 25 | 0x418988 | 0x41898b | 1 |
| 26 | 0x41898c | 0x41898f | 1 |
| 27 | 0x418990 | 0x41899b | 3 |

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
| parameter | val | typedef ALfloat float |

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
    mod_SetParamf["mod_SetParamf"]
    mod_SetParami_caller["mod_SetParami"]
    mod_SetParami_caller --> mod_SetParamf
    raise_callee["raise"]
    mod_SetParamf -->|"call"| raise_callee
    None_callee[""]
    mod_SetParamf -->|"call"| None_callee
    None_callee[""]
    mod_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    mod_SetParamf -->|"call"| raise_callee
    None_callee[""]
    mod_SetParamf -->|"call"| None_callee
    None_callee[""]
    mod_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    mod_SetParamf -->|"call"| raise_callee
    None_callee[""]
    mod_SetParamf -->|"call"| None_callee
    None_callee[""]
    mod_SetParamf -->|"call"| None_callee
    None_callee[""]
    mod_SetParamf -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mod_SetParami` | `—` | `0x418648` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418904` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418918` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418918` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418938` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41894c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41894c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x41896c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418980` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418980` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x41898c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc38` | — | — | INDIRECTION | No | Yes |
| `0x8a00c0` | — | — | DATA | No | Yes |
| `0x418674` | mod_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405e88` | alEffecti | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mod_SetParamf | — | WRITE | Yes | Yes |
