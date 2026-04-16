# Function: `alAuxiliaryEffectSloti`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ed228` |
| **Signature** | `ALvoid alAuxiliaryEffectSloti(ALuint effectslot, ALenum param, ALint value)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x3ed228` .. `0x3ed3f7` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:144
DWARF DIE: 2025b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ed228
 * Signature: ALvoid alAuxiliaryEffectSloti(ALuint effectslot, ALenum param, ALint value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: InitializeEffect @ 0x3ed3f8 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALint int | typedef ALint int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alAuxEffectSlot.c:144
   DWARF DIE: 2025b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alAuxiliaryEffectSloti(ALuint effectslot,ALenum param,ALint value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALenum AVar4;
  ALCcontext *context;
  ALeffectslot *EffectSlot;
  ALeffect *effect;
  ALCdevice *Device;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALeffect * effect@[???]
                       Unresolved local var: ALenum err@[???]
                       Unresolved local var: ALeffectslot * Slot@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???] */
  Device = context->Device;
  EffectSlot = LookupUIntMapKey(&context->EffectSlotMap,effectslot);
  if (EffectSlot == (ALeffectslot *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003ed3d0;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    if (param == 3) {
      if (1 < (uint)value) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_003ed3d0;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa003;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        goto LAB_003ed3e0;
      }
      EffectSlot->AuxSendAuto = (ALboolean)value;
    }
    else {
      if (param != 1) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_003ed3d0;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa002;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        goto LAB_003ed3e0;
      }
      if (value == 0) {
        effect = (ALeffect *)0x0;
      }
      else {
        effect = LookupUIntMapKey(&Device->EffectMap,value);
        if (effect == (ALeffect *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &context->LastError;
          do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
            if (*pAVar1 != 0) goto LAB_003ed3d0;
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
            if (bVar3) {
              *pAVar1 = 0xa003;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          goto LAB_003ed3e0;
        }
      }
      AVar4 = InitializeEffect(Device,EffectSlot,effect);
      if (AVar4 != 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_003ed3d0;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = AVar4;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        goto LAB_003ed3e0;
      }
    }
    context->UpdateSources = 1;
  }
LAB_003ed3e0:
  ALCcontext_DecRef(context);
  return;
LAB_003ed3d0:
  ClearExclusiveLocal();
  goto LAB_003ed3e0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ed248` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3ed248` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ed250` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3ed250` | **CBRANCH** | `` | `(ram, 0x3ed2c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ed254` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3ed254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ed258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ed260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3ed260` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3ed268` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3ed268` | **CBRANCH** | `` | `(ram, 0x3ed2dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ed26c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 12 | `0x3ed270` | **CBRANCH** | `` | `(ram, 0x3ed310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3ed274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 14 | `0x3ed278` | **CBRANCH** | `` | `(ram, 0x3ed320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ed27c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3ed27c` | **CBRANCH** | `` | `(ram, 0x3ed388, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3ed280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ed288` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4010, 4)` | Direct function call |
| 19 | `0x3ed288` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3ed290` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x3ed290` | **CBRANCH** | `` | `(ram, 0x3ed38c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3ed2a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x3ed2a0` | **CBRANCH** | `` | `(ram, 0x3ed2ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3ed2a8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 25 | `0x3ed2a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3ed2ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3ed2ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3ed2b4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 29 | `0x3ed2b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3ed2b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x3ed2b8` | **CBRANCH** | `` | `(ram, 0x3ed3d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3ed2bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x3ed2bc` | **CALLOTHER** | `(unique, 0x100000c5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x3ed2bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3ed2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 36 | `0x3ed2bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x3ed2bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ed2bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ed2bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3ed2bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c5, 1)` | Type cast without changing bit representation |
| 41 | `0x3ed2c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x3ed2c0` | **CBRANCH** | `` | `(ram, 0x3ed2b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3ed2d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x3ed2d8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 45 | `0x3ed2e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x3ed2e8` | **CBRANCH** | `` | `(ram, 0x3ed2f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3ed2f0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 48 | `0x3ed2f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3ed2f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3ed2f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3ed2fc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 52 | `0x3ed2fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3ed300` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x3ed300` | **CBRANCH** | `` | `(ram, 0x3ed3d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3ed304` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x3ed304` | **CALLOTHER** | `(unique, 0x100000be, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x3ed304` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3ed304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 59 | `0x3ed304` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x3ed304` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3ed304` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3ed304` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3ed304` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000be, 1)` | Type cast without changing bit representation |
| 64 | `0x3ed308` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x3ed308` | **CBRANCH** | `` | `(ram, 0x3ed2fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3ed310` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x100000bf, 4)` | Unsigned integer less-than (<) |
| 67 | `0x3ed310` | **CAST** | `(unique, 0x100000bf, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 68 | `0x3ed314` | **CBRANCH** | `` | `(ram, 0x3ed354, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3ed318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 70 | `0x3ed318` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x3ed318` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3ed318` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3ed31c` | **BRANCH** | `` | `(ram, 0x3ed3d8, 1)` | Unconditional jump to target address |
| 74 | `0x3ed32c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x3ed32c` | **CBRANCH** | `` | `(ram, 0x3ed338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3ed334` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 77 | `0x3ed334` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3ed338` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3ed338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3ed340` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 81 | `0x3ed340` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3ed344` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x3ed344` | **CBRANCH** | `` | `(ram, 0x3ed3d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3ed348` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 85 | `0x3ed348` | **CALLOTHER** | `(unique, 0x100000c4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x3ed348` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3ed348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 88 | `0x3ed348` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 89 | `0x3ed348` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3ed348` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ed348` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3ed348` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c4, 1)` | Type cast without changing bit representation |
| 93 | `0x3ed34c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 94 | `0x3ed34c` | **CBRANCH** | `` | `(ram, 0x3ed340, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3ed360` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 96 | `0x3ed360` | **CBRANCH** | `` | `(ram, 0x3ed36c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3ed368` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 98 | `0x3ed368` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3ed36c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ed36c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3ed374` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 102 | `0x3ed374` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3ed378` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x3ed378` | **CBRANCH** | `` | `(ram, 0x3ed3d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3ed37c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 106 | `0x3ed37c` | **CALLOTHER** | `(unique, 0x100000c3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x3ed37c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3ed37c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 109 | `0x3ed37c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 110 | `0x3ed37c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3ed37c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3ed37c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3ed37c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c3, 1)` | Type cast without changing bit representation |
| 114 | `0x3ed380` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x3ed380` | **CBRANCH** | `` | `(ram, 0x3ed374, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3ed388` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 117 | `0x3ed38c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3ed38c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3ed394` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ed3f8, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 120 | `0x3ed394` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3ed39c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x3ed39c` | **CBRANCH** | `` | `(ram, 0x3ed3d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3ed3ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x3ed3ac` | **CBRANCH** | `` | `(ram, 0x3ed3b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3ed3b4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 126 | `0x3ed3b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3ed3b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3ed3b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3ed3bc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 130 | `0x3ed3bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3ed3c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x3ed3c0` | **CBRANCH** | `` | `(ram, 0x3ed3d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3ed3c4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 134 | `0x3ed3c4` | **CALLOTHER** | `(unique, 0x100000c6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 135 | `0x3ed3c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3ed3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4)` | Store value to memory address |
| 137 | `0x3ed3c4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 138 | `0x3ed3c4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3ed3c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3ed3c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3ed3c4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000c6, 1)` | Type cast without changing bit representation |
| 142 | `0x3ed3c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x3ed3c8` | **CBRANCH** | `` | `(ram, 0x3ed3bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3ed3d0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x3ed3d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3ed3d4` | **BRANCH** | `` | `(ram, 0x3ed3e0, 1)` | Unconditional jump to target address |
| 147 | `0x3ed3d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3ed3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 149 | `0x3ed3dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3ed3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3ed3e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3ed3f4` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 153 | `0x3ed3f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 154 | `0x3ed3f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3ed3f4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Device | (register, 0x40a0, 8) | ? | — | 37 | 997 | 960 |
| effect | (register, 0x4000, 8) | ? | — | 85 | 688 | 603 |
| effect | (register, 0x4010, 8) | ? | — | 151 | 688 | 537 |
| effect | (register, 0x4010, 8) | ? | — | 190 | 688 | 498 |
| EffectSlot | (register, 0x4000, 8) | ? | — | 47 | 1000 | 953 |
| effectslot | (register, 0x4000, 4) | ? | — | 47 | 47 | 0 |
| context | (register, 0x4000, 8) | ? | — | 32 | 1004 | 972 |
| param | (register, 0x4008, 4) | ? | — | 56 | 67 | 11 |
| AVar4 | (register, 0x4000, 4) | ? | — | 151 | 181 | 30 |
| value | (register, 0x4010, 4) | ? | — | 74 | 1006 | 932 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 298 | 1005 | 707 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 265 | 1007 | 742 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 217 | 1008 | 791 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 115 | 1009 | 894 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 180 | 1010 | 830 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 302 | 414 | 112 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 295 | 414 | 119 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 300 | 414 | 114 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 269 | 410 | 141 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 262 | 410 | 148 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 267 | 410 | 143 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 221 | 412 | 191 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 214 | 412 | 198 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 219 | 412 | 193 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 119 | 407 | 288 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 112 | 407 | 295 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 117 | 407 | 290 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 184 | 404 | 220 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 177 | 404 | 227 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 182 | 404 | 222 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 291 | 999 | 708 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 258 | 1002 | 744 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 210 | 1001 | 791 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 108 | 998 | 890 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 173 | 1003 | 830 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effectslot | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | typedef ALint int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| effect | (register, 0x4010, 8) | 0x3ed38c | CALL@0x3ed394 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ed304 | INT_NOTEQUAL@0x3ed308 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ed37c | INT_NOTEQUAL@0x3ed380 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ed348 | INT_NOTEQUAL@0x3ed34c |
| cVar2 | (unique, 0x71f00, 1) | 0x3ed2bc | INT_NOTEQUAL@0x3ed2c0 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ed3c4 | INT_NOTEQUAL@0x3ed3c8 |

### SSA Def-Use Graph

Nodes: 35 | Edges: 95

## Decompiler AST

Nodes: 362 | Edges: 361

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ed228 | — |
| block_1 | BlockNode | B1 | 0x3ed2c8 | — |
| block_2 | BlockNode | B2 | 0x3ed254 | — |
| block_3 | BlockNode | B3 | 0x3ed2dc | — |
| block_4 | BlockNode | B4 | 0x3ed2ec | — |
| block_5 | BlockNode | B5 | 0x3ed2f4 | — |
| block_6 | BlockNode | B6 | 0x3ed2fc | — |
| block_7 | BlockNode | B7 | 0x3ed304 | — |
| block_8 | BlockNode | B8 | 0x3ed304 | — |
| block_9 | BlockNode | B9 | 0x3ed304 | — |
| block_10 | BlockNode | B10 | 0x3ed26c | — |
| block_11 | BlockNode | B11 | 0x3ed310 | — |
| block_12 | BlockNode | B12 | 0x3ed354 | — |
| block_13 | BlockNode | B13 | 0x3ed364 | — |
| block_14 | BlockNode | B14 | 0x3ed36c | — |
| block_15 | BlockNode | B15 | 0x3ed374 | — |
| block_16 | BlockNode | B16 | 0x3ed37c | — |
| block_17 | BlockNode | B17 | 0x3ed37c | — |
| block_18 | BlockNode | B18 | 0x3ed37c | — |
| block_19 | BlockNode | B19 | 0x3ed318 | — |
| block_20 | BlockNode | B20 | 0x3ed274 | — |
| block_21 | BlockNode | B21 | 0x3ed320 | — |
| block_22 | BlockNode | B22 | 0x3ed330 | — |
| block_23 | BlockNode | B23 | 0x3ed338 | — |
| block_24 | BlockNode | B24 | 0x3ed340 | — |
| block_25 | BlockNode | B25 | 0x3ed348 | — |
| block_26 | BlockNode | B26 | 0x3ed348 | — |
| block_27 | BlockNode | B27 | 0x3ed348 | — |
| block_28 | BlockNode | B28 | 0x3ed27c | — |
| block_29 | BlockNode | B29 | 0x3ed388 | — |
| block_30 | BlockNode | B30 | 0x3ed280 | — |
| block_31 | BlockNode | B31 | 0x3ed294 | — |
| block_32 | BlockNode | B32 | 0x3ed2a4 | — |
| block_33 | BlockNode | B33 | 0x3ed2ac | — |
| block_34 | BlockNode | B34 | 0x3ed2b4 | — |
| block_35 | BlockNode | B35 | 0x3ed2bc | — |
| block_36 | BlockNode | B36 | 0x3ed2bc | — |
| block_37 | BlockNode | B37 | 0x3ed2bc | — |
| block_38 | BlockNode | B38 | 0x3ed38c | — |
| block_39 | BlockNode | B39 | 0x3ed3a0 | — |
| block_40 | BlockNode | B40 | 0x3ed3b0 | — |
| block_41 | BlockNode | B41 | 0x3ed3b8 | — |
| block_42 | BlockNode | B42 | 0x3ed3bc | — |
| block_43 | BlockNode | B43 | 0x3ed3d0 | — |
| block_44 | BlockNode | B44 | 0x3ed3c4 | — |
| block_45 | BlockNode | B45 | 0x3ed3c4 | — |
| block_46 | BlockNode | B46 | 0x3ed3c4 | — |
| block_47 | BlockNode | B47 | 0x3ed3d8 | — |
| block_48 | BlockNode | B48 | 0x3ed3e0 | — |
| stmt_0 | StmtNode | call | 0x3ed248 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ed248 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ed250 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3ed250 | 3 |
| expr_7 | ExprNode | None (ram, 0x3ed2c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3ed254 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ed254 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ed258 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3ed260 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3ed260 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ed268 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3ed268 | 10 |
| expr_21 | ExprNode | None (ram, 0x3ed2dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ed26c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3ed270 | 12 |
| expr_25 | ExprNode | None (ram, 0x3ed310, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ed274 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3ed278 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ed320, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ed27c | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3ed27c | 16 |
| expr_33 | ExprNode | None (ram, 0x3ed388, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ed280 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x90, 8) | — | — |
| stmt_36 | StmtNode | call | 0x3ed288 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x3ed288 | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x55, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ed290 | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3ed290 | 21 |
| expr_43 | ExprNode | None (ram, 0x3ed38c, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ed2a0 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x3ed2a0 | 23 |
| expr_47 | ExprNode | None (ram, 0x3ed2ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x3ed2a8 | 24 |
| expr_49 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ed2a8 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x63, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ed2ac | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ed2ac | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3ed2b4 | 28 |
| expr_57 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ed2b4 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ed2b8 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3ed2b8 | 31 |
| expr_63 | ExprNode | None (ram, 0x3ed3d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ed2bc | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3ed2bc | 33 |
| expr_67 | ExprNode | (unique, 0x100000c5, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x3ed2bc | 34 |
| expr_69 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_70 | StmtNode | store | 0x3ed2bc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_72 | StmtNode | call | 0x3ed2bc | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ed2bc | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ed2bc | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x74, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ed2bc | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ed2bc | 40 |
| expr_81 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c5, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ed2c0 | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x3ed2c0 | 42 |
| expr_85 | ExprNode | None (ram, 0x3ed2b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | return | 0x3ed2d8 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ed2d8 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ed2e8 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3ed2e8 | 46 |
| expr_93 | ExprNode | None (ram, 0x3ed2f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x3ed2f0 | 47 |
| expr_95 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ed2f0 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x11a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ed2f4 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ed2f4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | load | 0x3ed2fc | 51 |
| expr_103 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ed2fc | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ed300 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3ed300 | 54 |
| expr_109 | ExprNode | None (ram, 0x3ed3d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ed304 | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | call | 0x3ed304 | 56 |
| expr_113 | ExprNode | (unique, 0x100000be, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x3ed304 | 57 |
| expr_115 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3ed304 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_118 | StmtNode | call | 0x3ed304 | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ed304 | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ed304 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x12b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ed304 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3ed304 | 63 |
| expr_127 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000be, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ed308 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x3ed308 | 65 |
| expr_131 | ExprNode | None (ram, 0x3ed2fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ed310 | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x100000bf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ed310 | 67 |
| expr_135 | ExprNode | (unique, 0x100000bf, 4) (register, 0x4010, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x3ed314 | 68 |
| expr_137 | ExprNode | None (ram, 0x3ed354, 1), (register, 0x105, 1) | — | — |
| stmt_138 | StmtNode | store | 0x3ed318 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ed318 | 70 |
| expr_141 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ed318 | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xed, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ed318 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xe4, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3ed31c | 73 |
| expr_147 | ExprNode | None (ram, 0x3ed3d8, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ed32c | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x3ed32c | 75 |
| expr_151 | ExprNode | None (ram, 0x3ed338, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | call | 0x3ed334 | 76 |
| expr_153 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ed334 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ed338 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ed338 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3ed340 | 80 |
| expr_161 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ed340 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ed344 | 82 |
| expr_165 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3ed344 | 83 |
| expr_167 | ExprNode | None (ram, 0x3ed3d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ed348 | 84 |
| expr_169 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_170 | StmtNode | call | 0x3ed348 | 85 |
| expr_171 | ExprNode | (unique, 0x100000c4, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x3ed348 | 86 |
| expr_173 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_174 | StmtNode | store | 0x3ed348 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_176 | StmtNode | call | 0x3ed348 | 88 |
| expr_177 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ed348 | 89 |
| expr_179 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ed348 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xda, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ed348 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ed348 | 92 |
| expr_185 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c4, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ed34c | 93 |
| expr_187 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x3ed34c | 94 |
| expr_189 | ExprNode | None (ram, 0x3ed340, 1), (unique, 0x31300, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ed360 | 95 |
| expr_191 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x3ed360 | 96 |
| expr_193 | ExprNode | None (ram, 0x3ed36c, 1), (unique, 0x31500, 1) | — | — |
| stmt_194 | StmtNode | call | 0x3ed368 | 97 |
| expr_195 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ed368 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ed36c | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ed36c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3ed374 | 101 |
| expr_203 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ed374 | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ed378 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x3ed378 | 104 |
| expr_209 | ExprNode | None (ram, 0x3ed3d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ed37c | 105 |
| expr_211 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | call | 0x3ed37c | 106 |
| expr_213 | ExprNode | (unique, 0x100000c3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x3ed37c | 107 |
| expr_215 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_216 | StmtNode | store | 0x3ed37c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_218 | StmtNode | call | 0x3ed37c | 109 |
| expr_219 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ed37c | 110 |
| expr_221 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ed37c | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x10a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ed37c | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ed37c | 113 |
| expr_227 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c3, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ed380 | 114 |
| expr_229 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x3ed380 | 115 |
| expr_231 | ExprNode | None (ram, 0x3ed374, 1), (unique, 0x31300, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ed388 | 116 |
| expr_233 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ed38c | 117 |
| expr_235 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ed38c | 118 |
| expr_237 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_238 | StmtNode | call | 0x3ed394 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (ram, 0x3ed3f8, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_240 | StmtNode | assignment | 0x3ed394 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x97, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ed39c | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x3ed39c | 122 |
| expr_245 | ExprNode | None (ram, 0x3ed3d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ed3ac | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x3ed3ac | 124 |
| expr_249 | ExprNode | None (ram, 0x3ed3b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | call | 0x3ed3b4 | 125 |
| expr_251 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ed3b4 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ed3b8 | 127 |
| expr_255 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ed3b8 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3ed3bc | 129 |
| expr_259 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ed3bc | 130 |
| expr_261 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ed3c0 | 131 |
| expr_263 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x3ed3c0 | 132 |
| expr_265 | ExprNode | None (ram, 0x3ed3d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ed3c4 | 133 |
| expr_267 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_268 | StmtNode | call | 0x3ed3c4 | 134 |
| expr_269 | ExprNode | (unique, 0x100000c6, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x3ed3c4 | 135 |
| expr_271 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_272 | StmtNode | store | 0x3ed3c4 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | call | 0x3ed3c4 | 137 |
| expr_275 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ed3c4 | 138 |
| expr_277 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3ed3c4 | 139 |
| expr_279 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ed3c4 | 140 |
| expr_281 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ed3c4 | 141 |
| expr_283 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000c6, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ed3c8 | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x3ed3c8 | 143 |
| expr_287 | ExprNode | None (ram, 0x3ed3bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | call | 0x3ed3d0 | 144 |
| expr_289 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ed3d0 | 145 |
| expr_291 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_292 | StmtNode | branch | 0x3ed3d4 | 146 |
| expr_293 | ExprNode | None (ram, 0x3ed3e0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ed3d8 | 147 |
| expr_295 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_296 | StmtNode | store | 0x3ed3dc | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ed3dc | 149 |
| expr_299 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbd, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ed3dc | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ed3e0 | 151 |
| expr_303 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_304 | StmtNode | call | 0x3ed3f4 | 152 |
| expr_305 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | return | 0x3ed3f4 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ed3f4 | 154 |
| expr_309 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x90, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ed3f4 | 155 |
| expr_311 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ed248 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3ed248 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x20, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x20, 4) | inferred |
| 2 | 0x3ed250 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ed250 | if ((unique, 0x31600, 1)) goto (ram, 0x3ed2c8, 1) |  | (ram, 0x3ed2c8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3ed254 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3ed254 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3ed258 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 7 | 0x3ed260 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3ed260 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2f, 4) | inferred |
| 9 | 0x3ed268 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ed268 | if ((unique, 0x31600, 1)) goto (ram, 0x3ed2dc, 1) |  | (ram, 0x3ed2dc, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3ed26c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 12 | 0x3ed270 | if ((register, 0x108, 1)) goto (ram, 0x3ed310, 1) |  | (ram, 0x3ed310, 1), (register, 0x108, 1) | inferred |
| 13 | 0x3ed274 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 14 | 0x3ed278 | if ((register, 0x108, 1)) goto (ram, 0x3ed320, 1) |  | (ram, 0x3ed320, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3ed27c | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3ed27c | if ((unique, 0x31500, 1)) goto (ram, 0x3ed388, 1) |  | (ram, 0x3ed388, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x3ed280 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x90, 8) | inferred |
| 18 | 0x3ed288 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4010, 4) | inferred |
| 19 | 0x3ed288 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x55, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x55, 4) | inferred |
| 20 | 0x3ed290 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x3ed290 | if ((unique, 0x31400, 1)) goto (ram, 0x3ed38c, 1) |  | (ram, 0x3ed38c, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x3ed2a0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 23 | 0x3ed2a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3ed2ac, 1) |  | (ram, 0x3ed2ac, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x3ed2a8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 25 | 0x3ed2a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x63, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x63, 4) | inferred |
| 26 | 0x3ed2ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x3ed2ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 28 | 0x3ed2b4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 29 | 0x3ed2b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 30 | 0x3ed2b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3ed2b8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed3d0, 1) |  | (ram, 0x3ed3d0, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x3ed2bc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x3ed2bc | (unique, 0x100000c5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 34 | 0x3ed2bc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 35 | 0x3ed2bc | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 36 | 0x3ed2bc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 37 | 0x3ed2bc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 38 | 0x3ed2bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x74, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x74, 4) | inferred |
| 39 | 0x3ed2bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x3ed2bc | (unique, 0x72200, 1) = cast((unique, 0x100000c5, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c5, 1) | inferred |
| 41 | 0x3ed2c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 42 | 0x3ed2c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed2b4, 1) |  | (ram, 0x3ed2b4, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x3ed2d8 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x3ed2d8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x3ed2e8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 46 | 0x3ed2e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ed2f4, 1) |  | (ram, 0x3ed2f4, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x3ed2f0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 48 | 0x3ed2f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11a, 4) | inferred |
| 49 | 0x3ed2f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x3ed2f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 51 | 0x3ed2fc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 52 | 0x3ed2fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x3ed300 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 54 | 0x3ed300 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed3d0, 1) |  | (ram, 0x3ed3d0, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x3ed304 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x3ed304 | (unique, 0x100000be, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000be, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 57 | 0x3ed304 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 58 | 0x3ed304 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 59 | 0x3ed304 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 60 | 0x3ed304 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 61 | 0x3ed304 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x12b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x12b, 4) | inferred |
| 62 | 0x3ed304 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 63 | 0x3ed304 | (unique, 0x72200, 1) = cast((unique, 0x100000be, 1)) | (unique, 0x72200, 1) | (unique, 0x100000be, 1) | inferred |
| 64 | 0x3ed308 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 65 | 0x3ed308 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed2fc, 1) |  | (ram, 0x3ed2fc, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x3ed310 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x100000bf, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x100000bf, 4) | inferred |
| 67 | 0x3ed310 | (unique, 0x100000bf, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000bf, 4) | (register, 0x4010, 4) | inferred |
| 68 | 0x3ed314 | if ((register, 0x105, 1)) goto (ram, 0x3ed354, 1) |  | (ram, 0x3ed354, 1), (register, 0x105, 1) | inferred |
| 69 | 0x3ed318 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 70 | 0x3ed318 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 71 | 0x3ed318 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xed, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xed, 4) | inferred |
| 72 | 0x3ed318 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xe4, 8) | inferred |
| 73 | 0x3ed31c | branch((ram, 0x3ed3d8, 1)) |  | (ram, 0x3ed3d8, 1) | inferred |
| 74 | 0x3ed32c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 75 | 0x3ed32c | if ((unique, 0x31500, 1)) goto (ram, 0x3ed338, 1) |  | (ram, 0x3ed338, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x3ed334 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 77 | 0x3ed334 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc9, 4) | inferred |
| 78 | 0x3ed338 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x3ed338 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 80 | 0x3ed340 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 81 | 0x3ed340 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 82 | 0x3ed344 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3ed344 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed3d0, 1) |  | (ram, 0x3ed3d0, 1), (unique, 0x31300, 1) | inferred |
| 84 | 0x3ed348 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 85 | 0x3ed348 | (unique, 0x100000c4, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c4, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 86 | 0x3ed348 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 87 | 0x3ed348 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 88 | 0x3ed348 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 89 | 0x3ed348 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 90 | 0x3ed348 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xda, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xda, 4) | inferred |
| 91 | 0x3ed348 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 92 | 0x3ed348 | (unique, 0x72200, 1) = cast((unique, 0x100000c4, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c4, 1) | inferred |
| 93 | 0x3ed34c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 94 | 0x3ed34c | if ((unique, 0x31300, 1)) goto (ram, 0x3ed340, 1) |  | (ram, 0x3ed340, 1), (unique, 0x31300, 1) | inferred |
| 95 | 0x3ed360 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 96 | 0x3ed360 | if ((unique, 0x31500, 1)) goto (ram, 0x3ed36c, 1) |  | (ram, 0x3ed36c, 1), (unique, 0x31500, 1) | inferred |
| 97 | 0x3ed368 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 98 | 0x3ed368 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf9, 4) | inferred |
| 99 | 0x3ed36c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 100 | 0x3ed36c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 101 | 0x3ed374 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 102 | 0x3ed374 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 103 | 0x3ed378 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 104 | 0x3ed378 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed3d0, 1) |  | (ram, 0x3ed3d0, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x3ed37c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 106 | 0x3ed37c | (unique, 0x100000c3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 107 | 0x3ed37c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 108 | 0x3ed37c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 109 | 0x3ed37c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 110 | 0x3ed37c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 111 | 0x3ed37c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10a, 4) | inferred |
| 112 | 0x3ed37c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 113 | 0x3ed37c | (unique, 0x72200, 1) = cast((unique, 0x100000c3, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c3, 1) | inferred |
| 114 | 0x3ed380 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 115 | 0x3ed380 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed374, 1) |  | (ram, 0x3ed374, 1), (unique, 0x31300, 1) | inferred |
| 116 | 0x3ed388 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 117 | 0x3ed38c | (register, 0x4010, 8) = phi((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 118 | 0x3ed38c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 119 | 0x3ed394 | (register, 0x4000, 4) = (ram, 0x3ed3f8, 8)((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x3ed3f8, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (... | inferred |
| 120 | 0x3ed394 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x97, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x97, 4) | inferred |
| 121 | 0x3ed39c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 122 | 0x3ed39c | if ((unique, 0x31500, 1)) goto (ram, 0x3ed3d8, 1) |  | (ram, 0x3ed3d8, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x3ed3ac | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 124 | 0x3ed3ac | if ((unique, 0x31500, 1)) goto (ram, 0x3ed3b8, 1) |  | (ram, 0x3ed3b8, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x3ed3b4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 126 | 0x3ed3b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa5, 4) | inferred |
| 127 | 0x3ed3b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 128 | 0x3ed3b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 129 | 0x3ed3bc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 130 | 0x3ed3bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 131 | 0x3ed3c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 132 | 0x3ed3c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed3d0, 1) |  | (ram, 0x3ed3d0, 1), (unique, 0x31300, 1) | inferred |
| 133 | 0x3ed3c4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 134 | 0x3ed3c4 | (unique, 0x100000c6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000c6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 135 | 0x3ed3c4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 136 | 0x3ed3c4 | *((unique, 0x23700, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4) | exact |
| 137 | 0x3ed3c4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 138 | 0x3ed3c4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 139 | 0x3ed3c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb5, 4) | inferred |
| 140 | 0x3ed3c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 141 | 0x3ed3c4 | (unique, 0x72200, 1) = cast((unique, 0x100000c6, 1)) | (unique, 0x72200, 1) | (unique, 0x100000c6, 1) | inferred |
| 142 | 0x3ed3c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 143 | 0x3ed3c8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed3bc, 1) |  | (ram, 0x3ed3bc, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x3ed3d0 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 145 | 0x3ed3d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 146 | 0x3ed3d4 | branch((ram, 0x3ed3e0, 1)) |  | (ram, 0x3ed3e0, 1) | inferred |
| 147 | 0x3ed3d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 148 | 0x3ed3dc | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 149 | 0x3ed3dc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbd, 4) | inferred |
| 150 | 0x3ed3dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 151 | 0x3ed3e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 152 | 0x3ed3f4 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 153 | 0x3ed3f4 | return  |  | (const, 0x0, 8) | inferred |
| 154 | 0x3ed3f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90, 4) | inferred |
| 155 | 0x3ed3f4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed228\n0x3ed250"]
    BB1["Block 1\n0x3ed2c8\n0x3ed2d8"]
    BB2["Block 2\n0x3ed254\n0x3ed268"]
    BB3["Block 3\n0x3ed2dc\n0x3ed2e8"]
    BB4["Block 4\n0x3ed2ec\n0x3ed2f0"]
    BB5["Block 5\n0x3ed2f4\n0x3ed2f8"]
    BB6["Block 6\n0x3ed2fc\n0x3ed300"]
    BB7["Block 7\n0x3ed304\n0x3ed304"]
    BB8["Block 8\n0x3ed304\n0x3ed304"]
    BB9["Block 9\n0x3ed304\n0x3ed308"]
    BB10["Block 10\n0x3ed26c\n0x3ed270"]
    BB11["Block 11\n0x3ed310\n0x3ed314"]
    BB12["Block 12\n0x3ed354\n0x3ed360"]
    BB13["Block 13\n0x3ed364\n0x3ed368"]
    BB14["Block 14\n0x3ed36c\n0x3ed370"]
    BB15["Block 15\n0x3ed374\n0x3ed378"]
    BB16["Block 16\n0x3ed37c\n0x3ed37c"]
    BB17["Block 17\n0x3ed37c\n0x3ed37c"]
    BB18["Block 18\n0x3ed37c\n0x3ed380"]
    BB19["Block 19\n0x3ed318\n0x3ed31c"]
    BB20["Block 20\n0x3ed274\n0x3ed278"]
    BB21["Block 21\n0x3ed320\n0x3ed32c"]
    BB22["Block 22\n0x3ed330\n0x3ed334"]
    BB23["Block 23\n0x3ed338\n0x3ed33c"]
    BB24["Block 24\n0x3ed340\n0x3ed344"]
    BB25["Block 25\n0x3ed348\n0x3ed348"]
    BB26["Block 26\n0x3ed348\n0x3ed348"]
    BB27["Block 27\n0x3ed348\n0x3ed34c"]
    BB28["Block 28\n0x3ed27c\n0x3ed27c"]
    BB29["Block 29\n0x3ed388\n0x3ed388"]
    BB30["Block 30\n0x3ed280\n0x3ed290"]
    BB31["Block 31\n0x3ed294\n0x3ed2a0"]
    BB32["Block 32\n0x3ed2a4\n0x3ed2a8"]
    BB33["Block 33\n0x3ed2ac\n0x3ed2b0"]
    BB34["Block 34\n0x3ed2b4\n0x3ed2b8"]
    BB35["Block 35\n0x3ed2bc\n0x3ed2bc"]
    BB36["Block 36\n0x3ed2bc\n0x3ed2bc"]
    BB37["Block 37\n0x3ed2bc\n0x3ed2c0"]
    BB38["Block 38\n0x3ed38c\n0x3ed39c"]
    BB39["Block 39\n0x3ed3a0\n0x3ed3ac"]
    BB40["Block 40\n0x3ed3b0\n0x3ed3b4"]
    BB41["Block 41\n0x3ed3b8\n0x3ed3b8"]
    BB42["Block 42\n0x3ed3bc\n0x3ed3c0"]
    BB43["Block 43\n0x3ed3d0\n0x3ed3d4"]
    BB44["Block 44\n0x3ed3c4\n0x3ed3c4"]
    BB45["Block 45\n0x3ed3c4\n0x3ed3c4"]
    BB46["Block 46\n0x3ed3c4\n0x3ed3c8"]
    BB47["Block 47\n0x3ed3d8\n0x3ed3dc"]
    BB48["Block 48\n0x3ed3e0\n0x3ed3f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB43
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB48
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB43
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB48
    BB18 -->|"branch true"| BB15
    BB19 -->|"fallthrough"| BB47
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB43
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB48
    BB27 -->|"branch true"| BB24
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB38
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB43
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB34
    BB38 -->|"branch false"| BB47
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB48
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB42
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ed228 | 0x3ed250 | 0 | 2 |
| 1 | 0x3ed2c8 | 0x3ed2d8 | 1 | 0 |
| 2 | 0x3ed254 | 0x3ed268 | 1 | 2 |
| 3 | 0x3ed2dc | 0x3ed2e8 | 1 | 2 |
| 4 | 0x3ed2ec | 0x3ed2f0 | 1 | 1 |
| 5 | 0x3ed2f4 | 0x3ed2f8 | 2 | 1 |
| 6 | 0x3ed2fc | 0x3ed300 | 2 | 2 |
| 7 | 0x3ed304 | 0x3ed304 | 1 | 2 |
| 8 | 0x3ed304 | 0x3ed304 | 1 | 1 |
| 9 | 0x3ed304 | 0x3ed308 | 2 | 2 |
| 10 | 0x3ed26c | 0x3ed270 | 1 | 2 |
| 11 | 0x3ed310 | 0x3ed314 | 1 | 2 |
| 12 | 0x3ed354 | 0x3ed360 | 1 | 2 |
| 13 | 0x3ed364 | 0x3ed368 | 1 | 1 |
| 14 | 0x3ed36c | 0x3ed370 | 2 | 1 |
| 15 | 0x3ed374 | 0x3ed378 | 2 | 2 |
| 16 | 0x3ed37c | 0x3ed37c | 1 | 2 |
| 17 | 0x3ed37c | 0x3ed37c | 1 | 1 |
| 18 | 0x3ed37c | 0x3ed380 | 2 | 2 |
| 19 | 0x3ed318 | 0x3ed31c | 1 | 1 |
| 20 | 0x3ed274 | 0x3ed278 | 1 | 2 |
| 21 | 0x3ed320 | 0x3ed32c | 1 | 2 |
| 22 | 0x3ed330 | 0x3ed334 | 1 | 1 |
| 23 | 0x3ed338 | 0x3ed33c | 2 | 1 |
| 24 | 0x3ed340 | 0x3ed344 | 2 | 2 |
| 25 | 0x3ed348 | 0x3ed348 | 1 | 2 |
| 26 | 0x3ed348 | 0x3ed348 | 1 | 1 |
| 27 | 0x3ed348 | 0x3ed34c | 2 | 2 |
| 28 | 0x3ed27c | 0x3ed27c | 1 | 2 |
| 29 | 0x3ed388 | 0x3ed388 | 1 | 1 |
| 30 | 0x3ed280 | 0x3ed290 | 1 | 2 |
| 31 | 0x3ed294 | 0x3ed2a0 | 1 | 2 |
| 32 | 0x3ed2a4 | 0x3ed2a8 | 1 | 1 |
| 33 | 0x3ed2ac | 0x3ed2b0 | 2 | 1 |
| 34 | 0x3ed2b4 | 0x3ed2b8 | 2 | 2 |
| 35 | 0x3ed2bc | 0x3ed2bc | 1 | 2 |
| 36 | 0x3ed2bc | 0x3ed2bc | 1 | 1 |
| 37 | 0x3ed2bc | 0x3ed2c0 | 2 | 2 |
| 38 | 0x3ed38c | 0x3ed39c | 2 | 2 |
| 39 | 0x3ed3a0 | 0x3ed3ac | 1 | 2 |
| 40 | 0x3ed3b0 | 0x3ed3b4 | 1 | 1 |
| 41 | 0x3ed3b8 | 0x3ed3b8 | 2 | 1 |
| 42 | 0x3ed3bc | 0x3ed3c0 | 2 | 2 |
| 43 | 0x3ed3d0 | 0x3ed3d4 | 5 | 1 |
| 44 | 0x3ed3c4 | 0x3ed3c4 | 1 | 2 |
| 45 | 0x3ed3c4 | 0x3ed3c4 | 1 | 1 |
| 46 | 0x3ed3c4 | 0x3ed3c8 | 2 | 2 |
| 47 | 0x3ed3d8 | 0x3ed3dc | 2 | 1 |
| 48 | 0x3ed3e0 | 0x3ed3f4 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed228\n0x3ed253"]
    BB1["Block 1\n0x3ed254\n0x3ed26b"]
    BB2["Block 2\n0x3ed26c\n0x3ed273"]
    BB3["Block 3\n0x3ed274\n0x3ed27b"]
    BB4["Block 4\n0x3ed27c\n0x3ed27f"]
    BB5["Block 5\n0x3ed280\n0x3ed293"]
    BB6["Block 6\n0x3ed294\n0x3ed2a3"]
    BB7["Block 7\n0x3ed2a4\n0x3ed2ab"]
    BB8["Block 8\n0x3ed2ac\n0x3ed2b3"]
    BB9["Block 9\n0x3ed2b4\n0x3ed2bb"]
    BB10["Block 10\n0x3ed2bc\n0x3ed2c3"]
    BB11["Block 11\n0x3ed2c4\n0x3ed2c7"]
    BB12["Block 12\n0x3ed2c8\n0x3ed2db"]
    BB13["Block 13\n0x3ed2dc\n0x3ed2eb"]
    BB14["Block 14\n0x3ed2ec\n0x3ed2f3"]
    BB15["Block 15\n0x3ed2f4\n0x3ed2fb"]
    BB16["Block 16\n0x3ed2fc\n0x3ed303"]
    BB17["Block 17\n0x3ed304\n0x3ed30b"]
    BB18["Block 18\n0x3ed30c\n0x3ed30f"]
    BB19["Block 19\n0x3ed310\n0x3ed317"]
    BB20["Block 20\n0x3ed318\n0x3ed31f"]
    BB21["Block 21\n0x3ed320\n0x3ed32f"]
    BB22["Block 22\n0x3ed330\n0x3ed337"]
    BB23["Block 23\n0x3ed338\n0x3ed33f"]
    BB24["Block 24\n0x3ed340\n0x3ed347"]
    BB25["Block 25\n0x3ed348\n0x3ed34f"]
    BB26["Block 26\n0x3ed350\n0x3ed353"]
    BB27["Block 27\n0x3ed354\n0x3ed363"]
    BB28["Block 28\n0x3ed364\n0x3ed36b"]
    BB29["Block 29\n0x3ed36c\n0x3ed373"]
    BB30["Block 30\n0x3ed374\n0x3ed37b"]
    BB31["Block 31\n0x3ed37c\n0x3ed383"]
    BB32["Block 32\n0x3ed384\n0x3ed387"]
    BB33["Block 33\n0x3ed388\n0x3ed38b"]
    BB34["Block 34\n0x3ed38c\n0x3ed39f"]
    BB35["Block 35\n0x3ed3a0\n0x3ed3af"]
    BB36["Block 36\n0x3ed3b0\n0x3ed3b7"]
    BB37["Block 37\n0x3ed3b8\n0x3ed3bb"]
    BB38["Block 38\n0x3ed3bc\n0x3ed3c3"]
    BB39["Block 39\n0x3ed3c4\n0x3ed3cb"]
    BB40["Block 40\n0x3ed3cc\n0x3ed3cf"]
    BB41["Block 41\n0x3ed3d0\n0x3ed3d7"]
    BB42["Block 42\n0x3ed3d8\n0x3ed3df"]
    BB43["Block 43\n0x3ed3e0\n0x3ed3f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB33
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB34
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB41
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB43
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB41
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB43
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB42
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB41
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB24
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB43
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB41
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB30
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB42
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB43
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ed228 | 0x3ed253 | 11 |
| 1 | 0x3ed254 | 0x3ed26b | 6 |
| 2 | 0x3ed26c | 0x3ed273 | 2 |
| 3 | 0x3ed274 | 0x3ed27b | 2 |
| 4 | 0x3ed27c | 0x3ed27f | 1 |
| 5 | 0x3ed280 | 0x3ed293 | 5 |
| 6 | 0x3ed294 | 0x3ed2a3 | 4 |
| 7 | 0x3ed2a4 | 0x3ed2ab | 2 |
| 8 | 0x3ed2ac | 0x3ed2b3 | 2 |
| 9 | 0x3ed2b4 | 0x3ed2bb | 2 |
| 10 | 0x3ed2bc | 0x3ed2c3 | 2 |
| 11 | 0x3ed2c4 | 0x3ed2c7 | 1 |
| 12 | 0x3ed2c8 | 0x3ed2db | 5 |
| 13 | 0x3ed2dc | 0x3ed2eb | 4 |
| 14 | 0x3ed2ec | 0x3ed2f3 | 2 |
| 15 | 0x3ed2f4 | 0x3ed2fb | 2 |
| 16 | 0x3ed2fc | 0x3ed303 | 2 |
| 17 | 0x3ed304 | 0x3ed30b | 2 |
| 18 | 0x3ed30c | 0x3ed30f | 1 |
| 19 | 0x3ed310 | 0x3ed317 | 2 |
| 20 | 0x3ed318 | 0x3ed31f | 2 |
| 21 | 0x3ed320 | 0x3ed32f | 4 |
| 22 | 0x3ed330 | 0x3ed337 | 2 |
| 23 | 0x3ed338 | 0x3ed33f | 2 |
| 24 | 0x3ed340 | 0x3ed347 | 2 |
| 25 | 0x3ed348 | 0x3ed34f | 2 |
| 26 | 0x3ed350 | 0x3ed353 | 1 |
| 27 | 0x3ed354 | 0x3ed363 | 4 |
| 28 | 0x3ed364 | 0x3ed36b | 2 |
| 29 | 0x3ed36c | 0x3ed373 | 2 |
| 30 | 0x3ed374 | 0x3ed37b | 2 |
| 31 | 0x3ed37c | 0x3ed383 | 2 |
| 32 | 0x3ed384 | 0x3ed387 | 1 |
| 33 | 0x3ed388 | 0x3ed38b | 1 |
| 34 | 0x3ed38c | 0x3ed39f | 5 |
| 35 | 0x3ed3a0 | 0x3ed3af | 4 |
| 36 | 0x3ed3b0 | 0x3ed3b7 | 2 |
| 37 | 0x3ed3b8 | 0x3ed3bb | 1 |
| 38 | 0x3ed3bc | 0x3ed3c3 | 2 |
| 39 | 0x3ed3c4 | 0x3ed3cb | 2 |
| 40 | 0x3ed3cc | 0x3ed3cf | 1 |
| 41 | 0x3ed3d0 | 0x3ed3d7 | 2 |
| 42 | 0x3ed3d8 | 0x3ed3df | 2 |
| 43 | 0x3ed3e0 | 0x3ed3f7 | 6 |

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
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 19 |
| 10 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 28 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 10 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effectslot | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | typedef ALint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3ed3f8, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alAuxiliaryEffectSloti["alAuxiliaryEffectSloti"]
    alAuxiliaryEffectSlotiv_caller["alAuxiliaryEffectSlotiv"]
    alAuxiliaryEffectSlotiv_caller --> alAuxiliaryEffectSloti
    GetContextRef_callee["GetContextRef"]
    alAuxiliaryEffectSloti -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alAuxiliaryEffectSloti -->|"call"| LookupUIntMapKey_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alAuxiliaryEffectSloti -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alAuxiliaryEffectSloti -->|"call"| raise_callee
    None_callee[""]
    alAuxiliaryEffectSloti -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSloti -->|"call"| None_callee
    raise_callee["raise"]
    alAuxiliaryEffectSloti -->|"call"| raise_callee
    None_callee[""]
    alAuxiliaryEffectSloti -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSloti -->|"call"| None_callee
    raise_callee["raise"]
    alAuxiliaryEffectSloti -->|"call"| raise_callee
    None_callee[""]
    alAuxiliaryEffectSloti -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSloti -->|"call"| None_callee
    raise_callee["raise"]
    alAuxiliaryEffectSloti -->|"call"| raise_callee
    None_callee[""]
    alAuxiliaryEffectSloti -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSloti -->|"call"| None_callee
    InitializeEffect_callee["InitializeEffect"]
    alAuxiliaryEffectSloti -->|"call"| InitializeEffect_callee
    raise_callee["raise"]
    alAuxiliaryEffectSloti -->|"call"| raise_callee
    None_callee[""]
    alAuxiliaryEffectSloti -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSloti -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSloti -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alAuxiliaryEffectSloti -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alAuxiliaryEffectSlotiv` | `—` | `0x3ed72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3ed248` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3ed260` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3ed288` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ed2a8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed2bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed2bc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ed2f0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed304` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed304` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ed334` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed348` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed348` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ed368` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed37c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed37c` | No | No |  |
| `InitializeEffect` | `—` | `0x3ed3f8` | `0x3ed394` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ed3b4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed3c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed3c4` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ed3d0` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3ed3f4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923438` | — | — | DATA | No | Yes |
| `0x86c158` | — | — | INDIRECTION | No | Yes |
| `0x89d110` | — | — | DATA | No | Yes |
| `0x3ed758` | alAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alAuxiliaryEffectSloti | — | WRITE | Yes | Yes |
