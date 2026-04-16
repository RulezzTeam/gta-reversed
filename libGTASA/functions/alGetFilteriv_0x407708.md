# Function: `alGetFilteriv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407708` |
| **Signature** | `ALvoid alGetFilteriv(ALuint filter, ALenum param, ALint * values)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x407708` .. `0x407823` |

## Function Metadata

**Comment:**

alFilter.c:261
DWARF DIE: 21ada3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x407708
 * Signature: ALvoid alGetFilteriv(ALuint filter, ALenum param, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALenum * | ALenum
 * TYPE: ALint * | ALint
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alFilter.c:261
   DWARF DIE: 21ada3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alGetFilteriv(ALuint filter,ALenum param,ALint *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALint *pAVar4;
  ALvoid *pAVar5;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: ALfilter * ALFilter@[???] */
  if (param == 0x8001) {
                    /* Begin: inline ALvoid alGetFilteri(ALuint filter, ALenum param, ALint * value)
                       Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALCdevice * Device@[???] */
    context = GetContextRef();
    if (context == (ALCcontext *)0x0) {
      return;
    }
    pAVar4 = LookupUIntMapKey(&context->Device->FilterMap,filter);
    if (pAVar4 == (ALint *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_0040780c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa001;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      *values = *pAVar4;
    }
  }
  else {
    context = GetContextRef();
    if (context == (ALCcontext *)0x0) {
      return;
    }
    pAVar5 = LookupUIntMapKey(&context->Device->FilterMap,filter);
    if (pAVar5 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_0040780c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa001;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      (**(code **)((long)pAVar5 + 0x38))(pAVar5,context,param,values);
    }
  }
LAB_00407810:
  ALCcontext_DecRef(context);
  return;
LAB_0040780c:
  ClearExclusiveLocal();
  goto LAB_00407810;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x407724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8001, 4)` | Integer equality comparison (==) |
| 1 | `0x40772c` | **CBRANCH** | `` | `(ram, 0x40775c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x407730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 3 | `0x407730` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x407738` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x407738` | **CBRANCH** | `` | `(ram, 0x407794, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x40773c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x40773c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x407744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x407748` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 10 | `0x407748` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x40774c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x40774c` | **CBRANCH** | `` | `(ram, 0x4077a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x407750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 14 | `0x407754` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x407754` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x407758` | **BRANCH** | `` | `(ram, 0x407810, 1)` | Unconditional jump to target address |
| 17 | `0x40775c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 18 | `0x40775c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x407764` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x407764` | **CBRANCH** | `` | `(ram, 0x407794, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x407768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x407768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x407770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x407774` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 25 | `0x407774` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x407778` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x407778` | **CBRANCH** | `` | `(ram, 0x4077d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40777c` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x38, 8)` | Integer addition |
| 29 | `0x40777c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x40777c` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x40777c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 32 | `0x40778c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 33 | `0x40778c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x407790` | **BRANCH** | `` | `(ram, 0x407810, 1)` | Unconditional jump to target address |
| 35 | `0x407794` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 36 | `0x4077a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x4077a0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 38 | `0x4077a0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 39 | `0x4077a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x4077b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x4077b0` | **CBRANCH** | `` | `(ram, 0x4077bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4077b8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 43 | `0x4077b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4077bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4077bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4077c4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 47 | `0x4077c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4077c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x4077c8` | **CBRANCH** | `` | `(ram, 0x40780c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4077cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x4077cc` | **CALLOTHER** | `(unique, 0x10000091, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x4077cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4077cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 54 | `0x4077cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x4077cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4077cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4077cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4077cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000091, 1)` | Type cast without changing bit representation |
| 59 | `0x4077d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x4077d0` | **CBRANCH** | `` | `(ram, 0x4077c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4077e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x4077e4` | **CBRANCH** | `` | `(ram, 0x4077f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4077ec` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 64 | `0x4077ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4077f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4077f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4077f8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x4077f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4077fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x4077fc` | **CBRANCH** | `` | `(ram, 0x40780c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x407800` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x407800` | **CALLOTHER** | `(unique, 0x10000080, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x407800` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x407800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 75 | `0x407800` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x407800` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x407800` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x407800` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x407800` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000080, 1)` | Type cast without changing bit representation |
| 80 | `0x407804` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x407804` | **CBRANCH** | `` | `(ram, 0x4077f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x40780c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x40780c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x40780c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x407810` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x407810` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x407820` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4098, 8)` | Direct function call |
| 88 | `0x407820` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x407820` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x407820` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| filter | (register, 0x4000, 4) | ? | — | 56 | 158 | 102 |
| param | (register, 0x4008, 4) | ? | — | 32 | 168 | 136 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 189 | 624 | 435 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 106 | 623 | 517 |
| values | (register, 0x4010, 8) | ? | — | 63 | 168 | 105 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 200 | 248 | 48 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 193 | 248 | 55 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 198 | 248 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 117 | 251 | 134 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 110 | 251 | 141 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 115 | 251 | 136 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 196 | 628 | 432 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 113 | 631 | 518 |
| context | (register, 0x4000, 8) | ? | — | 41 | 623 | 582 |
| context | (register, 0x4000, 8) | ? | — | 143 | 624 | 481 |
| context | (register, 0x4098, 8) | ? | — | 85 | 496 | 411 |
| context | (register, 0x4098, 8) | ? | — | 495 | 496 | 1 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 56 | 60 | 4 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 158 | 629 | 471 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x407800 | INT_NOTEQUAL@0x407804 |
| cVar2 | (unique, 0x71f00, 1) | 0x4077cc | INT_NOTEQUAL@0x4077d0 |
| context | (register, 0x4098, 8) | 0x407810 | CALL@0x407820 |
| context | (register, 0x4098, 8) | 0x40780c | MULTIEQUAL@0x407810 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 56

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x407708 | — |
| block_1 | BlockNode | B1 | 0x40775c | — |
| block_2 | BlockNode | B2 | 0x407794 | — |
| block_3 | BlockNode | B3 | 0x407768 | — |
| block_4 | BlockNode | B4 | 0x4077d8 | — |
| block_5 | BlockNode | B5 | 0x4077e8 | — |
| block_6 | BlockNode | B6 | 0x4077f0 | — |
| block_7 | BlockNode | B7 | 0x4077f8 | — |
| block_8 | BlockNode | B8 | 0x407800 | — |
| block_9 | BlockNode | B9 | 0x407800 | — |
| block_10 | BlockNode | B10 | 0x407800 | — |
| block_11 | BlockNode | B11 | 0x40777c | — |
| block_12 | BlockNode | B12 | 0x407730 | — |
| block_13 | BlockNode | B13 | 0x407794 | — |
| block_14 | BlockNode | B14 | 0x40773c | — |
| block_15 | BlockNode | B15 | 0x4077a4 | — |
| block_16 | BlockNode | B16 | 0x4077b4 | — |
| block_17 | BlockNode | B17 | 0x4077bc | — |
| block_18 | BlockNode | B18 | 0x4077c4 | — |
| block_19 | BlockNode | B19 | 0x40780c | — |
| block_20 | BlockNode | B20 | 0x4077cc | — |
| block_21 | BlockNode | B21 | 0x4077cc | — |
| block_22 | BlockNode | B22 | 0x4077cc | — |
| block_23 | BlockNode | B23 | 0x407750 | — |
| block_24 | BlockNode | B24 | 0x407810 | — |
| stmt_0 | StmtNode | assignment | 0x407724 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8001, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x40772c | 1 |
| expr_3 | ExprNode | None (ram, 0x40775c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x407730 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x407730 | 3 |
| expr_7 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x407738 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x407738 | 5 |
| expr_11 | ExprNode | None (ram, 0x407794, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x40773c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x40773c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x407744 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x407748 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x407748 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x40774c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x40774c | 12 |
| expr_25 | ExprNode | None (ram, 0x4077a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x407750 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x407754 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x407754 | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3f, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x407758 | 16 |
| expr_33 | ExprNode | None (ram, 0x407810, 1) | — | — |
| stmt_34 | StmtNode | call | 0x40775c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x40775c | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x407764 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x407764 | 20 |
| expr_41 | ExprNode | None (ram, 0x407794, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x407768 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x407768 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x407770 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x407774 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x407774 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x407778 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x407778 | 27 |
| expr_55 | ExprNode | None (ram, 0x4077d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x40777c | 28 |
| expr_57 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | load | 0x40777c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x40777c | 30 |
| expr_61 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x40777c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8) | — | — |
| stmt_64 | StmtNode | call | 0x40778c | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_66 | StmtNode | assignment | 0x40778c | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa8, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x407790 | 34 |
| expr_69 | ExprNode | None (ram, 0x407810, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x407794 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_72 | StmtNode | return | 0x4077a0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4077a0 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4077a0 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | return | 0x4077a0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4077b0 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x4077b0 | 41 |
| expr_83 | ExprNode | None (ram, 0x4077bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x4077b8 | 42 |
| expr_85 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4077b8 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4077bc | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4077bc | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4077c4 | 46 |
| expr_93 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4077c4 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4077c8 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4077c8 | 49 |
| expr_99 | ExprNode | None (ram, 0x40780c, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4077cc | 50 |
| expr_101 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | call | 0x4077cc | 51 |
| expr_103 | ExprNode | (unique, 0x10000091, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x4077cc | 52 |
| expr_105 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_106 | StmtNode | store | 0x4077cc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4077cc | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4077cc | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4077cc | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x72, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4077cc | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4077cc | 58 |
| expr_117 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000091, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x4077d0 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x4077d0 | 60 |
| expr_121 | ExprNode | None (ram, 0x4077c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4077e4 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x4077e4 | 62 |
| expr_125 | ExprNode | None (ram, 0x4077f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x4077ec | 63 |
| expr_127 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4077ec | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4077f0 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4077f0 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4077f8 | 67 |
| expr_135 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4077f8 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4077fc | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x4077fc | 70 |
| expr_141 | ExprNode | None (ram, 0x40780c, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x407800 | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x407800 | 72 |
| expr_145 | ExprNode | (unique, 0x10000080, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x407800 | 73 |
| expr_147 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_148 | StmtNode | store | 0x407800 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_150 | StmtNode | call | 0x407800 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x407800 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x407800 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x407800 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x407800 | 79 |
| expr_159 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000080, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x407804 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x407804 | 81 |
| expr_163 | ExprNode | None (ram, 0x4077f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | call | 0x40780c | 82 |
| expr_165 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x40780c | 83 |
| expr_167 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x40780c | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x407810 | 85 |
| expr_171 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_172 | StmtNode | assignment | 0x407810 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_174 | StmtNode | call | 0x407820 | 87 |
| expr_175 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4098, 8) | — | — |
| stmt_176 | StmtNode | return | 0x407820 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x407820 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x55, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x407820 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x407724 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8001, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8001, 4) | inferred |
| 1 | 0x40772c | if ((register, 0x108, 1)) goto (ram, 0x40775c, 1) |  | (ram, 0x40775c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x407730 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 3 | 0x407730 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x29, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x29, 4) | inferred |
| 4 | 0x407738 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x407738 | if ((unique, 0x31600, 1)) goto (ram, 0x407794, 1) |  | (ram, 0x407794, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x40773c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x40773c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 8 | 0x407744 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 9 | 0x407748 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x407748 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x38, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x38, 4) | inferred |
| 11 | 0x40774c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x40774c | if ((unique, 0x31600, 1)) goto (ram, 0x4077a4, 1) |  | (ram, 0x4077a4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x407750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 14 | 0x407754 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x407754 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3f, 4) | inferred |
| 16 | 0x407758 | branch((ram, 0x407810, 1)) |  | (ram, 0x407810, 1) | inferred |
| 17 | 0x40775c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 18 | 0x40775c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8f, 4) | inferred |
| 19 | 0x407764 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x407764 | if ((unique, 0x31600, 1)) goto (ram, 0x407794, 1) |  | (ram, 0x407794, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x407768 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x407768 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 23 | 0x407770 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 24 | 0x407774 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x407774 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9e, 4) | inferred |
| 26 | 0x407778 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x407778 | if ((unique, 0x31600, 1)) goto (ram, 0x4077d8, 1) |  | (ram, 0x4077d8, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x40777c | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (const, 0x38, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x38, 8) | exact |
| 29 | 0x40777c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x40777c | (unique, 0x10000081, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x40777c | (unique, 0xc200, 8) = cast((unique, 0x10000089, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8) | inferred |
| 32 | 0x40778c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 33 | 0x40778c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa8, 4) | inferred |
| 34 | 0x407790 | branch((ram, 0x407810, 1)) |  | (ram, 0x407810, 1) | inferred |
| 35 | 0x407794 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 36 | 0x4077a0 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x4077a0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x4077a0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x4077a0 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x4077b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 41 | 0x4077b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4077bc, 1) |  | (ram, 0x4077bc, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x4077b8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 43 | 0x4077b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x61, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x61, 4) | inferred |
| 44 | 0x4077bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x4077bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 46 | 0x4077c4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 47 | 0x4077c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x4077c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 49 | 0x4077c8 | if ((unique, 0x31300, 1)) goto (ram, 0x40780c, 1) |  | (ram, 0x40780c, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x4077cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x4077cc | (unique, 0x10000091, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000091, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 52 | 0x4077cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 53 | 0x4077cc | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 54 | 0x4077cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 55 | 0x4077cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 56 | 0x4077cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x72, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x72, 4) | inferred |
| 57 | 0x4077cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x4077cc | (unique, 0x72200, 1) = cast((unique, 0x10000091, 1)) | (unique, 0x72200, 1) | (unique, 0x10000091, 1) | inferred |
| 59 | 0x4077d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 60 | 0x4077d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4077c4, 1) |  | (ram, 0x4077c4, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x4077e4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 62 | 0x4077e4 | if ((unique, 0x31500, 1)) goto (ram, 0x4077f0, 1) |  | (ram, 0x4077f0, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x4077ec | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 64 | 0x4077ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb4, 4) | inferred |
| 65 | 0x4077f0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x4077f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 67 | 0x4077f8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x4077f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x4077fc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 70 | 0x4077fc | if ((unique, 0x31300, 1)) goto (ram, 0x40780c, 1) |  | (ram, 0x40780c, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x407800 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x407800 | (unique, 0x10000080, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000080, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 73 | 0x407800 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 74 | 0x407800 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 75 | 0x407800 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 76 | 0x407800 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 77 | 0x407800 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc5, 4) | inferred |
| 78 | 0x407800 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x407800 | (unique, 0x72200, 1) = cast((unique, 0x10000080, 1)) | (unique, 0x72200, 1) | (unique, 0x10000080, 1) | inferred |
| 80 | 0x407804 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 81 | 0x407804 | if ((unique, 0x31300, 1)) goto (ram, 0x4077f8, 1) |  | (ram, 0x4077f8, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x40780c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 83 | 0x40780c | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x40780c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 85 | 0x407810 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)... | inferred |
| 86 | 0x407810 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 87 | 0x407820 | (ram, 0x3ecb98, 8)((register, 0x4098, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4098, 8) | inferred |
| 88 | 0x407820 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x407820 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x55, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x55, 4) | inferred |
| 90 | 0x407820 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x407708\n0x40772c"]
    BB1["Block 1\n0x40775c\n0x407764"]
    BB2["Block 2\n0x407794\n0x4077a0"]
    BB3["Block 3\n0x407768\n0x407778"]
    BB4["Block 4\n0x4077d8\n0x4077e4"]
    BB5["Block 5\n0x4077e8\n0x4077ec"]
    BB6["Block 6\n0x4077f0\n0x4077f4"]
    BB7["Block 7\n0x4077f8\n0x4077fc"]
    BB8["Block 8\n0x407800\n0x407800"]
    BB9["Block 9\n0x407800\n0x407800"]
    BB10["Block 10\n0x407800\n0x407804"]
    BB11["Block 11\n0x40777c\n0x407790"]
    BB12["Block 12\n0x407730\n0x407738"]
    BB13["Block 13\n0x407794\n0x4077a0"]
    BB14["Block 14\n0x40773c\n0x40774c"]
    BB15["Block 15\n0x4077a4\n0x4077b0"]
    BB16["Block 16\n0x4077b4\n0x4077b8"]
    BB17["Block 17\n0x4077bc\n0x4077c0"]
    BB18["Block 18\n0x4077c4\n0x4077c8"]
    BB19["Block 19\n0x40780c\n0x40780c"]
    BB20["Block 20\n0x4077cc\n0x4077cc"]
    BB21["Block 21\n0x4077cc\n0x4077cc"]
    BB22["Block 22\n0x4077cc\n0x4077d0"]
    BB23["Block 23\n0x407750\n0x407758"]
    BB24["Block 24\n0x407810\n0x407820"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB13
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB7
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB18
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407708 | 0x40772c | 0 | 2 |
| 1 | 0x40775c | 0x407764 | 1 | 2 |
| 2 | 0x407794 | 0x4077a0 | 1 | 0 |
| 3 | 0x407768 | 0x407778 | 1 | 2 |
| 4 | 0x4077d8 | 0x4077e4 | 1 | 2 |
| 5 | 0x4077e8 | 0x4077ec | 1 | 1 |
| 6 | 0x4077f0 | 0x4077f4 | 2 | 1 |
| 7 | 0x4077f8 | 0x4077fc | 2 | 2 |
| 8 | 0x407800 | 0x407800 | 1 | 2 |
| 9 | 0x407800 | 0x407800 | 1 | 1 |
| 10 | 0x407800 | 0x407804 | 2 | 2 |
| 11 | 0x40777c | 0x407790 | 1 | 1 |
| 12 | 0x407730 | 0x407738 | 1 | 2 |
| 13 | 0x407794 | 0x4077a0 | 1 | 0 |
| 14 | 0x40773c | 0x40774c | 1 | 2 |
| 15 | 0x4077a4 | 0x4077b0 | 1 | 2 |
| 16 | 0x4077b4 | 0x4077b8 | 1 | 1 |
| 17 | 0x4077bc | 0x4077c0 | 2 | 1 |
| 18 | 0x4077c4 | 0x4077c8 | 2 | 2 |
| 19 | 0x40780c | 0x40780c | 2 | 1 |
| 20 | 0x4077cc | 0x4077cc | 1 | 2 |
| 21 | 0x4077cc | 0x4077cc | 1 | 1 |
| 22 | 0x4077cc | 0x4077d0 | 2 | 2 |
| 23 | 0x407750 | 0x407758 | 1 | 1 |
| 24 | 0x407810 | 0x407820 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x407708\n0x40772f"]
    BB1["Block 1\n0x407730\n0x40773b"]
    BB2["Block 2\n0x40773c\n0x40774f"]
    BB3["Block 3\n0x407750\n0x40775b"]
    BB4["Block 4\n0x40775c\n0x407767"]
    BB5["Block 5\n0x407768\n0x40777b"]
    BB6["Block 6\n0x40777c\n0x407793"]
    BB7["Block 7\n0x407794\n0x4077a3"]
    BB8["Block 8\n0x4077a4\n0x4077b3"]
    BB9["Block 9\n0x4077b4\n0x4077bb"]
    BB10["Block 10\n0x4077bc\n0x4077c3"]
    BB11["Block 11\n0x4077c4\n0x4077cb"]
    BB12["Block 12\n0x4077cc\n0x4077d3"]
    BB13["Block 13\n0x4077d4\n0x4077d7"]
    BB14["Block 14\n0x4077d8\n0x4077e7"]
    BB15["Block 15\n0x4077e8\n0x4077ef"]
    BB16["Block 16\n0x4077f0\n0x4077f7"]
    BB17["Block 17\n0x4077f8\n0x4077ff"]
    BB18["Block 18\n0x407800\n0x407807"]
    BB19["Block 19\n0x407808\n0x40780b"]
    BB20["Block 20\n0x40780c\n0x40780f"]
    BB21["Block 21\n0x407810\n0x407823"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB21
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB21
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x407708 | 0x40772f | 10 |
| 1 | 0x407730 | 0x40773b | 3 |
| 2 | 0x40773c | 0x40774f | 5 |
| 3 | 0x407750 | 0x40775b | 3 |
| 4 | 0x40775c | 0x407767 | 3 |
| 5 | 0x407768 | 0x40777b | 5 |
| 6 | 0x40777c | 0x407793 | 6 |
| 7 | 0x407794 | 0x4077a3 | 4 |
| 8 | 0x4077a4 | 0x4077b3 | 4 |
| 9 | 0x4077b4 | 0x4077bb | 2 |
| 10 | 0x4077bc | 0x4077c3 | 2 |
| 11 | 0x4077c4 | 0x4077cb | 2 |
| 12 | 0x4077cc | 0x4077d3 | 2 |
| 13 | 0x4077d4 | 0x4077d7 | 1 |
| 14 | 0x4077d8 | 0x4077e7 | 4 |
| 15 | 0x4077e8 | 0x4077ef | 2 |
| 16 | 0x4077f0 | 0x4077f7 | 2 |
| 17 | 0x4077f8 | 0x4077ff | 2 |
| 18 | 0x407800 | 0x407807 | 2 |
| 19 | 0x407808 | 0x40780b | 1 |
| 20 | 0x40780c | 0x40780f | 1 |
| 21 | 0x407810 | 0x407823 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 11 |
| 0 | 12 |
| 0 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filter | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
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
    alGetFilteriv["alGetFilteriv"]
    GetContextRef_callee["GetContextRef"]
    alGetFilteriv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetFilteriv -->|"call"| LookupUIntMapKey_callee
    GetContextRef_callee["GetContextRef"]
    alGetFilteriv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetFilteriv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alGetFilteriv --->|"indirect"| None_callee
    raise_callee["raise"]
    alGetFilteriv -->|"call"| raise_callee
    None_callee[""]
    alGetFilteriv -->|"call"| None_callee
    None_callee[""]
    alGetFilteriv -->|"call"| None_callee
    raise_callee["raise"]
    alGetFilteriv -->|"call"| raise_callee
    None_callee[""]
    alGetFilteriv -->|"call"| None_callee
    None_callee[""]
    alGetFilteriv -->|"call"| None_callee
    None_callee[""]
    alGetFilteriv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetFilteriv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x407730` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x407748` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40775c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x407774` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40778c` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4077b8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4077cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4077cc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4077ec` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407800` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407800` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40780c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x407820` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923328` | — | — | DATA | No | Yes |
| `0x86c6c8` | — | — | INDIRECTION | No | Yes |
| `0x89e978` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetFilteriv | — | WRITE | Yes | Yes |
