# Function: `echo_SetParamf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418224` |
| **Signature** | `void echo_SetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 133 |
| **Body Range** | `0x418224` .. `0x418437` |

## Function Metadata

**Comment:**

alEffect.c:921
DWARF DIE: 227eda
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418224
 * Signature: void echo_SetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat val)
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
/* alEffect.c:921
   DWARF DIE: 227eda
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void echo_SetParamf(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  switch(param) {
  case 1:
    if ((val < 0.0) || (0.207 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) {
LAB_00418428:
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
      (effect->Echo).Delay = val;
    }
    break;
  case 2:
    if ((val < 0.0) || (0.404 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00418428;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Echo).LRDelay = val;
    }
    break;
  case 3:
    if ((val < 0.0) || (0.99 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00418428;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Echo).Damping = val;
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
        if (*pAVar1 != 0) goto LAB_00418428;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Echo).Feedback = val;
    }
    break;
  case 5:
    if ((val < -1.0) || (1.0 < val)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00418428;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (effect->Echo).Spread = val;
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
      if (*pAVar1 != 0) goto LAB_00418428;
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
| 0 | `0x418250` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x418254` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 2 | `0x418258` | **CBRANCH** | `` | `(ram, 0x418324, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3 | `0x418268` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e53f7cf, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 4 | `0x418268` | **CBRANCH** | `` | `(ram, 0x418324, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x41826c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x5000, 4)` | Store value to memory address |
| 6 | `0x41826c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41826c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x41826c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x418270` | **BRANCH** | `` | `(ram, 0x41842c, 1)` | Unconditional jump to target address |
| 10 | `0x418280` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x418280` | **CBRANCH** | `` | `(ram, 0x41828c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x418288` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 13 | `0x418288` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41828c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x41828c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x418294` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 17 | `0x418294` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x418298` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x418298` | **CBRANCH** | `` | `(ram, 0x418428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x41829c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x41829c` | **CALLOTHER** | `(unique, 0x1000013b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x41829c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 23 | `0x41829c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 24 | `0x41829c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 25 | `0x41829c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x41829c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41829c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x41829c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013b, 1)` | Type cast without changing bit representation |
| 29 | `0x4182a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x4182a0` | **CBRANCH** | `` | `(ram, 0x418294, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4182a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 32 | `0x4182ac` | **CBRANCH** | `` | `(ram, 0x418358, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4182bc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3eced917, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 34 | `0x4182bc` | **CBRANCH** | `` | `(ram, 0x418358, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4182c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 36 | `0x4182c0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4182c0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4182c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4182c4` | **BRANCH** | `` | `(ram, 0x41842c, 1)` | Unconditional jump to target address |
| 40 | `0x4182c8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 41 | `0x4182cc` | **CBRANCH** | `` | `(ram, 0x41838c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4182dc` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f7d70a4, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 43 | `0x4182dc` | **CBRANCH** | `` | `(ram, 0x41838c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4182e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x4182e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4182e0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4182e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4182e4` | **BRANCH** | `` | `(ram, 0x41842c, 1)` | Unconditional jump to target address |
| 49 | `0x4182e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 50 | `0x4182ec` | **CBRANCH** | `` | `(ram, 0x4183c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4182f8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 52 | `0x4182f8` | **CBRANCH** | `` | `(ram, 0x4183c0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4182fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x4182fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4182fc` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4182fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x418300` | **BRANCH** | `` | `(ram, 0x41842c, 1)` | Unconditional jump to target address |
| 58 | `0x418308` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than |
| 59 | `0x41830c` | **CBRANCH** | `` | `(ram, 0x4183f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 60 | `0x418318` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 61 | `0x418318` | **CBRANCH** | `` | `(ram, 0x4183f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x41831c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x41831c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x41831c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x41831c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x418320` | **BRANCH** | `` | `(ram, 0x41842c, 1)` | Unconditional jump to target address |
| 67 | `0x418330` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x418330` | **CBRANCH** | `` | `(ram, 0x41833c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x418338` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 70 | `0x418338` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x41833c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x41833c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x418344` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 74 | `0x418344` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x418348` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x418348` | **CBRANCH** | `` | `(ram, 0x418428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x41834c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 78 | `0x41834c` | **CALLOTHER** | `(unique, 0x10000140, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x41834c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 80 | `0x41834c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 81 | `0x41834c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 82 | `0x41834c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x41834c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x41834c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x41834c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000140, 1)` | Type cast without changing bit representation |
| 86 | `0x418350` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x418350` | **CBRANCH** | `` | `(ram, 0x418344, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x418364` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x418364` | **CBRANCH** | `` | `(ram, 0x418370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x41836c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 91 | `0x41836c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x418370` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x418370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x418378` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 95 | `0x418378` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x41837c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x41837c` | **CBRANCH** | `` | `(ram, 0x418428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x418380` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 99 | `0x418380` | **CALLOTHER** | `(unique, 0x1000013f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x418380` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 101 | `0x418380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 102 | `0x418380` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x418380` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x418380` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x418380` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x418380` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013f, 1)` | Type cast without changing bit representation |
| 107 | `0x418384` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x418384` | **CBRANCH** | `` | `(ram, 0x418378, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x418398` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x418398` | **CBRANCH** | `` | `(ram, 0x4183a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4183a0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 112 | `0x4183a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4183a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4183a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4183ac` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 116 | `0x4183ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4183b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x4183b0` | **CBRANCH** | `` | `(ram, 0x418428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4183b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 120 | `0x4183b4` | **CALLOTHER** | `(unique, 0x1000013e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 121 | `0x4183b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 122 | `0x4183b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 123 | `0x4183b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 124 | `0x4183b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4183b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4183b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4183b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013e, 1)` | Type cast without changing bit representation |
| 128 | `0x4183b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x4183b8` | **CBRANCH** | `` | `(ram, 0x4183ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4183cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x4183cc` | **CBRANCH** | `` | `(ram, 0x4183d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4183d4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 133 | `0x4183d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4183d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4183d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4183e0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 137 | `0x4183e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4183e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x4183e4` | **CBRANCH** | `` | `(ram, 0x418428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4183e8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 141 | `0x4183e8` | **CALLOTHER** | `(unique, 0x1000013d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 142 | `0x4183e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 143 | `0x4183e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 144 | `0x4183e8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x4183e8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4183e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4183e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4183e8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013d, 1)` | Type cast without changing bit representation |
| 149 | `0x4183ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 150 | `0x4183ec` | **CBRANCH** | `` | `(ram, 0x4183e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x418400` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 152 | `0x418400` | **CBRANCH** | `` | `(ram, 0x41840c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x418408` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 154 | `0x418408` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x41840c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x41840c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x418414` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 158 | `0x418414` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x418418` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x418418` | **CBRANCH** | `` | `(ram, 0x418428, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x41841c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 162 | `0x41841c` | **CALLOTHER** | `(unique, 0x1000013c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 163 | `0x41841c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 164 | `0x41841c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 165 | `0x41841c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 166 | `0x41841c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x41841c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x41841c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x41841c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000013c, 1)` | Type cast without changing bit representation |
| 170 | `0x418420` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x418420` | **CBRANCH** | `` | `(ram, 0x418414, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x418428` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 173 | `0x418428` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x41842c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x418434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 176 | `0x418434` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 177 | `0x418434` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 178 | `0x418434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bVar3 | (unique, 0x72200, 1) | ? | — | 81 | 1279 | 1198 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 169 | 1280 | 1111 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 241 | 1281 | 1040 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 315 | 1282 | 967 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 389 | 1283 | 894 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 463 | 1284 | 821 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 592 | 507 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 78 | 592 | 514 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 83 | 592 | 509 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 173 | 580 | 407 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 166 | 580 | 414 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 171 | 580 | 409 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 245 | 583 | 338 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 238 | 583 | 345 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 243 | 583 | 340 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 319 | 585 | 266 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 312 | 585 | 273 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 317 | 585 | 268 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 393 | 587 | 194 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 386 | 587 | 201 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 391 | 587 | 196 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 467 | 589 | 122 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 460 | 589 | 129 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 465 | 589 | 124 |
| effect | (register, 0x4000, 8) | ? | — | 1246 | 1255 | 9 |
| context | (register, 0x4008, 8) | ? | — | 1248 | 1261 | 13 |
| param | (register, 0x4010, 4) | ? | — | 54 | 54 | 0 |
| val | (register, 0x5000, 4) | ? | — | 138 | 1112 | 974 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 74 | 1248 | 1174 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 162 | 1261 | 1099 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 234 | 1260 | 1026 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 308 | 1259 | 951 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 382 | 1258 | 876 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 456 | 1257 | 801 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x41829c | INT_NOTEQUAL@0x4182a0 |
| cVar2 | (unique, 0x71f00, 1) | 0x41841c | INT_NOTEQUAL@0x418420 |
| cVar2 | (unique, 0x71f00, 1) | 0x4183e8 | INT_NOTEQUAL@0x4183ec |
| cVar2 | (unique, 0x71f00, 1) | 0x4183b4 | INT_NOTEQUAL@0x4183b8 |
| cVar2 | (unique, 0x71f00, 1) | 0x418380 | INT_NOTEQUAL@0x418384 |
| cVar2 | (unique, 0x71f00, 1) | 0x41834c | INT_NOTEQUAL@0x418350 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 99

## Decompiler AST

Nodes: 419 | Edges: 418

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418224 | — |
| block_1 | BlockNode | B1 | 0x418274 | — |
| block_2 | BlockNode | B2 | 0x418284 | — |
| block_3 | BlockNode | B3 | 0x41828c | — |
| block_4 | BlockNode | B4 | 0x418294 | — |
| block_5 | BlockNode | B5 | 0x41829c | — |
| block_6 | BlockNode | B6 | 0x41829c | — |
| block_7 | BlockNode | B7 | 0x41829c | — |
| block_8 | BlockNode | B8 | 0x418304 | — |
| block_9 | BlockNode | B9 | 0x418310 | — |
| block_10 | BlockNode | B10 | 0x4183f4 | — |
| block_11 | BlockNode | B11 | 0x418404 | — |
| block_12 | BlockNode | B12 | 0x41840c | — |
| block_13 | BlockNode | B13 | 0x418414 | — |
| block_14 | BlockNode | B14 | 0x41841c | — |
| block_15 | BlockNode | B15 | 0x41841c | — |
| block_16 | BlockNode | B16 | 0x41841c | — |
| block_17 | BlockNode | B17 | 0x41831c | — |
| block_18 | BlockNode | B18 | 0x4182e8 | — |
| block_19 | BlockNode | B19 | 0x4182f0 | — |
| block_20 | BlockNode | B20 | 0x4183c0 | — |
| block_21 | BlockNode | B21 | 0x4183d0 | — |
| block_22 | BlockNode | B22 | 0x4183d8 | — |
| block_23 | BlockNode | B23 | 0x4183e0 | — |
| block_24 | BlockNode | B24 | 0x4183e8 | — |
| block_25 | BlockNode | B25 | 0x4183e8 | — |
| block_26 | BlockNode | B26 | 0x4183e8 | — |
| block_27 | BlockNode | B27 | 0x4182fc | — |
| block_28 | BlockNode | B28 | 0x4182c8 | — |
| block_29 | BlockNode | B29 | 0x4182d0 | — |
| block_30 | BlockNode | B30 | 0x41838c | — |
| block_31 | BlockNode | B31 | 0x41839c | — |
| block_32 | BlockNode | B32 | 0x4183a4 | — |
| block_33 | BlockNode | B33 | 0x4183ac | — |
| block_34 | BlockNode | B34 | 0x4183b4 | — |
| block_35 | BlockNode | B35 | 0x4183b4 | — |
| block_36 | BlockNode | B36 | 0x4183b4 | — |
| block_37 | BlockNode | B37 | 0x4182e0 | — |
| block_38 | BlockNode | B38 | 0x4182a8 | — |
| block_39 | BlockNode | B39 | 0x4182b0 | — |
| block_40 | BlockNode | B40 | 0x418358 | — |
| block_41 | BlockNode | B41 | 0x418368 | — |
| block_42 | BlockNode | B42 | 0x418370 | — |
| block_43 | BlockNode | B43 | 0x418378 | — |
| block_44 | BlockNode | B44 | 0x418380 | — |
| block_45 | BlockNode | B45 | 0x418380 | — |
| block_46 | BlockNode | B46 | 0x418380 | — |
| block_47 | BlockNode | B47 | 0x4182c0 | — |
| block_48 | BlockNode | B48 | 0x418254 | — |
| block_49 | BlockNode | B49 | 0x41825c | — |
| block_50 | BlockNode | B50 | 0x418324 | — |
| block_51 | BlockNode | B51 | 0x418334 | — |
| block_52 | BlockNode | B52 | 0x41833c | — |
| block_53 | BlockNode | B53 | 0x418344 | — |
| block_54 | BlockNode | B54 | 0x418428 | — |
| block_55 | BlockNode | B55 | 0x41834c | — |
| block_56 | BlockNode | B56 | 0x41834c | — |
| block_57 | BlockNode | B57 | 0x41834c | — |
| block_58 | BlockNode | B58 | 0x41826c | — |
| block_59 | BlockNode | B59 | 0x41842c | — |
| stmt_0 | StmtNode | branch | 0x418250 | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x418254 | 1 |
| expr_3 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x418258 | 2 |
| expr_5 | ExprNode | None (ram, 0x418324, 1), (register, 0x100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x418268 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (const, 0x3e53f7cf, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x418268 | 4 |
| expr_9 | ExprNode | None (ram, 0x418324, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | store | 0x41826c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41826c | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1b3, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41826c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41826c | 8 |
| expr_17 | ExprNode | (unique, 0x10000099, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x418270 | 9 |
| expr_19 | ExprNode | None (ram, 0x41842c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x418280 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x418280 | 11 |
| expr_23 | ExprNode | None (ram, 0x41828c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | call | 0x418288 | 12 |
| expr_25 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x418288 | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x41, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41828c | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x41828c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | load | 0x418294 | 16 |
| expr_33 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x418294 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x418298 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x418298 | 19 |
| expr_39 | ExprNode | None (ram, 0x418428, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x41829c | 20 |
| expr_41 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | call | 0x41829c | 21 |
| expr_43 | ExprNode | (unique, 0x1000013b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x41829c | 22 |
| expr_45 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_46 | StmtNode | store | 0x41829c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_48 | StmtNode | call | 0x41829c | 24 |
| expr_49 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41829c | 25 |
| expr_51 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x41829c | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x52, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41829c | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x41829c | 28 |
| expr_57 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013b, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4182a0 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4182a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x418294, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4182a8 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4182ac | 32 |
| expr_65 | ExprNode | None (ram, 0x418358, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4182bc | 33 |
| expr_67 | ExprNode | (unique, 0x2800, 1) (const, 0x3eced917, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4182bc | 34 |
| expr_69 | ExprNode | None (ram, 0x418358, 1), (unique, 0x2800, 1) | — | — |
| stmt_70 | StmtNode | store | 0x4182c0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4182c0 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x169, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4182c0 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4182c0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a9, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4182c4 | 39 |
| expr_79 | ExprNode | None (ram, 0x41842c, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4182c8 | 40 |
| expr_81 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x4182cc | 41 |
| expr_83 | ExprNode | None (ram, 0x41838c, 1), (register, 0x100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4182dc | 42 |
| expr_85 | ExprNode | (unique, 0x2800, 1) (const, 0x3f7d70a4, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4182dc | 43 |
| expr_87 | ExprNode | None (ram, 0x41838c, 1), (unique, 0x2800, 1) | — | — |
| stmt_88 | StmtNode | store | 0x4182e0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4182e0 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x11f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4182e0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4182e0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x4182e4 | 48 |
| expr_97 | ExprNode | None (ram, 0x41842c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4182e8 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4182ec | 50 |
| expr_101 | ExprNode | None (ram, 0x4183c0, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4182f8 | 51 |
| expr_103 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4182f8 | 52 |
| expr_105 | ExprNode | None (ram, 0x4183c0, 1), (unique, 0x2800, 1) | — | — |
| stmt_106 | StmtNode | store | 0x4182fc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4182fc | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4182fc | 55 |
| expr_111 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4182fc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c9, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x418300 | 57 |
| expr_115 | ExprNode | None (ram, 0x41842c, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x418308 | 58 |
| expr_117 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x41830c | 59 |
| expr_119 | ExprNode | None (ram, 0x4183f4, 1), (register, 0x100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x418318 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x418318 | 61 |
| expr_123 | ExprNode | None (ram, 0x4183f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | store | 0x41831c | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41831c | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x41831c | 64 |
| expr_129 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41831c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d9, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x418320 | 66 |
| expr_133 | ExprNode | None (ram, 0x41842c, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x418330 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x418330 | 68 |
| expr_137 | ExprNode | None (ram, 0x41833c, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | call | 0x418338 | 69 |
| expr_139 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x418338 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1bf, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x41833c | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x41833c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_146 | StmtNode | load | 0x418344 | 73 |
| expr_147 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x418344 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x418348 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x418348 | 76 |
| expr_153 | ExprNode | None (ram, 0x418428, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x41834c | 77 |
| expr_155 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | call | 0x41834c | 78 |
| expr_157 | ExprNode | (unique, 0x10000140, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x41834c | 79 |
| expr_159 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_160 | StmtNode | store | 0x41834c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_162 | StmtNode | call | 0x41834c | 81 |
| expr_163 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x41834c | 82 |
| expr_165 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x41834c | 83 |
| expr_167 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41834c | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x41834c | 85 |
| expr_171 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000140, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x418350 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x418350 | 87 |
| expr_175 | ExprNode | None (ram, 0x418344, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x418364 | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x418364 | 89 |
| expr_179 | ExprNode | None (ram, 0x418370, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | call | 0x41836c | 90 |
| expr_181 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41836c | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x175, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x418370 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x418370 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_188 | StmtNode | load | 0x418378 | 94 |
| expr_189 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x418378 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x41837c | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x41837c | 97 |
| expr_195 | ExprNode | None (ram, 0x418428, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x418380 | 98 |
| expr_197 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | call | 0x418380 | 99 |
| expr_199 | ExprNode | (unique, 0x1000013f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x418380 | 100 |
| expr_201 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_202 | StmtNode | store | 0x418380 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_204 | StmtNode | call | 0x418380 | 102 |
| expr_205 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x418380 | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x418380 | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x186, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x418380 | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x418380 | 106 |
| expr_213 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013f, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x418384 | 107 |
| expr_215 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x418384 | 108 |
| expr_217 | ExprNode | None (ram, 0x418378, 1), (unique, 0x31300, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x418398 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x418398 | 110 |
| expr_221 | ExprNode | None (ram, 0x4183a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | call | 0x4183a0 | 111 |
| expr_223 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4183a0 | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x12b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4183a4 | 113 |
| expr_227 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4183a4 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4183ac | 115 |
| expr_231 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4183ac | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4183b0 | 117 |
| expr_235 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4183b0 | 118 |
| expr_237 | ExprNode | None (ram, 0x418428, 1), (unique, 0x31300, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4183b4 | 119 |
| expr_239 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | call | 0x4183b4 | 120 |
| expr_241 | ExprNode | (unique, 0x1000013e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x4183b4 | 121 |
| expr_243 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_244 | StmtNode | store | 0x4183b4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_246 | StmtNode | call | 0x4183b4 | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4183b4 | 124 |
| expr_249 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4183b4 | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x13c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4183b4 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4183b4 | 127 |
| expr_255 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013e, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4183b8 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x4183b8 | 129 |
| expr_259 | ExprNode | None (ram, 0x4183ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4183cc | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x4183cc | 131 |
| expr_263 | ExprNode | None (ram, 0x4183d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | call | 0x4183d4 | 132 |
| expr_265 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4183d4 | 133 |
| expr_267 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4183d8 | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4183d8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_272 | StmtNode | load | 0x4183e0 | 136 |
| expr_273 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4183e0 | 137 |
| expr_275 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4183e4 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x4183e4 | 139 |
| expr_279 | ExprNode | None (ram, 0x418428, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4183e8 | 140 |
| expr_281 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | call | 0x4183e8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000013d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x4183e8 | 142 |
| expr_285 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_286 | StmtNode | store | 0x4183e8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_288 | StmtNode | call | 0x4183e8 | 144 |
| expr_289 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4183e8 | 145 |
| expr_291 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4183e8 | 146 |
| expr_293 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4183e8 | 147 |
| expr_295 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4183e8 | 148 |
| expr_297 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013d, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x4183ec | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x4183ec | 150 |
| expr_301 | ExprNode | None (ram, 0x4183e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x418400 | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x418400 | 152 |
| expr_305 | ExprNode | None (ram, 0x41840c, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | call | 0x418408 | 153 |
| expr_307 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x418408 | 154 |
| expr_309 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x99, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x41840c | 155 |
| expr_311 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x41840c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_314 | StmtNode | load | 0x418414 | 157 |
| expr_315 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x418414 | 158 |
| expr_317 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x418418 | 159 |
| expr_319 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x418418 | 160 |
| expr_321 | ExprNode | None (ram, 0x418428, 1), (unique, 0x31300, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x41841c | 161 |
| expr_323 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | call | 0x41841c | 162 |
| expr_325 | ExprNode | (unique, 0x1000013c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x41841c | 163 |
| expr_327 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_328 | StmtNode | store | 0x41841c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_330 | StmtNode | call | 0x41841c | 165 |
| expr_331 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x41841c | 166 |
| expr_333 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x41841c | 167 |
| expr_335 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xaa, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x41841c | 168 |
| expr_337 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x41841c | 169 |
| expr_339 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000013c, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x418420 | 170 |
| expr_341 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x418420 | 171 |
| expr_343 | ExprNode | None (ram, 0x418414, 1), (unique, 0x31300, 1) | — | — |
| stmt_344 | StmtNode | call | 0x418428 | 172 |
| expr_345 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x418428 | 173 |
| expr_347 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_348 | StmtNode | assignment | 0x41842c | 174 |
| expr_349 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_350 | StmtNode | return | 0x418434 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x418434 | 176 |
| expr_353 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x418434 | 177 |
| expr_355 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_356 | StmtNode | return | 0x418434 | 178 |
| expr_357 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x418250 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x418254 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x418258 | if ((register, 0x100, 1)) goto (ram, 0x418324, 1) |  | (ram, 0x418324, 1), (register, 0x100, 1) | inferred |
| 3 | 0x418268 | (unique, 0x2800, 1) = float_less((const, 0x3e53f7cf, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3e53f7cf, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x418268 | if ((unique, 0x2800, 1)) goto (ram, 0x418324, 1) |  | (ram, 0x418324, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x41826c | *((unique, 0x10000099, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (register, 0x5000, 4) | exact |
| 6 | 0x41826c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b3, 4) | inferred |
| 7 | 0x41826c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 8 | 0x41826c | (unique, 0x10000099, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x418270 | branch((ram, 0x41842c, 1)) |  | (ram, 0x41842c, 1) | inferred |
| 10 | 0x418280 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 11 | 0x418280 | if ((unique, 0x31500, 1)) goto (ram, 0x41828c, 1) |  | (ram, 0x41828c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x418288 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 13 | 0x418288 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x41, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x41, 4) | inferred |
| 14 | 0x41828c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 15 | 0x41828c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 16 | 0x418294 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 17 | 0x418294 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x418298 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 19 | 0x418298 | if ((unique, 0x31300, 1)) goto (ram, 0x418428, 1) |  | (ram, 0x418428, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x41829c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x41829c | (unique, 0x1000013b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000013b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 22 | 0x41829c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 23 | 0x41829c | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 24 | 0x41829c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 25 | 0x41829c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 26 | 0x41829c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x52, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x52, 4) | inferred |
| 27 | 0x41829c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 28 | 0x41829c | (unique, 0x72200, 1) = cast((unique, 0x1000013b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013b, 1) | inferred |
| 29 | 0x4182a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 30 | 0x4182a0 | if ((unique, 0x31300, 1)) goto (ram, 0x418294, 1) |  | (ram, 0x418294, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x4182a8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x4182ac | if ((register, 0x100, 1)) goto (ram, 0x418358, 1) |  | (ram, 0x418358, 1), (register, 0x100, 1) | inferred |
| 33 | 0x4182bc | (unique, 0x2800, 1) = float_less((const, 0x3eced917, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3eced917, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x4182bc | if ((unique, 0x2800, 1)) goto (ram, 0x418358, 1) |  | (ram, 0x418358, 1), (unique, 0x2800, 1) | inferred |
| 35 | 0x4182c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 36 | 0x4182c0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x169, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x169, 4) | inferred |
| 37 | 0x4182c0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 38 | 0x4182c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a9, 8), (const, 0x4, 8) | inferred |
| 39 | 0x4182c4 | branch((ram, 0x41842c, 1)) |  | (ram, 0x41842c, 1) | inferred |
| 40 | 0x4182c8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x4182cc | if ((register, 0x100, 1)) goto (ram, 0x41838c, 1) |  | (ram, 0x41838c, 1), (register, 0x100, 1) | inferred |
| 42 | 0x4182dc | (unique, 0x2800, 1) = float_less((const, 0x3f7d70a4, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f7d70a4, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x4182dc | if ((unique, 0x2800, 1)) goto (ram, 0x41838c, 1) |  | (ram, 0x41838c, 1), (unique, 0x2800, 1) | inferred |
| 44 | 0x4182e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 45 | 0x4182e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11f, 4) | inferred |
| 46 | 0x4182e0 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 47 | 0x4182e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4182e4 | branch((ram, 0x41842c, 1)) |  | (ram, 0x41842c, 1) | inferred |
| 49 | 0x4182e8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 50 | 0x4182ec | if ((register, 0x100, 1)) goto (ram, 0x4183c0, 1) |  | (ram, 0x4183c0, 1), (register, 0x100, 1) | inferred |
| 51 | 0x4182f8 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x4182f8 | if ((unique, 0x2800, 1)) goto (ram, 0x4183c0, 1) |  | (ram, 0x4183c0, 1), (unique, 0x2800, 1) | inferred |
| 53 | 0x4182fc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 54 | 0x4182fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd5, 4) | inferred |
| 55 | 0x4182fc | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 56 | 0x4182fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c9, 8), (const, 0xc, 8) | inferred |
| 57 | 0x418300 | branch((ram, 0x41842c, 1)) |  | (ram, 0x41842c, 1) | inferred |
| 58 | 0x418308 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 59 | 0x41830c | if ((register, 0x100, 1)) goto (ram, 0x4183f4, 1) |  | (ram, 0x4183f4, 1), (register, 0x100, 1) | inferred |
| 60 | 0x418318 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x418318 | if ((unique, 0x2800, 1)) goto (ram, 0x4183f4, 1) |  | (ram, 0x4183f4, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x41831c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 63 | 0x41831c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8d, 4) | inferred |
| 64 | 0x41831c | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 65 | 0x41831c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d9, 8), (const, 0x10, 8) | inferred |
| 66 | 0x418320 | branch((ram, 0x41842c, 1)) |  | (ram, 0x41842c, 1) | inferred |
| 67 | 0x418330 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 68 | 0x418330 | if ((unique, 0x31500, 1)) goto (ram, 0x41833c, 1) |  | (ram, 0x41833c, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x418338 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 70 | 0x418338 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bf, 4) | inferred |
| 71 | 0x41833c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 72 | 0x41833c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 73 | 0x418344 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 74 | 0x418344 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 75 | 0x418348 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 76 | 0x418348 | if ((unique, 0x31300, 1)) goto (ram, 0x418428, 1) |  | (ram, 0x418428, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x41834c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 78 | 0x41834c | (unique, 0x10000140, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000140, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 79 | 0x41834c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 80 | 0x41834c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 81 | 0x41834c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 82 | 0x41834c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 83 | 0x41834c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d0, 4) | inferred |
| 84 | 0x41834c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 85 | 0x41834c | (unique, 0x72200, 1) = cast((unique, 0x10000140, 1)) | (unique, 0x72200, 1) | (unique, 0x10000140, 1) | inferred |
| 86 | 0x418350 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 87 | 0x418350 | if ((unique, 0x31300, 1)) goto (ram, 0x418344, 1) |  | (ram, 0x418344, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x418364 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 89 | 0x418364 | if ((unique, 0x31500, 1)) goto (ram, 0x418370, 1) |  | (ram, 0x418370, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x41836c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 91 | 0x41836c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x175, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x175, 4) | inferred |
| 92 | 0x418370 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 93 | 0x418370 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 94 | 0x418378 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 95 | 0x418378 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 96 | 0x41837c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 97 | 0x41837c | if ((unique, 0x31300, 1)) goto (ram, 0x418428, 1) |  | (ram, 0x418428, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x418380 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 99 | 0x418380 | (unique, 0x1000013f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000013f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 100 | 0x418380 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 101 | 0x418380 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 102 | 0x418380 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 103 | 0x418380 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 104 | 0x418380 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x186, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x186, 4) | inferred |
| 105 | 0x418380 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 106 | 0x418380 | (unique, 0x72200, 1) = cast((unique, 0x1000013f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013f, 1) | inferred |
| 107 | 0x418384 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 108 | 0x418384 | if ((unique, 0x31300, 1)) goto (ram, 0x418378, 1) |  | (ram, 0x418378, 1), (unique, 0x31300, 1) | inferred |
| 109 | 0x418398 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 110 | 0x418398 | if ((unique, 0x31500, 1)) goto (ram, 0x4183a4, 1) |  | (ram, 0x4183a4, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x4183a0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 112 | 0x4183a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x12b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x12b, 4) | inferred |
| 113 | 0x4183a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 114 | 0x4183a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 115 | 0x4183ac | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 116 | 0x4183ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 117 | 0x4183b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 118 | 0x4183b0 | if ((unique, 0x31300, 1)) goto (ram, 0x418428, 1) |  | (ram, 0x418428, 1), (unique, 0x31300, 1) | inferred |
| 119 | 0x4183b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 120 | 0x4183b4 | (unique, 0x1000013e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000013e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 121 | 0x4183b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 122 | 0x4183b4 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 123 | 0x4183b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 124 | 0x4183b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 125 | 0x4183b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x13c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x13c, 4) | inferred |
| 126 | 0x4183b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 127 | 0x4183b4 | (unique, 0x72200, 1) = cast((unique, 0x1000013e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013e, 1) | inferred |
| 128 | 0x4183b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 129 | 0x4183b8 | if ((unique, 0x31300, 1)) goto (ram, 0x4183ac, 1) |  | (ram, 0x4183ac, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x4183cc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 131 | 0x4183cc | if ((unique, 0x31500, 1)) goto (ram, 0x4183d8, 1) |  | (ram, 0x4183d8, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x4183d4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 133 | 0x4183d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe1, 4) | inferred |
| 134 | 0x4183d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 135 | 0x4183d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 136 | 0x4183e0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 137 | 0x4183e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 138 | 0x4183e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 139 | 0x4183e4 | if ((unique, 0x31300, 1)) goto (ram, 0x418428, 1) |  | (ram, 0x418428, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x4183e8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 141 | 0x4183e8 | (unique, 0x1000013d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000013d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 142 | 0x4183e8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 143 | 0x4183e8 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 144 | 0x4183e8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 145 | 0x4183e8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 146 | 0x4183e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf2, 4) | inferred |
| 147 | 0x4183e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 148 | 0x4183e8 | (unique, 0x72200, 1) = cast((unique, 0x1000013d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013d, 1) | inferred |
| 149 | 0x4183ec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 150 | 0x4183ec | if ((unique, 0x31300, 1)) goto (ram, 0x4183e0, 1) |  | (ram, 0x4183e0, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x418400 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 152 | 0x418400 | if ((unique, 0x31500, 1)) goto (ram, 0x41840c, 1) |  | (ram, 0x41840c, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x418408 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 154 | 0x418408 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x99, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x99, 4) | inferred |
| 155 | 0x41840c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 156 | 0x41840c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 157 | 0x418414 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 158 | 0x418414 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 159 | 0x418418 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 160 | 0x418418 | if ((unique, 0x31300, 1)) goto (ram, 0x418428, 1) |  | (ram, 0x418428, 1), (unique, 0x31300, 1) | inferred |
| 161 | 0x41841c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 162 | 0x41841c | (unique, 0x1000013c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000013c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 163 | 0x41841c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 164 | 0x41841c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 165 | 0x41841c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 166 | 0x41841c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 167 | 0x41841c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xaa, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xaa, 4) | inferred |
| 168 | 0x41841c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 169 | 0x41841c | (unique, 0x72200, 1) = cast((unique, 0x1000013c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000013c, 1) | inferred |
| 170 | 0x418420 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 171 | 0x418420 | if ((unique, 0x31300, 1)) goto (ram, 0x418414, 1) |  | (ram, 0x418414, 1), (unique, 0x31300, 1) | inferred |
| 172 | 0x418428 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 173 | 0x418428 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 174 | 0x41842c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 175 | 0x418434 | return  |  | (const, 0x0, 8) | inferred |
| 176 | 0x418434 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 177 | 0x418434 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 178 | 0x418434 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x418224\n0x418250"]
    BB1["Block 1\n0x418274\n0x418280"]
    BB2["Block 2\n0x418284\n0x418288"]
    BB3["Block 3\n0x41828c\n0x418290"]
    BB4["Block 4\n0x418294\n0x418298"]
    BB5["Block 5\n0x41829c\n0x41829c"]
    BB6["Block 6\n0x41829c\n0x41829c"]
    BB7["Block 7\n0x41829c\n0x4182a0"]
    BB8["Block 8\n0x418304\n0x41830c"]
    BB9["Block 9\n0x418310\n0x418318"]
    BB10["Block 10\n0x4183f4\n0x418400"]
    BB11["Block 11\n0x418404\n0x418408"]
    BB12["Block 12\n0x41840c\n0x418410"]
    BB13["Block 13\n0x418414\n0x418418"]
    BB14["Block 14\n0x41841c\n0x41841c"]
    BB15["Block 15\n0x41841c\n0x41841c"]
    BB16["Block 16\n0x41841c\n0x418420"]
    BB17["Block 17\n0x41831c\n0x418320"]
    BB18["Block 18\n0x4182e8\n0x4182ec"]
    BB19["Block 19\n0x4182f0\n0x4182f8"]
    BB20["Block 20\n0x4183c0\n0x4183cc"]
    BB21["Block 21\n0x4183d0\n0x4183d4"]
    BB22["Block 22\n0x4183d8\n0x4183dc"]
    BB23["Block 23\n0x4183e0\n0x4183e4"]
    BB24["Block 24\n0x4183e8\n0x4183e8"]
    BB25["Block 25\n0x4183e8\n0x4183e8"]
    BB26["Block 26\n0x4183e8\n0x4183ec"]
    BB27["Block 27\n0x4182fc\n0x418300"]
    BB28["Block 28\n0x4182c8\n0x4182cc"]
    BB29["Block 29\n0x4182d0\n0x4182dc"]
    BB30["Block 30\n0x41838c\n0x418398"]
    BB31["Block 31\n0x41839c\n0x4183a0"]
    BB32["Block 32\n0x4183a4\n0x4183a8"]
    BB33["Block 33\n0x4183ac\n0x4183b0"]
    BB34["Block 34\n0x4183b4\n0x4183b4"]
    BB35["Block 35\n0x4183b4\n0x4183b4"]
    BB36["Block 36\n0x4183b4\n0x4183b8"]
    BB37["Block 37\n0x4182e0\n0x4182e4"]
    BB38["Block 38\n0x4182a8\n0x4182ac"]
    BB39["Block 39\n0x4182b0\n0x4182bc"]
    BB40["Block 40\n0x418358\n0x418364"]
    BB41["Block 41\n0x418368\n0x41836c"]
    BB42["Block 42\n0x418370\n0x418374"]
    BB43["Block 43\n0x418378\n0x41837c"]
    BB44["Block 44\n0x418380\n0x418380"]
    BB45["Block 45\n0x418380\n0x418380"]
    BB46["Block 46\n0x418380\n0x418384"]
    BB47["Block 47\n0x4182c0\n0x4182c4"]
    BB48["Block 48\n0x418254\n0x418258"]
    BB49["Block 49\n0x41825c\n0x418268"]
    BB50["Block 50\n0x418324\n0x418330"]
    BB51["Block 51\n0x418334\n0x418338"]
    BB52["Block 52\n0x41833c\n0x418340"]
    BB53["Block 53\n0x418344\n0x418348"]
    BB54["Block 54\n0x418428\n0x418434"]
    BB55["Block 55\n0x41834c\n0x41834c"]
    BB56["Block 56\n0x41834c\n0x41834c"]
    BB57["Block 57\n0x41834c\n0x418350"]
    BB58["Block 58\n0x41826c\n0x418270"]
    BB59["Block 59\n0x41842c\n0x418434"]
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
    BB4 -->|"branch true"| BB54
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB59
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
    BB13 -->|"branch true"| BB54
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB59
    BB16 -->|"branch true"| BB13
    BB17 -->|"fallthrough"| BB59
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB54
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB59
    BB26 -->|"branch true"| BB23
    BB27 -->|"fallthrough"| BB59
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB54
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB59
    BB36 -->|"branch true"| BB33
    BB37 -->|"fallthrough"| BB59
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB47
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB54
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB59
    BB46 -->|"branch true"| BB43
    BB47 -->|"fallthrough"| BB59
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB58
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB53
    BB58 -->|"fallthrough"| BB59
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x418224 | 0x418250 | 0 | 6 |
| 1 | 0x418274 | 0x418280 | 1 | 2 |
| 2 | 0x418284 | 0x418288 | 1 | 1 |
| 3 | 0x41828c | 0x418290 | 2 | 1 |
| 4 | 0x418294 | 0x418298 | 2 | 2 |
| 5 | 0x41829c | 0x41829c | 1 | 2 |
| 6 | 0x41829c | 0x41829c | 1 | 1 |
| 7 | 0x41829c | 0x4182a0 | 2 | 2 |
| 8 | 0x418304 | 0x41830c | 1 | 2 |
| 9 | 0x418310 | 0x418318 | 1 | 2 |
| 10 | 0x4183f4 | 0x418400 | 2 | 2 |
| 11 | 0x418404 | 0x418408 | 1 | 1 |
| 12 | 0x41840c | 0x418410 | 2 | 1 |
| 13 | 0x418414 | 0x418418 | 2 | 2 |
| 14 | 0x41841c | 0x41841c | 1 | 2 |
| 15 | 0x41841c | 0x41841c | 1 | 1 |
| 16 | 0x41841c | 0x418420 | 2 | 2 |
| 17 | 0x41831c | 0x418320 | 1 | 1 |
| 18 | 0x4182e8 | 0x4182ec | 1 | 2 |
| 19 | 0x4182f0 | 0x4182f8 | 1 | 2 |
| 20 | 0x4183c0 | 0x4183cc | 2 | 2 |
| 21 | 0x4183d0 | 0x4183d4 | 1 | 1 |
| 22 | 0x4183d8 | 0x4183dc | 2 | 1 |
| 23 | 0x4183e0 | 0x4183e4 | 2 | 2 |
| 24 | 0x4183e8 | 0x4183e8 | 1 | 2 |
| 25 | 0x4183e8 | 0x4183e8 | 1 | 1 |
| 26 | 0x4183e8 | 0x4183ec | 2 | 2 |
| 27 | 0x4182fc | 0x418300 | 1 | 1 |
| 28 | 0x4182c8 | 0x4182cc | 1 | 2 |
| 29 | 0x4182d0 | 0x4182dc | 1 | 2 |
| 30 | 0x41838c | 0x418398 | 2 | 2 |
| 31 | 0x41839c | 0x4183a0 | 1 | 1 |
| 32 | 0x4183a4 | 0x4183a8 | 2 | 1 |
| 33 | 0x4183ac | 0x4183b0 | 2 | 2 |
| 34 | 0x4183b4 | 0x4183b4 | 1 | 2 |
| 35 | 0x4183b4 | 0x4183b4 | 1 | 1 |
| 36 | 0x4183b4 | 0x4183b8 | 2 | 2 |
| 37 | 0x4182e0 | 0x4182e4 | 1 | 1 |
| 38 | 0x4182a8 | 0x4182ac | 1 | 2 |
| 39 | 0x4182b0 | 0x4182bc | 1 | 2 |
| 40 | 0x418358 | 0x418364 | 2 | 2 |
| 41 | 0x418368 | 0x41836c | 1 | 1 |
| 42 | 0x418370 | 0x418374 | 2 | 1 |
| 43 | 0x418378 | 0x41837c | 2 | 2 |
| 44 | 0x418380 | 0x418380 | 1 | 2 |
| 45 | 0x418380 | 0x418380 | 1 | 1 |
| 46 | 0x418380 | 0x418384 | 2 | 2 |
| 47 | 0x4182c0 | 0x4182c4 | 1 | 1 |
| 48 | 0x418254 | 0x418258 | 1 | 2 |
| 49 | 0x41825c | 0x418268 | 1 | 2 |
| 50 | 0x418324 | 0x418330 | 2 | 2 |
| 51 | 0x418334 | 0x418338 | 1 | 1 |
| 52 | 0x41833c | 0x418340 | 2 | 1 |
| 53 | 0x418344 | 0x418348 | 2 | 2 |
| 54 | 0x418428 | 0x418434 | 6 | 0 |
| 55 | 0x41834c | 0x41834c | 1 | 2 |
| 56 | 0x41834c | 0x41834c | 1 | 1 |
| 57 | 0x41834c | 0x418350 | 2 | 2 |
| 58 | 0x41826c | 0x418270 | 1 | 1 |
| 59 | 0x41842c | 0x418434 | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 56 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x418224\n0x41823f"]
    BB1["Block 1\n0x418240\n0x41824f"]
    BB2["Block 2\n0x418250\n0x418253"]
    BB3["Block 3\n0x418254\n0x41825b"]
    BB4["Block 4\n0x41825c\n0x41826b"]
    BB5["Block 5\n0x41826c\n0x418273"]
    BB6["Block 6\n0x418274\n0x418283"]
    BB7["Block 7\n0x418284\n0x41828b"]
    BB8["Block 8\n0x41828c\n0x418293"]
    BB9["Block 9\n0x418294\n0x41829b"]
    BB10["Block 10\n0x41829c\n0x4182a3"]
    BB11["Block 11\n0x4182a4\n0x4182a7"]
    BB12["Block 12\n0x4182a8\n0x4182af"]
    BB13["Block 13\n0x4182b0\n0x4182bf"]
    BB14["Block 14\n0x4182c0\n0x4182c7"]
    BB15["Block 15\n0x4182c8\n0x4182cf"]
    BB16["Block 16\n0x4182d0\n0x4182df"]
    BB17["Block 17\n0x4182e0\n0x4182e7"]
    BB18["Block 18\n0x4182e8\n0x4182ef"]
    BB19["Block 19\n0x4182f0\n0x4182fb"]
    BB20["Block 20\n0x4182fc\n0x418303"]
    BB21["Block 21\n0x418304\n0x41830f"]
    BB22["Block 22\n0x418310\n0x41831b"]
    BB23["Block 23\n0x41831c\n0x418323"]
    BB24["Block 24\n0x418324\n0x418333"]
    BB25["Block 25\n0x418334\n0x41833b"]
    BB26["Block 26\n0x41833c\n0x418343"]
    BB27["Block 27\n0x418344\n0x41834b"]
    BB28["Block 28\n0x41834c\n0x418353"]
    BB29["Block 29\n0x418354\n0x418357"]
    BB30["Block 30\n0x418358\n0x418367"]
    BB31["Block 31\n0x418368\n0x41836f"]
    BB32["Block 32\n0x418370\n0x418377"]
    BB33["Block 33\n0x418378\n0x41837f"]
    BB34["Block 34\n0x418380\n0x418387"]
    BB35["Block 35\n0x418388\n0x41838b"]
    BB36["Block 36\n0x41838c\n0x41839b"]
    BB37["Block 37\n0x41839c\n0x4183a3"]
    BB38["Block 38\n0x4183a4\n0x4183ab"]
    BB39["Block 39\n0x4183ac\n0x4183b3"]
    BB40["Block 40\n0x4183b4\n0x4183bb"]
    BB41["Block 41\n0x4183bc\n0x4183bf"]
    BB42["Block 42\n0x4183c0\n0x4183cf"]
    BB43["Block 43\n0x4183d0\n0x4183d7"]
    BB44["Block 44\n0x4183d8\n0x4183df"]
    BB45["Block 45\n0x4183e0\n0x4183e7"]
    BB46["Block 46\n0x4183e8\n0x4183ef"]
    BB47["Block 47\n0x4183f0\n0x4183f3"]
    BB48["Block 48\n0x4183f4\n0x418403"]
    BB49["Block 49\n0x418404\n0x41840b"]
    BB50["Block 50\n0x41840c\n0x418413"]
    BB51["Block 51\n0x418414\n0x41841b"]
    BB52["Block 52\n0x41841c\n0x418423"]
    BB53["Block 53\n0x418424\n0x418427"]
    BB54["Block 54\n0x418428\n0x41842b"]
    BB55["Block 55\n0x41842c\n0x418437"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB21
    BB3 -->|"CONDITIONAL JUMP"| BB24
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB55
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB54
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB55
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB55
    BB15 -->|"CONDITIONAL JUMP"| BB36
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB36
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB55
    BB18 -->|"CONDITIONAL JUMP"| BB42
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB42
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB55
    BB21 -->|"CONDITIONAL JUMP"| BB48
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB48
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB55
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB54
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB55
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB54
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB55
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB54
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB39
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB55
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB54
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB45
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB55
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB51
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x418224 | 0x41823f | 7 |
| 1 | 0x418240 | 0x41824f | 4 |
| 2 | 0x418250 | 0x418253 | 1 |
| 3 | 0x418254 | 0x41825b | 2 |
| 4 | 0x41825c | 0x41826b | 4 |
| 5 | 0x41826c | 0x418273 | 2 |
| 6 | 0x418274 | 0x418283 | 4 |
| 7 | 0x418284 | 0x41828b | 2 |
| 8 | 0x41828c | 0x418293 | 2 |
| 9 | 0x418294 | 0x41829b | 2 |
| 10 | 0x41829c | 0x4182a3 | 2 |
| 11 | 0x4182a4 | 0x4182a7 | 1 |
| 12 | 0x4182a8 | 0x4182af | 2 |
| 13 | 0x4182b0 | 0x4182bf | 4 |
| 14 | 0x4182c0 | 0x4182c7 | 2 |
| 15 | 0x4182c8 | 0x4182cf | 2 |
| 16 | 0x4182d0 | 0x4182df | 4 |
| 17 | 0x4182e0 | 0x4182e7 | 2 |
| 18 | 0x4182e8 | 0x4182ef | 2 |
| 19 | 0x4182f0 | 0x4182fb | 3 |
| 20 | 0x4182fc | 0x418303 | 2 |
| 21 | 0x418304 | 0x41830f | 3 |
| 22 | 0x418310 | 0x41831b | 3 |
| 23 | 0x41831c | 0x418323 | 2 |
| 24 | 0x418324 | 0x418333 | 4 |
| 25 | 0x418334 | 0x41833b | 2 |
| 26 | 0x41833c | 0x418343 | 2 |
| 27 | 0x418344 | 0x41834b | 2 |
| 28 | 0x41834c | 0x418353 | 2 |
| 29 | 0x418354 | 0x418357 | 1 |
| 30 | 0x418358 | 0x418367 | 4 |
| 31 | 0x418368 | 0x41836f | 2 |
| 32 | 0x418370 | 0x418377 | 2 |
| 33 | 0x418378 | 0x41837f | 2 |
| 34 | 0x418380 | 0x418387 | 2 |
| 35 | 0x418388 | 0x41838b | 1 |
| 36 | 0x41838c | 0x41839b | 4 |
| 37 | 0x41839c | 0x4183a3 | 2 |
| 38 | 0x4183a4 | 0x4183ab | 2 |
| 39 | 0x4183ac | 0x4183b3 | 2 |
| 40 | 0x4183b4 | 0x4183bb | 2 |
| 41 | 0x4183bc | 0x4183bf | 1 |
| 42 | 0x4183c0 | 0x4183cf | 4 |
| 43 | 0x4183d0 | 0x4183d7 | 2 |
| 44 | 0x4183d8 | 0x4183df | 2 |
| 45 | 0x4183e0 | 0x4183e7 | 2 |
| 46 | 0x4183e8 | 0x4183ef | 2 |
| 47 | 0x4183f0 | 0x4183f3 | 1 |
| 48 | 0x4183f4 | 0x418403 | 4 |
| 49 | 0x418404 | 0x41840b | 2 |
| 50 | 0x41840c | 0x418413 | 2 |
| 51 | 0x418414 | 0x41841b | 2 |
| 52 | 0x41841c | 0x418423 | 2 |
| 53 | 0x418424 | 0x418427 | 1 |
| 54 | 0x418428 | 0x41842b | 1 |
| 55 | 0x41842c | 0x418437 | 3 |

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
| 49 | 58 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 48, 38, 28, 18, 8, 1 | out_edges=6 |
| indirect_branch | 0 | 0x418250 | None | unknown |  | branchind_only |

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
| global_write | addr: (unique, 0x10000099, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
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
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |

## Call Graph

```mermaid
flowchart LR
    echo_SetParamf["echo_SetParamf"]
    echo_SetParamfv_caller["echo_SetParamfv"]
    echo_SetParamfv_caller --> echo_SetParamf
    raise_callee["raise"]
    echo_SetParamf -->|"call"| raise_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    echo_SetParamf -->|"call"| raise_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    echo_SetParamf -->|"call"| raise_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    echo_SetParamf -->|"call"| raise_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    echo_SetParamf -->|"call"| raise_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    echo_SetParamf -->|"call"| raise_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
    None_callee[""]
    echo_SetParamf -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `echo_SetParamfv` | `—` | `0x418438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418288` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41829c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41829c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418338` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41834c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41834c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x41836c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418380` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418380` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4183a0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4183b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4183b4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4183d4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4183e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4183e8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418408` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41841c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41841c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418428` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cbf8` | — | — | INDIRECTION | No | Yes |
| `0x89ffc8` | — | — | DATA | No | Yes |
| `0x41843c` | echo_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405e88` | alEffecti | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | echo_SetParamf | — | WRITE | Yes | Yes |
