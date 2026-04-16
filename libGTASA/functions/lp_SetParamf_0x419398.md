# Function: `lp_SetParamf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x419398` |
| **Signature** | `void lp_SetParamf(ALfilter * filter, ALCcontext * context, ALenum param, ALfloat val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x419398` .. `0x41949b` |

## Function Metadata

**Comment:**

alFilter.c:353
DWARF DIE: 2296ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x419398
 * Signature: void lp_SetParamf(ALfilter * filter, ALCcontext * context, ALenum param, ALfloat val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALfilter * | ALfilter
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alFilter.c:353
   DWARF DIE: 2296ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void lp_SetParamf(ALfilter *filter,ALCcontext *context,ALenum param,ALfloat val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  if (param == 2) {
    if ((val < 0.0) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_0041948c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      filter->GainHF = val;
    }
  }
  else if (param == 1) {
    if ((val < 0.0) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) {
LAB_0041948c:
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
      filter->Gain = val;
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
      if (*pAVar1 != 0) goto LAB_0041948c;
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
| 0 | `0x4193a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x4193ac` | **CBRANCH** | `` | `(ram, 0x4193d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4193b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x4193b4` | **CBRANCH** | `` | `(ram, 0x4193f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4193b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 5 | `0x4193bc` | **CBRANCH** | `` | `(ram, 0x419424, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4193c8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 7 | `0x4193c8` | **CBRANCH** | `` | `(ram, 0x419424, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4193cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x4193cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4193cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4193d0` | **BRANCH** | `` | `(ram, 0x419490, 1)` | Unconditional jump to target address |
| 12 | `0x4193d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 13 | `0x4193d8` | **CBRANCH** | `` | `(ram, 0x419458, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4193e4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 15 | `0x4193e4` | **CBRANCH** | `` | `(ram, 0x419458, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4193e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x4193e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4193e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4193ec` | **BRANCH** | `` | `(ram, 0x419490, 1)` | Unconditional jump to target address |
| 20 | `0x4193fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x4193fc` | **CBRANCH** | `` | `(ram, 0x419408, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x419404` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 23 | `0x419404` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x419408` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x419408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x419410` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 27 | `0x419410` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x419414` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x419414` | **CBRANCH** | `` | `(ram, 0x41948c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x419418` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x419418` | **CALLOTHER** | `(unique, 0x10000070, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 32 | `0x419418` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 33 | `0x419418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 34 | `0x419418` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x419418` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x419418` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x419418` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x419418` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000070, 1)` | Type cast without changing bit representation |
| 39 | `0x41941c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x41941c` | **CBRANCH** | `` | `(ram, 0x419410, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x419430` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x419430` | **CBRANCH** | `` | `(ram, 0x41943c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x419438` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 44 | `0x419438` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x41943c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x41943c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x419444` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 48 | `0x419444` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x419448` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 50 | `0x419448` | **CBRANCH** | `` | `(ram, 0x41948c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x41944c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x41944c` | **CALLOTHER** | `(unique, 0x10000071, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x41944c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 54 | `0x41944c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 55 | `0x41944c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x41944c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x41944c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x41944c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x41944c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000071, 1)` | Type cast without changing bit representation |
| 60 | `0x419450` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 61 | `0x419450` | **CBRANCH** | `` | `(ram, 0x419444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x419464` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x419464` | **CBRANCH** | `` | `(ram, 0x419470, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x41946c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 65 | `0x41946c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x419470` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x419470` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x419478` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 69 | `0x419478` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x41947c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 71 | `0x41947c` | **CBRANCH** | `` | `(ram, 0x41948c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x419480` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 73 | `0x419480` | **CALLOTHER** | `(unique, 0x1000006f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x419480` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 75 | `0x419480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 76 | `0x419480` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x419480` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x419480` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x419480` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x419480` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000006f, 1)` | Type cast without changing bit representation |
| 81 | `0x419484` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x419484` | **CBRANCH** | `` | `(ram, 0x419478, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x41948c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x41948c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x419490` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x419498` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x419498` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 88 | `0x419498` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 89 | `0x419498` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bVar3 | (unique, 0x72200, 1) | ? | — | 222 | 655 | 433 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 150 | 656 | 506 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 116 | 657 | 541 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 226 | 299 | 73 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 219 | 299 | 80 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 224 | 299 | 75 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 154 | 302 | 148 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 147 | 302 | 155 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 152 | 302 | 150 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 120 | 296 | 176 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 113 | 296 | 183 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 118 | 296 | 178 |
| filter | (register, 0x4000, 8) | ? | — | 643 | 644 | 1 |
| context | (register, 0x4008, 8) | ? | — | 645 | 647 | 2 |
| param | (register, 0x4010, 4) | ? | — | 22 | 33 | 11 |
| val | (register, 0x5000, 4) | ? | — | 74 | 571 | 497 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 215 | 647 | 432 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 143 | 645 | 502 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 109 | 646 | 537 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter | ALfilter * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |
| val | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x419480 | INT_NOTEQUAL@0x419484 |
| cVar2 | (unique, 0x71f00, 1) | 0x419418 | INT_NOTEQUAL@0x41941c |
| cVar2 | (unique, 0x71f00, 1) | 0x41944c | INT_NOTEQUAL@0x419450 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 49

## Decompiler AST

Nodes: 212 | Edges: 211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x419398 | — |
| block_1 | BlockNode | B1 | 0x4193d4 | — |
| block_2 | BlockNode | B2 | 0x4193dc | — |
| block_3 | BlockNode | B3 | 0x419458 | — |
| block_4 | BlockNode | B4 | 0x419468 | — |
| block_5 | BlockNode | B5 | 0x419470 | — |
| block_6 | BlockNode | B6 | 0x419478 | — |
| block_7 | BlockNode | B7 | 0x419480 | — |
| block_8 | BlockNode | B8 | 0x419480 | — |
| block_9 | BlockNode | B9 | 0x419480 | — |
| block_10 | BlockNode | B10 | 0x4193e8 | — |
| block_11 | BlockNode | B11 | 0x4193b0 | — |
| block_12 | BlockNode | B12 | 0x4193f0 | — |
| block_13 | BlockNode | B13 | 0x419400 | — |
| block_14 | BlockNode | B14 | 0x419408 | — |
| block_15 | BlockNode | B15 | 0x419410 | — |
| block_16 | BlockNode | B16 | 0x419418 | — |
| block_17 | BlockNode | B17 | 0x419418 | — |
| block_18 | BlockNode | B18 | 0x419418 | — |
| block_19 | BlockNode | B19 | 0x4193b8 | — |
| block_20 | BlockNode | B20 | 0x4193c0 | — |
| block_21 | BlockNode | B21 | 0x419424 | — |
| block_22 | BlockNode | B22 | 0x419434 | — |
| block_23 | BlockNode | B23 | 0x41943c | — |
| block_24 | BlockNode | B24 | 0x419444 | — |
| block_25 | BlockNode | B25 | 0x41948c | — |
| block_26 | BlockNode | B26 | 0x41944c | — |
| block_27 | BlockNode | B27 | 0x41944c | — |
| block_28 | BlockNode | B28 | 0x41944c | — |
| block_29 | BlockNode | B29 | 0x4193cc | — |
| block_30 | BlockNode | B30 | 0x419490 | — |
| stmt_0 | StmtNode | assignment | 0x4193a8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4193ac | 1 |
| expr_3 | ExprNode | None (ram, 0x4193d4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4193b0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4193b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4193f0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4193b8 | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4193bc | 5 |
| expr_11 | ExprNode | None (ram, 0x419424, 1), (register, 0x100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4193c8 | 6 |
| expr_13 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x4193c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x419424, 1), (unique, 0x2800, 1) | — | — |
| stmt_16 | StmtNode | store | 0x4193cc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4193cc | 9 |
| expr_19 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4193cc | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4193d0 | 11 |
| expr_23 | ExprNode | None (ram, 0x419490, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4193d4 | 12 |
| expr_25 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4193d8 | 13 |
| expr_27 | ExprNode | None (ram, 0x419458, 1), (register, 0x100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4193e4 | 14 |
| expr_29 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4193e4 | 15 |
| expr_31 | ExprNode | None (ram, 0x419458, 1), (unique, 0x2800, 1) | — | — |
| stmt_32 | StmtNode | store | 0x4193e8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4193e8 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc2, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4193e8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4193ec | 19 |
| expr_39 | ExprNode | None (ram, 0x419490, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4193fc | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4193fc | 21 |
| expr_43 | ExprNode | None (ram, 0x419408, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x419404 | 22 |
| expr_45 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x419404 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x86, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x419408 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x419408 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_52 | StmtNode | load | 0x419410 | 26 |
| expr_53 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x419410 | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x419414 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x419414 | 29 |
| expr_59 | ExprNode | None (ram, 0x41948c, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x419418 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | call | 0x419418 | 31 |
| expr_63 | ExprNode | (unique, 0x10000070, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x419418 | 32 |
| expr_65 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_66 | StmtNode | store | 0x419418 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_68 | StmtNode | call | 0x419418 | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x419418 | 35 |
| expr_71 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x419418 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x97, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x419418 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x419418 | 38 |
| expr_77 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000070, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x41941c | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x41941c | 40 |
| expr_81 | ExprNode | None (ram, 0x419410, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x419430 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x419430 | 42 |
| expr_85 | ExprNode | None (ram, 0x41943c, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | call | 0x419438 | 43 |
| expr_87 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x419438 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x64, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41943c | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x41943c | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_94 | StmtNode | load | 0x419444 | 47 |
| expr_95 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x419444 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x419448 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x419448 | 50 |
| expr_101 | ExprNode | None (ram, 0x41948c, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x41944c | 51 |
| expr_103 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | call | 0x41944c | 52 |
| expr_105 | ExprNode | (unique, 0x10000071, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x41944c | 53 |
| expr_107 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_108 | StmtNode | store | 0x41944c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_110 | StmtNode | call | 0x41944c | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41944c | 56 |
| expr_113 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x41944c | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x75, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41944c | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x41944c | 59 |
| expr_119 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000071, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x419450 | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x419450 | 61 |
| expr_123 | ExprNode | None (ram, 0x419444, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x419464 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x419464 | 63 |
| expr_127 | ExprNode | None (ram, 0x419470, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | call | 0x41946c | 64 |
| expr_129 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x41946c | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xce, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x419470 | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x419470 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_136 | StmtNode | load | 0x419478 | 68 |
| expr_137 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x419478 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x41947c | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x41947c | 71 |
| expr_143 | ExprNode | None (ram, 0x41948c, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x419480 | 72 |
| expr_145 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_146 | StmtNode | call | 0x419480 | 73 |
| expr_147 | ExprNode | (unique, 0x1000006f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x419480 | 74 |
| expr_149 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_150 | StmtNode | store | 0x419480 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_152 | StmtNode | call | 0x419480 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x419480 | 77 |
| expr_155 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x419480 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xdf, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x419480 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x419480 | 80 |
| expr_161 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000006f, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x419484 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x419484 | 82 |
| expr_165 | ExprNode | None (ram, 0x419478, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | call | 0x41948c | 83 |
| expr_167 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41948c | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x419490 | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_172 | StmtNode | return | 0x419498 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x419498 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x419498 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | return | 0x419498 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4193a8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x4193ac | if ((register, 0x108, 1)) goto (ram, 0x4193d4, 1) |  | (ram, 0x4193d4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4193b0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x4193b4 | if ((register, 0x108, 1)) goto (ram, 0x4193f0, 1) |  | (ram, 0x4193f0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4193b8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4193bc | if ((register, 0x100, 1)) goto (ram, 0x419424, 1) |  | (ram, 0x419424, 1), (register, 0x100, 1) | inferred |
| 6 | 0x4193c8 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x4193c8 | if ((unique, 0x2800, 1)) goto (ram, 0x419424, 1) |  | (ram, 0x419424, 1), (unique, 0x2800, 1) | inferred |
| 8 | 0x4193cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 9 | 0x4193cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4d, 4) | inferred |
| 10 | 0x4193cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4193d0 | branch((ram, 0x419490, 1)) |  | (ram, 0x419490, 1) | inferred |
| 12 | 0x4193d4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x4193d8 | if ((register, 0x100, 1)) goto (ram, 0x419458, 1) |  | (ram, 0x419458, 1), (register, 0x100, 1) | inferred |
| 14 | 0x4193e4 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x4193e4 | if ((unique, 0x2800, 1)) goto (ram, 0x419458, 1) |  | (ram, 0x419458, 1), (unique, 0x2800, 1) | inferred |
| 16 | 0x4193e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 17 | 0x4193e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc2, 4) | inferred |
| 18 | 0x4193e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4193ec | branch((ram, 0x419490, 1)) |  | (ram, 0x419490, 1) | inferred |
| 20 | 0x4193fc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 21 | 0x4193fc | if ((unique, 0x31500, 1)) goto (ram, 0x419408, 1) |  | (ram, 0x419408, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x419404 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 23 | 0x419404 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x86, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x86, 4) | inferred |
| 24 | 0x419408 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x419408 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 26 | 0x419410 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 27 | 0x419410 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 28 | 0x419414 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 29 | 0x419414 | if ((unique, 0x31300, 1)) goto (ram, 0x41948c, 1) |  | (ram, 0x41948c, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x419418 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x419418 | (unique, 0x10000070, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000070, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 32 | 0x419418 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 33 | 0x419418 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 34 | 0x419418 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 35 | 0x419418 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 36 | 0x419418 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x97, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x97, 4) | inferred |
| 37 | 0x419418 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x419418 | (unique, 0x72200, 1) = cast((unique, 0x10000070, 1)) | (unique, 0x72200, 1) | (unique, 0x10000070, 1) | inferred |
| 39 | 0x41941c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 40 | 0x41941c | if ((unique, 0x31300, 1)) goto (ram, 0x419410, 1) |  | (ram, 0x419410, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x419430 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 42 | 0x419430 | if ((unique, 0x31500, 1)) goto (ram, 0x41943c, 1) |  | (ram, 0x41943c, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x419438 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 44 | 0x419438 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x64, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x64, 4) | inferred |
| 45 | 0x41943c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 46 | 0x41943c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 47 | 0x419444 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 48 | 0x419444 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 49 | 0x419448 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 50 | 0x419448 | if ((unique, 0x31300, 1)) goto (ram, 0x41948c, 1) |  | (ram, 0x41948c, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x41944c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x41944c | (unique, 0x10000071, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000071, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 53 | 0x41944c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 54 | 0x41944c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 55 | 0x41944c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 56 | 0x41944c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 57 | 0x41944c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x75, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x75, 4) | inferred |
| 58 | 0x41944c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 59 | 0x41944c | (unique, 0x72200, 1) = cast((unique, 0x10000071, 1)) | (unique, 0x72200, 1) | (unique, 0x10000071, 1) | inferred |
| 60 | 0x419450 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 61 | 0x419450 | if ((unique, 0x31300, 1)) goto (ram, 0x419444, 1) |  | (ram, 0x419444, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x419464 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 63 | 0x419464 | if ((unique, 0x31500, 1)) goto (ram, 0x419470, 1) |  | (ram, 0x419470, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x41946c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 65 | 0x41946c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xce, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xce, 4) | inferred |
| 66 | 0x419470 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 67 | 0x419470 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 68 | 0x419478 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 69 | 0x419478 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 70 | 0x41947c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 71 | 0x41947c | if ((unique, 0x31300, 1)) goto (ram, 0x41948c, 1) |  | (ram, 0x41948c, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x419480 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 73 | 0x419480 | (unique, 0x1000006f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000006f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 74 | 0x419480 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 75 | 0x419480 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 76 | 0x419480 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 77 | 0x419480 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 78 | 0x419480 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xdf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xdf, 4) | inferred |
| 79 | 0x419480 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 80 | 0x419480 | (unique, 0x72200, 1) = cast((unique, 0x1000006f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000006f, 1) | inferred |
| 81 | 0x419484 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 82 | 0x419484 | if ((unique, 0x31300, 1)) goto (ram, 0x419478, 1) |  | (ram, 0x419478, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x41948c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 84 | 0x41948c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 85 | 0x419490 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 86 | 0x419498 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x419498 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 88 | 0x419498 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x419498 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x419398\n0x4193ac"]
    BB1["Block 1\n0x4193d4\n0x4193d8"]
    BB2["Block 2\n0x4193dc\n0x4193e4"]
    BB3["Block 3\n0x419458\n0x419464"]
    BB4["Block 4\n0x419468\n0x41946c"]
    BB5["Block 5\n0x419470\n0x419474"]
    BB6["Block 6\n0x419478\n0x41947c"]
    BB7["Block 7\n0x419480\n0x419480"]
    BB8["Block 8\n0x419480\n0x419480"]
    BB9["Block 9\n0x419480\n0x419484"]
    BB10["Block 10\n0x4193e8\n0x4193ec"]
    BB11["Block 11\n0x4193b0\n0x4193b4"]
    BB12["Block 12\n0x4193f0\n0x4193fc"]
    BB13["Block 13\n0x419400\n0x419404"]
    BB14["Block 14\n0x419408\n0x41940c"]
    BB15["Block 15\n0x419410\n0x419414"]
    BB16["Block 16\n0x419418\n0x419418"]
    BB17["Block 17\n0x419418\n0x419418"]
    BB18["Block 18\n0x419418\n0x41941c"]
    BB19["Block 19\n0x4193b8\n0x4193bc"]
    BB20["Block 20\n0x4193c0\n0x4193c8"]
    BB21["Block 21\n0x419424\n0x419430"]
    BB22["Block 22\n0x419434\n0x419438"]
    BB23["Block 23\n0x41943c\n0x419440"]
    BB24["Block 24\n0x419444\n0x419448"]
    BB25["Block 25\n0x41948c\n0x419498"]
    BB26["Block 26\n0x41944c\n0x41944c"]
    BB27["Block 27\n0x41944c\n0x41944c"]
    BB28["Block 28\n0x41944c\n0x419450"]
    BB29["Block 29\n0x4193cc\n0x4193d0"]
    BB30["Block 30\n0x419490\n0x419498"]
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
| 0 | 0x419398 | 0x4193ac | 0 | 2 |
| 1 | 0x4193d4 | 0x4193d8 | 1 | 2 |
| 2 | 0x4193dc | 0x4193e4 | 1 | 2 |
| 3 | 0x419458 | 0x419464 | 2 | 2 |
| 4 | 0x419468 | 0x41946c | 1 | 1 |
| 5 | 0x419470 | 0x419474 | 2 | 1 |
| 6 | 0x419478 | 0x41947c | 2 | 2 |
| 7 | 0x419480 | 0x419480 | 1 | 2 |
| 8 | 0x419480 | 0x419480 | 1 | 1 |
| 9 | 0x419480 | 0x419484 | 2 | 2 |
| 10 | 0x4193e8 | 0x4193ec | 1 | 1 |
| 11 | 0x4193b0 | 0x4193b4 | 1 | 2 |
| 12 | 0x4193f0 | 0x4193fc | 1 | 2 |
| 13 | 0x419400 | 0x419404 | 1 | 1 |
| 14 | 0x419408 | 0x41940c | 2 | 1 |
| 15 | 0x419410 | 0x419414 | 2 | 2 |
| 16 | 0x419418 | 0x419418 | 1 | 2 |
| 17 | 0x419418 | 0x419418 | 1 | 1 |
| 18 | 0x419418 | 0x41941c | 2 | 2 |
| 19 | 0x4193b8 | 0x4193bc | 1 | 2 |
| 20 | 0x4193c0 | 0x4193c8 | 1 | 2 |
| 21 | 0x419424 | 0x419430 | 2 | 2 |
| 22 | 0x419434 | 0x419438 | 1 | 1 |
| 23 | 0x41943c | 0x419440 | 2 | 1 |
| 24 | 0x419444 | 0x419448 | 2 | 2 |
| 25 | 0x41948c | 0x419498 | 3 | 0 |
| 26 | 0x41944c | 0x41944c | 1 | 2 |
| 27 | 0x41944c | 0x41944c | 1 | 1 |
| 28 | 0x41944c | 0x419450 | 2 | 2 |
| 29 | 0x4193cc | 0x4193d0 | 1 | 1 |
| 30 | 0x419490 | 0x419498 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x419398\n0x4193af"]
    BB1["Block 1\n0x4193b0\n0x4193b7"]
    BB2["Block 2\n0x4193b8\n0x4193bf"]
    BB3["Block 3\n0x4193c0\n0x4193cb"]
    BB4["Block 4\n0x4193cc\n0x4193d3"]
    BB5["Block 5\n0x4193d4\n0x4193db"]
    BB6["Block 6\n0x4193dc\n0x4193e7"]
    BB7["Block 7\n0x4193e8\n0x4193ef"]
    BB8["Block 8\n0x4193f0\n0x4193ff"]
    BB9["Block 9\n0x419400\n0x419407"]
    BB10["Block 10\n0x419408\n0x41940f"]
    BB11["Block 11\n0x419410\n0x419417"]
    BB12["Block 12\n0x419418\n0x41941f"]
    BB13["Block 13\n0x419420\n0x419423"]
    BB14["Block 14\n0x419424\n0x419433"]
    BB15["Block 15\n0x419434\n0x41943b"]
    BB16["Block 16\n0x41943c\n0x419443"]
    BB17["Block 17\n0x419444\n0x41944b"]
    BB18["Block 18\n0x41944c\n0x419453"]
    BB19["Block 19\n0x419454\n0x419457"]
    BB20["Block 20\n0x419458\n0x419467"]
    BB21["Block 21\n0x419468\n0x41946f"]
    BB22["Block 22\n0x419470\n0x419477"]
    BB23["Block 23\n0x419478\n0x41947f"]
    BB24["Block 24\n0x419480\n0x419487"]
    BB25["Block 25\n0x419488\n0x41948b"]
    BB26["Block 26\n0x41948c\n0x41948f"]
    BB27["Block 27\n0x419490\n0x41949b"]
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
| 0 | 0x419398 | 0x4193af | 6 |
| 1 | 0x4193b0 | 0x4193b7 | 2 |
| 2 | 0x4193b8 | 0x4193bf | 2 |
| 3 | 0x4193c0 | 0x4193cb | 3 |
| 4 | 0x4193cc | 0x4193d3 | 2 |
| 5 | 0x4193d4 | 0x4193db | 2 |
| 6 | 0x4193dc | 0x4193e7 | 3 |
| 7 | 0x4193e8 | 0x4193ef | 2 |
| 8 | 0x4193f0 | 0x4193ff | 4 |
| 9 | 0x419400 | 0x419407 | 2 |
| 10 | 0x419408 | 0x41940f | 2 |
| 11 | 0x419410 | 0x419417 | 2 |
| 12 | 0x419418 | 0x41941f | 2 |
| 13 | 0x419420 | 0x419423 | 1 |
| 14 | 0x419424 | 0x419433 | 4 |
| 15 | 0x419434 | 0x41943b | 2 |
| 16 | 0x41943c | 0x419443 | 2 |
| 17 | 0x419444 | 0x41944b | 2 |
| 18 | 0x41944c | 0x419453 | 2 |
| 19 | 0x419454 | 0x419457 | 1 |
| 20 | 0x419458 | 0x419467 | 4 |
| 21 | 0x419468 | 0x41946f | 2 |
| 22 | 0x419470 | 0x419477 | 2 |
| 23 | 0x419478 | 0x41947f | 2 |
| 24 | 0x419480 | 0x419487 | 2 |
| 25 | 0x419488 | 0x41948b | 1 |
| 26 | 0x41948c | 0x41948f | 1 |
| 27 | 0x419490 | 0x41949b | 3 |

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
| parameter | filter | ALfilter * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |
| parameter | val | typedef ALfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| call_arg | callee: (const, 0x1a, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    lp_SetParamf["lp_SetParamf"]
    raise_callee["raise"]
    lp_SetParamf -->|"call"| raise_callee
    None_callee[""]
    lp_SetParamf -->|"call"| None_callee
    None_callee[""]
    lp_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    lp_SetParamf -->|"call"| raise_callee
    None_callee[""]
    lp_SetParamf -->|"call"| None_callee
    None_callee[""]
    lp_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    lp_SetParamf -->|"call"| raise_callee
    None_callee[""]
    lp_SetParamf -->|"call"| None_callee
    None_callee[""]
    lp_SetParamf -->|"call"| None_callee
    None_callee[""]
    lp_SetParamf -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x419404` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x419418` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x419418` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x419438` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41944c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41944c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x41946c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x419480` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x419480` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x41948c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ccf8` | — | — | INDIRECTION | No | Yes |
| `0x8a03c0` | — | — | DATA | No | Yes |
| `0x4073dc` | alFilteri | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | lp_SetParamf | — | WRITE | Yes | Yes |
