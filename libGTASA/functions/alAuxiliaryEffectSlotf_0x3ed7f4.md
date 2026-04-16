# Function: `alAuxiliaryEffectSlotf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ed7f4` |
| **Signature** | `ALvoid alAuxiliaryEffectSlotf(ALuint effectslot, ALenum param, ALfloat value)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x3ed7f4` .. `0x3ed927` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:216
DWARF DIE: 202a78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ed7f4
 * Signature: ALvoid alAuxiliaryEffectSlotf(ALuint effectslot, ALenum param, ALfloat value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALfloat float | typedef ALfloat float
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alAuxEffectSlot.c:216
   DWARF DIE: 202a78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alAuxiliaryEffectSlotf(ALuint effectslot,ALenum param,ALfloat value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALeffectslot * Slot@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  pAVar4 = LookupUIntMapKey(&context->EffectSlotMap,effectslot);
  if (pAVar4 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003ed90c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (param == 2) {
    if ((value < 0.0) || (1.0 < value)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_003ed90c;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    else {
      *(ALfloat *)((long)pAVar4 + 0xe0) = value;
      *(undefined4 *)((long)pAVar4 + 0xe8) = 1;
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
      if (*pAVar1 != 0) goto LAB_003ed90c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_003ed910:
  ALCcontext_DecRef(context);
  return;
LAB_003ed90c:
  ClearExclusiveLocal();
  goto LAB_003ed910;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ed814` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3ed814` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ed81c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3ed81c` | **CBRANCH** | `` | `(ram, 0x3ed85c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ed820` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ed828` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x3ed828` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ed82c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3ed82c` | **CBRANCH** | `` | `(ram, 0x3ed870, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3ed830` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x3ed834` | **CBRANCH** | `` | `(ram, 0x3ed8a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ed838` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 12 | `0x3ed83c` | **CBRANCH** | `` | `(ram, 0x3ed8d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3ed848` | **CBRANCH** | `` | `(ram, 0x3ed8d8, 1), (unique, 0x10000053, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ed848` | **FLOAT_LESS** | `(unique, 0x10000053, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 15 | `0x3ed850` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x10000082, 8), (const, 0xe0, 8)` | Integer addition |
| 16 | `0x3ed850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 17 | `0x3ed850` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3ed850` | **CAST** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x3ed850` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 20 | `0x3ed854` | **INT_ADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0xe8, 8)` | Integer addition |
| 21 | `0x3ed854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 22 | `0x3ed854` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3ed854` | **CAST** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x3ed854` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 25 | `0x3ed858` | **BRANCH** | `` | `(ram, 0x3ed910, 1)` | Unconditional jump to target address |
| 26 | `0x3ed86c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x3ed86c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 28 | `0x3ed87c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x3ed87c` | **CBRANCH** | `` | `(ram, 0x3ed888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3ed884` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 31 | `0x3ed884` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3ed888` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3ed888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3ed890` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 35 | `0x3ed890` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3ed894` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x3ed894` | **CBRANCH** | `` | `(ram, 0x3ed90c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3ed898` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 39 | `0x3ed898` | **CALLOTHER** | `(unique, 0x10000080, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x3ed898` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3ed898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 42 | `0x3ed898` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x3ed898` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3ed898` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3ed898` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3ed898` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000080, 1)` | Type cast without changing bit representation |
| 47 | `0x3ed89c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x3ed89c` | **CBRANCH** | `` | `(ram, 0x3ed890, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3ed8b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x3ed8b0` | **CBRANCH** | `` | `(ram, 0x3ed8bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3ed8b8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 52 | `0x3ed8b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3ed8bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3ed8bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3ed8c4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 56 | `0x3ed8c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3ed8c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 58 | `0x3ed8c8` | **CBRANCH** | `` | `(ram, 0x3ed90c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3ed8cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 60 | `0x3ed8cc` | **CALLOTHER** | `(unique, 0x10000081, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x3ed8cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3ed8cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 63 | `0x3ed8cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 64 | `0x3ed8cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3ed8cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ed8cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3ed8cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000081, 1)` | Type cast without changing bit representation |
| 68 | `0x3ed8d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x3ed8d0` | **CBRANCH** | `` | `(ram, 0x3ed8c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3ed8e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x3ed8e4` | **CBRANCH** | `` | `(ram, 0x3ed8f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3ed8ec` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 73 | `0x3ed8ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3ed8f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3ed8f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3ed8f8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 77 | `0x3ed8f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3ed8fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x3ed8fc` | **CBRANCH** | `` | `(ram, 0x3ed90c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3ed900` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 81 | `0x3ed900` | **CALLOTHER** | `(unique, 0x100000a2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 82 | `0x3ed900` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3ed900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 84 | `0x3ed900` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x3ed900` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3ed900` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3ed900` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3ed900` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000a2, 1)` | Type cast without changing bit representation |
| 89 | `0x3ed904` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x3ed904` | **CBRANCH** | `` | `(ram, 0x3ed8f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3ed90c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 92 | `0x3ed90c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3ed910` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3ed924` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x3ed924` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x3ed924` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3ed924` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar4 | (register, 0x4000, 8) | ? | — | 42 | 779 | 737 |
| context | (register, 0x4000, 8) | ? | — | 29 | 772 | 743 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 215 | 775 | 560 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 182 | 776 | 594 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 148 | 781 | 633 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 219 | 320 | 101 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 212 | 320 | 108 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 217 | 320 | 103 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 186 | 318 | 132 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 179 | 318 | 139 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 184 | 318 | 134 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 152 | 314 | 162 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 145 | 314 | 169 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 150 | 314 | 164 |
| effectslot | (register, 0x4000, 4) | ? | — | 42 | 42 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 208 | 770 | 562 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 175 | 771 | 596 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 141 | 772 | 631 |
| param | (register, 0x4008, 4) | ? | — | 50 | 50 | 0 |
| value | (register, 0x5000, 4) | ? | — | 95 | 668 | 573 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effectslot | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3ed898 | INT_NOTEQUAL@0x3ed89c |
| cVar2 | (unique, 0x71f00, 1) | 0x3ed8cc | INT_NOTEQUAL@0x3ed8d0 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ed900 | INT_NOTEQUAL@0x3ed904 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 52

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ed7f4 | — |
| block_1 | BlockNode | B1 | 0x3ed85c | — |
| block_2 | BlockNode | B2 | 0x3ed820 | — |
| block_3 | BlockNode | B3 | 0x3ed870 | — |
| block_4 | BlockNode | B4 | 0x3ed880 | — |
| block_5 | BlockNode | B5 | 0x3ed888 | — |
| block_6 | BlockNode | B6 | 0x3ed890 | — |
| block_7 | BlockNode | B7 | 0x3ed898 | — |
| block_8 | BlockNode | B8 | 0x3ed898 | — |
| block_9 | BlockNode | B9 | 0x3ed898 | — |
| block_10 | BlockNode | B10 | 0x3ed830 | — |
| block_11 | BlockNode | B11 | 0x3ed8a4 | — |
| block_12 | BlockNode | B12 | 0x3ed8b4 | — |
| block_13 | BlockNode | B13 | 0x3ed8bc | — |
| block_14 | BlockNode | B14 | 0x3ed8c4 | — |
| block_15 | BlockNode | B15 | 0x3ed8cc | — |
| block_16 | BlockNode | B16 | 0x3ed8cc | — |
| block_17 | BlockNode | B17 | 0x3ed8cc | — |
| block_18 | BlockNode | B18 | 0x3ed838 | — |
| block_19 | BlockNode | B19 | 0x3ed840 | — |
| block_20 | BlockNode | B20 | 0x3ed84c | — |
| block_21 | BlockNode | B21 | 0x3ed8d8 | — |
| block_22 | BlockNode | B22 | 0x3ed8e8 | — |
| block_23 | BlockNode | B23 | 0x3ed8f0 | — |
| block_24 | BlockNode | B24 | 0x3ed8f8 | — |
| block_25 | BlockNode | B25 | 0x3ed90c | — |
| block_26 | BlockNode | B26 | 0x3ed900 | — |
| block_27 | BlockNode | B27 | 0x3ed900 | — |
| block_28 | BlockNode | B28 | 0x3ed900 | — |
| block_29 | BlockNode | B29 | 0x3ed910 | — |
| stmt_0 | StmtNode | call | 0x3ed814 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ed814 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ed81c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3ed81c | 3 |
| expr_7 | ExprNode | None (ram, 0x3ed85c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ed820 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | call | 0x3ed828 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x3ed828 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ed82c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3ed82c | 8 |
| expr_17 | ExprNode | None (ram, 0x3ed870, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ed830 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3ed834 | 10 |
| expr_21 | ExprNode | None (ram, 0x3ed8a4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ed838 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3ed83c | 12 |
| expr_25 | ExprNode | None (ram, 0x3ed8d8, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3ed848 | 13 |
| expr_27 | ExprNode | None (ram, 0x3ed8d8, 1), (unique, 0x10000053, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ed848 | 14 |
| expr_29 | ExprNode | (unique, 0x10000053, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ed850 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x10000082, 8), (const, 0xe0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3ed850 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ed850 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ed850 | 18 |
| expr_37 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ed850 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ed854 | 20 |
| expr_41 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0xe8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x3ed854 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ed854 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x61, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ed854 | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ed854 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3ed858 | 25 |
| expr_51 | ExprNode | None (ram, 0x3ed910, 1) | — | — |
| stmt_52 | StmtNode | return | 0x3ed86c | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ed86c | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ed87c | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x3ed87c | 29 |
| expr_59 | ExprNode | None (ram, 0x3ed888, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x3ed884 | 30 |
| expr_61 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ed884 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ed888 | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ed888 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3ed890 | 34 |
| expr_69 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ed890 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ed894 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3ed894 | 37 |
| expr_75 | ExprNode | None (ram, 0x3ed90c, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ed898 | 38 |
| expr_77 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_78 | StmtNode | call | 0x3ed898 | 39 |
| expr_79 | ExprNode | (unique, 0x10000080, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x3ed898 | 40 |
| expr_81 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_82 | StmtNode | store | 0x3ed898 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_84 | StmtNode | call | 0x3ed898 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ed898 | 43 |
| expr_87 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ed898 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd8, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ed898 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ed898 | 46 |
| expr_93 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000080, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ed89c | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x3ed89c | 48 |
| expr_97 | ExprNode | None (ram, 0x3ed890, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ed8b0 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x3ed8b0 | 50 |
| expr_101 | ExprNode | None (ram, 0x3ed8bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | call | 0x3ed8b8 | 51 |
| expr_103 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ed8b8 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa6, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ed8bc | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ed8bc | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_110 | StmtNode | load | 0x3ed8c4 | 55 |
| expr_111 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ed8c4 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ed8c8 | 57 |
| expr_115 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3ed8c8 | 58 |
| expr_117 | ExprNode | None (ram, 0x3ed90c, 1), (unique, 0x31300, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ed8cc | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | call | 0x3ed8cc | 60 |
| expr_121 | ExprNode | (unique, 0x10000081, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x3ed8cc | 61 |
| expr_123 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_124 | StmtNode | store | 0x3ed8cc | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_126 | StmtNode | call | 0x3ed8cc | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ed8cc | 64 |
| expr_129 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ed8cc | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ed8cc | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ed8cc | 67 |
| expr_135 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000081, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ed8d0 | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x3ed8d0 | 69 |
| expr_139 | ExprNode | None (ram, 0x3ed8c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ed8e4 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x3ed8e4 | 71 |
| expr_143 | ExprNode | None (ram, 0x3ed8f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | call | 0x3ed8ec | 72 |
| expr_145 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ed8ec | 73 |
| expr_147 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x84, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ed8f0 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ed8f0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3ed8f8 | 76 |
| expr_153 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ed8f8 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ed8fc | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3ed8fc | 79 |
| expr_159 | ExprNode | None (ram, 0x3ed90c, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ed900 | 80 |
| expr_161 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | call | 0x3ed900 | 81 |
| expr_163 | ExprNode | (unique, 0x100000a2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x3ed900 | 82 |
| expr_165 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_166 | StmtNode | store | 0x3ed900 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_168 | StmtNode | call | 0x3ed900 | 84 |
| expr_169 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ed900 | 85 |
| expr_171 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ed900 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x95, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ed900 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ed900 | 88 |
| expr_177 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000a2, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ed904 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x3ed904 | 90 |
| expr_181 | ExprNode | None (ram, 0x3ed8f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | call | 0x3ed90c | 91 |
| expr_183 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ed90c | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ed910 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_188 | StmtNode | call | 0x3ed924 | 94 |
| expr_189 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | return | 0x3ed924 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ed924 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x78, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ed924 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ed814 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3ed814 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x3ed81c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ed81c | if ((unique, 0x31600, 1)) goto (ram, 0x3ed85c, 1) |  | (ram, 0x3ed85c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3ed820 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x3ed828 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x3ed828 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a, 4) | inferred |
| 7 | 0x3ed82c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3ed82c | if ((unique, 0x31600, 1)) goto (ram, 0x3ed870, 1) |  | (ram, 0x3ed870, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x3ed830 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 10 | 0x3ed834 | if ((register, 0x108, 1)) goto (ram, 0x3ed8a4, 1) |  | (ram, 0x3ed8a4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3ed838 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x3ed83c | if ((register, 0x100, 1)) goto (ram, 0x3ed8d8, 1) |  | (ram, 0x3ed8d8, 1), (register, 0x100, 1) | inferred |
| 13 | 0x3ed848 | if ((unique, 0x10000053, 1)) goto (ram, 0x3ed8d8, 1) |  | (ram, 0x3ed8d8, 1), (unique, 0x10000053, 1) | inferred |
| 14 | 0x3ed848 | (unique, 0x10000053, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x10000053, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x3ed850 | (unique, 0x1000008a, 8) = (unique, 0x10000082, 8) + (const, 0xe0, 8) | (unique, 0x1000008a, 8) | (unique, 0x10000082, 8), (const, 0xe0, 8) | exact |
| 16 | 0x3ed850 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 17 | 0x3ed850 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5f, 4) | inferred |
| 18 | 0x3ed850 | (unique, 0x10000082, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x3ed850 | (unique, 0xc000, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008a, 8) | inferred |
| 20 | 0x3ed854 | (unique, 0x1000009a, 8) = (unique, 0x10000092, 8) + (const, 0xe8, 8) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0xe8, 8) | exact |
| 21 | 0x3ed854 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 22 | 0x3ed854 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x61, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x61, 4) | inferred |
| 23 | 0x3ed854 | (unique, 0x10000092, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x3ed854 | (unique, 0xc000, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009a, 8) | inferred |
| 25 | 0x3ed858 | branch((ram, 0x3ed910, 1)) |  | (ram, 0x3ed910, 1) | inferred |
| 26 | 0x3ed86c | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x3ed86c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 28 | 0x3ed87c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 29 | 0x3ed87c | if ((unique, 0x31500, 1)) goto (ram, 0x3ed888, 1) |  | (ram, 0x3ed888, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x3ed884 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 31 | 0x3ed884 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc7, 4) | inferred |
| 32 | 0x3ed888 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 33 | 0x3ed888 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 34 | 0x3ed890 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 35 | 0x3ed890 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 36 | 0x3ed894 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 37 | 0x3ed894 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed90c, 1) |  | (ram, 0x3ed90c, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x3ed898 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 39 | 0x3ed898 | (unique, 0x10000080, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000080, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 40 | 0x3ed898 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 41 | 0x3ed898 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 42 | 0x3ed898 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 43 | 0x3ed898 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 44 | 0x3ed898 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd8, 4) | inferred |
| 45 | 0x3ed898 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 46 | 0x3ed898 | (unique, 0x72200, 1) = cast((unique, 0x10000080, 1)) | (unique, 0x72200, 1) | (unique, 0x10000080, 1) | inferred |
| 47 | 0x3ed89c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 48 | 0x3ed89c | if ((unique, 0x31300, 1)) goto (ram, 0x3ed890, 1) |  | (ram, 0x3ed890, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x3ed8b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 50 | 0x3ed8b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3ed8bc, 1) |  | (ram, 0x3ed8bc, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x3ed8b8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 52 | 0x3ed8b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa6, 4) | inferred |
| 53 | 0x3ed8bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 54 | 0x3ed8bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 55 | 0x3ed8c4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 56 | 0x3ed8c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x3ed8c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 58 | 0x3ed8c8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed90c, 1) |  | (ram, 0x3ed90c, 1), (unique, 0x31300, 1) | inferred |
| 59 | 0x3ed8cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 60 | 0x3ed8cc | (unique, 0x10000081, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000081, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 61 | 0x3ed8cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 62 | 0x3ed8cc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 63 | 0x3ed8cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 64 | 0x3ed8cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 65 | 0x3ed8cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb7, 4) | inferred |
| 66 | 0x3ed8cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 67 | 0x3ed8cc | (unique, 0x72200, 1) = cast((unique, 0x10000081, 1)) | (unique, 0x72200, 1) | (unique, 0x10000081, 1) | inferred |
| 68 | 0x3ed8d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 69 | 0x3ed8d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed8c4, 1) |  | (ram, 0x3ed8c4, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x3ed8e4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 71 | 0x3ed8e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3ed8f0, 1) |  | (ram, 0x3ed8f0, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x3ed8ec | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 73 | 0x3ed8ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x84, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x84, 4) | inferred |
| 74 | 0x3ed8f0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 75 | 0x3ed8f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 76 | 0x3ed8f8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 77 | 0x3ed8f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 78 | 0x3ed8fc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 79 | 0x3ed8fc | if ((unique, 0x31300, 1)) goto (ram, 0x3ed90c, 1) |  | (ram, 0x3ed90c, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x3ed900 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 81 | 0x3ed900 | (unique, 0x100000a2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000a2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 82 | 0x3ed900 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 83 | 0x3ed900 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 84 | 0x3ed900 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 85 | 0x3ed900 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 86 | 0x3ed900 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x95, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x95, 4) | inferred |
| 87 | 0x3ed900 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 88 | 0x3ed900 | (unique, 0x72200, 1) = cast((unique, 0x100000a2, 1)) | (unique, 0x72200, 1) | (unique, 0x100000a2, 1) | inferred |
| 89 | 0x3ed904 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 90 | 0x3ed904 | if ((unique, 0x31300, 1)) goto (ram, 0x3ed8f8, 1) |  | (ram, 0x3ed8f8, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x3ed90c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 92 | 0x3ed90c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 93 | 0x3ed910 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 94 | 0x3ed924 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x3ed924 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x3ed924 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x78, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x78, 4) | inferred |
| 97 | 0x3ed924 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed7f4\n0x3ed81c"]
    BB1["Block 1\n0x3ed85c\n0x3ed86c"]
    BB2["Block 2\n0x3ed820\n0x3ed82c"]
    BB3["Block 3\n0x3ed870\n0x3ed87c"]
    BB4["Block 4\n0x3ed880\n0x3ed884"]
    BB5["Block 5\n0x3ed888\n0x3ed88c"]
    BB6["Block 6\n0x3ed890\n0x3ed894"]
    BB7["Block 7\n0x3ed898\n0x3ed898"]
    BB8["Block 8\n0x3ed898\n0x3ed898"]
    BB9["Block 9\n0x3ed898\n0x3ed89c"]
    BB10["Block 10\n0x3ed830\n0x3ed834"]
    BB11["Block 11\n0x3ed8a4\n0x3ed8b0"]
    BB12["Block 12\n0x3ed8b4\n0x3ed8b8"]
    BB13["Block 13\n0x3ed8bc\n0x3ed8c0"]
    BB14["Block 14\n0x3ed8c4\n0x3ed8c8"]
    BB15["Block 15\n0x3ed8cc\n0x3ed8cc"]
    BB16["Block 16\n0x3ed8cc\n0x3ed8cc"]
    BB17["Block 17\n0x3ed8cc\n0x3ed8d0"]
    BB18["Block 18\n0x3ed838\n0x3ed83c"]
    BB19["Block 19\n0x3ed840\n0x3ed848"]
    BB20["Block 20\n0x3ed84c\n0x3ed858"]
    BB21["Block 21\n0x3ed8d8\n0x3ed8e4"]
    BB22["Block 22\n0x3ed8e8\n0x3ed8ec"]
    BB23["Block 23\n0x3ed8f0\n0x3ed8f4"]
    BB24["Block 24\n0x3ed8f8\n0x3ed8fc"]
    BB25["Block 25\n0x3ed90c\n0x3ed90c"]
    BB26["Block 26\n0x3ed900\n0x3ed900"]
    BB27["Block 27\n0x3ed900\n0x3ed900"]
    BB28["Block 28\n0x3ed900\n0x3ed904"]
    BB29["Block 29\n0x3ed910\n0x3ed924"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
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
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB25
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ed7f4 | 0x3ed81c | 0 | 2 |
| 1 | 0x3ed85c | 0x3ed86c | 1 | 0 |
| 2 | 0x3ed820 | 0x3ed82c | 1 | 2 |
| 3 | 0x3ed870 | 0x3ed87c | 1 | 2 |
| 4 | 0x3ed880 | 0x3ed884 | 1 | 1 |
| 5 | 0x3ed888 | 0x3ed88c | 2 | 1 |
| 6 | 0x3ed890 | 0x3ed894 | 2 | 2 |
| 7 | 0x3ed898 | 0x3ed898 | 1 | 2 |
| 8 | 0x3ed898 | 0x3ed898 | 1 | 1 |
| 9 | 0x3ed898 | 0x3ed89c | 2 | 2 |
| 10 | 0x3ed830 | 0x3ed834 | 1 | 2 |
| 11 | 0x3ed8a4 | 0x3ed8b0 | 1 | 2 |
| 12 | 0x3ed8b4 | 0x3ed8b8 | 1 | 1 |
| 13 | 0x3ed8bc | 0x3ed8c0 | 2 | 1 |
| 14 | 0x3ed8c4 | 0x3ed8c8 | 2 | 2 |
| 15 | 0x3ed8cc | 0x3ed8cc | 1 | 2 |
| 16 | 0x3ed8cc | 0x3ed8cc | 1 | 1 |
| 17 | 0x3ed8cc | 0x3ed8d0 | 2 | 2 |
| 18 | 0x3ed838 | 0x3ed83c | 1 | 2 |
| 19 | 0x3ed840 | 0x3ed848 | 1 | 2 |
| 20 | 0x3ed84c | 0x3ed858 | 1 | 1 |
| 21 | 0x3ed8d8 | 0x3ed8e4 | 2 | 2 |
| 22 | 0x3ed8e8 | 0x3ed8ec | 1 | 1 |
| 23 | 0x3ed8f0 | 0x3ed8f4 | 2 | 1 |
| 24 | 0x3ed8f8 | 0x3ed8fc | 2 | 2 |
| 25 | 0x3ed90c | 0x3ed90c | 3 | 1 |
| 26 | 0x3ed900 | 0x3ed900 | 1 | 2 |
| 27 | 0x3ed900 | 0x3ed900 | 1 | 1 |
| 28 | 0x3ed900 | 0x3ed904 | 2 | 2 |
| 29 | 0x3ed910 | 0x3ed924 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed7f4\n0x3ed81f"]
    BB1["Block 1\n0x3ed820\n0x3ed82f"]
    BB2["Block 2\n0x3ed830\n0x3ed837"]
    BB3["Block 3\n0x3ed838\n0x3ed83f"]
    BB4["Block 4\n0x3ed840\n0x3ed84b"]
    BB5["Block 5\n0x3ed84c\n0x3ed85b"]
    BB6["Block 6\n0x3ed85c\n0x3ed86f"]
    BB7["Block 7\n0x3ed870\n0x3ed87f"]
    BB8["Block 8\n0x3ed880\n0x3ed887"]
    BB9["Block 9\n0x3ed888\n0x3ed88f"]
    BB10["Block 10\n0x3ed890\n0x3ed897"]
    BB11["Block 11\n0x3ed898\n0x3ed89f"]
    BB12["Block 12\n0x3ed8a0\n0x3ed8a3"]
    BB13["Block 13\n0x3ed8a4\n0x3ed8b3"]
    BB14["Block 14\n0x3ed8b4\n0x3ed8bb"]
    BB15["Block 15\n0x3ed8bc\n0x3ed8c3"]
    BB16["Block 16\n0x3ed8c4\n0x3ed8cb"]
    BB17["Block 17\n0x3ed8cc\n0x3ed8d3"]
    BB18["Block 18\n0x3ed8d4\n0x3ed8d7"]
    BB19["Block 19\n0x3ed8d8\n0x3ed8e7"]
    BB20["Block 20\n0x3ed8e8\n0x3ed8ef"]
    BB21["Block 21\n0x3ed8f0\n0x3ed8f7"]
    BB22["Block 22\n0x3ed8f8\n0x3ed8ff"]
    BB23["Block 23\n0x3ed900\n0x3ed907"]
    BB24["Block 24\n0x3ed908\n0x3ed90b"]
    BB25["Block 25\n0x3ed90c\n0x3ed90f"]
    BB26["Block 26\n0x3ed910\n0x3ed927"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB26
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB26
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB26
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ed7f4 | 0x3ed81f | 11 |
| 1 | 0x3ed820 | 0x3ed82f | 4 |
| 2 | 0x3ed830 | 0x3ed837 | 2 |
| 3 | 0x3ed838 | 0x3ed83f | 2 |
| 4 | 0x3ed840 | 0x3ed84b | 3 |
| 5 | 0x3ed84c | 0x3ed85b | 4 |
| 6 | 0x3ed85c | 0x3ed86f | 5 |
| 7 | 0x3ed870 | 0x3ed87f | 4 |
| 8 | 0x3ed880 | 0x3ed887 | 2 |
| 9 | 0x3ed888 | 0x3ed88f | 2 |
| 10 | 0x3ed890 | 0x3ed897 | 2 |
| 11 | 0x3ed898 | 0x3ed89f | 2 |
| 12 | 0x3ed8a0 | 0x3ed8a3 | 1 |
| 13 | 0x3ed8a4 | 0x3ed8b3 | 4 |
| 14 | 0x3ed8b4 | 0x3ed8bb | 2 |
| 15 | 0x3ed8bc | 0x3ed8c3 | 2 |
| 16 | 0x3ed8c4 | 0x3ed8cb | 2 |
| 17 | 0x3ed8cc | 0x3ed8d3 | 2 |
| 18 | 0x3ed8d4 | 0x3ed8d7 | 1 |
| 19 | 0x3ed8d8 | 0x3ed8e7 | 4 |
| 20 | 0x3ed8e8 | 0x3ed8ef | 2 |
| 21 | 0x3ed8f0 | 0x3ed8f7 | 2 |
| 22 | 0x3ed8f8 | 0x3ed8ff | 2 |
| 23 | 0x3ed900 | 0x3ed907 | 2 |
| 24 | 0x3ed908 | 0x3ed90b | 1 |
| 25 | 0x3ed90c | 0x3ed90f | 1 |
| 26 | 0x3ed910 | 0x3ed927 | 6 |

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
| 11 | 13 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effectslot | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | typedef ALfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
    alAuxiliaryEffectSlotf["alAuxiliaryEffectSlotf"]
    alAuxiliaryEffectSlotfv_caller["alAuxiliaryEffectSlotfv"]
    alAuxiliaryEffectSlotfv_caller --> alAuxiliaryEffectSlotf
    GetContextRef_callee["GetContextRef"]
    alAuxiliaryEffectSlotf -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alAuxiliaryEffectSlotf -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alAuxiliaryEffectSlotf -->|"call"| raise_callee
    None_callee[""]
    alAuxiliaryEffectSlotf -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSlotf -->|"call"| None_callee
    raise_callee["raise"]
    alAuxiliaryEffectSlotf -->|"call"| raise_callee
    None_callee[""]
    alAuxiliaryEffectSlotf -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSlotf -->|"call"| None_callee
    raise_callee["raise"]
    alAuxiliaryEffectSlotf -->|"call"| raise_callee
    None_callee[""]
    alAuxiliaryEffectSlotf -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSlotf -->|"call"| None_callee
    None_callee[""]
    alAuxiliaryEffectSlotf -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alAuxiliaryEffectSlotf -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alAuxiliaryEffectSlotfv` | `—` | `0x3ed928` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3ed814` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3ed828` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ed884` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed898` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed898` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ed8b8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed8cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed8cc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ed8ec` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ed900` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ed900` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ed90c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3ed924` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923458` | — | — | DATA | No | Yes |
| `0x86c170` | — | — | INDIRECTION | No | Yes |
| `0x89d180` | — | — | DATA | No | Yes |
| `0x3ed950` | alAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alAuxiliaryEffectSlotf | — | WRITE | Yes | Yes |
