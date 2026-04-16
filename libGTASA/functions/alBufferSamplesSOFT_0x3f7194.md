# Function: `alBufferSamplesSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f7194` |
| **Signature** | `void alBufferSamplesSOFT(ALuint buffer, ALuint samplerate, ALenum internalformat, ALsizei samples, ALenum channels, ALenum type, ALvoid * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x3f7194` .. `0x3f733b` |

## Function Metadata

**Comment:**

alBuffer.c:471
DWARF DIE: 20e6a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f7194
 * Signature: void alBufferSamplesSOFT(ALuint buffer, ALuint samplerate, ALenum internalformat, ALsizei samples, ALenum channels, ALenum type, ALvoid * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: LoadData @ 0x3eed78 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALvoid * | ALvoid
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: bool | bool
 * TYPE: ALbuffer * | ALbuffer
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:471
   DWARF DIE: 20e6a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alBufferSamplesSOFT(ALuint buffer,ALuint samplerate,ALenum internalformat,ALsizei samples,
                        ALenum channels,ALenum type,ALvoid *data)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALenum AVar4;
  ALCcontext *context;
  ALbuffer *ALBuf;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALenum err@[???]
                       Unresolved local var: ALbuffer * ALBuf@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???] */
  ALBuf = LookupUIntMapKey(&context->Device->BufferMap,buffer);
  if (ALBuf == (ALbuffer *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f731c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if ((samplerate == 0) || (samples < 0)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f731c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
                    /* Begin: inline ALboolean IsValidChannels(ALenum channels) */
                    /* Begin: inline ALboolean IsValidType(ALenum type) */
    if ((channels - 0x1500U < 7) && (type - 0x1400U < 10)) {
      AVar4 = LoadData(ALBuf,samplerate,internalformat,samples,channels,type,data,'\0');
      if (AVar4 != 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_003f731c;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = AVar4;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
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
        if (*pAVar1 != 0) goto LAB_003f731c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
  }
LAB_003f7320:
  ALCcontext_DecRef(context);
  return;
LAB_003f731c:
  ClearExclusiveLocal();
  goto LAB_003f7320;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f71c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3f71c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f71d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3f71d0` | **CBRANCH** | `` | `(ram, 0x3f7268, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f71d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3f71d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3f71dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3f71e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3f71e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f71e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3f71e4` | **CBRANCH** | `` | `(ram, 0x3f7280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3f71e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x3f71e8` | **CBRANCH** | `` | `(ram, 0x3f72b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3f71ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 14 | `0x3f71ec` | **CBRANCH** | `` | `(ram, 0x3f72b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3f71f4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (const, 0x1500, 4)` | Integer subtraction |
| 16 | `0x3f71fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 17 | `0x3f71fc` | **CBRANCH** | `` | `(ram, 0x3f72e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3f7204` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4028, 4), (const, 0x1400, 4)` | Integer subtraction |
| 19 | `0x3f7208` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 20 | `0x3f720c` | **CBRANCH** | `` | `(ram, 0x3f72e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3f722c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3eed78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 22 | `0x3f722c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3f7234` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x3f7234` | **CBRANCH** | `` | `(ram, 0x3f7320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3f7244` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x3f7244` | **CBRANCH** | `` | `(ram, 0x3f7250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3f724c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 28 | `0x3f724c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3f7250` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3f7250` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3f7254` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 32 | `0x3f7254` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3f7258` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x3f7258` | **CBRANCH** | `` | `(ram, 0x3f731c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3f725c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 36 | `0x3f725c` | **CALLOTHER** | `(unique, 0x1000008c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x3f725c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3f725c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4)` | Store value to memory address |
| 39 | `0x3f725c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x3f725c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3f725c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3f725c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3f725c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008c, 1)` | Type cast without changing bit representation |
| 44 | `0x3f7260` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x3f7260` | **CBRANCH** | `` | `(ram, 0x3f7254, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3f727c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x3f727c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 48 | `0x3f728c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x3f728c` | **CBRANCH** | `` | `(ram, 0x3f7298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3f7294` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 51 | `0x3f7294` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3f7298` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3f7298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3f72a0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 55 | `0x3f72a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3f72a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x3f72a4` | **CBRANCH** | `` | `(ram, 0x3f731c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3f72a8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x3f72a8` | **CALLOTHER** | `(unique, 0x10000089, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x3f72a8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3f72a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 62 | `0x3f72a8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x3f72a8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3f72a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3f72a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3f72a8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000089, 1)` | Type cast without changing bit representation |
| 67 | `0x3f72ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x3f72ac` | **CBRANCH** | `` | `(ram, 0x3f72a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3f72c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x3f72c0` | **CBRANCH** | `` | `(ram, 0x3f72cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3f72c8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 72 | `0x3f72c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3f72cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3f72cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3f72d4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 76 | `0x3f72d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3f72d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x3f72d8` | **CBRANCH** | `` | `(ram, 0x3f731c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3f72dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 80 | `0x3f72dc` | **CALLOTHER** | `(unique, 0x1000008a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 81 | `0x3f72dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3f72dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 83 | `0x3f72dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 84 | `0x3f72dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3f72dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3f72dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3f72dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008a, 1)` | Type cast without changing bit representation |
| 88 | `0x3f72e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x3f72e0` | **CBRANCH** | `` | `(ram, 0x3f72d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3f72f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x3f72f4` | **CBRANCH** | `` | `(ram, 0x3f7300, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3f72fc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 93 | `0x3f72fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3f7300` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3f7300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3f7308` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 97 | `0x3f7308` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3f730c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x3f730c` | **CBRANCH** | `` | `(ram, 0x3f731c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3f7310` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 101 | `0x3f7310` | **CALLOTHER** | `(unique, 0x1000008b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 102 | `0x3f7310` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3f7310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 104 | `0x3f7310` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x3f7310` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3f7310` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3f7310` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3f7310` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008b, 1)` | Type cast without changing bit representation |
| 109 | `0x3f7314` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x3f7314` | **CBRANCH** | `` | `(ram, 0x3f7308, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3f731c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 112 | `0x3f731c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3f7320` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3f7338` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 115 | `0x3f7338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 116 | `0x3f7338` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3f7338` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| samplerate | (register, 0x4008, 4) | ? | — | 63 | 119 | 56 |
| internalformat | (register, 0x4010, 4) | ? | — | 119 | 119 | 0 |
| samples | (register, 0x4018, 4) | ? | — | 67 | 119 | 52 |
| channels | (register, 0x4020, 4) | ? | — | 74 | 119 | 45 |
| type | (register, 0x4028, 4) | ? | — | 95 | 119 | 24 |
| data | (register, 0x4030, 8) | ? | — | 119 | 119 | 0 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 286 | 408 | 122 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 279 | 408 | 129 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 284 | 408 | 124 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 253 | 406 | 153 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 246 | 406 | 160 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 251 | 406 | 155 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 220 | 404 | 184 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 213 | 404 | 191 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 218 | 404 | 186 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 152 | 400 | 248 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 145 | 400 | 255 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 150 | 400 | 250 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 275 | 1003 | 728 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 242 | 1004 | 762 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 209 | 1005 | 796 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 141 | 1002 | 861 |
| AVar4 | (register, 0x4000, 4) | ? | — | 119 | 149 | 30 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 282 | 1006 | 724 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 249 | 1007 | 758 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 216 | 1008 | 792 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 148 | 1009 | 861 |
| ALBuf | (register, 0x4000, 8) | ? | — | 60 | 119 | 59 |
| context | (register, 0x4000, 8) | ? | — | 45 | 1005 | 960 |
| buffer | (register, 0x4000, 4) | ? | — | 60 | 60 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| samplerate | typedef ALuint uint | 1 |
| internalformat | typedef ALenum int | 1 |
| samples | typedef ALsizei int | 1 |
| channels | typedef ALenum int | 1 |
| type | typedef ALenum int | 1 |
| data | ALvoid * | 1 |
| buffer | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3f72a8 | INT_NOTEQUAL@0x3f72ac |
| cVar2 | (unique, 0x71f00, 1) | 0x3f72dc | INT_NOTEQUAL@0x3f72e0 |
| cVar2 | (unique, 0x71f00, 1) | 0x3f7310 | INT_NOTEQUAL@0x3f7314 |
| cVar2 | (unique, 0x71f00, 1) | 0x3f725c | INT_NOTEQUAL@0x3f7260 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 73

## Decompiler AST

Nodes: 275 | Edges: 274

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f7194 | — |
| block_1 | BlockNode | B1 | 0x3f7268 | — |
| block_2 | BlockNode | B2 | 0x3f71d4 | — |
| block_3 | BlockNode | B3 | 0x3f7280 | — |
| block_4 | BlockNode | B4 | 0x3f7290 | — |
| block_5 | BlockNode | B5 | 0x3f7298 | — |
| block_6 | BlockNode | B6 | 0x3f72a0 | — |
| block_7 | BlockNode | B7 | 0x3f72a8 | — |
| block_8 | BlockNode | B8 | 0x3f72a8 | — |
| block_9 | BlockNode | B9 | 0x3f72a8 | — |
| block_10 | BlockNode | B10 | 0x3f71e8 | — |
| block_11 | BlockNode | B11 | 0x3f71ec | — |
| block_12 | BlockNode | B12 | 0x3f72b4 | — |
| block_13 | BlockNode | B13 | 0x3f72c4 | — |
| block_14 | BlockNode | B14 | 0x3f72cc | — |
| block_15 | BlockNode | B15 | 0x3f72d4 | — |
| block_16 | BlockNode | B16 | 0x3f72dc | — |
| block_17 | BlockNode | B17 | 0x3f72dc | — |
| block_18 | BlockNode | B18 | 0x3f72dc | — |
| block_19 | BlockNode | B19 | 0x3f71f0 | — |
| block_20 | BlockNode | B20 | 0x3f7200 | — |
| block_21 | BlockNode | B21 | 0x3f72e8 | — |
| block_22 | BlockNode | B22 | 0x3f72f8 | — |
| block_23 | BlockNode | B23 | 0x3f7300 | — |
| block_24 | BlockNode | B24 | 0x3f7308 | — |
| block_25 | BlockNode | B25 | 0x3f7310 | — |
| block_26 | BlockNode | B26 | 0x3f7310 | — |
| block_27 | BlockNode | B27 | 0x3f7310 | — |
| block_28 | BlockNode | B28 | 0x3f7210 | — |
| block_29 | BlockNode | B29 | 0x3f7238 | — |
| block_30 | BlockNode | B30 | 0x3f7248 | — |
| block_31 | BlockNode | B31 | 0x3f7250 | — |
| block_32 | BlockNode | B32 | 0x3f7254 | — |
| block_33 | BlockNode | B33 | 0x3f731c | — |
| block_34 | BlockNode | B34 | 0x3f725c | — |
| block_35 | BlockNode | B35 | 0x3f725c | — |
| block_36 | BlockNode | B36 | 0x3f725c | — |
| block_37 | BlockNode | B37 | 0x3f7320 | — |
| stmt_0 | StmtNode | call | 0x3f71c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f71c8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f71d0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3f71d0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3f7268, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3f71d4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f71d4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f71dc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3f71e0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3f71e0 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f71e4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3f71e4 | 10 |
| expr_21 | ExprNode | None (ram, 0x3f7280, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f71e8 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3f71e8 | 12 |
| expr_25 | ExprNode | None (ram, 0x3f72b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f71ec | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3f71ec | 14 |
| expr_29 | ExprNode | None (ram, 0x3f72b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f71f4 | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (const, 0x1500, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f71fc | 16 |
| expr_33 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3f71fc | 17 |
| expr_35 | ExprNode | None (ram, 0x3f72e8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f7204 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (register, 0x4028, 4), (const, 0x1400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f7208 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0xa, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3f720c | 20 |
| expr_41 | ExprNode | None (ram, 0x3f72e8, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | call | 0x3f722c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x3eed78, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x3f722c | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x77, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f7234 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3f7234 | 24 |
| expr_49 | ExprNode | None (ram, 0x3f7320, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3f7244 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x3f7244 | 26 |
| expr_53 | ExprNode | None (ram, 0x3f7250, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3f724c | 27 |
| expr_55 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f724c | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x85, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f7250 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f7250 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_62 | StmtNode | load | 0x3f7254 | 31 |
| expr_63 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f7254 | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f7258 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3f7258 | 34 |
| expr_69 | ExprNode | None (ram, 0x3f731c, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f725c | 35 |
| expr_71 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | call | 0x3f725c | 36 |
| expr_73 | ExprNode | (unique, 0x1000008c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x3f725c | 37 |
| expr_75 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_76 | StmtNode | store | 0x3f725c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | call | 0x3f725c | 39 |
| expr_79 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f725c | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f725c | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x95, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f725c | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f725c | 43 |
| expr_87 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008c, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f7260 | 44 |
| expr_89 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3f7260 | 45 |
| expr_91 | ExprNode | None (ram, 0x3f7254, 1), (unique, 0x31300, 1) | — | — |
| stmt_92 | StmtNode | return | 0x3f727c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f727c | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f728c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x3f728c | 49 |
| expr_99 | ExprNode | None (ram, 0x3f7298, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | call | 0x3f7294 | 50 |
| expr_101 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f7294 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x10a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f7298 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f7298 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3f72a0 | 54 |
| expr_109 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f72a0 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3f72a4 | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3f72a4 | 57 |
| expr_115 | ExprNode | None (ram, 0x3f731c, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f72a8 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | call | 0x3f72a8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000089, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3f72a8 | 60 |
| expr_121 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_122 | StmtNode | store | 0x3f72a8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_124 | StmtNode | call | 0x3f72a8 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f72a8 | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f72a8 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x11b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f72a8 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f72a8 | 66 |
| expr_133 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000089, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f72ac | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x3f72ac | 68 |
| expr_137 | ExprNode | None (ram, 0x3f72a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f72c0 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x3f72c0 | 70 |
| expr_141 | ExprNode | None (ram, 0x3f72cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | call | 0x3f72c8 | 71 |
| expr_143 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f72c8 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f72cc | 73 |
| expr_147 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3f72cc | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3f72d4 | 75 |
| expr_151 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f72d4 | 76 |
| expr_153 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f72d8 | 77 |
| expr_155 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3f72d8 | 78 |
| expr_157 | ExprNode | None (ram, 0x3f731c, 1), (unique, 0x31300, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f72dc | 79 |
| expr_159 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_160 | StmtNode | call | 0x3f72dc | 80 |
| expr_161 | ExprNode | (unique, 0x1000008a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x3f72dc | 81 |
| expr_163 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_164 | StmtNode | store | 0x3f72dc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_166 | StmtNode | call | 0x3f72dc | 83 |
| expr_167 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f72dc | 84 |
| expr_169 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f72dc | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xfa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f72dc | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f72dc | 87 |
| expr_175 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008a, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f72e0 | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x3f72e0 | 89 |
| expr_179 | ExprNode | None (ram, 0x3f72d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f72f4 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3f72f4 | 91 |
| expr_183 | ExprNode | None (ram, 0x3f7300, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | call | 0x3f72fc | 92 |
| expr_185 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f72fc | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3f7300 | 94 |
| expr_189 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f7300 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3f7308 | 96 |
| expr_193 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3f7308 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3f730c | 98 |
| expr_197 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3f730c | 99 |
| expr_199 | ExprNode | None (ram, 0x3f731c, 1), (unique, 0x31300, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f7310 | 100 |
| expr_201 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | call | 0x3f7310 | 101 |
| expr_203 | ExprNode | (unique, 0x1000008b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x3f7310 | 102 |
| expr_205 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_206 | StmtNode | store | 0x3f7310 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_208 | StmtNode | call | 0x3f7310 | 104 |
| expr_209 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3f7310 | 105 |
| expr_211 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3f7310 | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3f7310 | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3f7310 | 108 |
| expr_217 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008b, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3f7314 | 109 |
| expr_219 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x3f7314 | 110 |
| expr_221 | ExprNode | None (ram, 0x3f7308, 1), (unique, 0x31300, 1) | — | — |
| stmt_222 | StmtNode | call | 0x3f731c | 111 |
| expr_223 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3f731c | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_226 | StmtNode | assignment | 0x3f7320 | 113 |
| expr_227 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_228 | StmtNode | call | 0x3f7338 | 114 |
| expr_229 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | return | 0x3f7338 | 115 |
| expr_231 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3f7338 | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3f7338 | 117 |
| expr_235 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f71c8 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3f71c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2d, 4) | inferred |
| 2 | 0x3f71d0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3f71d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3f7268, 1) |  | (ram, 0x3f7268, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3f71d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3f71d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3f71dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3f71e0 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3f71e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3c, 4) | inferred |
| 9 | 0x3f71e4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3f71e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3f7280, 1) |  | (ram, 0x3f7280, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3f71e8 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3f71e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3f72b4, 1) |  | (ram, 0x3f72b4, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3f71ec | (unique, 0x30c00, 1) = int_sless((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3f71ec | if ((unique, 0x30c00, 1)) goto (ram, 0x3f72b4, 1) |  | (ram, 0x3f72b4, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x3f71f4 | (unique, 0x23d00, 4) = (register, 0x4020, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (const, 0x1500, 4) | exact |
| 16 | 0x3f71fc | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 17 | 0x3f71fc | if ((unique, 0x1d00, 1)) goto (ram, 0x3f72e8, 1) |  | (ram, 0x3f72e8, 1), (unique, 0x1d00, 1) | inferred |
| 18 | 0x3f7204 | (unique, 0x23d00, 4) = (register, 0x4028, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (register, 0x4028, 4), (const, 0x1400, 4) | exact |
| 19 | 0x3f7208 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0xa, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0xa, 4) | inferred |
| 20 | 0x3f720c | if ((register, 0x105, 1)) goto (ram, 0x3f72e8, 1) |  | (ram, 0x3f72e8, 1), (register, 0x105, 1) | inferred |
| 21 | 0x3f722c | (register, 0x4000, 4) = (ram, 0x3eed78, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x3eed78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 22 | 0x3f722c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x77, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x77, 4) | inferred |
| 23 | 0x3f7234 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3f7234 | if ((unique, 0x31500, 1)) goto (ram, 0x3f7320, 1) |  | (ram, 0x3f7320, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x3f7244 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 26 | 0x3f7244 | if ((unique, 0x31500, 1)) goto (ram, 0x3f7250, 1) |  | (ram, 0x3f7250, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x3f724c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 28 | 0x3f724c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x85, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x85, 4) | inferred |
| 29 | 0x3f7250 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 30 | 0x3f7250 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 31 | 0x3f7254 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 32 | 0x3f7254 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 33 | 0x3f7258 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 34 | 0x3f7258 | if ((unique, 0x31300, 1)) goto (ram, 0x3f731c, 1) |  | (ram, 0x3f731c, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x3f725c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 36 | 0x3f725c | (unique, 0x1000008c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 37 | 0x3f725c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 38 | 0x3f725c | *((unique, 0x23700, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4) | exact |
| 39 | 0x3f725c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 40 | 0x3f725c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 41 | 0x3f725c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x95, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x95, 4) | inferred |
| 42 | 0x3f725c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 43 | 0x3f725c | (unique, 0x72200, 1) = cast((unique, 0x1000008c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008c, 1) | inferred |
| 44 | 0x3f7260 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 45 | 0x3f7260 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7254, 1) |  | (ram, 0x3f7254, 1), (unique, 0x31300, 1) | inferred |
| 46 | 0x3f727c | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x3f727c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x3f728c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 49 | 0x3f728c | if ((unique, 0x31500, 1)) goto (ram, 0x3f7298, 1) |  | (ram, 0x3f7298, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x3f7294 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 51 | 0x3f7294 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10a, 4) | inferred |
| 52 | 0x3f7298 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x3f7298 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 54 | 0x3f72a0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 55 | 0x3f72a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x3f72a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3f72a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f731c, 1) |  | (ram, 0x3f731c, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x3f72a8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x3f72a8 | (unique, 0x10000089, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000089, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 60 | 0x3f72a8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 61 | 0x3f72a8 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 62 | 0x3f72a8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 63 | 0x3f72a8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 64 | 0x3f72a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11b, 4) | inferred |
| 65 | 0x3f72a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x3f72a8 | (unique, 0x72200, 1) = cast((unique, 0x10000089, 1)) | (unique, 0x72200, 1) | (unique, 0x10000089, 1) | inferred |
| 67 | 0x3f72ac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 68 | 0x3f72ac | if ((unique, 0x31300, 1)) goto (ram, 0x3f72a0, 1) |  | (ram, 0x3f72a0, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x3f72c0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 70 | 0x3f72c0 | if ((unique, 0x31500, 1)) goto (ram, 0x3f72cc, 1) |  | (ram, 0x3f72cc, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x3f72c8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 72 | 0x3f72c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe9, 4) | inferred |
| 73 | 0x3f72cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 74 | 0x3f72cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 75 | 0x3f72d4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 76 | 0x3f72d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 77 | 0x3f72d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3f72d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f731c, 1) |  | (ram, 0x3f731c, 1), (unique, 0x31300, 1) | inferred |
| 79 | 0x3f72dc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 80 | 0x3f72dc | (unique, 0x1000008a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 81 | 0x3f72dc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 82 | 0x3f72dc | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 83 | 0x3f72dc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 84 | 0x3f72dc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 85 | 0x3f72dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xfa, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xfa, 4) | inferred |
| 86 | 0x3f72dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 87 | 0x3f72dc | (unique, 0x72200, 1) = cast((unique, 0x1000008a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008a, 1) | inferred |
| 88 | 0x3f72e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 89 | 0x3f72e0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f72d4, 1) |  | (ram, 0x3f72d4, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x3f72f4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 91 | 0x3f72f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3f7300, 1) |  | (ram, 0x3f7300, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x3f72fc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 93 | 0x3f72fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc8, 4) | inferred |
| 94 | 0x3f7300 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 95 | 0x3f7300 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 96 | 0x3f7308 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 97 | 0x3f7308 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 98 | 0x3f730c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 99 | 0x3f730c | if ((unique, 0x31300, 1)) goto (ram, 0x3f731c, 1) |  | (ram, 0x3f731c, 1), (unique, 0x31300, 1) | inferred |
| 100 | 0x3f7310 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 101 | 0x3f7310 | (unique, 0x1000008b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 102 | 0x3f7310 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 103 | 0x3f7310 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 104 | 0x3f7310 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 105 | 0x3f7310 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 106 | 0x3f7310 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd9, 4) | inferred |
| 107 | 0x3f7310 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 108 | 0x3f7310 | (unique, 0x72200, 1) = cast((unique, 0x1000008b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008b, 1) | inferred |
| 109 | 0x3f7314 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 110 | 0x3f7314 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7308, 1) |  | (ram, 0x3f7308, 1), (unique, 0x31300, 1) | inferred |
| 111 | 0x3f731c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 112 | 0x3f731c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 113 | 0x3f7320 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 114 | 0x3f7338 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x3f7338 | return  |  | (const, 0x0, 8) | inferred |
| 116 | 0x3f7338 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbb, 4) | inferred |
| 117 | 0x3f7338 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7194\n0x3f71d0"]
    BB1["Block 1\n0x3f7268\n0x3f727c"]
    BB2["Block 2\n0x3f71d4\n0x3f71e4"]
    BB3["Block 3\n0x3f7280\n0x3f728c"]
    BB4["Block 4\n0x3f7290\n0x3f7294"]
    BB5["Block 5\n0x3f7298\n0x3f729c"]
    BB6["Block 6\n0x3f72a0\n0x3f72a4"]
    BB7["Block 7\n0x3f72a8\n0x3f72a8"]
    BB8["Block 8\n0x3f72a8\n0x3f72a8"]
    BB9["Block 9\n0x3f72a8\n0x3f72ac"]
    BB10["Block 10\n0x3f71e8\n0x3f71e8"]
    BB11["Block 11\n0x3f71ec\n0x3f71ec"]
    BB12["Block 12\n0x3f72b4\n0x3f72c0"]
    BB13["Block 13\n0x3f72c4\n0x3f72c8"]
    BB14["Block 14\n0x3f72cc\n0x3f72d0"]
    BB15["Block 15\n0x3f72d4\n0x3f72d8"]
    BB16["Block 16\n0x3f72dc\n0x3f72dc"]
    BB17["Block 17\n0x3f72dc\n0x3f72dc"]
    BB18["Block 18\n0x3f72dc\n0x3f72e0"]
    BB19["Block 19\n0x3f71f0\n0x3f71fc"]
    BB20["Block 20\n0x3f7200\n0x3f720c"]
    BB21["Block 21\n0x3f72e8\n0x3f72f4"]
    BB22["Block 22\n0x3f72f8\n0x3f72fc"]
    BB23["Block 23\n0x3f7300\n0x3f7304"]
    BB24["Block 24\n0x3f7308\n0x3f730c"]
    BB25["Block 25\n0x3f7310\n0x3f7310"]
    BB26["Block 26\n0x3f7310\n0x3f7310"]
    BB27["Block 27\n0x3f7310\n0x3f7314"]
    BB28["Block 28\n0x3f7210\n0x3f7234"]
    BB29["Block 29\n0x3f7238\n0x3f7244"]
    BB30["Block 30\n0x3f7248\n0x3f724c"]
    BB31["Block 31\n0x3f7250\n0x3f7250"]
    BB32["Block 32\n0x3f7254\n0x3f7258"]
    BB33["Block 33\n0x3f731c\n0x3f731c"]
    BB34["Block 34\n0x3f725c\n0x3f725c"]
    BB35["Block 35\n0x3f725c\n0x3f725c"]
    BB36["Block 36\n0x3f725c\n0x3f7260"]
    BB37["Block 37\n0x3f7320\n0x3f7338"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB33
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB37
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB33
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB37
    BB18 -->|"branch true"| BB15
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB33
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB24
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f7194 | 0x3f71d0 | 0 | 2 |
| 1 | 0x3f7268 | 0x3f727c | 1 | 0 |
| 2 | 0x3f71d4 | 0x3f71e4 | 1 | 2 |
| 3 | 0x3f7280 | 0x3f728c | 1 | 2 |
| 4 | 0x3f7290 | 0x3f7294 | 1 | 1 |
| 5 | 0x3f7298 | 0x3f729c | 2 | 1 |
| 6 | 0x3f72a0 | 0x3f72a4 | 2 | 2 |
| 7 | 0x3f72a8 | 0x3f72a8 | 1 | 2 |
| 8 | 0x3f72a8 | 0x3f72a8 | 1 | 1 |
| 9 | 0x3f72a8 | 0x3f72ac | 2 | 2 |
| 10 | 0x3f71e8 | 0x3f71e8 | 1 | 2 |
| 11 | 0x3f71ec | 0x3f71ec | 1 | 2 |
| 12 | 0x3f72b4 | 0x3f72c0 | 2 | 2 |
| 13 | 0x3f72c4 | 0x3f72c8 | 1 | 1 |
| 14 | 0x3f72cc | 0x3f72d0 | 2 | 1 |
| 15 | 0x3f72d4 | 0x3f72d8 | 2 | 2 |
| 16 | 0x3f72dc | 0x3f72dc | 1 | 2 |
| 17 | 0x3f72dc | 0x3f72dc | 1 | 1 |
| 18 | 0x3f72dc | 0x3f72e0 | 2 | 2 |
| 19 | 0x3f71f0 | 0x3f71fc | 1 | 2 |
| 20 | 0x3f7200 | 0x3f720c | 1 | 2 |
| 21 | 0x3f72e8 | 0x3f72f4 | 2 | 2 |
| 22 | 0x3f72f8 | 0x3f72fc | 1 | 1 |
| 23 | 0x3f7300 | 0x3f7304 | 2 | 1 |
| 24 | 0x3f7308 | 0x3f730c | 2 | 2 |
| 25 | 0x3f7310 | 0x3f7310 | 1 | 2 |
| 26 | 0x3f7310 | 0x3f7310 | 1 | 1 |
| 27 | 0x3f7310 | 0x3f7314 | 2 | 2 |
| 28 | 0x3f7210 | 0x3f7234 | 1 | 2 |
| 29 | 0x3f7238 | 0x3f7244 | 1 | 2 |
| 30 | 0x3f7248 | 0x3f724c | 1 | 1 |
| 31 | 0x3f7250 | 0x3f7250 | 2 | 1 |
| 32 | 0x3f7254 | 0x3f7258 | 2 | 2 |
| 33 | 0x3f731c | 0x3f731c | 4 | 1 |
| 34 | 0x3f725c | 0x3f725c | 1 | 2 |
| 35 | 0x3f725c | 0x3f725c | 1 | 1 |
| 36 | 0x3f725c | 0x3f7260 | 2 | 2 |
| 37 | 0x3f7320 | 0x3f7338 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7194\n0x3f71d3"]
    BB1["Block 1\n0x3f71d4\n0x3f71e7"]
    BB2["Block 2\n0x3f71e8\n0x3f71eb"]
    BB3["Block 3\n0x3f71ec\n0x3f71ef"]
    BB4["Block 4\n0x3f71f0\n0x3f71ff"]
    BB5["Block 5\n0x3f7200\n0x3f720f"]
    BB6["Block 6\n0x3f7210\n0x3f7237"]
    BB7["Block 7\n0x3f7238\n0x3f7247"]
    BB8["Block 8\n0x3f7248\n0x3f724f"]
    BB9["Block 9\n0x3f7250\n0x3f7253"]
    BB10["Block 10\n0x3f7254\n0x3f725b"]
    BB11["Block 11\n0x3f725c\n0x3f7263"]
    BB12["Block 12\n0x3f7264\n0x3f7267"]
    BB13["Block 13\n0x3f7268\n0x3f727f"]
    BB14["Block 14\n0x3f7280\n0x3f728f"]
    BB15["Block 15\n0x3f7290\n0x3f7297"]
    BB16["Block 16\n0x3f7298\n0x3f729f"]
    BB17["Block 17\n0x3f72a0\n0x3f72a7"]
    BB18["Block 18\n0x3f72a8\n0x3f72af"]
    BB19["Block 19\n0x3f72b0\n0x3f72b3"]
    BB20["Block 20\n0x3f72b4\n0x3f72c3"]
    BB21["Block 21\n0x3f72c4\n0x3f72cb"]
    BB22["Block 22\n0x3f72cc\n0x3f72d3"]
    BB23["Block 23\n0x3f72d4\n0x3f72db"]
    BB24["Block 24\n0x3f72dc\n0x3f72e3"]
    BB25["Block 25\n0x3f72e4\n0x3f72e7"]
    BB26["Block 26\n0x3f72e8\n0x3f72f7"]
    BB27["Block 27\n0x3f72f8\n0x3f72ff"]
    BB28["Block 28\n0x3f7300\n0x3f7307"]
    BB29["Block 29\n0x3f7308\n0x3f730f"]
    BB30["Block 30\n0x3f7310\n0x3f7317"]
    BB31["Block 31\n0x3f7318\n0x3f731b"]
    BB32["Block 32\n0x3f731c\n0x3f731f"]
    BB33["Block 33\n0x3f7320\n0x3f733b"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB26
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB33
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB32
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB33
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB33
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB33
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB29
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f7194 | 0x3f71d3 | 16 |
| 1 | 0x3f71d4 | 0x3f71e7 | 5 |
| 2 | 0x3f71e8 | 0x3f71eb | 1 |
| 3 | 0x3f71ec | 0x3f71ef | 1 |
| 4 | 0x3f71f0 | 0x3f71ff | 4 |
| 5 | 0x3f7200 | 0x3f720f | 4 |
| 6 | 0x3f7210 | 0x3f7237 | 10 |
| 7 | 0x3f7238 | 0x3f7247 | 4 |
| 8 | 0x3f7248 | 0x3f724f | 2 |
| 9 | 0x3f7250 | 0x3f7253 | 1 |
| 10 | 0x3f7254 | 0x3f725b | 2 |
| 11 | 0x3f725c | 0x3f7263 | 2 |
| 12 | 0x3f7264 | 0x3f7267 | 1 |
| 13 | 0x3f7268 | 0x3f727f | 6 |
| 14 | 0x3f7280 | 0x3f728f | 4 |
| 15 | 0x3f7290 | 0x3f7297 | 2 |
| 16 | 0x3f7298 | 0x3f729f | 2 |
| 17 | 0x3f72a0 | 0x3f72a7 | 2 |
| 18 | 0x3f72a8 | 0x3f72af | 2 |
| 19 | 0x3f72b0 | 0x3f72b3 | 1 |
| 20 | 0x3f72b4 | 0x3f72c3 | 4 |
| 21 | 0x3f72c4 | 0x3f72cb | 2 |
| 22 | 0x3f72cc | 0x3f72d3 | 2 |
| 23 | 0x3f72d4 | 0x3f72db | 2 |
| 24 | 0x3f72dc | 0x3f72e3 | 2 |
| 25 | 0x3f72e4 | 0x3f72e7 | 1 |
| 26 | 0x3f72e8 | 0x3f72f7 | 4 |
| 27 | 0x3f72f8 | 0x3f72ff | 2 |
| 28 | 0x3f7300 | 0x3f7307 | 2 |
| 29 | 0x3f7308 | 0x3f730f | 2 |
| 30 | 0x3f7310 | 0x3f7317 | 2 |
| 31 | 0x3f7318 | 0x3f731b | 1 |
| 32 | 0x3f731c | 0x3f731f | 1 |
| 33 | 0x3f7320 | 0x3f733b | 7 |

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
| 12 | 14 |
| 11 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | samplerate | typedef ALuint uint |
| parameter | internalformat | typedef ALenum int |
| parameter | samples | typedef ALsizei int |
| parameter | channels | typedef ALenum int |
| parameter | type | typedef ALenum int |
| parameter | data | ALvoid * |
| parameter | buffer | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x3eed78, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)'] |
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
    alBufferSamplesSOFT["alBufferSamplesSOFT"]
    GetContextRef_callee["GetContextRef"]
    alBufferSamplesSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alBufferSamplesSOFT -->|"call"| LookupUIntMapKey_callee
    LoadData_callee["LoadData"]
    alBufferSamplesSOFT -->|"call"| LoadData_callee
    raise_callee["raise"]
    alBufferSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSamplesSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alBufferSamplesSOFT -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f71c8` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f71e0` | No | No |  |
| `LoadData` | `—` | `0x3eed78` | `0x3f722c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f724c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f725c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f725c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f7294` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f72a8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f72a8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f72c8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f72dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f72dc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f72fc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7310` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7310` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f731c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f7338` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9234c8` | — | — | DATA | No | Yes |
| `0x86c270` | — | — | INDIRECTION | No | Yes |
| `0x89d5b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | alBufferSamplesSOFT | — | WRITE | Yes | Yes |
