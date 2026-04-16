# Function: `alListenerf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407b74` |
| **Signature** | `void alListenerf(ALenum param, ALfloat value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x407b74` .. `0x407cd3` |

## Function Metadata

**Comment:**

alListener.c:29
DWARF DIE: 21b290
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x407b74
 * Signature: void alListenerf(ALenum param, ALfloat value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALfloat * | ALfloat
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:29
   DWARF DIE: 21b290
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alListenerf(ALenum param,ALfloat value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALfloat *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (param == 0x20004) {
    if ((value < 0.0) || (ABS(value) == INFINITY)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00407cbc;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_00407cc0;
    }
    pAVar4 = &context->Listener->MetersPerUnit;
  }
  else {
    if (param != 0x100a) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00407cbc;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_00407cc0;
    }
    if ((value < 0.0) || (ABS(value) == INFINITY)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00407cbc;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_00407cc0;
    }
    pAVar4 = &context->Listener->Gain;
  }
  *pAVar4 = value;
  context->UpdateSources = 1;
LAB_00407cc0:
  ALCcontext_DecRef(context);
  return;
LAB_00407cbc:
  ClearExclusiveLocal();
  goto LAB_00407cc0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x407b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x407b8c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x407b94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x407b94` | **CBRANCH** | `` | `(ram, 0x407bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x407ba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20004, 4)` | Integer equality comparison (==) |
| 5 | `0x407ba4` | **CBRANCH** | `` | `(ram, 0x407bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x407bac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x100a, 4)` | Integer inequality comparison (!=) |
| 7 | `0x407bb0` | **CBRANCH** | `` | `(ram, 0x407c20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x407bb4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 9 | `0x407bb8` | **CBRANCH** | `` | `(ram, 0x407c54, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 10 | `0x407bc4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 11 | `0x407bc8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 12 | `0x407bcc` | **CBRANCH** | `` | `(ram, 0x407c54, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 13 | `0x407bd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x407bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x407bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x407bd8` | **BRANCH** | `` | `(ram, 0x407c10, 1)` | Unconditional jump to target address |
| 17 | `0x407be8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x407be8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 19 | `0x407bec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 20 | `0x407bf0` | **CBRANCH** | `` | `(ram, 0x407c88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x407bfc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 22 | `0x407c00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 23 | `0x407c04` | **CBRANCH** | `` | `(ram, 0x407c88, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 24 | `0x407c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x407c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x407c0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x407c10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 28 | `0x407c10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x407c10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x407c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 31 | `0x407c18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x407c18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x407c1c` | **BRANCH** | `` | `(ram, 0x407cc0, 1)` | Unconditional jump to target address |
| 34 | `0x407c2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x407c2c` | **CBRANCH** | `` | `(ram, 0x407c38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x407c34` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 37 | `0x407c34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x407c38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x407c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x407c40` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x407c40` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x407c44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x407c44` | **CBRANCH** | `` | `(ram, 0x407cbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x407c48` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x407c48` | **CALLOTHER** | `(unique, 0x100000a0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x407c48` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x407c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 48 | `0x407c48` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x407c48` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x407c48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x407c48` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x407c48` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000a0, 1)` | Type cast without changing bit representation |
| 53 | `0x407c4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x407c4c` | **CBRANCH** | `` | `(ram, 0x407c40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x407c60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x407c60` | **CBRANCH** | `` | `(ram, 0x407c6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x407c68` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 58 | `0x407c68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x407c6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x407c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x407c74` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 62 | `0x407c74` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x407c78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x407c78` | **CBRANCH** | `` | `(ram, 0x407cbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x407c7c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 66 | `0x407c7c` | **CALLOTHER** | `(unique, 0x100000a1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 67 | `0x407c7c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 68 | `0x407c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 69 | `0x407c7c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 70 | `0x407c7c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x407c7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x407c7c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x407c7c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000a1, 1)` | Type cast without changing bit representation |
| 74 | `0x407c80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x407c80` | **CBRANCH** | `` | `(ram, 0x407c74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x407c94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 77 | `0x407c94` | **CBRANCH** | `` | `(ram, 0x407ca0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x407c9c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 79 | `0x407c9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x407ca0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x407ca0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x407ca8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 83 | `0x407ca8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x407cac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 85 | `0x407cac` | **CBRANCH** | `` | `(ram, 0x407cbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x407cb0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 87 | `0x407cb0` | **CALLOTHER** | `(unique, 0x1000009f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 88 | `0x407cb0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 89 | `0x407cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 90 | `0x407cb0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 91 | `0x407cb0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x407cb0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x407cb0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x407cb0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000009f, 1)` | Type cast without changing bit representation |
| 95 | `0x407cb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x407cb4` | **CBRANCH** | `` | `(ram, 0x407ca8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x407cbc` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 98 | `0x407cbc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x407cc0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x407cd0` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 101 | `0x407cd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x407cd0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x407cd0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_EQUAL | Floating-point equality comparison |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| context | (register, 0x4000, 8) | ? | — | 26 | 902 | 876 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 555 | 896 | 341 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 555 | 898 | 343 |
| pAVar4 | (register, 0x4040, 8) | ? | — | 107 | 555 | 448 |
| param | (register, 0x4000, 4) | ? | — | 38 | 49 | 11 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 268 | 902 | 634 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 186 | 900 | 714 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 152 | 901 | 749 |
| value | (register, 0x5000, 4) | ? | — | 78 | 794 | 716 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 279 | 379 | 100 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 272 | 379 | 107 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 277 | 379 | 102 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 197 | 382 | 185 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 190 | 382 | 192 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 195 | 382 | 187 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 163 | 376 | 213 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 156 | 376 | 220 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 161 | 376 | 215 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 275 | 907 | 632 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 193 | 908 | 715 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 159 | 909 | 750 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef ALenum int | 1 |
| value | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar4 | (register, 0x4040, 8) | 0x407c10 | STORE@0x407c10 |
| cVar2 | (unique, 0x71f00, 1) | 0x407cb0 | INT_NOTEQUAL@0x407cb4 |
| cVar2 | (unique, 0x71f00, 1) | 0x407c48 | INT_NOTEQUAL@0x407c4c |
| cVar2 | (unique, 0x71f00, 1) | 0x407c7c | INT_NOTEQUAL@0x407c80 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 58

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x407b74 | — |
| block_1 | BlockNode | B1 | 0x407bdc | — |
| block_2 | BlockNode | B2 | 0x407b98 | — |
| block_3 | BlockNode | B3 | 0x407bec | — |
| block_4 | BlockNode | B4 | 0x407bf4 | — |
| block_5 | BlockNode | B5 | 0x407c08 | — |
| block_6 | BlockNode | B6 | 0x407c88 | — |
| block_7 | BlockNode | B7 | 0x407c98 | — |
| block_8 | BlockNode | B8 | 0x407ca0 | — |
| block_9 | BlockNode | B9 | 0x407ca8 | — |
| block_10 | BlockNode | B10 | 0x407cb0 | — |
| block_11 | BlockNode | B11 | 0x407cb0 | — |
| block_12 | BlockNode | B12 | 0x407cb0 | — |
| block_13 | BlockNode | B13 | 0x407ba8 | — |
| block_14 | BlockNode | B14 | 0x407c20 | — |
| block_15 | BlockNode | B15 | 0x407c30 | — |
| block_16 | BlockNode | B16 | 0x407c38 | — |
| block_17 | BlockNode | B17 | 0x407c40 | — |
| block_18 | BlockNode | B18 | 0x407c48 | — |
| block_19 | BlockNode | B19 | 0x407c48 | — |
| block_20 | BlockNode | B20 | 0x407c48 | — |
| block_21 | BlockNode | B21 | 0x407bb4 | — |
| block_22 | BlockNode | B22 | 0x407bbc | — |
| block_23 | BlockNode | B23 | 0x407bd0 | — |
| block_24 | BlockNode | B24 | 0x407c10 | — |
| block_25 | BlockNode | B25 | 0x407c54 | — |
| block_26 | BlockNode | B26 | 0x407c64 | — |
| block_27 | BlockNode | B27 | 0x407c6c | — |
| block_28 | BlockNode | B28 | 0x407c74 | — |
| block_29 | BlockNode | B29 | 0x407cbc | — |
| block_30 | BlockNode | B30 | 0x407c7c | — |
| block_31 | BlockNode | B31 | 0x407c7c | — |
| block_32 | BlockNode | B32 | 0x407c7c | — |
| block_33 | BlockNode | B33 | 0x407cc0 | — |
| stmt_0 | StmtNode | call | 0x407b8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x407b8c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x407b94 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x407b94 | 3 |
| expr_7 | ExprNode | None (ram, 0x407bdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x407ba0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20004, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x407ba4 | 5 |
| expr_11 | ExprNode | None (ram, 0x407bec, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x407bac | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x100a, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x407bb0 | 7 |
| expr_15 | ExprNode | None (ram, 0x407c20, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x407bb4 | 8 |
| expr_17 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x407bb8 | 9 |
| expr_19 | ExprNode | None (ram, 0x407c54, 1), (register, 0x100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x407bc4 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x407bc8 | 11 |
| expr_23 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x407bcc | 12 |
| expr_25 | ExprNode | None (ram, 0x407c54, 1), (register, 0x101, 1) | — | — |
| stmt_26 | StmtNode | load | 0x407bd0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x407bd0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x407bd4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x407bd8 | 16 |
| expr_33 | ExprNode | None (ram, 0x407c10, 1) | — | — |
| stmt_34 | StmtNode | return | 0x407be8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x407be8 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x407bec | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x407bf0 | 20 |
| expr_41 | ExprNode | None (ram, 0x407c88, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x407bfc | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x407c00 | 22 |
| expr_45 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x7f800000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x407c04 | 23 |
| expr_47 | ExprNode | None (ram, 0x407c88, 1), (register, 0x101, 1) | — | — |
| stmt_48 | StmtNode | load | 0x407c08 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x407c08 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x407c0c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | store | 0x407c10 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x407c10 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x407c10 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6b, 4) | — | — |
| stmt_60 | StmtNode | store | 0x407c18 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x407c18 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x407c18 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x407c1c | 33 |
| expr_67 | ExprNode | None (ram, 0x407cc0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x407c2c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x407c2c | 35 |
| expr_71 | ExprNode | None (ram, 0x407c38, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x407c34 | 36 |
| expr_73 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x407c34 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x407c38 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x407c38 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_80 | StmtNode | load | 0x407c40 | 40 |
| expr_81 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x407c40 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x407c44 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x407c44 | 43 |
| expr_87 | ExprNode | None (ram, 0x407cbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x407c48 | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | call | 0x407c48 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a0, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x407c48 | 46 |
| expr_93 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_94 | StmtNode | store | 0x407c48 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_96 | StmtNode | call | 0x407c48 | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x407c48 | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x407c48 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc2, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x407c48 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x407c48 | 52 |
| expr_105 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000a0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x407c4c | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x407c4c | 54 |
| expr_109 | ExprNode | None (ram, 0x407c40, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x407c60 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x407c60 | 56 |
| expr_113 | ExprNode | None (ram, 0x407c6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | call | 0x407c68 | 57 |
| expr_115 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x407c68 | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x407c6c | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x407c6c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_122 | StmtNode | load | 0x407c74 | 61 |
| expr_123 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x407c74 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x407c78 | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x407c78 | 64 |
| expr_129 | ExprNode | None (ram, 0x407cbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x407c7c | 65 |
| expr_131 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | call | 0x407c7c | 66 |
| expr_133 | ExprNode | (unique, 0x100000a1, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x407c7c | 67 |
| expr_135 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_136 | StmtNode | store | 0x407c7c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_138 | StmtNode | call | 0x407c7c | 69 |
| expr_139 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x407c7c | 70 |
| expr_141 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x407c7c | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x407c7c | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x407c7c | 73 |
| expr_147 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000a1, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x407c80 | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x407c80 | 75 |
| expr_151 | ExprNode | None (ram, 0x407c74, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x407c94 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x407c94 | 77 |
| expr_155 | ExprNode | None (ram, 0x407ca0, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | call | 0x407c9c | 78 |
| expr_157 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x407c9c | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x103, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x407ca0 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x407ca0 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_164 | StmtNode | load | 0x407ca8 | 82 |
| expr_165 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x407ca8 | 83 |
| expr_167 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x407cac | 84 |
| expr_169 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x407cac | 85 |
| expr_171 | ExprNode | None (ram, 0x407cbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x407cb0 | 86 |
| expr_173 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | call | 0x407cb0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000009f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x407cb0 | 88 |
| expr_177 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_178 | StmtNode | store | 0x407cb0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_180 | StmtNode | call | 0x407cb0 | 90 |
| expr_181 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x407cb0 | 91 |
| expr_183 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x407cb0 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x114, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x407cb0 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x407cb0 | 94 |
| expr_189 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000009f, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x407cb4 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x407cb4 | 96 |
| expr_193 | ExprNode | None (ram, 0x407ca8, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | call | 0x407cbc | 97 |
| expr_195 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x407cbc | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x407cc0 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_200 | StmtNode | call | 0x407cd0 | 100 |
| expr_201 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | return | 0x407cd0 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x407cd0 | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x83, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x407cd0 | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x407b8c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x407b8c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a, 4) | inferred |
| 2 | 0x407b94 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x407b94 | if ((unique, 0x31600, 1)) goto (ram, 0x407bdc, 1) |  | (ram, 0x407bdc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x407ba0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20004, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20004, 4) | inferred |
| 5 | 0x407ba4 | if ((register, 0x108, 1)) goto (ram, 0x407bec, 1) |  | (ram, 0x407bec, 1), (register, 0x108, 1) | inferred |
| 6 | 0x407bac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x100a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x100a, 4) | inferred |
| 7 | 0x407bb0 | if ((register, 0x108, 1)) goto (ram, 0x407c20, 1) |  | (ram, 0x407c20, 1), (register, 0x108, 1) | inferred |
| 8 | 0x407bb4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x407bb8 | if ((register, 0x100, 1)) goto (ram, 0x407c54, 1) |  | (ram, 0x407c54, 1), (register, 0x100, 1) | inferred |
| 10 | 0x407bc4 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x407bc8 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 12 | 0x407bcc | if ((register, 0x101, 1)) goto (ram, 0x407c54, 1) |  | (ram, 0x407c54, 1), (register, 0x101, 1) | inferred |
| 13 | 0x407bd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x407bd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x407bd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 16 | 0x407bd8 | branch((ram, 0x407c10, 1)) |  | (ram, 0x407c10, 1) | inferred |
| 17 | 0x407be8 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x407be8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 19 | 0x407bec | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x407bf0 | if ((register, 0x100, 1)) goto (ram, 0x407c88, 1) |  | (ram, 0x407c88, 1), (register, 0x100, 1) | inferred |
| 21 | 0x407bfc | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 22 | 0x407c00 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 23 | 0x407c04 | if ((register, 0x101, 1)) goto (ram, 0x407c88, 1) |  | (ram, 0x407c88, 1), (register, 0x101, 1) | inferred |
| 24 | 0x407c08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x407c08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x407c0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 27 | 0x407c10 | *((register, 0x4040, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4) | exact |
| 28 | 0x407c10 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x407c10 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6b, 4) | inferred |
| 30 | 0x407c18 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 31 | 0x407c18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 32 | 0x407c18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 33 | 0x407c1c | branch((ram, 0x407cc0, 1)) |  | (ram, 0x407cc0, 1) | inferred |
| 34 | 0x407c2c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 35 | 0x407c2c | if ((unique, 0x31500, 1)) goto (ram, 0x407c38, 1) |  | (ram, 0x407c38, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x407c34 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 37 | 0x407c34 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb1, 4) | inferred |
| 38 | 0x407c38 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x407c38 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 40 | 0x407c40 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x407c40 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 42 | 0x407c44 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 43 | 0x407c44 | if ((unique, 0x31300, 1)) goto (ram, 0x407cbc, 1) |  | (ram, 0x407cbc, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x407c48 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x407c48 | (unique, 0x100000a0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000a0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 46 | 0x407c48 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 47 | 0x407c48 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 48 | 0x407c48 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 49 | 0x407c48 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 50 | 0x407c48 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc2, 4) | inferred |
| 51 | 0x407c48 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x407c48 | (unique, 0x72200, 1) = cast((unique, 0x100000a0, 1)) | (unique, 0x72200, 1) | (unique, 0x100000a0, 1) | inferred |
| 53 | 0x407c4c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 54 | 0x407c4c | if ((unique, 0x31300, 1)) goto (ram, 0x407c40, 1) |  | (ram, 0x407c40, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x407c60 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 56 | 0x407c60 | if ((unique, 0x31500, 1)) goto (ram, 0x407c6c, 1) |  | (ram, 0x407c6c, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x407c68 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 58 | 0x407c68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8f, 4) | inferred |
| 59 | 0x407c6c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x407c6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 61 | 0x407c74 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 62 | 0x407c74 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 63 | 0x407c78 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 64 | 0x407c78 | if ((unique, 0x31300, 1)) goto (ram, 0x407cbc, 1) |  | (ram, 0x407cbc, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x407c7c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 66 | 0x407c7c | (unique, 0x100000a1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000a1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 67 | 0x407c7c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 68 | 0x407c7c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 69 | 0x407c7c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 70 | 0x407c7c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 71 | 0x407c7c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa0, 4) | inferred |
| 72 | 0x407c7c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 73 | 0x407c7c | (unique, 0x72200, 1) = cast((unique, 0x100000a1, 1)) | (unique, 0x72200, 1) | (unique, 0x100000a1, 1) | inferred |
| 74 | 0x407c80 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 75 | 0x407c80 | if ((unique, 0x31300, 1)) goto (ram, 0x407c74, 1) |  | (ram, 0x407c74, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x407c94 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 77 | 0x407c94 | if ((unique, 0x31500, 1)) goto (ram, 0x407ca0, 1) |  | (ram, 0x407ca0, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x407c9c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 79 | 0x407c9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x103, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x103, 4) | inferred |
| 80 | 0x407ca0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 81 | 0x407ca0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 82 | 0x407ca8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 83 | 0x407ca8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 84 | 0x407cac | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 85 | 0x407cac | if ((unique, 0x31300, 1)) goto (ram, 0x407cbc, 1) |  | (ram, 0x407cbc, 1), (unique, 0x31300, 1) | inferred |
| 86 | 0x407cb0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 87 | 0x407cb0 | (unique, 0x1000009f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000009f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 88 | 0x407cb0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 89 | 0x407cb0 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 90 | 0x407cb0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 91 | 0x407cb0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 92 | 0x407cb0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x114, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x114, 4) | inferred |
| 93 | 0x407cb0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 94 | 0x407cb0 | (unique, 0x72200, 1) = cast((unique, 0x1000009f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000009f, 1) | inferred |
| 95 | 0x407cb4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 96 | 0x407cb4 | if ((unique, 0x31300, 1)) goto (ram, 0x407ca8, 1) |  | (ram, 0x407ca8, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x407cbc | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 98 | 0x407cbc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x407cc0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 100 | 0x407cd0 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x407cd0 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x407cd0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x83, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x83, 4) | inferred |
| 103 | 0x407cd0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x407b74\n0x407b94"]
    BB1["Block 1\n0x407bdc\n0x407be8"]
    BB2["Block 2\n0x407b98\n0x407ba4"]
    BB3["Block 3\n0x407bec\n0x407bf0"]
    BB4["Block 4\n0x407bf4\n0x407c04"]
    BB5["Block 5\n0x407c08\n0x407c0c"]
    BB6["Block 6\n0x407c88\n0x407c94"]
    BB7["Block 7\n0x407c98\n0x407c9c"]
    BB8["Block 8\n0x407ca0\n0x407ca4"]
    BB9["Block 9\n0x407ca8\n0x407cac"]
    BB10["Block 10\n0x407cb0\n0x407cb0"]
    BB11["Block 11\n0x407cb0\n0x407cb0"]
    BB12["Block 12\n0x407cb0\n0x407cb4"]
    BB13["Block 13\n0x407ba8\n0x407bb0"]
    BB14["Block 14\n0x407c20\n0x407c2c"]
    BB15["Block 15\n0x407c30\n0x407c34"]
    BB16["Block 16\n0x407c38\n0x407c3c"]
    BB17["Block 17\n0x407c40\n0x407c44"]
    BB18["Block 18\n0x407c48\n0x407c48"]
    BB19["Block 19\n0x407c48\n0x407c48"]
    BB20["Block 20\n0x407c48\n0x407c4c"]
    BB21["Block 21\n0x407bb4\n0x407bb8"]
    BB22["Block 22\n0x407bbc\n0x407bcc"]
    BB23["Block 23\n0x407bd0\n0x407bd8"]
    BB24["Block 24\n0x407c10\n0x407c1c"]
    BB25["Block 25\n0x407c54\n0x407c60"]
    BB26["Block 26\n0x407c64\n0x407c68"]
    BB27["Block 27\n0x407c6c\n0x407c70"]
    BB28["Block 28\n0x407c74\n0x407c78"]
    BB29["Block 29\n0x407cbc\n0x407cbc"]
    BB30["Block 30\n0x407c7c\n0x407c7c"]
    BB31["Block 31\n0x407c7c\n0x407c7c"]
    BB32["Block 32\n0x407c7c\n0x407c80"]
    BB33["Block 33\n0x407cc0\n0x407cd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB24
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB29
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB29
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB33
    BB20 -->|"branch true"| BB17
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB33
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407b74 | 0x407b94 | 0 | 2 |
| 1 | 0x407bdc | 0x407be8 | 1 | 0 |
| 2 | 0x407b98 | 0x407ba4 | 1 | 2 |
| 3 | 0x407bec | 0x407bf0 | 1 | 2 |
| 4 | 0x407bf4 | 0x407c04 | 1 | 2 |
| 5 | 0x407c08 | 0x407c0c | 1 | 1 |
| 6 | 0x407c88 | 0x407c94 | 2 | 2 |
| 7 | 0x407c98 | 0x407c9c | 1 | 1 |
| 8 | 0x407ca0 | 0x407ca4 | 2 | 1 |
| 9 | 0x407ca8 | 0x407cac | 2 | 2 |
| 10 | 0x407cb0 | 0x407cb0 | 1 | 2 |
| 11 | 0x407cb0 | 0x407cb0 | 1 | 1 |
| 12 | 0x407cb0 | 0x407cb4 | 2 | 2 |
| 13 | 0x407ba8 | 0x407bb0 | 1 | 2 |
| 14 | 0x407c20 | 0x407c2c | 1 | 2 |
| 15 | 0x407c30 | 0x407c34 | 1 | 1 |
| 16 | 0x407c38 | 0x407c3c | 2 | 1 |
| 17 | 0x407c40 | 0x407c44 | 2 | 2 |
| 18 | 0x407c48 | 0x407c48 | 1 | 2 |
| 19 | 0x407c48 | 0x407c48 | 1 | 1 |
| 20 | 0x407c48 | 0x407c4c | 2 | 2 |
| 21 | 0x407bb4 | 0x407bb8 | 1 | 2 |
| 22 | 0x407bbc | 0x407bcc | 1 | 2 |
| 23 | 0x407bd0 | 0x407bd8 | 1 | 1 |
| 24 | 0x407c10 | 0x407c1c | 2 | 1 |
| 25 | 0x407c54 | 0x407c60 | 2 | 2 |
| 26 | 0x407c64 | 0x407c68 | 1 | 1 |
| 27 | 0x407c6c | 0x407c70 | 2 | 1 |
| 28 | 0x407c74 | 0x407c78 | 2 | 2 |
| 29 | 0x407cbc | 0x407cbc | 3 | 1 |
| 30 | 0x407c7c | 0x407c7c | 1 | 2 |
| 31 | 0x407c7c | 0x407c7c | 1 | 1 |
| 32 | 0x407c7c | 0x407c80 | 2 | 2 |
| 33 | 0x407cc0 | 0x407cd0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x407b74\n0x407b97"]
    BB1["Block 1\n0x407b98\n0x407ba7"]
    BB2["Block 2\n0x407ba8\n0x407bb3"]
    BB3["Block 3\n0x407bb4\n0x407bbb"]
    BB4["Block 4\n0x407bbc\n0x407bcf"]
    BB5["Block 5\n0x407bd0\n0x407bdb"]
    BB6["Block 6\n0x407bdc\n0x407beb"]
    BB7["Block 7\n0x407bec\n0x407bf3"]
    BB8["Block 8\n0x407bf4\n0x407c07"]
    BB9["Block 9\n0x407c08\n0x407c0f"]
    BB10["Block 10\n0x407c10\n0x407c1f"]
    BB11["Block 11\n0x407c20\n0x407c2f"]
    BB12["Block 12\n0x407c30\n0x407c37"]
    BB13["Block 13\n0x407c38\n0x407c3f"]
    BB14["Block 14\n0x407c40\n0x407c47"]
    BB15["Block 15\n0x407c48\n0x407c4f"]
    BB16["Block 16\n0x407c50\n0x407c53"]
    BB17["Block 17\n0x407c54\n0x407c63"]
    BB18["Block 18\n0x407c64\n0x407c6b"]
    BB19["Block 19\n0x407c6c\n0x407c73"]
    BB20["Block 20\n0x407c74\n0x407c7b"]
    BB21["Block 21\n0x407c7c\n0x407c83"]
    BB22["Block 22\n0x407c84\n0x407c87"]
    BB23["Block 23\n0x407c88\n0x407c97"]
    BB24["Block 24\n0x407c98\n0x407c9f"]
    BB25["Block 25\n0x407ca0\n0x407ca7"]
    BB26["Block 26\n0x407ca8\n0x407caf"]
    BB27["Block 27\n0x407cb0\n0x407cb7"]
    BB28["Block 28\n0x407cb8\n0x407cbb"]
    BB29["Block 29\n0x407cbc\n0x407cbf"]
    BB30["Block 30\n0x407cc0\n0x407cd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB23
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB30
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB29
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB29
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB30
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB26
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB30
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x407b74 | 0x407b97 | 9 |
| 1 | 0x407b98 | 0x407ba7 | 4 |
| 2 | 0x407ba8 | 0x407bb3 | 3 |
| 3 | 0x407bb4 | 0x407bbb | 2 |
| 4 | 0x407bbc | 0x407bcf | 5 |
| 5 | 0x407bd0 | 0x407bdb | 3 |
| 6 | 0x407bdc | 0x407beb | 4 |
| 7 | 0x407bec | 0x407bf3 | 2 |
| 8 | 0x407bf4 | 0x407c07 | 5 |
| 9 | 0x407c08 | 0x407c0f | 2 |
| 10 | 0x407c10 | 0x407c1f | 4 |
| 11 | 0x407c20 | 0x407c2f | 4 |
| 12 | 0x407c30 | 0x407c37 | 2 |
| 13 | 0x407c38 | 0x407c3f | 2 |
| 14 | 0x407c40 | 0x407c47 | 2 |
| 15 | 0x407c48 | 0x407c4f | 2 |
| 16 | 0x407c50 | 0x407c53 | 1 |
| 17 | 0x407c54 | 0x407c63 | 4 |
| 18 | 0x407c64 | 0x407c6b | 2 |
| 19 | 0x407c6c | 0x407c73 | 2 |
| 20 | 0x407c74 | 0x407c7b | 2 |
| 21 | 0x407c7c | 0x407c83 | 2 |
| 22 | 0x407c84 | 0x407c87 | 1 |
| 23 | 0x407c88 | 0x407c97 | 4 |
| 24 | 0x407c98 | 0x407c9f | 2 |
| 25 | 0x407ca0 | 0x407ca7 | 2 |
| 26 | 0x407ca8 | 0x407caf | 2 |
| 27 | 0x407cb0 | 0x407cb7 | 2 |
| 28 | 0x407cb8 | 0x407cbb | 1 |
| 29 | 0x407cbc | 0x407cbf | 1 |
| 30 | 0x407cc0 | 0x407cd3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 21 |
| 21 | 22 |
| 22 | 23 |
| 2 | 24 |
| 21 | 25 |
| 25 | 26 |
| 25 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef ALenum int |
| parameter | value | typedef ALfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4040, 8) |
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
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alListenerf["alListenerf"]
    alListenerfv_caller["alListenerfv"]
    alListenerfv_caller --> alListenerf
    alListenerf_caller["alListenerf"]
    alListenerf_caller --> alListenerf
    GetContextRef_callee["GetContextRef"]
    alListenerf -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alListenerf -->|"call"| raise_callee
    None_callee[""]
    alListenerf -->|"call"| None_callee
    None_callee[""]
    alListenerf -->|"call"| None_callee
    raise_callee["raise"]
    alListenerf -->|"call"| raise_callee
    None_callee[""]
    alListenerf -->|"call"| None_callee
    None_callee[""]
    alListenerf -->|"call"| None_callee
    raise_callee["raise"]
    alListenerf -->|"call"| raise_callee
    None_callee[""]
    alListenerf -->|"call"| None_callee
    None_callee[""]
    alListenerf -->|"call"| None_callee
    None_callee[""]
    alListenerf -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alListenerf -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alListenerfv` | `—` | `0x407ec4` |
| `alListenerf` | `—` | `0x331250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x407b8c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x407c34` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407c48` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407c48` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x407c68` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407c7c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407c7c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x407c9c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407cb0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407cb0` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x407cbc` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x407cd0` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9499d8` | — | — | DATA | No | Yes |
| `0x33125c` | alListenerf | — | COMPUTED_CALL | Yes | Yes |
| `0x922f18` | — | — | DATA | No | Yes |
| `0x86c6f0` | — | — | INDIRECTION | No | Yes |
| `0x89ea38` | — | — | DATA | No | Yes |
| `0x407f50` | alListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alListenerf | — | WRITE | Yes | Yes |
