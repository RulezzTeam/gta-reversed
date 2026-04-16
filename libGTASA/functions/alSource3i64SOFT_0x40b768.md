# Function: `alSource3i64SOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b768` |
| **Signature** | `void alSource3i64SOFT(ALuint source, ALenum param, ALint64SOFT value1, ALint64SOFT value2, ALint64SOFT value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x40b768` .. `0x40b88b` |

## Function Metadata

**Comment:**

alSource.c:1568
DWARF DIE: 21e31f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40b768
 * Signature: void alSource3i64SOFT(ALuint source, ALenum param, ALint64SOFT value1, ALint64SOFT value2, ALint64SOFT value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: SetSourcei64v @ 0x40b4a8 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: ALsource * | ALsource
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALint64SOFT int64_t | typedef ALint64SOFT int64_t
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1568
   DWARF DIE: 21e31f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alSource3i64SOFT(ALuint source,ALenum param,ALint64SOFT value1,ALint64SOFT value2,
                     ALint64SOFT value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *Context;
  ALsource *Source;
  ALint64SOFT local_58;
  ALint64SOFT AStack_50;
  ALint64SOFT local_48;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALsource * Source@[???] */
  Context = GetContextRef();
  if (Context == (ALCcontext *)0x0) {
    return;
  }
  Source = LookupUIntMapKey(&Context->SourceMap,source);
  if (Source == (ALsource *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040b86c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
                    /* Begin: inline ALint Int64ValsByProp(ALenum prop) */
    if ((param - 0x1004U < 3) || (param == 0x20006)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALint64SOFT[3] i64vals@[DW_OP_breg31(sp): +8] */
      local_58 = value1;
      AStack_50 = value2;
      local_48 = value3;
      SetSourcei64v(Source,Context,param,&local_58);
    }
    else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_0040b86c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
LAB_0040b870:
  ALCcontext_DecRef(Context);
  return;
LAB_0040b86c:
  ClearExclusiveLocal();
  goto LAB_0040b870;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40b794` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x40b794` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x40b794` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x40b794` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x40b794` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x40b79c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x40b79c` | **CBRANCH** | `` | `(ram, 0x40b7ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x40b7a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x40b7a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x40b7a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x40b7a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x40b7a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x40b7a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x40b7ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x40b7ac` | **CBRANCH** | `` | `(ram, 0x40b804, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x40b7b4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x1004, 4)` | Integer subtraction |
| 16 | `0x40b7b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 17 | `0x40b7bc` | **CBRANCH** | `` | `(ram, 0x40b7d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x40b7c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x20006, 4)` | Integer equality comparison (==) |
| 19 | `0x40b7cc` | **CBRANCH** | `` | `(ram, 0x40b838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x40b7d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x40b7e4` | **CALL** | `` | `(ram, 0x40b4a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 22 | `0x40b7e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000067, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x40b7e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x1000006f, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x40b7e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000077, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x40b7e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x40b7e4` | **COPY** | `(unique, 0x10000067, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 27 | `0x40b7e4` | **COPY** | `(unique, 0x1000006f, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 28 | `0x40b7e4` | **COPY** | `(unique, 0x10000077, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 29 | `0x40b7e8` | **BRANCH** | `` | `(ram, 0x40b870, 1)` | Unconditional jump to target address |
| 30 | `0x40b800` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x40b800` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 32 | `0x40b810` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x40b810` | **CBRANCH** | `` | `(ram, 0x40b81c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x40b818` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 35 | `0x40b818` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x40b818` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x40b818` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x40b818` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x40b81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x40b81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x40b81c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x40b81c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x40b81c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x40b824` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 45 | `0x40b824` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x40b828` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x40b828` | **CBRANCH** | `` | `(ram, 0x40b86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x40b82c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 49 | `0x40b82c` | **CALLOTHER** | `(unique, 0x1000007f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x40b82c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 51 | `0x40b82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 52 | `0x40b82c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x40b82c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x40b82c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x40b82c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x40b82c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000007f, 1)` | Type cast without changing bit representation |
| 57 | `0x40b830` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x40b830` | **CBRANCH** | `` | `(ram, 0x40b824, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 59 | `0x40b844` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x40b844` | **CBRANCH** | `` | `(ram, 0x40b850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 61 | `0x40b84c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 62 | `0x40b84c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x40b84c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40b84c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x40b84c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x40b850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x40b850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x40b850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x40b850` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x40b850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x40b858` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 72 | `0x40b858` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x40b85c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x40b85c` | **CBRANCH** | `` | `(ram, 0x40b86c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x40b860` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x40b860` | **CALLOTHER** | `(unique, 0x10000080, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x40b860` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 78 | `0x40b860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 79 | `0x40b860` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x40b860` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x40b860` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x40b860` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x40b860` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000080, 1)` | Type cast without changing bit representation |
| 84 | `0x40b864` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x40b864` | **CBRANCH** | `` | `(ram, 0x40b858, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x40b86c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 87 | `0x40b86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x40b86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x40b86c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x40b86c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x40b870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x40b870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x40b870` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x40b870` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x40b888` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x40b888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x40b888` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x40b888` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x40b888` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x40b888` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x40b888` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Context | (register, 0x4000, 8) | ? | — | 38 | 685 | 647 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 203 | 689 | 486 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 169 | 690 | 521 |
| Source | (register, 0x4000, 8) | ? | — | 51 | 107 | 56 |
| source | (register, 0x4000, 4) | ? | — | 51 | 51 | 0 |
| param | (register, 0x4008, 4) | ? | — | 58 | 107 | 49 |
| value1 | (register, 0x4010, 8) | ? | — | 686 | 686 | 0 |
| value2 | (register, 0x4018, 8) | ? | — | 687 | 687 | 0 |
| value3 | (register, 0x4020, 8) | ? | — | 688 | 688 | 0 |
| local_58 | (unique, 0x10000067, 8) | ? | — | 553 | 686 | 133 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 549 | 549 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 549 | 550 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 550 | 558 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 553 | 557 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 551 | 558 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 556 | 558 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 552 | 555 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 555 | 557 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 556 | 557 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 554 | 557 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 554 | 554 | 0 |
| local_48 | (unique, 0x10000077, 8) | ? | — | 573 | 688 | 115 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 569 | 569 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 569 | 570 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 570 | 578 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 573 | 577 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 571 | 578 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 576 | 578 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 572 | 575 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 575 | 577 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 576 | 577 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 574 | 577 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 574 | 574 | 0 |
| AStack_50 | (unique, 0x1000006f, 8) | ? | — | 563 | 687 | 124 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 559 | 559 | 0 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 559 | 560 | 1 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 560 | 568 | 8 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 563 | 567 | 4 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 561 | 568 | 7 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 566 | 568 | 2 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 562 | 565 | 3 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 565 | 567 | 2 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 566 | 567 | 1 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 564 | 567 | 3 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 564 | 564 | 0 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 207 | 304 | 97 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 200 | 304 | 104 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 205 | 304 | 99 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 173 | 300 | 127 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 166 | 300 | 134 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 171 | 300 | 129 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 196 | 684 | 488 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 162 | 685 | 523 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value1 | typedef ALint64SOFT int64_t | 1 |
| value2 | typedef ALint64SOFT int64_t | 1 |
| value3 | typedef ALint64SOFT int64_t | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x40b81c | MULTIEQUAL@0x40b86c, MULTIEQUAL@0x40b870 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x40b850 | MULTIEQUAL@0x40b86c, MULTIEQUAL@0x40b870 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x40b86c | MULTIEQUAL@0x40b870 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x40b870 | INDIRECT@0x40b888 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x40b81c | MULTIEQUAL@0x40b86c, MULTIEQUAL@0x40b870 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x40b850 | MULTIEQUAL@0x40b86c, MULTIEQUAL@0x40b870 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x40b86c | MULTIEQUAL@0x40b870 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x40b870 | INDIRECT@0x40b888 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | 0x40b81c | MULTIEQUAL@0x40b86c, MULTIEQUAL@0x40b870 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | 0x40b850 | MULTIEQUAL@0x40b86c, MULTIEQUAL@0x40b870 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | 0x40b86c | MULTIEQUAL@0x40b870 |
| AStack_50 | (stack, 0xffffffffffffffb0, 8) | 0x40b870 | INDIRECT@0x40b888 |
| cVar2 | (unique, 0x71f00, 1) | 0x40b82c | INT_NOTEQUAL@0x40b830 |
| cVar2 | (unique, 0x71f00, 1) | 0x40b860 | INT_NOTEQUAL@0x40b864 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 122

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40b768 | — |
| block_1 | BlockNode | B1 | 0x40b7ec | — |
| block_2 | BlockNode | B2 | 0x40b7a0 | — |
| block_3 | BlockNode | B3 | 0x40b804 | — |
| block_4 | BlockNode | B4 | 0x40b814 | — |
| block_5 | BlockNode | B5 | 0x40b81c | — |
| block_6 | BlockNode | B6 | 0x40b824 | — |
| block_7 | BlockNode | B7 | 0x40b82c | — |
| block_8 | BlockNode | B8 | 0x40b82c | — |
| block_9 | BlockNode | B9 | 0x40b82c | — |
| block_10 | BlockNode | B10 | 0x40b7b0 | — |
| block_11 | BlockNode | B11 | 0x40b7c0 | — |
| block_12 | BlockNode | B12 | 0x40b7d0 | — |
| block_13 | BlockNode | B13 | 0x40b838 | — |
| block_14 | BlockNode | B14 | 0x40b848 | — |
| block_15 | BlockNode | B15 | 0x40b850 | — |
| block_16 | BlockNode | B16 | 0x40b858 | — |
| block_17 | BlockNode | B17 | 0x40b86c | — |
| block_18 | BlockNode | B18 | 0x40b860 | — |
| block_19 | BlockNode | B19 | 0x40b860 | — |
| block_20 | BlockNode | B20 | 0x40b860 | — |
| block_21 | BlockNode | B21 | 0x40b870 | — |
| stmt_0 | StmtNode | call | 0x40b794 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40b794 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x40b794 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x40b794 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x40b794 | 4 |
| expr_9 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x40b79c | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x40b79c | 6 |
| expr_13 | ExprNode | None (ram, 0x40b7ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x40b7a0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | call | 0x40b7a8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x40b7a8 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x33, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40b7a8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x40b7a8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40b7a8 | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x40b7ac | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x40b7ac | 14 |
| expr_29 | ExprNode | None (ram, 0x40b804, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x40b7b4 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x1004, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40b7b8 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x40b7bc | 17 |
| expr_35 | ExprNode | None (ram, 0x40b7d0, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x40b7c8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x20006, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x40b7cc | 19 |
| expr_39 | ExprNode | None (ram, 0x40b838, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x40b7d0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x40b7e4 | 21 |
| expr_43 | ExprNode | None (ram, 0x40b4a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_44 | StmtNode | assignment | 0x40b7e4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x10000067, 8), (const, 0x6b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x40b7e4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x1000006f, 8), (const, 0x6b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x40b7e4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000077, 8), (const, 0x6b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x40b7e4 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x40b7e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000067, 8) (register, 0x4010, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x40b7e4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4018, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x40b7e4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (register, 0x4020, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x40b7e8 | 29 |
| expr_59 | ExprNode | None (ram, 0x40b870, 1) | — | — |
| stmt_60 | StmtNode | return | 0x40b800 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x40b800 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x40b810 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x40b810 | 33 |
| expr_67 | ExprNode | None (ram, 0x40b81c, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x40b818 | 34 |
| expr_69 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x40b818 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x40b818 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xbb, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x40b818 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x40b818 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbb, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x40b81c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x40b81c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x40b81c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x40b81c | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x40b81c | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_88 | StmtNode | load | 0x40b824 | 44 |
| expr_89 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x40b824 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x40b828 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x40b828 | 47 |
| expr_95 | ExprNode | None (ram, 0x40b86c, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x40b82c | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | call | 0x40b82c | 49 |
| expr_99 | ExprNode | (unique, 0x1000007f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x40b82c | 50 |
| expr_101 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_102 | StmtNode | store | 0x40b82c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_104 | StmtNode | call | 0x40b82c | 52 |
| expr_105 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x40b82c | 53 |
| expr_107 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x40b82c | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xcc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x40b82c | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x40b82c | 56 |
| expr_113 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000007f, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x40b830 | 57 |
| expr_115 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x40b830 | 58 |
| expr_117 | ExprNode | None (ram, 0x40b824, 1), (unique, 0x31300, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x40b844 | 59 |
| expr_119 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x40b844 | 60 |
| expr_121 | ExprNode | None (ram, 0x40b850, 1), (unique, 0x31500, 1) | — | — |
| stmt_122 | StmtNode | call | 0x40b84c | 61 |
| expr_123 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40b84c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x99, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40b84c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x99, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40b84c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x99, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x40b84c | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x99, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x40b850 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x40b850 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x40b850 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x40b850 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x40b850 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_142 | StmtNode | load | 0x40b858 | 71 |
| expr_143 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x40b858 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x40b85c | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x40b85c | 74 |
| expr_149 | ExprNode | None (ram, 0x40b86c, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x40b860 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | call | 0x40b860 | 76 |
| expr_153 | ExprNode | (unique, 0x10000080, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x40b860 | 77 |
| expr_155 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_156 | StmtNode | store | 0x40b860 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_158 | StmtNode | call | 0x40b860 | 79 |
| expr_159 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x40b860 | 80 |
| expr_161 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x40b860 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xaa, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x40b860 | 82 |
| expr_165 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x40b860 | 83 |
| expr_167 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000080, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x40b864 | 84 |
| expr_169 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x40b864 | 85 |
| expr_171 | ExprNode | None (ram, 0x40b858, 1), (unique, 0x31300, 1) | — | — |
| stmt_172 | StmtNode | call | 0x40b86c | 86 |
| expr_173 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x40b86c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x40b86c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x40b86c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x40b86c | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x40b870 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x40b870 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x40b870 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x40b870 | 94 |
| expr_189 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_190 | StmtNode | call | 0x40b888 | 95 |
| expr_191 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x40b888 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x40b888 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x40b888 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x40b888 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x40b888 | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x40b888 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40b794 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x40b794 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x26, 4) | inferred |
| 2 | 0x40b794 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x26, 4) | inferred |
| 3 | 0x40b794 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x26, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x26, 4) | inferred |
| 4 | 0x40b794 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26, 4) | inferred |
| 5 | 0x40b79c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x40b79c | if ((unique, 0x31600, 1)) goto (ram, 0x40b7ec, 1) |  | (ram, 0x40b7ec, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x40b7a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x40b7a8 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x40b7a8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x33, 4) | inferred |
| 10 | 0x40b7a8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x33, 4) | inferred |
| 11 | 0x40b7a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x33, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x33, 4) | inferred |
| 12 | 0x40b7a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x33, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x33, 4) | inferred |
| 13 | 0x40b7ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x40b7ac | if ((unique, 0x31600, 1)) goto (ram, 0x40b804, 1) |  | (ram, 0x40b804, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x40b7b4 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x1004, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x1004, 4) | exact |
| 16 | 0x40b7b8 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 17 | 0x40b7bc | if ((register, 0x105, 1)) goto (ram, 0x40b7d0, 1) |  | (ram, 0x40b7d0, 1), (register, 0x105, 1) | inferred |
| 18 | 0x40b7c8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x20006, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x20006, 4) | inferred |
| 19 | 0x40b7cc | if ((register, 0x108, 1)) goto (ram, 0x40b838, 1) |  | (ram, 0x40b838, 1), (register, 0x108, 1) | inferred |
| 20 | 0x40b7d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 21 | 0x40b7e4 | (ram, 0x40b4a8, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x23700, 8)) |  | (ram, 0x40b4a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 22 | 0x40b7e4 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x10000067, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000067, 8), (const, 0x6b, 4) | inferred |
| 23 | 0x40b7e4 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x1000006f, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x1000006f, 8), (const, 0x6b, 4) | inferred |
| 24 | 0x40b7e4 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000077, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000077, 8), (const, 0x6b, 4) | inferred |
| 25 | 0x40b7e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6b, 4) | inferred |
| 26 | 0x40b7e4 | (unique, 0x10000067, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000067, 8) | (register, 0x4010, 8) | inferred |
| 27 | 0x40b7e4 | (unique, 0x1000006f, 8) = copy((register, 0x4018, 8)) | (unique, 0x1000006f, 8) | (register, 0x4018, 8) | inferred |
| 28 | 0x40b7e4 | (unique, 0x10000077, 8) = copy((register, 0x4020, 8)) | (unique, 0x10000077, 8) | (register, 0x4020, 8) | inferred |
| 29 | 0x40b7e8 | branch((ram, 0x40b870, 1)) |  | (ram, 0x40b870, 1) | inferred |
| 30 | 0x40b800 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x40b800 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x40b810 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 33 | 0x40b810 | if ((unique, 0x31500, 1)) goto (ram, 0x40b81c, 1) |  | (ram, 0x40b81c, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x40b818 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 35 | 0x40b818 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xbb, 4) | inferred |
| 36 | 0x40b818 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xbb, 4) | inferred |
| 37 | 0x40b818 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xbb, 4) | inferred |
| 38 | 0x40b818 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbb, 4) | inferred |
| 39 | 0x40b81c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 40 | 0x40b81c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 41 | 0x40b81c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 42 | 0x40b81c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 43 | 0x40b81c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 44 | 0x40b824 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 45 | 0x40b824 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 46 | 0x40b828 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 47 | 0x40b828 | if ((unique, 0x31300, 1)) goto (ram, 0x40b86c, 1) |  | (ram, 0x40b86c, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x40b82c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 49 | 0x40b82c | (unique, 0x1000007f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000007f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 50 | 0x40b82c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 51 | 0x40b82c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 52 | 0x40b82c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 53 | 0x40b82c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 54 | 0x40b82c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xcc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xcc, 4) | inferred |
| 55 | 0x40b82c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x40b82c | (unique, 0x72200, 1) = cast((unique, 0x1000007f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000007f, 1) | inferred |
| 57 | 0x40b830 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 58 | 0x40b830 | if ((unique, 0x31300, 1)) goto (ram, 0x40b824, 1) |  | (ram, 0x40b824, 1), (unique, 0x31300, 1) | inferred |
| 59 | 0x40b844 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 60 | 0x40b844 | if ((unique, 0x31500, 1)) goto (ram, 0x40b850, 1) |  | (ram, 0x40b850, 1), (unique, 0x31500, 1) | inferred |
| 61 | 0x40b84c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 62 | 0x40b84c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x99, 4) | inferred |
| 63 | 0x40b84c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x99, 4) | inferred |
| 64 | 0x40b84c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x99, 4) | inferred |
| 65 | 0x40b84c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x99, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x99, 4) | inferred |
| 66 | 0x40b850 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 67 | 0x40b850 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 68 | 0x40b850 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 69 | 0x40b850 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 70 | 0x40b850 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 71 | 0x40b858 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 72 | 0x40b858 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 73 | 0x40b85c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 74 | 0x40b85c | if ((unique, 0x31300, 1)) goto (ram, 0x40b86c, 1) |  | (ram, 0x40b86c, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x40b860 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x40b860 | (unique, 0x10000080, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000080, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 77 | 0x40b860 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 78 | 0x40b860 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 79 | 0x40b860 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 80 | 0x40b860 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 81 | 0x40b860 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xaa, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xaa, 4) | inferred |
| 82 | 0x40b860 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 83 | 0x40b860 | (unique, 0x72200, 1) = cast((unique, 0x10000080, 1)) | (unique, 0x72200, 1) | (unique, 0x10000080, 1) | inferred |
| 84 | 0x40b864 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 85 | 0x40b864 | if ((unique, 0x31300, 1)) goto (ram, 0x40b858, 1) |  | (ram, 0x40b858, 1), (unique, 0x31300, 1) | inferred |
| 86 | 0x40b86c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 87 | 0x40b86c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 88 | 0x40b86c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 89 | 0x40b86c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 90 | 0x40b86c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 91 | 0x40b870 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 92 | 0x40b870 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8), (st... | inferred |
| 93 | 0x40b870 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 94 | 0x40b870 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 95 | 0x40b888 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x40b888 | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x40b888 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x8d, 4) | inferred |
| 98 | 0x40b888 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8d, 4) | inferred |
| 99 | 0x40b888 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x8d, 4) | inferred |
| 100 | 0x40b888 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8d, 4) | inferred |
| 101 | 0x40b888 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x40b768\n0x40b79c"]
    BB1["Block 1\n0x40b7ec\n0x40b800"]
    BB2["Block 2\n0x40b7a0\n0x40b7ac"]
    BB3["Block 3\n0x40b804\n0x40b810"]
    BB4["Block 4\n0x40b814\n0x40b818"]
    BB5["Block 5\n0x40b81c\n0x40b820"]
    BB6["Block 6\n0x40b824\n0x40b828"]
    BB7["Block 7\n0x40b82c\n0x40b82c"]
    BB8["Block 8\n0x40b82c\n0x40b82c"]
    BB9["Block 9\n0x40b82c\n0x40b830"]
    BB10["Block 10\n0x40b7b0\n0x40b7bc"]
    BB11["Block 11\n0x40b7c0\n0x40b7cc"]
    BB12["Block 12\n0x40b7d0\n0x40b7e8"]
    BB13["Block 13\n0x40b838\n0x40b844"]
    BB14["Block 14\n0x40b848\n0x40b84c"]
    BB15["Block 15\n0x40b850\n0x40b854"]
    BB16["Block 16\n0x40b858\n0x40b85c"]
    BB17["Block 17\n0x40b86c\n0x40b86c"]
    BB18["Block 18\n0x40b860\n0x40b860"]
    BB19["Block 19\n0x40b860\n0x40b860"]
    BB20["Block 20\n0x40b860\n0x40b864"]
    BB21["Block 21\n0x40b870\n0x40b888"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b768 | 0x40b79c | 0 | 2 |
| 1 | 0x40b7ec | 0x40b800 | 1 | 0 |
| 2 | 0x40b7a0 | 0x40b7ac | 1 | 2 |
| 3 | 0x40b804 | 0x40b810 | 1 | 2 |
| 4 | 0x40b814 | 0x40b818 | 1 | 1 |
| 5 | 0x40b81c | 0x40b820 | 2 | 1 |
| 6 | 0x40b824 | 0x40b828 | 2 | 2 |
| 7 | 0x40b82c | 0x40b82c | 1 | 2 |
| 8 | 0x40b82c | 0x40b82c | 1 | 1 |
| 9 | 0x40b82c | 0x40b830 | 2 | 2 |
| 10 | 0x40b7b0 | 0x40b7bc | 1 | 2 |
| 11 | 0x40b7c0 | 0x40b7cc | 1 | 2 |
| 12 | 0x40b7d0 | 0x40b7e8 | 2 | 1 |
| 13 | 0x40b838 | 0x40b844 | 1 | 2 |
| 14 | 0x40b848 | 0x40b84c | 1 | 1 |
| 15 | 0x40b850 | 0x40b854 | 2 | 1 |
| 16 | 0x40b858 | 0x40b85c | 2 | 2 |
| 17 | 0x40b86c | 0x40b86c | 2 | 1 |
| 18 | 0x40b860 | 0x40b860 | 1 | 2 |
| 19 | 0x40b860 | 0x40b860 | 1 | 1 |
| 20 | 0x40b860 | 0x40b864 | 2 | 2 |
| 21 | 0x40b870 | 0x40b888 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x40b768\n0x40b79f"]
    BB1["Block 1\n0x40b7a0\n0x40b7af"]
    BB2["Block 2\n0x40b7b0\n0x40b7bf"]
    BB3["Block 3\n0x40b7c0\n0x40b7cf"]
    BB4["Block 4\n0x40b7d0\n0x40b7eb"]
    BB5["Block 5\n0x40b7ec\n0x40b803"]
    BB6["Block 6\n0x40b804\n0x40b813"]
    BB7["Block 7\n0x40b814\n0x40b81b"]
    BB8["Block 8\n0x40b81c\n0x40b823"]
    BB9["Block 9\n0x40b824\n0x40b82b"]
    BB10["Block 10\n0x40b82c\n0x40b833"]
    BB11["Block 11\n0x40b834\n0x40b837"]
    BB12["Block 12\n0x40b838\n0x40b847"]
    BB13["Block 13\n0x40b848\n0x40b84f"]
    BB14["Block 14\n0x40b850\n0x40b857"]
    BB15["Block 15\n0x40b858\n0x40b85f"]
    BB16["Block 16\n0x40b860\n0x40b867"]
    BB17["Block 17\n0x40b868\n0x40b86b"]
    BB18["Block 18\n0x40b86c\n0x40b86f"]
    BB19["Block 19\n0x40b870\n0x40b88b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40b768 | 0x40b79f | 14 |
| 1 | 0x40b7a0 | 0x40b7af | 4 |
| 2 | 0x40b7b0 | 0x40b7bf | 4 |
| 3 | 0x40b7c0 | 0x40b7cf | 4 |
| 4 | 0x40b7d0 | 0x40b7eb | 7 |
| 5 | 0x40b7ec | 0x40b803 | 6 |
| 6 | 0x40b804 | 0x40b813 | 4 |
| 7 | 0x40b814 | 0x40b81b | 2 |
| 8 | 0x40b81c | 0x40b823 | 2 |
| 9 | 0x40b824 | 0x40b82b | 2 |
| 10 | 0x40b82c | 0x40b833 | 2 |
| 11 | 0x40b834 | 0x40b837 | 1 |
| 12 | 0x40b838 | 0x40b847 | 4 |
| 13 | 0x40b848 | 0x40b84f | 2 |
| 14 | 0x40b850 | 0x40b857 | 2 |
| 15 | 0x40b858 | 0x40b85f | 2 |
| 16 | 0x40b860 | 0x40b867 | 2 |
| 17 | 0x40b868 | 0x40b86b | 1 |
| 18 | 0x40b86c | 0x40b86f | 1 |
| 19 | 0x40b870 | 0x40b88b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value1 | typedef ALint64SOFT int64_t |
| parameter | value2 | typedef ALint64SOFT int64_t |
| parameter | value3 | typedef ALint64SOFT int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x40b4a8, 8) |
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
    alSource3i64SOFT["alSource3i64SOFT"]
    GetContextRef_callee["GetContextRef"]
    alSource3i64SOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alSource3i64SOFT -->|"call"| LookupUIntMapKey_callee
    SetSourcei64v_callee["SetSourcei64v"]
    alSource3i64SOFT -->|"call"| SetSourcei64v_callee
    raise_callee["raise"]
    alSource3i64SOFT -->|"call"| raise_callee
    None_callee[""]
    alSource3i64SOFT -->|"call"| None_callee
    None_callee[""]
    alSource3i64SOFT -->|"call"| None_callee
    raise_callee["raise"]
    alSource3i64SOFT -->|"call"| raise_callee
    None_callee[""]
    alSource3i64SOFT -->|"call"| None_callee
    None_callee[""]
    alSource3i64SOFT -->|"call"| None_callee
    None_callee[""]
    alSource3i64SOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alSource3i64SOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40b794` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40b7a8` | No | No |  |
| `SetSourcei64v` | `—` | `0x40b4a8` | `0x40b7e4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b818` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b82c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b82c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40b84c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b860` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b860` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40b86c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x40b888` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923598` | — | — | DATA | No | Yes |
| `0x86c7d0` | — | — | INDIRECTION | No | Yes |
| `0x89ee40` | — | — | DATA | No | Yes |
