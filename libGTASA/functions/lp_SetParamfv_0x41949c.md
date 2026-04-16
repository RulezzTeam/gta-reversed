# Function: `lp_SetParamfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41949c` |
| **Signature** | `void lp_SetParamfv(ALfilter * filter, ALCcontext * context, ALenum param, ALfloat * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x41949c` .. `0x4195a3` |

## Function Metadata

**Comment:**

alFilter.c:376
DWARF DIE: 2297ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41949c
 * Signature: void lp_SetParamfv(ALfilter * filter, ALCcontext * context, ALenum param, ALfloat * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: ALfilter * | ALfilter
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alFilter.c:376
   DWARF DIE: 2297ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void lp_SetParamfv(ALfilter *filter,ALCcontext *context,ALenum param,ALfloat *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  float fVar4;
  
  fVar4 = *vals;
                    /* Begin: inline void lp_SetParamf(ALfilter * filter, ALCcontext * context,
                       ALenum param, ALfloat val) */
  if (param == 2) {
    if ((fVar4 < 0.0) || (1.0 < fVar4)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00419594;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      filter->GainHF = fVar4;
    }
  }
  else if (param == 1) {
    if ((fVar4 < 0.0) || (1.0 < fVar4)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) {
LAB_00419594:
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
      filter->Gain = fVar4;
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
      if (*pAVar1 != 0) goto LAB_00419594;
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
| 0 | `0x4194a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1 | `0x4194b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2 | `0x4194b4` | **CBRANCH** | `` | `(ram, 0x4194dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4194b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x4194bc` | **CBRANCH** | `` | `(ram, 0x4194f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4194c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 6 | `0x4194c4` | **CBRANCH** | `` | `(ram, 0x41952c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4194d0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 8 | `0x4194d0` | **CBRANCH** | `` | `(ram, 0x41952c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4194d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 10 | `0x4194d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4194d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4194d8` | **BRANCH** | `` | `(ram, 0x419598, 1)` | Unconditional jump to target address |
| 13 | `0x4194dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 14 | `0x4194e0` | **CBRANCH** | `` | `(ram, 0x419560, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4194ec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 16 | `0x4194ec` | **CBRANCH** | `` | `(ram, 0x419560, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4194f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 18 | `0x4194f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4194f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4194f4` | **BRANCH** | `` | `(ram, 0x419598, 1)` | Unconditional jump to target address |
| 21 | `0x419504` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x419504` | **CBRANCH** | `` | `(ram, 0x419510, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x41950c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 24 | `0x41950c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x419510` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x419510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x419518` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 28 | `0x419518` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x41951c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x41951c` | **CBRANCH** | `` | `(ram, 0x419594, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x419520` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x419520` | **CALLOTHER** | `(unique, 0x10000070, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x419520` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 34 | `0x419520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 35 | `0x419520` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x419520` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x419520` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x419520` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x419520` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000070, 1)` | Type cast without changing bit representation |
| 40 | `0x419524` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x419524` | **CBRANCH** | `` | `(ram, 0x419518, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x419538` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x419538` | **CBRANCH** | `` | `(ram, 0x419544, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x419540` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 45 | `0x419540` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x419544` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x419544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x41954c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 49 | `0x41954c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x419550` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 51 | `0x419550` | **CBRANCH** | `` | `(ram, 0x419594, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x419554` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 53 | `0x419554` | **CALLOTHER** | `(unique, 0x10000071, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x419554` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 55 | `0x419554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 56 | `0x419554` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x419554` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x419554` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x419554` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x419554` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000071, 1)` | Type cast without changing bit representation |
| 61 | `0x419558` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x419558` | **CBRANCH** | `` | `(ram, 0x41954c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x41956c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x41956c` | **CBRANCH** | `` | `(ram, 0x419578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x419574` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 66 | `0x419574` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x419578` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x419578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x419580` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 70 | `0x419580` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x419584` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x419584` | **CBRANCH** | `` | `(ram, 0x419594, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x419588` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 74 | `0x419588` | **CALLOTHER** | `(unique, 0x1000006f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x419588` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 76 | `0x419588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 77 | `0x419588` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x419588` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x419588` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x419588` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x419588` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000006f, 1)` | Type cast without changing bit representation |
| 82 | `0x41958c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 83 | `0x41958c` | **CBRANCH** | `` | `(ram, 0x419580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x419594` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x419594` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x419598` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4195a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x4195a0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 89 | `0x4195a0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 90 | `0x4195a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bVar3 | (unique, 0x72200, 1) | ? | — | 228 | 701 | 473 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 156 | 702 | 546 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 122 | 703 | 581 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 232 | 305 | 73 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 225 | 305 | 80 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 230 | 305 | 75 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 160 | 308 | 148 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 153 | 308 | 155 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 158 | 308 | 150 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 126 | 302 | 176 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 119 | 302 | 183 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 124 | 302 | 178 |
| fVar4 | (register, 0x5000, 4) | ? | — | 17 | 617 | 600 |
| filter | (register, 0x4000, 8) | ? | — | 689 | 690 | 1 |
| context | (register, 0x4008, 8) | ? | — | 691 | 693 | 2 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 221 | 693 | 472 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 149 | 691 | 542 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 115 | 692 | 577 |
| param | (register, 0x4010, 4) | ? | — | 28 | 39 | 11 |
| vals | (register, 0x4018, 8) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter | ALfilter * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |
| vals | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x419588 | INT_NOTEQUAL@0x41958c |
| cVar2 | (unique, 0x71f00, 1) | 0x419520 | INT_NOTEQUAL@0x419524 |
| cVar2 | (unique, 0x71f00, 1) | 0x419554 | INT_NOTEQUAL@0x419558 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 51

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41949c | — |
| block_1 | BlockNode | B1 | 0x4194dc | — |
| block_2 | BlockNode | B2 | 0x4194e4 | — |
| block_3 | BlockNode | B3 | 0x419560 | — |
| block_4 | BlockNode | B4 | 0x419570 | — |
| block_5 | BlockNode | B5 | 0x419578 | — |
| block_6 | BlockNode | B6 | 0x419580 | — |
| block_7 | BlockNode | B7 | 0x419588 | — |
| block_8 | BlockNode | B8 | 0x419588 | — |
| block_9 | BlockNode | B9 | 0x419588 | — |
| block_10 | BlockNode | B10 | 0x4194f0 | — |
| block_11 | BlockNode | B11 | 0x4194b8 | — |
| block_12 | BlockNode | B12 | 0x4194f8 | — |
| block_13 | BlockNode | B13 | 0x419508 | — |
| block_14 | BlockNode | B14 | 0x419510 | — |
| block_15 | BlockNode | B15 | 0x419518 | — |
| block_16 | BlockNode | B16 | 0x419520 | — |
| block_17 | BlockNode | B17 | 0x419520 | — |
| block_18 | BlockNode | B18 | 0x419520 | — |
| block_19 | BlockNode | B19 | 0x4194c0 | — |
| block_20 | BlockNode | B20 | 0x4194c8 | — |
| block_21 | BlockNode | B21 | 0x41952c | — |
| block_22 | BlockNode | B22 | 0x41953c | — |
| block_23 | BlockNode | B23 | 0x419544 | — |
| block_24 | BlockNode | B24 | 0x41954c | — |
| block_25 | BlockNode | B25 | 0x419594 | — |
| block_26 | BlockNode | B26 | 0x419554 | — |
| block_27 | BlockNode | B27 | 0x419554 | — |
| block_28 | BlockNode | B28 | 0x419554 | — |
| block_29 | BlockNode | B29 | 0x4194d4 | — |
| block_30 | BlockNode | B30 | 0x419598 | — |
| stmt_0 | StmtNode | load | 0x4194a8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4194b0 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4194b4 | 2 |
| expr_5 | ExprNode | None (ram, 0x4194dc, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4194b8 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4194bc | 4 |
| expr_9 | ExprNode | None (ram, 0x4194f8, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4194c0 | 5 |
| expr_11 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4194c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x41952c, 1), (register, 0x100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4194d0 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4194d0 | 8 |
| expr_17 | ExprNode | None (ram, 0x41952c, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | store | 0x4194d4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4194d4 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x53, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4194d4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4194d8 | 12 |
| expr_25 | ExprNode | None (ram, 0x419598, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4194dc | 13 |
| expr_27 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4194e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x419560, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4194ec | 15 |
| expr_31 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4194ec | 16 |
| expr_33 | ExprNode | None (ram, 0x419560, 1), (unique, 0x2800, 1) | — | — |
| stmt_34 | StmtNode | store | 0x4194f0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4194f0 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4194f0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4194f4 | 20 |
| expr_41 | ExprNode | None (ram, 0x419598, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x419504 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x419504 | 22 |
| expr_45 | ExprNode | None (ram, 0x419510, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x41950c | 23 |
| expr_47 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41950c | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x419510 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x419510 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_54 | StmtNode | load | 0x419518 | 27 |
| expr_55 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x419518 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x41951c | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x41951c | 30 |
| expr_61 | ExprNode | None (ram, 0x419594, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x419520 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | call | 0x419520 | 32 |
| expr_65 | ExprNode | (unique, 0x10000070, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x419520 | 33 |
| expr_67 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_68 | StmtNode | store | 0x419520 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_70 | StmtNode | call | 0x419520 | 35 |
| expr_71 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x419520 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x419520 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x419520 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x419520 | 39 |
| expr_79 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000070, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x419524 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x419524 | 41 |
| expr_83 | ExprNode | None (ram, 0x419518, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x419538 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x419538 | 43 |
| expr_87 | ExprNode | None (ram, 0x419544, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x419540 | 44 |
| expr_89 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x419540 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x419544 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x419544 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_96 | StmtNode | load | 0x41954c | 48 |
| expr_97 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x41954c | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x419550 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x419550 | 51 |
| expr_103 | ExprNode | None (ram, 0x419594, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x419554 | 52 |
| expr_105 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | call | 0x419554 | 53 |
| expr_107 | ExprNode | (unique, 0x10000071, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x419554 | 54 |
| expr_109 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_110 | StmtNode | store | 0x419554 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_112 | StmtNode | call | 0x419554 | 56 |
| expr_113 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x419554 | 57 |
| expr_115 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x419554 | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x419554 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x419554 | 60 |
| expr_121 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000071, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x419558 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x419558 | 62 |
| expr_125 | ExprNode | None (ram, 0x41954c, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x41956c | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x41956c | 64 |
| expr_129 | ExprNode | None (ram, 0x419578, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x419574 | 65 |
| expr_131 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x419574 | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x419578 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x419578 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_138 | StmtNode | load | 0x419580 | 69 |
| expr_139 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x419580 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x419584 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x419584 | 72 |
| expr_145 | ExprNode | None (ram, 0x419594, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x419588 | 73 |
| expr_147 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | call | 0x419588 | 74 |
| expr_149 | ExprNode | (unique, 0x1000006f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x419588 | 75 |
| expr_151 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_152 | StmtNode | store | 0x419588 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_154 | StmtNode | call | 0x419588 | 77 |
| expr_155 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x419588 | 78 |
| expr_157 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x419588 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x419588 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x419588 | 81 |
| expr_163 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000006f, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x41958c | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x41958c | 83 |
| expr_167 | ExprNode | None (ram, 0x419580, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | call | 0x419594 | 84 |
| expr_169 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x419594 | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x419598 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_174 | StmtNode | return | 0x4195a0 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4195a0 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x4195a0 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_180 | StmtNode | return | 0x4195a0 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4194a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 1 | 0x4194b0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 2 | 0x4194b4 | if ((register, 0x108, 1)) goto (ram, 0x4194dc, 1) |  | (ram, 0x4194dc, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4194b8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 4 | 0x4194bc | if ((register, 0x108, 1)) goto (ram, 0x4194f8, 1) |  | (ram, 0x4194f8, 1), (register, 0x108, 1) | inferred |
| 5 | 0x4194c0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4194c4 | if ((register, 0x100, 1)) goto (ram, 0x41952c, 1) |  | (ram, 0x41952c, 1), (register, 0x100, 1) | inferred |
| 7 | 0x4194d0 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x4194d0 | if ((unique, 0x2800, 1)) goto (ram, 0x41952c, 1) |  | (ram, 0x41952c, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x4194d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 10 | 0x4194d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x53, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x53, 4) | inferred |
| 11 | 0x4194d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 12 | 0x4194d8 | branch((ram, 0x419598, 1)) |  | (ram, 0x419598, 1) | inferred |
| 13 | 0x4194dc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4194e0 | if ((register, 0x100, 1)) goto (ram, 0x419560, 1) |  | (ram, 0x419560, 1), (register, 0x100, 1) | inferred |
| 15 | 0x4194ec | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4194ec | if ((unique, 0x2800, 1)) goto (ram, 0x419560, 1) |  | (ram, 0x419560, 1), (unique, 0x2800, 1) | inferred |
| 17 | 0x4194f0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 18 | 0x4194f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc8, 4) | inferred |
| 19 | 0x4194f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4194f4 | branch((ram, 0x419598, 1)) |  | (ram, 0x419598, 1) | inferred |
| 21 | 0x419504 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 22 | 0x419504 | if ((unique, 0x31500, 1)) goto (ram, 0x419510, 1) |  | (ram, 0x419510, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x41950c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 24 | 0x41950c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8c, 4) | inferred |
| 25 | 0x419510 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x419510 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 27 | 0x419518 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 28 | 0x419518 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x41951c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 30 | 0x41951c | if ((unique, 0x31300, 1)) goto (ram, 0x419594, 1) |  | (ram, 0x419594, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x419520 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x419520 | (unique, 0x10000070, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000070, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 33 | 0x419520 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 34 | 0x419520 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 35 | 0x419520 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 36 | 0x419520 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 37 | 0x419520 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9d, 4) | inferred |
| 38 | 0x419520 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x419520 | (unique, 0x72200, 1) = cast((unique, 0x10000070, 1)) | (unique, 0x72200, 1) | (unique, 0x10000070, 1) | inferred |
| 40 | 0x419524 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 41 | 0x419524 | if ((unique, 0x31300, 1)) goto (ram, 0x419518, 1) |  | (ram, 0x419518, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x419538 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 43 | 0x419538 | if ((unique, 0x31500, 1)) goto (ram, 0x419544, 1) |  | (ram, 0x419544, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x419540 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 45 | 0x419540 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6a, 4) | inferred |
| 46 | 0x419544 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 47 | 0x419544 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 48 | 0x41954c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 49 | 0x41954c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x419550 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 51 | 0x419550 | if ((unique, 0x31300, 1)) goto (ram, 0x419594, 1) |  | (ram, 0x419594, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x419554 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 53 | 0x419554 | (unique, 0x10000071, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000071, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 54 | 0x419554 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 55 | 0x419554 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 56 | 0x419554 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 57 | 0x419554 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 58 | 0x419554 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7b, 4) | inferred |
| 59 | 0x419554 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x419554 | (unique, 0x72200, 1) = cast((unique, 0x10000071, 1)) | (unique, 0x72200, 1) | (unique, 0x10000071, 1) | inferred |
| 61 | 0x419558 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 62 | 0x419558 | if ((unique, 0x31300, 1)) goto (ram, 0x41954c, 1) |  | (ram, 0x41954c, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x41956c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 64 | 0x41956c | if ((unique, 0x31500, 1)) goto (ram, 0x419578, 1) |  | (ram, 0x419578, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x419574 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 66 | 0x419574 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd4, 4) | inferred |
| 67 | 0x419578 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x419578 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 69 | 0x419580 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 70 | 0x419580 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 71 | 0x419584 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 72 | 0x419584 | if ((unique, 0x31300, 1)) goto (ram, 0x419594, 1) |  | (ram, 0x419594, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x419588 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 74 | 0x419588 | (unique, 0x1000006f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000006f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 75 | 0x419588 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 76 | 0x419588 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 77 | 0x419588 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 78 | 0x419588 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 79 | 0x419588 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe5, 4) | inferred |
| 80 | 0x419588 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 81 | 0x419588 | (unique, 0x72200, 1) = cast((unique, 0x1000006f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000006f, 1) | inferred |
| 82 | 0x41958c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 83 | 0x41958c | if ((unique, 0x31300, 1)) goto (ram, 0x419580, 1) |  | (ram, 0x419580, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x419594 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 85 | 0x419594 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 86 | 0x419598 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 87 | 0x4195a0 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x4195a0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x4195a0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 90 | 0x4195a0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x41949c\n0x4194b4"]
    BB1["Block 1\n0x4194dc\n0x4194e0"]
    BB2["Block 2\n0x4194e4\n0x4194ec"]
    BB3["Block 3\n0x419560\n0x41956c"]
    BB4["Block 4\n0x419570\n0x419574"]
    BB5["Block 5\n0x419578\n0x41957c"]
    BB6["Block 6\n0x419580\n0x419584"]
    BB7["Block 7\n0x419588\n0x419588"]
    BB8["Block 8\n0x419588\n0x419588"]
    BB9["Block 9\n0x419588\n0x41958c"]
    BB10["Block 10\n0x4194f0\n0x4194f4"]
    BB11["Block 11\n0x4194b8\n0x4194bc"]
    BB12["Block 12\n0x4194f8\n0x419504"]
    BB13["Block 13\n0x419508\n0x41950c"]
    BB14["Block 14\n0x419510\n0x419514"]
    BB15["Block 15\n0x419518\n0x41951c"]
    BB16["Block 16\n0x419520\n0x419520"]
    BB17["Block 17\n0x419520\n0x419520"]
    BB18["Block 18\n0x419520\n0x419524"]
    BB19["Block 19\n0x4194c0\n0x4194c4"]
    BB20["Block 20\n0x4194c8\n0x4194d0"]
    BB21["Block 21\n0x41952c\n0x419538"]
    BB22["Block 22\n0x41953c\n0x419540"]
    BB23["Block 23\n0x419544\n0x419548"]
    BB24["Block 24\n0x41954c\n0x419550"]
    BB25["Block 25\n0x419594\n0x4195a0"]
    BB26["Block 26\n0x419554\n0x419554"]
    BB27["Block 27\n0x419554\n0x419554"]
    BB28["Block 28\n0x419554\n0x419558"]
    BB29["Block 29\n0x4194d4\n0x4194d8"]
    BB30["Block 30\n0x419598\n0x4195a0"]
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
| 0 | 0x41949c | 0x4194b4 | 0 | 2 |
| 1 | 0x4194dc | 0x4194e0 | 1 | 2 |
| 2 | 0x4194e4 | 0x4194ec | 1 | 2 |
| 3 | 0x419560 | 0x41956c | 2 | 2 |
| 4 | 0x419570 | 0x419574 | 1 | 1 |
| 5 | 0x419578 | 0x41957c | 2 | 1 |
| 6 | 0x419580 | 0x419584 | 2 | 2 |
| 7 | 0x419588 | 0x419588 | 1 | 2 |
| 8 | 0x419588 | 0x419588 | 1 | 1 |
| 9 | 0x419588 | 0x41958c | 2 | 2 |
| 10 | 0x4194f0 | 0x4194f4 | 1 | 1 |
| 11 | 0x4194b8 | 0x4194bc | 1 | 2 |
| 12 | 0x4194f8 | 0x419504 | 1 | 2 |
| 13 | 0x419508 | 0x41950c | 1 | 1 |
| 14 | 0x419510 | 0x419514 | 2 | 1 |
| 15 | 0x419518 | 0x41951c | 2 | 2 |
| 16 | 0x419520 | 0x419520 | 1 | 2 |
| 17 | 0x419520 | 0x419520 | 1 | 1 |
| 18 | 0x419520 | 0x419524 | 2 | 2 |
| 19 | 0x4194c0 | 0x4194c4 | 1 | 2 |
| 20 | 0x4194c8 | 0x4194d0 | 1 | 2 |
| 21 | 0x41952c | 0x419538 | 2 | 2 |
| 22 | 0x41953c | 0x419540 | 1 | 1 |
| 23 | 0x419544 | 0x419548 | 2 | 1 |
| 24 | 0x41954c | 0x419550 | 2 | 2 |
| 25 | 0x419594 | 0x4195a0 | 3 | 0 |
| 26 | 0x419554 | 0x419554 | 1 | 2 |
| 27 | 0x419554 | 0x419554 | 1 | 1 |
| 28 | 0x419554 | 0x419558 | 2 | 2 |
| 29 | 0x4194d4 | 0x4194d8 | 1 | 1 |
| 30 | 0x419598 | 0x4195a0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x41949c\n0x4194b7"]
    BB1["Block 1\n0x4194b8\n0x4194bf"]
    BB2["Block 2\n0x4194c0\n0x4194c7"]
    BB3["Block 3\n0x4194c8\n0x4194d3"]
    BB4["Block 4\n0x4194d4\n0x4194db"]
    BB5["Block 5\n0x4194dc\n0x4194e3"]
    BB6["Block 6\n0x4194e4\n0x4194ef"]
    BB7["Block 7\n0x4194f0\n0x4194f7"]
    BB8["Block 8\n0x4194f8\n0x419507"]
    BB9["Block 9\n0x419508\n0x41950f"]
    BB10["Block 10\n0x419510\n0x419517"]
    BB11["Block 11\n0x419518\n0x41951f"]
    BB12["Block 12\n0x419520\n0x419527"]
    BB13["Block 13\n0x419528\n0x41952b"]
    BB14["Block 14\n0x41952c\n0x41953b"]
    BB15["Block 15\n0x41953c\n0x419543"]
    BB16["Block 16\n0x419544\n0x41954b"]
    BB17["Block 17\n0x41954c\n0x419553"]
    BB18["Block 18\n0x419554\n0x41955b"]
    BB19["Block 19\n0x41955c\n0x41955f"]
    BB20["Block 20\n0x419560\n0x41956f"]
    BB21["Block 21\n0x419570\n0x419577"]
    BB22["Block 22\n0x419578\n0x41957f"]
    BB23["Block 23\n0x419580\n0x419587"]
    BB24["Block 24\n0x419588\n0x41958f"]
    BB25["Block 25\n0x419590\n0x419593"]
    BB26["Block 26\n0x419594\n0x419597"]
    BB27["Block 27\n0x419598\n0x4195a3"]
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
| 0 | 0x41949c | 0x4194b7 | 7 |
| 1 | 0x4194b8 | 0x4194bf | 2 |
| 2 | 0x4194c0 | 0x4194c7 | 2 |
| 3 | 0x4194c8 | 0x4194d3 | 3 |
| 4 | 0x4194d4 | 0x4194db | 2 |
| 5 | 0x4194dc | 0x4194e3 | 2 |
| 6 | 0x4194e4 | 0x4194ef | 3 |
| 7 | 0x4194f0 | 0x4194f7 | 2 |
| 8 | 0x4194f8 | 0x419507 | 4 |
| 9 | 0x419508 | 0x41950f | 2 |
| 10 | 0x419510 | 0x419517 | 2 |
| 11 | 0x419518 | 0x41951f | 2 |
| 12 | 0x419520 | 0x419527 | 2 |
| 13 | 0x419528 | 0x41952b | 1 |
| 14 | 0x41952c | 0x41953b | 4 |
| 15 | 0x41953c | 0x419543 | 2 |
| 16 | 0x419544 | 0x41954b | 2 |
| 17 | 0x41954c | 0x419553 | 2 |
| 18 | 0x419554 | 0x41955b | 2 |
| 19 | 0x41955c | 0x41955f | 1 |
| 20 | 0x419560 | 0x41956f | 4 |
| 21 | 0x419570 | 0x419577 | 2 |
| 22 | 0x419578 | 0x41957f | 2 |
| 23 | 0x419580 | 0x419587 | 2 |
| 24 | 0x419588 | 0x41958f | 2 |
| 25 | 0x419590 | 0x419593 | 1 |
| 26 | 0x419594 | 0x419597 | 1 |
| 27 | 0x419598 | 0x4195a3 | 3 |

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
| parameter | vals | ALfloat * |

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
    lp_SetParamfv["lp_SetParamfv"]
    raise_callee["raise"]
    lp_SetParamfv -->|"call"| raise_callee
    None_callee[""]
    lp_SetParamfv -->|"call"| None_callee
    None_callee[""]
    lp_SetParamfv -->|"call"| None_callee
    raise_callee["raise"]
    lp_SetParamfv -->|"call"| raise_callee
    None_callee[""]
    lp_SetParamfv -->|"call"| None_callee
    None_callee[""]
    lp_SetParamfv -->|"call"| None_callee
    raise_callee["raise"]
    lp_SetParamfv -->|"call"| raise_callee
    None_callee[""]
    lp_SetParamfv -->|"call"| None_callee
    None_callee[""]
    lp_SetParamfv -->|"call"| None_callee
    None_callee[""]
    lp_SetParamfv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x41950c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x419520` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x419520` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x419540` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x419554` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x419554` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x419574` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x419588` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x419588` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x419594` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cd00` | — | — | INDIRECTION | No | Yes |
| `0x8a03e0` | — | — | DATA | No | Yes |
| `0x4073dc` | alFilteri | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | lp_SetParamfv | — | WRITE | Yes | Yes |
