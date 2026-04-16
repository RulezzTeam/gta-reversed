# Function: `alFilteri`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40723c` |
| **Signature** | `ALvoid alFilteri(ALuint filter, ALenum param, ALint value)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x40723c` .. `0x4073fb` |

## Function Metadata

**Comment:**

alFilter.c:134
DWARF DIE: 21a9c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40723c
 * Signature: ALvoid alFilteri(ALuint filter, ALenum param, ALint value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALint int | typedef ALint int
 * TYPE: undefined * | undefined
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: ALint * | ALint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alFilter.c:134
   DWARF DIE: 21a9c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alFilteri(ALuint filter,ALenum param,ALint value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALint *pAVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  code *pcVar12;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: ALfilter * ALFilter@[???] */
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
      if (*pAVar1 != 0) goto LAB_00407380;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (param == 0x8001) {
    if ((uint)value < 2) {
                    /* Begin: inline void InitFilterParams(ALfilter * filter, ALenum type) */
      if (value == 1) {
        pcVar9 = lp_GetParamf;
        pcVar11 = lp_GetParami;
        pcVar10 = lp_GetParamfv;
        pcVar12 = lp_GetParamiv;
        pAVar4[1] = 0x3f800000;
        pAVar4[2] = 0x3f800000;
        pcVar5 = lp_SetParamfv;
        pcVar6 = lp_SetParamf;
        pcVar7 = lp_SetParamiv;
        pcVar8 = lp_SetParami;
      }
      else {
        pcVar9 = null_GetParamf;
        pcVar11 = null_GetParami;
        pcVar10 = null_GetParamfv;
        pcVar12 = null_GetParamiv;
        pcVar5 = null_SetParamfv;
        pcVar6 = null_SetParamf;
        pcVar7 = null_SetParamiv;
        pcVar8 = null_SetParami;
      }
      *(code **)(pAVar4 + 4) = pcVar8;
      *(code **)(pAVar4 + 6) = pcVar7;
      *(code **)(pAVar4 + 8) = pcVar6;
      *(code **)(pAVar4 + 10) = pcVar5;
      *(code **)(pAVar4 + 0xe) = pcVar12;
      *(code **)(pAVar4 + 0xc) = pcVar11;
      *(code **)(pAVar4 + 0x12) = pcVar10;
      *(code **)(pAVar4 + 0x10) = pcVar9;
      *pAVar4 = value;
    }
    else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00407380;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
  else {
    (**(code **)(pAVar4 + 4))(pAVar4,context,param,value);
  }
LAB_004073e8:
  ALCcontext_DecRef(context);
  return;
LAB_00407380:
  ClearExclusiveLocal();
  goto LAB_004073e8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x407258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x407258` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x407260` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x407260` | **CBRANCH** | `` | `(ram, 0x4072f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x407264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x407264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x40726c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x407270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x407270` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x407274` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x407274` | **CBRANCH** | `` | `(ram, 0x407300, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40727c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8001, 4)` | Integer equality comparison (==) |
| 12 | `0x407280` | **CBRANCH** | `` | `(ram, 0x407334, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x407288` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000df, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 14 | `0x407288` | **CBRANCH** | `` | `(ram, 0x40734c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x407288` | **CAST** | `(unique, 0x100000df, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 16 | `0x40728c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 17 | `0x407290` | **CBRANCH** | `` | `(ram, 0x407388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4072a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x41964c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4072a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4195a4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4072b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4196c8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4072b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4195f8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4072c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 23 | `0x4072c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4072c4` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4072c4` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4072c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 27 | `0x4072d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x41949c, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4072d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419398, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4072dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419344, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4072e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4192f0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4072ec` | **BRANCH** | `` | `(ram, 0x4073d8, 1)` | Unconditional jump to target address |
| 32 | `0x4072fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x4072fc` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 34 | `0x40730c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x40730c` | **CBRANCH** | `` | `(ram, 0x407318, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x407314` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 37 | `0x407314` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x407318` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x407318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x407320` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x407320` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x407324` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x407324` | **CBRANCH** | `` | `(ram, 0x407380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x407328` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x407328` | **CALLOTHER** | `(unique, 0x100000d6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x407328` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x407328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 48 | `0x407328` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x407328` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x407328` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x407328` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x407328` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000d6, 1)` | Type cast without changing bit representation |
| 53 | `0x40732c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x40732c` | **CBRANCH** | `` | `(ram, 0x407320, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x407334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 56 | `0x407334` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x407334` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 58 | `0x407344` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 59 | `0x407344` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x407348` | **BRANCH** | `` | `(ram, 0x4073e8, 1)` | Unconditional jump to target address |
| 61 | `0x407358` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x407358` | **CBRANCH** | `` | `(ram, 0x407364, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x407360` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 64 | `0x407360` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x407364` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x407364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x40736c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 68 | `0x40736c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x407370` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x407370` | **CBRANCH** | `` | `(ram, 0x407380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x407374` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x407374` | **CALLOTHER** | `(unique, 0x100000e3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x407374` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x407374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 75 | `0x407374` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x407374` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x407374` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x407374` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x407374` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000e3, 1)` | Type cast without changing bit representation |
| 80 | `0x407378` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x407378` | **CBRANCH** | `` | `(ram, 0x40736c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x407380` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x407380` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x407384` | **BRANCH** | `` | `(ram, 0x4073e8, 1)` | Unconditional jump to target address |
| 85 | `0x407390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x41993c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x407398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419894, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4073a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419990, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4073a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4198e8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4073c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419840, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4073c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4197ec, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4073c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419798, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4073d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419744, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4073d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x4058, 8)` | Store value to memory address |
| 94 | `0x4073d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ec, 8), (register, 0x4050, 8)` | Store value to memory address |
| 95 | `0x4073d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x4073d8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4073d8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4073d8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4073d8` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4073d8` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4073d8` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4073d8` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4073d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4073d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4073d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4073d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4073d8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4073d8` | **CAST** | `(unique, 0x100000e4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 109 | `0x4073d8` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 110 | `0x4073dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x4048, 8)` | Store value to memory address |
| 111 | `0x4073dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (register, 0x4040, 8)` | Store value to memory address |
| 112 | `0x4073dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4073dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4073dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4073dc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x4073dc` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 117 | `0x4073dc` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 118 | `0x4073e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x5008, 8)` | Store value to memory address |
| 119 | `0x4073e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (register, 0x5000, 8)` | Store value to memory address |
| 120 | `0x4073e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000104, 8), (register, 0x5028, 8)` | Store value to memory address |
| 121 | `0x4073e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x5020, 8)` | Store value to memory address |
| 122 | `0x4073e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4073e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4073e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4073e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4073e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x4073e0` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4073e0` | **PTRADD** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4073e0` | **PTRADD** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x4073e0` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 131 | `0x4073e0` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 132 | `0x4073e0` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 133 | `0x4073e0` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 134 | `0x4073e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 135 | `0x4073e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4073e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4073f8` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x4073f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 139 | `0x4073f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4073f8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| filter | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 360 | 451 | 91 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 353 | 451 | 98 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 358 | 451 | 93 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 316 | 447 | 131 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 309 | 447 | 138 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 314 | 447 | 133 |
| param | (register, 0x4008, 4) | ? | — | 52 | 328 | 276 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 349 | 927 | 578 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 305 | 929 | 624 |
| value | (register, 0x4010, 4) | ? | — | 77 | 943 | 866 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 150 | 658 | 508 |
| pcVar7 | (unique, 0x23700, 8) | ? | — | 269 | 658 | 389 |
| pcVar7 | (register, 0x4050, 8) | ? | — | 173 | 658 | 485 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 143 | 639 | 496 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 262 | 639 | 377 |
| pcVar6 | (register, 0x4048, 8) | ? | — | 177 | 639 | 462 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 91 | 741 | 650 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 213 | 741 | 528 |
| pcVar9 | (register, 0x5000, 8) | ? | — | 402 | 741 | 339 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 163 | 669 | 506 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 282 | 669 | 387 |
| pcVar8 | (register, 0x4058, 8) | ? | — | 171 | 669 | 498 |
| context | (register, 0x4000, 8) | ? | — | 29 | 929 | 900 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 356 | 941 | 585 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 312 | 944 | 632 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 136 | 626 | 490 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 255 | 626 | 371 |
| pcVar5 | (register, 0x4040, 8) | ? | — | 179 | 626 | 447 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 44 | 939 | 895 |
| pcVar11 | (unique, 0x23700, 8) | ? | — | 99 | 785 | 686 |
| pcVar11 | (unique, 0x23700, 8) | ? | — | 221 | 785 | 564 |
| pcVar11 | (register, 0x5020, 8) | ? | — | 405 | 785 | 380 |
| pcVar10 | (unique, 0x23700, 8) | ? | — | 107 | 752 | 645 |
| pcVar10 | (unique, 0x23700, 8) | ? | — | 229 | 752 | 523 |
| pcVar10 | (register, 0x5008, 8) | ? | — | 401 | 752 | 351 |
| pcVar12 | (unique, 0x23700, 8) | ? | — | 114 | 796 | 682 |
| pcVar12 | (unique, 0x23700, 8) | ? | — | 236 | 796 | 560 |
| pcVar12 | (register, 0x5028, 8) | ? | — | 404 | 796 | 392 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | typedef ALint int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x407328 | INT_NOTEQUAL@0x40732c |
| cVar2 | (unique, 0x71f00, 1) | 0x407374 | INT_NOTEQUAL@0x407378 |
| pcVar7 | (register, 0x4050, 8) | 0x4073d8 | STORE@0x4073d8 |
| pcVar6 | (register, 0x4048, 8) | 0x4073d8 | STORE@0x4073dc |
| pcVar9 | (register, 0x5000, 8) | 0x4073d8 | STORE@0x4073e0 |
| pcVar8 | (register, 0x4058, 8) | 0x4073d8 | STORE@0x4073d8 |
| pcVar5 | (register, 0x4040, 8) | 0x4073d8 | STORE@0x4073dc |
| pcVar11 | (register, 0x5020, 8) | 0x4073d8 | STORE@0x4073e0 |
| pcVar10 | (register, 0x5008, 8) | 0x4073d8 | STORE@0x4073e0 |
| pcVar12 | (register, 0x5028, 8) | 0x4073d8 | STORE@0x4073e0 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 101

## Decompiler AST

Nodes: 309 | Edges: 308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40723c | — |
| block_1 | BlockNode | B1 | 0x4072f0 | — |
| block_2 | BlockNode | B2 | 0x407264 | — |
| block_3 | BlockNode | B3 | 0x407300 | — |
| block_4 | BlockNode | B4 | 0x407310 | — |
| block_5 | BlockNode | B5 | 0x407318 | — |
| block_6 | BlockNode | B6 | 0x407320 | — |
| block_7 | BlockNode | B7 | 0x407328 | — |
| block_8 | BlockNode | B8 | 0x407328 | — |
| block_9 | BlockNode | B9 | 0x407328 | — |
| block_10 | BlockNode | B10 | 0x407278 | — |
| block_11 | BlockNode | B11 | 0x407334 | — |
| block_12 | BlockNode | B12 | 0x407284 | — |
| block_13 | BlockNode | B13 | 0x40734c | — |
| block_14 | BlockNode | B14 | 0x40735c | — |
| block_15 | BlockNode | B15 | 0x407364 | — |
| block_16 | BlockNode | B16 | 0x40736c | — |
| block_17 | BlockNode | B17 | 0x407380 | — |
| block_18 | BlockNode | B18 | 0x407374 | — |
| block_19 | BlockNode | B19 | 0x407374 | — |
| block_20 | BlockNode | B20 | 0x407374 | — |
| block_21 | BlockNode | B21 | 0x40728c | — |
| block_22 | BlockNode | B22 | 0x407388 | — |
| block_23 | BlockNode | B23 | 0x407294 | — |
| block_24 | BlockNode | B24 | 0x4073d8 | — |
| block_25 | BlockNode | B25 | 0x4073e8 | — |
| stmt_0 | StmtNode | call | 0x407258 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x407258 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x407260 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x407260 | 3 |
| expr_7 | ExprNode | None (ram, 0x4072f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x407264 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x407264 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x40726c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x407270 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x407270 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x407274 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x407274 | 10 |
| expr_21 | ExprNode | None (ram, 0x407300, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40727c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8001, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x407280 | 12 |
| expr_25 | ExprNode | None (ram, 0x407334, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x407288 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000df, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x407288 | 14 |
| expr_29 | ExprNode | None (ram, 0x40734c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x407288 | 15 |
| expr_31 | ExprNode | (unique, 0x100000df, 4) (register, 0x4010, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40728c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x407290 | 17 |
| expr_35 | ExprNode | None (ram, 0x407388, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4072a0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x41964c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4072a8 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4195a4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4072b0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4196c8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4072b4 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4195f8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x4072c4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x3f800000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4072c4 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4072c4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4072c4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4072c4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x3f800000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4072d4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x41949c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4072d8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419398, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4072dc | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419344, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4072e8 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4192f0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x4072ec | 31 |
| expr_63 | ExprNode | None (ram, 0x4073d8, 1) | — | — |
| stmt_64 | StmtNode | return | 0x4072fc | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4072fc | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x40730c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x40730c | 35 |
| expr_71 | ExprNode | None (ram, 0x407318, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x407314 | 36 |
| expr_73 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x407314 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x154, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x407318 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x407318 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_80 | StmtNode | load | 0x407320 | 40 |
| expr_81 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x407320 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x407324 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x407324 | 43 |
| expr_87 | ExprNode | None (ram, 0x407380, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x407328 | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | call | 0x407328 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d6, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x407328 | 46 |
| expr_93 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_94 | StmtNode | store | 0x407328 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_96 | StmtNode | call | 0x407328 | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x407328 | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x407328 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x165, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x407328 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x407328 | 52 |
| expr_105 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000d6, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x40732c | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x40732c | 54 |
| expr_109 | ExprNode | None (ram, 0x407320, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | load | 0x407334 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x407334 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x407334 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | call | 0x407344 | 58 |
| expr_117 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_118 | StmtNode | assignment | 0x407344 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x148, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x407348 | 60 |
| expr_121 | ExprNode | None (ram, 0x4073e8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x407358 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x407358 | 62 |
| expr_125 | ExprNode | None (ram, 0x407364, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | call | 0x407360 | 63 |
| expr_127 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x407360 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x128, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x407364 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x407364 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | load | 0x40736c | 67 |
| expr_135 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x40736c | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x407370 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x407370 | 70 |
| expr_141 | ExprNode | None (ram, 0x407380, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x407374 | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x407374 | 72 |
| expr_145 | ExprNode | (unique, 0x100000e3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x407374 | 73 |
| expr_147 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_148 | StmtNode | store | 0x407374 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_150 | StmtNode | call | 0x407374 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x407374 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x407374 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x139, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x407374 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x407374 | 79 |
| expr_159 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000e3, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x407378 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x407378 | 81 |
| expr_163 | ExprNode | None (ram, 0x40736c, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | call | 0x407380 | 82 |
| expr_165 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x407380 | 83 |
| expr_167 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x407384 | 84 |
| expr_169 | ExprNode | None (ram, 0x4073e8, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x407390 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x41993c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x407398 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419894, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4073a0 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419990, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4073a4 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4198e8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4073c0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419840, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4073c4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4197ec, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4073c8 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419798, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4073d4 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419744, 8) | — | — |
| stmt_186 | StmtNode | store | 0x4073d8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x4058, 8) | — | — |
| stmt_188 | StmtNode | store | 0x4073d8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ec, 8), (register, 0x4050, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4073d8 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4073d8 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4073d8 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4073d8 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4073d8 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4073d8 | 100 |
| expr_201 | ExprNode | (register, 0x5008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4073d8 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4073d8 | 102 |
| expr_205 | ExprNode | (register, 0x5028, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4073d8 | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xab, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4073d8 | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xad, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4073d8 | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4073d8 | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4073d8 | 107 |
| expr_215 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4073d8 | 108 |
| expr_217 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xef00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4073d8 | 109 |
| expr_219 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x74100, 8) | — | — |
| stmt_220 | StmtNode | store | 0x4073dc | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | store | 0x4073dc | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4073dc | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4073dc | 113 |
| expr_227 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb3, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4073dc | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4073dc | 115 |
| expr_231 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4073dc | 116 |
| expr_233 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xef00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4073dc | 117 |
| expr_235 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x74100, 8) | — | — |
| stmt_236 | StmtNode | store | 0x4073e0 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x5008, 8) | — | — |
| stmt_238 | StmtNode | store | 0x4073e0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (register, 0x5000, 8) | — | — |
| stmt_240 | StmtNode | store | 0x4073e0 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000104, 8), (register, 0x5028, 8) | — | — |
| stmt_242 | StmtNode | store | 0x4073e0 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x5020, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4073e0 | 122 |
| expr_245 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x191, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4073e0 | 123 |
| expr_247 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x192, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4073e0 | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x194, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4073e0 | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x195, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4073e0 | 126 |
| expr_253 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4073e0 | 127 |
| expr_255 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4073e0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4073e0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4073e0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4073e0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000010c, 8) (unique, 0xef00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4073e0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000036, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4073e0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x282300, 8) | — | — |
| stmt_268 | StmtNode | store | 0x4073e4 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4010, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4073e4 | 135 |
| expr_271 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb9, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4073e8 | 136 |
| expr_273 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_274 | StmtNode | call | 0x4073f8 | 137 |
| expr_275 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | return | 0x4073f8 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4073f8 | 139 |
| expr_279 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xce, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4073f8 | 140 |
| expr_281 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x407258 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x407258 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x407260 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x407260 | if ((unique, 0x31600, 1)) goto (ram, 0x4072f0, 1) |  | (ram, 0x4072f0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x407264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x407264 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x40726c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 7 | 0x407270 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x407270 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 9 | 0x407274 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x407274 | if ((unique, 0x31600, 1)) goto (ram, 0x407300, 1) |  | (ram, 0x407300, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x40727c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x8001, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8001, 4) | inferred |
| 12 | 0x407280 | if ((register, 0x108, 1)) goto (ram, 0x407334, 1) |  | (ram, 0x407334, 1), (register, 0x108, 1) | inferred |
| 13 | 0x407288 | (unique, 0x1d00, 1) = int_less((unique, 0x100000df, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x100000df, 4), (const, 0x2, 4) | inferred |
| 14 | 0x407288 | if ((unique, 0x1d00, 1)) goto (ram, 0x40734c, 1) |  | (ram, 0x40734c, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x407288 | (unique, 0x100000df, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000df, 4) | (register, 0x4010, 4) | inferred |
| 16 | 0x40728c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 17 | 0x407290 | if ((register, 0x108, 1)) goto (ram, 0x407388, 1) |  | (ram, 0x407388, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4072a0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x41964c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x41964c, 8) | inferred |
| 19 | 0x4072a8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4195a4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4195a4, 8) | inferred |
| 20 | 0x4072b0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4196c8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4196c8, 8) | inferred |
| 21 | 0x4072b4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4195f8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4195f8, 8) | inferred |
| 22 | 0x4072c4 | *((unique, 0x100000c6, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (const, 0x3f800000, 4) | exact |
| 23 | 0x4072c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7b, 4) | inferred |
| 24 | 0x4072c4 | (unique, 0x100000c6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 25 | 0x4072c4 | (unique, 0x100000ce, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 26 | 0x4072c4 | *((unique, 0x100000ce, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x3f800000, 4) | exact |
| 27 | 0x4072d4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x41949c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x41949c, 8) | inferred |
| 28 | 0x4072d8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419398, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419398, 8) | inferred |
| 29 | 0x4072dc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419344, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419344, 8) | inferred |
| 30 | 0x4072e8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4192f0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4192f0, 8) | inferred |
| 31 | 0x4072ec | branch((ram, 0x4073d8, 1)) |  | (ram, 0x4073d8, 1) | inferred |
| 32 | 0x4072fc | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x4072fc | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x40730c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 35 | 0x40730c | if ((unique, 0x31500, 1)) goto (ram, 0x407318, 1) |  | (ram, 0x407318, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x407314 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 37 | 0x407314 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x154, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x154, 4) | inferred |
| 38 | 0x407318 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x407318 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 40 | 0x407320 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x407320 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 42 | 0x407324 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 43 | 0x407324 | if ((unique, 0x31300, 1)) goto (ram, 0x407380, 1) |  | (ram, 0x407380, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x407328 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x407328 | (unique, 0x100000d6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000d6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 46 | 0x407328 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 47 | 0x407328 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 48 | 0x407328 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 49 | 0x407328 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 50 | 0x407328 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x165, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x165, 4) | inferred |
| 51 | 0x407328 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x407328 | (unique, 0x72200, 1) = cast((unique, 0x100000d6, 1)) | (unique, 0x72200, 1) | (unique, 0x100000d6, 1) | inferred |
| 53 | 0x40732c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 54 | 0x40732c | if ((unique, 0x31300, 1)) goto (ram, 0x407320, 1) |  | (ram, 0x407320, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x407334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 56 | 0x407334 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 57 | 0x407334 | (unique, 0x100000d7, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000d7, 8) | (unique, 0xc200, 8) | inferred |
| 58 | 0x407344 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 59 | 0x407344 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x148, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x148, 4) | inferred |
| 60 | 0x407348 | branch((ram, 0x4073e8, 1)) |  | (ram, 0x4073e8, 1) | inferred |
| 61 | 0x407358 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 62 | 0x407358 | if ((unique, 0x31500, 1)) goto (ram, 0x407364, 1) |  | (ram, 0x407364, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x407360 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 64 | 0x407360 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x128, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x128, 4) | inferred |
| 65 | 0x407364 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x407364 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 67 | 0x40736c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 68 | 0x40736c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x407370 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 70 | 0x407370 | if ((unique, 0x31300, 1)) goto (ram, 0x407380, 1) |  | (ram, 0x407380, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x407374 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x407374 | (unique, 0x100000e3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000e3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 73 | 0x407374 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 74 | 0x407374 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 75 | 0x407374 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 76 | 0x407374 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 77 | 0x407374 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x139, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x139, 4) | inferred |
| 78 | 0x407374 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x407374 | (unique, 0x72200, 1) = cast((unique, 0x100000e3, 1)) | (unique, 0x72200, 1) | (unique, 0x100000e3, 1) | inferred |
| 80 | 0x407378 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 81 | 0x407378 | if ((unique, 0x31300, 1)) goto (ram, 0x40736c, 1) |  | (ram, 0x40736c, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x407380 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 83 | 0x407380 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 84 | 0x407384 | branch((ram, 0x4073e8, 1)) |  | (ram, 0x4073e8, 1) | inferred |
| 85 | 0x407390 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x41993c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x41993c, 8) | inferred |
| 86 | 0x407398 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419894, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419894, 8) | inferred |
| 87 | 0x4073a0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419990, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419990, 8) | inferred |
| 88 | 0x4073a4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4198e8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4198e8, 8) | inferred |
| 89 | 0x4073c0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419840, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419840, 8) | inferred |
| 90 | 0x4073c4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4197ec, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4197ec, 8) | inferred |
| 91 | 0x4073c8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419798, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419798, 8) | inferred |
| 92 | 0x4073d4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419744, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419744, 8) | inferred |
| 93 | 0x4073d8 | *((unique, 0x100000e4, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (register, 0x4058, 8) | exact |
| 94 | 0x4073d8 | *((unique, 0x100000ec, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ec, 8), (register, 0x4050, 8) | exact |
| 95 | 0x4073d8 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 96 | 0x4073d8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x4073d8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x4073d8 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 99 | 0x4073d8 | (register, 0x5000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x5000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x4073d8 | (register, 0x5008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x5008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 101 | 0x4073d8 | (register, 0x5020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x5020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 102 | 0x4073d8 | (register, 0x5028, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x5028, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x4073d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xab, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xab, 4) | inferred |
| 104 | 0x4073d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xad, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xad, 4) | inferred |
| 105 | 0x4073d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 106 | 0x4073d8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 107 | 0x4073d8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 108 | 0x4073d8 | (unique, 0x100000e4, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000e4, 8) | (unique, 0xef00, 8) | inferred |
| 109 | 0x4073d8 | (unique, 0x100000ec, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100000ec, 8) | (unique, 0x74100, 8) | inferred |
| 110 | 0x4073dc | *((unique, 0x100000f4, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f4, 8), (register, 0x4048, 8) | exact |
| 111 | 0x4073dc | *((unique, 0x100000fc, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (register, 0x4040, 8) | exact |
| 112 | 0x4073dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb1, 4) | inferred |
| 113 | 0x4073dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb3, 4) | inferred |
| 114 | 0x4073dc | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 115 | 0x4073dc | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 116 | 0x4073dc | (unique, 0x100000f4, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100000f4, 8) | (unique, 0xef00, 8) | inferred |
| 117 | 0x4073dc | (unique, 0x100000fc, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100000fc, 8) | (unique, 0x74100, 8) | inferred |
| 118 | 0x4073e0 | *((unique, 0x10000114, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (register, 0x5008, 8) | exact |
| 119 | 0x4073e0 | *((unique, 0x1000011c, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (register, 0x5000, 8) | exact |
| 120 | 0x4073e0 | *((unique, 0x10000104, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000104, 8), (register, 0x5028, 8) | exact |
| 121 | 0x4073e0 | *((unique, 0x1000010c, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (register, 0x5020, 8) | exact |
| 122 | 0x4073e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x191, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x191, 4) | inferred |
| 123 | 0x4073e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x192, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x192, 4) | inferred |
| 124 | 0x4073e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x194, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x194, 4) | inferred |
| 125 | 0x4073e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x195, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x195, 4) | inferred |
| 126 | 0x4073e0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 127 | 0x4073e0 | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 128 | 0x4073e0 | (unique, 0x10000036, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 129 | 0x4073e0 | (unique, 0x1000003e, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 130 | 0x4073e0 | (unique, 0x10000104, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000003e, 8) | inferred |
| 131 | 0x4073e0 | (unique, 0x1000010c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000010c, 8) | (unique, 0xef00, 8) | inferred |
| 132 | 0x4073e0 | (unique, 0x10000114, 8) = cast((unique, 0x10000036, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000036, 8) | inferred |
| 133 | 0x4073e0 | (unique, 0x1000011c, 8) = cast((unique, 0x282300, 8)) | (unique, 0x1000011c, 8) | (unique, 0x282300, 8) | inferred |
| 134 | 0x4073e4 | *((register, 0x4000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4010, 4) | exact |
| 135 | 0x4073e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb9, 4) | inferred |
| 136 | 0x4073e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 137 | 0x4073f8 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x4073f8 | return  |  | (const, 0x0, 8) | inferred |
| 139 | 0x4073f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xce, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xce, 4) | inferred |
| 140 | 0x4073f8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x40723c\n0x407260"]
    BB1["Block 1\n0x4072f0\n0x4072fc"]
    BB2["Block 2\n0x407264\n0x407274"]
    BB3["Block 3\n0x407300\n0x40730c"]
    BB4["Block 4\n0x407310\n0x407314"]
    BB5["Block 5\n0x407318\n0x40731c"]
    BB6["Block 6\n0x407320\n0x407324"]
    BB7["Block 7\n0x407328\n0x407328"]
    BB8["Block 8\n0x407328\n0x407328"]
    BB9["Block 9\n0x407328\n0x40732c"]
    BB10["Block 10\n0x407278\n0x407280"]
    BB11["Block 11\n0x407334\n0x407348"]
    BB12["Block 12\n0x407284\n0x407288"]
    BB13["Block 13\n0x40734c\n0x407358"]
    BB14["Block 14\n0x40735c\n0x407360"]
    BB15["Block 15\n0x407364\n0x407368"]
    BB16["Block 16\n0x40736c\n0x407370"]
    BB17["Block 17\n0x407380\n0x407384"]
    BB18["Block 18\n0x407374\n0x407374"]
    BB19["Block 19\n0x407374\n0x407374"]
    BB20["Block 20\n0x407374\n0x407378"]
    BB21["Block 21\n0x40728c\n0x407290"]
    BB22["Block 22\n0x407388\n0x4073d4"]
    BB23["Block 23\n0x407294\n0x4072ec"]
    BB24["Block 24\n0x4073d8\n0x4073e4"]
    BB25["Block 25\n0x4073e8\n0x4073f8"]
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
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB25
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB25
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB16
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40723c | 0x407260 | 0 | 2 |
| 1 | 0x4072f0 | 0x4072fc | 1 | 0 |
| 2 | 0x407264 | 0x407274 | 1 | 2 |
| 3 | 0x407300 | 0x40730c | 1 | 2 |
| 4 | 0x407310 | 0x407314 | 1 | 1 |
| 5 | 0x407318 | 0x40731c | 2 | 1 |
| 6 | 0x407320 | 0x407324 | 2 | 2 |
| 7 | 0x407328 | 0x407328 | 1 | 2 |
| 8 | 0x407328 | 0x407328 | 1 | 1 |
| 9 | 0x407328 | 0x40732c | 2 | 2 |
| 10 | 0x407278 | 0x407280 | 1 | 2 |
| 11 | 0x407334 | 0x407348 | 1 | 1 |
| 12 | 0x407284 | 0x407288 | 1 | 2 |
| 13 | 0x40734c | 0x407358 | 1 | 2 |
| 14 | 0x40735c | 0x407360 | 1 | 1 |
| 15 | 0x407364 | 0x407368 | 2 | 1 |
| 16 | 0x40736c | 0x407370 | 2 | 2 |
| 17 | 0x407380 | 0x407384 | 2 | 1 |
| 18 | 0x407374 | 0x407374 | 1 | 2 |
| 19 | 0x407374 | 0x407374 | 1 | 1 |
| 20 | 0x407374 | 0x407378 | 2 | 2 |
| 21 | 0x40728c | 0x407290 | 1 | 2 |
| 22 | 0x407388 | 0x4073d4 | 1 | 1 |
| 23 | 0x407294 | 0x4072ec | 1 | 1 |
| 24 | 0x4073d8 | 0x4073e4 | 2 | 1 |
| 25 | 0x4073e8 | 0x4073f8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x40723c\n0x407263"]
    BB1["Block 1\n0x407264\n0x407277"]
    BB2["Block 2\n0x407278\n0x407283"]
    BB3["Block 3\n0x407284\n0x40728b"]
    BB4["Block 4\n0x40728c\n0x407293"]
    BB5["Block 5\n0x407294\n0x4072ef"]
    BB6["Block 6\n0x4072f0\n0x4072ff"]
    BB7["Block 7\n0x407300\n0x40730f"]
    BB8["Block 8\n0x407310\n0x407317"]
    BB9["Block 9\n0x407318\n0x40731f"]
    BB10["Block 10\n0x407320\n0x407327"]
    BB11["Block 11\n0x407328\n0x40732f"]
    BB12["Block 12\n0x407330\n0x407333"]
    BB13["Block 13\n0x407334\n0x40734b"]
    BB14["Block 14\n0x40734c\n0x40735b"]
    BB15["Block 15\n0x40735c\n0x407363"]
    BB16["Block 16\n0x407364\n0x40736b"]
    BB17["Block 17\n0x40736c\n0x407373"]
    BB18["Block 18\n0x407374\n0x40737b"]
    BB19["Block 19\n0x40737c\n0x40737f"]
    BB20["Block 20\n0x407380\n0x407387"]
    BB21["Block 21\n0x407388\n0x4073d7"]
    BB22["Block 22\n0x4073d8\n0x4073e7"]
    BB23["Block 23\n0x4073e8\n0x4073fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB22
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"UNCONDITIONAL JUMP"| BB23
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB23
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40723c | 0x407263 | 10 |
| 1 | 0x407264 | 0x407277 | 5 |
| 2 | 0x407278 | 0x407283 | 3 |
| 3 | 0x407284 | 0x40728b | 2 |
| 4 | 0x40728c | 0x407293 | 2 |
| 5 | 0x407294 | 0x4072ef | 23 |
| 6 | 0x4072f0 | 0x4072ff | 4 |
| 7 | 0x407300 | 0x40730f | 4 |
| 8 | 0x407310 | 0x407317 | 2 |
| 9 | 0x407318 | 0x40731f | 2 |
| 10 | 0x407320 | 0x407327 | 2 |
| 11 | 0x407328 | 0x40732f | 2 |
| 12 | 0x407330 | 0x407333 | 1 |
| 13 | 0x407334 | 0x40734b | 6 |
| 14 | 0x40734c | 0x40735b | 4 |
| 15 | 0x40735c | 0x407363 | 2 |
| 16 | 0x407364 | 0x40736b | 2 |
| 17 | 0x40736c | 0x407373 | 2 |
| 18 | 0x407374 | 0x40737b | 2 |
| 19 | 0x40737c | 0x40737f | 1 |
| 20 | 0x407380 | 0x407387 | 2 |
| 21 | 0x407388 | 0x4073d7 | 20 |
| 22 | 0x4073d8 | 0x4073e7 | 4 |
| 23 | 0x4073e8 | 0x4073fb | 5 |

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
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 21 |
| 21 | 22 |
| 21 | 23 |
| 21 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | filter | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | typedef ALint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x100000ce, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000ec, 8) |
| global_write | addr: (unique, 0x100000f4, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x10000104, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alFilteri["alFilteri"]
    alFilteriv_caller["alFilteriv"]
    alFilteriv_caller --> alFilteri
    GetContextRef_callee["GetContextRef"]
    alFilteri -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alFilteri -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alFilteri -->|"call"| raise_callee
    None_callee[""]
    alFilteri -->|"call"| None_callee
    None_callee[""]
    alFilteri -->|"call"| None_callee
    None_callee[""]
    alFilteri --->|"indirect"| None_callee
    raise_callee["raise"]
    alFilteri -->|"call"| raise_callee
    None_callee[""]
    alFilteri -->|"call"| None_callee
    None_callee[""]
    alFilteri -->|"call"| None_callee
    None_callee[""]
    alFilteri -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alFilteri -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alFilteriv` | `—` | `0x4073fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x407258` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x407270` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x407314` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407328` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407328` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x407344` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x407360` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407374` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407374` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x407380` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4073f8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9232d8` | — | — | DATA | No | Yes |
| `0x86c6a0` | — | — | INDIRECTION | No | Yes |
| `0x89e8b0` | — | — | DATA | No | Yes |
| `0x40743c` | alFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alFilteri | — | WRITE | Yes | Yes |
