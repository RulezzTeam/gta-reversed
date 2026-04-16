# Function: `alGetListeneriv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408a14` |
| **Signature** | `void alGetListeneriv(ALenum param, ALint * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x408a14` .. `0x408b93` |

## Function Metadata

**Comment:**

alListener.c:433
DWARF DIE: 21be4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x408a14
 * Signature: void alGetListeneriv(ALenum param, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGetListener3i @ 0x408888 | (global)
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALenum * | ALenum
 * TYPE: ALint * | ALint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:433
   DWARF DIE: 21be4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetListeneriv(ALenum param,ALint *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if ((param | 2U) == 0x1006) {
    alGetListener3i(param,values,values + 1,values + 2);
    return;
  }
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (values == (ALint *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00408b7c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if (param == 0x100f) {
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*context->Device->Funcs->Lock)(context->Device);
    *values = (int)context->Listener->Forward[0];
    values[1] = (int)context->Listener->Forward[1];
    values[2] = (int)context->Listener->Forward[2];
    values[3] = (int)context->Listener->Up[0];
    values[4] = (int)context->Listener->Up[1];
    values[5] = (int)context->Listener->Up[2];
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*context->Device->Funcs->Unlock)(context->Device);
  }
  else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00408b7c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_00408b80:
  ALCcontext_DecRef(context);
  return;
LAB_00408b7c:
  ClearExclusiveLocal();
  goto LAB_00408b80;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x408a28` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 1 | `0x408a30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x1006, 4)` | Integer equality comparison (==) |
| 2 | `0x408a38` | **CBRANCH** | `` | `(ram, 0x408a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x408a3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x408a40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x408a58` | **CALL** | `` | `(ram, 0x408888, 8), (register, 0x4000, 4), (register, 0x4008, 8), (un...` | Direct function call |
| 6 | `0x408a58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x408a58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x408a58` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 9 | `0x408a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 10 | `0x408a5c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x408a64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x408a64` | **CBRANCH** | `` | `(ram, 0x408b04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x408a68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x408a68` | **CBRANCH** | `` | `(ram, 0x408b14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x408a70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x100f, 4)` | Integer equality comparison (==) |
| 16 | `0x408a74` | **CBRANCH** | `` | `(ram, 0x408b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x408a78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x408a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x408a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x408a84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x408a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x408a88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x408a8c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x408a8c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x408a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x408a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x408a94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x408a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x408a98` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 30 | `0x408a9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 31 | `0x408a9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x408aa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x408aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x408aa4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x408aa4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x408aa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x408aa8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 38 | `0x408aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 39 | `0x408aac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x408aac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x408ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x408ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x408ab4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x408ab4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x408ab4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x408ab8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 47 | `0x408abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 48 | `0x408abc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x408abc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x408ac0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x408ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x408ac4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x408ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x408ac8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 55 | `0x408acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 56 | `0x408acc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x408acc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x408ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x408ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x408ad4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x408ad4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x408ad4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x408ad8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 64 | `0x408adc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 65 | `0x408adc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x408adc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x408ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x408ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x408ae4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x408ae4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x408ae4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x408ae8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 73 | `0x408aec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 74 | `0x408aec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x408aec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x408af0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x408af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x408af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x408af4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x408af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x408af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x408afc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 83 | `0x408afc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x408b00` | **BRANCH** | `` | `(ram, 0x408b80, 1)` | Unconditional jump to target address |
| 85 | `0x408b10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 86 | `0x408b10` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 87 | `0x408b20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x408b20` | **CBRANCH** | `` | `(ram, 0x408b2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 89 | `0x408b28` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 90 | `0x408b28` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x408b2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x408b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x408b34` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 94 | `0x408b34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x408b38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x408b38` | **CBRANCH** | `` | `(ram, 0x408b7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x408b3c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x408b3c` | **CALLOTHER** | `(unique, 0x10000164, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 99 | `0x408b3c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 100 | `0x408b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 101 | `0x408b3c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 102 | `0x408b3c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x408b3c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x408b3c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x408b3c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000164, 1)` | Type cast without changing bit representation |
| 106 | `0x408b40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x408b40` | **CBRANCH** | `` | `(ram, 0x408b34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x408b54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x408b54` | **CBRANCH** | `` | `(ram, 0x408b60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x408b5c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 111 | `0x408b5c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x408b60` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x408b60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x408b68` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 115 | `0x408b68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x408b6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x408b6c` | **CBRANCH** | `` | `(ram, 0x408b7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x408b70` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x408b70` | **CALLOTHER** | `(unique, 0x10000165, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x408b70` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 121 | `0x408b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 122 | `0x408b70` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x408b70` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x408b70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x408b70` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x408b70` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000165, 1)` | Type cast without changing bit representation |
| 127 | `0x408b74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x408b74` | **CBRANCH** | `` | `(ram, 0x408b68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x408b7c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x408b7c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x408b80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x408b90` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 133 | `0x408b90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 134 | `0x408b90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x408b90` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| context | (register, 0x4000, 8) | ? | — | 72 | 789 | 717 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 269 | 794 | 525 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 235 | 795 | 560 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 273 | 343 | 70 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 266 | 343 | 77 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 271 | 343 | 72 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 239 | 340 | 101 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 232 | 340 | 108 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 237 | 340 | 103 |
| param | (register, 0x4000, 4) | ? | — | 23 | 83 | 60 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 262 | 788 | 526 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 228 | 789 | 561 |
| values | (register, 0x4008, 8) | ? | — | 69 | 784 | 715 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef ALenum int | 1 |
| values | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x408b3c | INT_NOTEQUAL@0x408b40 |
| cVar2 | (unique, 0x71f00, 1) | 0x408b70 | INT_NOTEQUAL@0x408b74 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 50

## Decompiler AST

Nodes: 296 | Edges: 295

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x408a14 | — |
| block_1 | BlockNode | B1 | 0x408a3c | — |
| block_2 | BlockNode | B2 | 0x408a5c | — |
| block_3 | BlockNode | B3 | 0x408b04 | — |
| block_4 | BlockNode | B4 | 0x408a68 | — |
| block_5 | BlockNode | B5 | 0x408b14 | — |
| block_6 | BlockNode | B6 | 0x408b24 | — |
| block_7 | BlockNode | B7 | 0x408b2c | — |
| block_8 | BlockNode | B8 | 0x408b34 | — |
| block_9 | BlockNode | B9 | 0x408b3c | — |
| block_10 | BlockNode | B10 | 0x408b3c | — |
| block_11 | BlockNode | B11 | 0x408b3c | — |
| block_12 | BlockNode | B12 | 0x408a6c | — |
| block_13 | BlockNode | B13 | 0x408b48 | — |
| block_14 | BlockNode | B14 | 0x408b58 | — |
| block_15 | BlockNode | B15 | 0x408b60 | — |
| block_16 | BlockNode | B16 | 0x408b68 | — |
| block_17 | BlockNode | B17 | 0x408b7c | — |
| block_18 | BlockNode | B18 | 0x408b70 | — |
| block_19 | BlockNode | B19 | 0x408b70 | — |
| block_20 | BlockNode | B20 | 0x408b70 | — |
| block_21 | BlockNode | B21 | 0x408a78 | — |
| block_22 | BlockNode | B22 | 0x408b80 | — |
| stmt_0 | StmtNode | assignment | 0x408a28 | 0 |
| expr_1 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x408a30 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x1006, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x408a38 | 2 |
| expr_5 | ExprNode | None (ram, 0x408a5c, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x408a3c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x408a40 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | call | 0x408a58 | 5 |
| expr_11 | ExprNode | None (ram, 0x408888, 8), (register, 0x4000, 4), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_12 | StmtNode | return | 0x408a58 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x408a58 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x45, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x408a58 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_18 | StmtNode | call | 0x408a5c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x408a5c | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x408a64 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x408a64 | 12 |
| expr_25 | ExprNode | None (ram, 0x408b04, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x408a68 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x408a68 | 14 |
| expr_29 | ExprNode | None (ram, 0x408b14, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x408a70 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x100f, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x408a74 | 16 |
| expr_33 | ExprNode | None (ram, 0x408b48, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x408a78 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x408a78 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x408a84 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x408a84 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x408a88 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x408a88 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_46 | StmtNode | call | 0x408a8c | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x408a8c | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x69, 4) | — | — |
| stmt_50 | StmtNode | load | 0x408a90 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x408a90 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x408a94 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x408a94 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x408a98 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | store | 0x408a9c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x408a9c | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x75, 4) | — | — |
| stmt_64 | StmtNode | load | 0x408aa0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x408aa0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x408aa4 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x408aa4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x408aa4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x408aa8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | store | 0x408aac | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x408aac | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x81, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x408aac | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x408ab0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x408ab0 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x408ab4 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x408ab4 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x408ab4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x408ab8 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | store | 0x408abc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x408abc | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x408abc | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x408ac0 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x408ac0 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x408ac4 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x408ac4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x408ac8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | store | 0x408acc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x408acc | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x99, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x408acc | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x408ad0 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x408ad0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x408ad4 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x408ad4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x408ad4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x408ad8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x408adc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x408adc | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x408adc | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x408ae0 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x408ae0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | load | 0x408ae4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x408ae4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000104, 8) (register, 0x4040, 8), (const, 0x24, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x408ae4 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x408ae8 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x408aec | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x408aec | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x408aec | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x408af0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x408af0 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x408af4 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x408af4 | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x408af8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x408af8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_164 | StmtNode | call | 0x408afc | 82 |
| expr_165 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x408afc | 83 |
| expr_167 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbd, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x408b00 | 84 |
| expr_169 | ExprNode | None (ram, 0x408b80, 1) | — | — |
| stmt_170 | StmtNode | return | 0x408b10 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x408b10 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x408b20 | 87 |
| expr_175 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x408b20 | 88 |
| expr_177 | ExprNode | None (ram, 0x408b2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_178 | StmtNode | call | 0x408b28 | 89 |
| expr_179 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x408b28 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xfd, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x408b2c | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x408b2c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_186 | StmtNode | load | 0x408b34 | 93 |
| expr_187 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x408b34 | 94 |
| expr_189 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x408b38 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x408b38 | 96 |
| expr_193 | ExprNode | None (ram, 0x408b7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x408b3c | 97 |
| expr_195 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | call | 0x408b3c | 98 |
| expr_197 | ExprNode | (unique, 0x10000164, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x408b3c | 99 |
| expr_199 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_200 | StmtNode | store | 0x408b3c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_202 | StmtNode | call | 0x408b3c | 101 |
| expr_203 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x408b3c | 102 |
| expr_205 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x408b3c | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x10e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x408b3c | 104 |
| expr_209 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x408b3c | 105 |
| expr_211 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000164, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x408b40 | 106 |
| expr_213 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x408b40 | 107 |
| expr_215 | ExprNode | None (ram, 0x408b34, 1), (unique, 0x31300, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x408b54 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x408b54 | 109 |
| expr_219 | ExprNode | None (ram, 0x408b60, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | call | 0x408b5c | 110 |
| expr_221 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x408b5c | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xdb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x408b60 | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x408b60 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_228 | StmtNode | load | 0x408b68 | 114 |
| expr_229 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x408b68 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x408b6c | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x408b6c | 117 |
| expr_235 | ExprNode | None (ram, 0x408b7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x408b70 | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | call | 0x408b70 | 119 |
| expr_239 | ExprNode | (unique, 0x10000165, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x408b70 | 120 |
| expr_241 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_242 | StmtNode | store | 0x408b70 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_244 | StmtNode | call | 0x408b70 | 122 |
| expr_245 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x408b70 | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x408b70 | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xec, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x408b70 | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x408b70 | 126 |
| expr_253 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000165, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x408b74 | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x408b74 | 128 |
| expr_257 | ExprNode | None (ram, 0x408b68, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | call | 0x408b7c | 129 |
| expr_259 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x408b7c | 130 |
| expr_261 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x408b80 | 131 |
| expr_263 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_264 | StmtNode | call | 0x408b90 | 132 |
| expr_265 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | return | 0x408b90 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x408b90 | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xcf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x408b90 | 135 |
| expr_271 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x408a28 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 1 | 0x408a30 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x1006, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x1006, 4) | inferred |
| 2 | 0x408a38 | if ((register, 0x108, 1)) goto (ram, 0x408a5c, 1) |  | (ram, 0x408a5c, 1), (register, 0x108, 1) | inferred |
| 3 | 0x408a3c | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 4 | 0x408a40 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 5 | 0x408a58 | (ram, 0x408888, 8)((register, 0x4000, 4), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x408888, 8), (register, 0x4000, 4), (register, 0x4008, 8), (... | inferred |
| 6 | 0x408a58 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x408a58 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x45, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x45, 4) | inferred |
| 8 | 0x408a58 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 9 | 0x408a5c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 10 | 0x408a5c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x48, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x48, 4) | inferred |
| 11 | 0x408a64 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x408a64 | if ((unique, 0x31600, 1)) goto (ram, 0x408b04, 1) |  | (ram, 0x408b04, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x408a68 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x408a68 | if ((unique, 0x31600, 1)) goto (ram, 0x408b14, 1) |  | (ram, 0x408b14, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x408a70 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x100f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x100f, 4) | inferred |
| 16 | 0x408a74 | if ((register, 0x108, 1)) goto (ram, 0x408b48, 1) |  | (ram, 0x408b48, 1), (register, 0x108, 1) | inferred |
| 17 | 0x408a78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x408a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 19 | 0x408a84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x408a84 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 21 | 0x408a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x408a88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 23 | 0x408a8c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x408a8c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x69, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x69, 4) | inferred |
| 25 | 0x408a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x408a90 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x408a94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x408a94 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 29 | 0x408a98 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x408a9c | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 31 | 0x408a9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x75, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x75, 4) | inferred |
| 32 | 0x408aa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x408aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x408aa4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x408aa4 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x1000008c, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 36 | 0x408aa4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 37 | 0x408aa8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 38 | 0x408aac | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 39 | 0x408aac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x81, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x81, 4) | inferred |
| 40 | 0x408aac | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 41 | 0x408ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x408ab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x408ab4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x408ab4 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 45 | 0x408ab4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ac, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 46 | 0x408ab8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 47 | 0x408abc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 48 | 0x408abc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8d, 4) | inferred |
| 49 | 0x408abc | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 50 | 0x408ac0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x408ac0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 52 | 0x408ac4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x408ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 54 | 0x408ac8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x408acc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 56 | 0x408acc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x99, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x99, 4) | inferred |
| 57 | 0x408acc | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 58 | 0x408ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x408ad0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x408ad4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x408ad4 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 62 | 0x408ad4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 63 | 0x408ad8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x408adc | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 65 | 0x408adc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa5, 4) | inferred |
| 66 | 0x408adc | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 67 | 0x408ae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x408ae0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 69 | 0x408ae4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x408ae4 | (unique, 0x10000104, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000104, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 71 | 0x408ae4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 72 | 0x408ae8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 73 | 0x408aec | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 74 | 0x408aec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb1, 4) | inferred |
| 75 | 0x408aec | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 76 | 0x408af0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x408af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 78 | 0x408af4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x408af4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 80 | 0x408af8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x408af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 82 | 0x408afc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x408afc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbd, 4) | inferred |
| 84 | 0x408b00 | branch((ram, 0x408b80, 1)) |  | (ram, 0x408b80, 1) | inferred |
| 85 | 0x408b10 | return  |  | (const, 0x0, 8) | inferred |
| 86 | 0x408b10 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 87 | 0x408b20 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 88 | 0x408b20 | if ((unique, 0x31500, 1)) goto (ram, 0x408b2c, 1) |  | (ram, 0x408b2c, 1), (unique, 0x31500, 1) | inferred |
| 89 | 0x408b28 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 90 | 0x408b28 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xfd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xfd, 4) | inferred |
| 91 | 0x408b2c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 92 | 0x408b2c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 93 | 0x408b34 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 94 | 0x408b34 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 95 | 0x408b38 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 96 | 0x408b38 | if ((unique, 0x31300, 1)) goto (ram, 0x408b7c, 1) |  | (ram, 0x408b7c, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x408b3c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x408b3c | (unique, 0x10000164, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000164, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 99 | 0x408b3c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 100 | 0x408b3c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 101 | 0x408b3c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 102 | 0x408b3c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 103 | 0x408b3c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10e, 4) | inferred |
| 104 | 0x408b3c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 105 | 0x408b3c | (unique, 0x72200, 1) = cast((unique, 0x10000164, 1)) | (unique, 0x72200, 1) | (unique, 0x10000164, 1) | inferred |
| 106 | 0x408b40 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 107 | 0x408b40 | if ((unique, 0x31300, 1)) goto (ram, 0x408b34, 1) |  | (ram, 0x408b34, 1), (unique, 0x31300, 1) | inferred |
| 108 | 0x408b54 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 109 | 0x408b54 | if ((unique, 0x31500, 1)) goto (ram, 0x408b60, 1) |  | (ram, 0x408b60, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x408b5c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 111 | 0x408b5c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xdb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xdb, 4) | inferred |
| 112 | 0x408b60 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 113 | 0x408b60 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 114 | 0x408b68 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 115 | 0x408b68 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 116 | 0x408b6c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 117 | 0x408b6c | if ((unique, 0x31300, 1)) goto (ram, 0x408b7c, 1) |  | (ram, 0x408b7c, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x408b70 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 119 | 0x408b70 | (unique, 0x10000165, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000165, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 120 | 0x408b70 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 121 | 0x408b70 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 122 | 0x408b70 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 123 | 0x408b70 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 124 | 0x408b70 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xec, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xec, 4) | inferred |
| 125 | 0x408b70 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 126 | 0x408b70 | (unique, 0x72200, 1) = cast((unique, 0x10000165, 1)) | (unique, 0x72200, 1) | (unique, 0x10000165, 1) | inferred |
| 127 | 0x408b74 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 128 | 0x408b74 | if ((unique, 0x31300, 1)) goto (ram, 0x408b68, 1) |  | (ram, 0x408b68, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x408b7c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 130 | 0x408b7c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 131 | 0x408b80 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 132 | 0x408b90 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x408b90 | return  |  | (const, 0x0, 8) | inferred |
| 134 | 0x408b90 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xcf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xcf, 4) | inferred |
| 135 | 0x408b90 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x408a14\n0x408a38"]
    BB1["Block 1\n0x408a3c\n0x408a58"]
    BB2["Block 2\n0x408a5c\n0x408a64"]
    BB3["Block 3\n0x408b04\n0x408b10"]
    BB4["Block 4\n0x408a68\n0x408a68"]
    BB5["Block 5\n0x408b14\n0x408b20"]
    BB6["Block 6\n0x408b24\n0x408b28"]
    BB7["Block 7\n0x408b2c\n0x408b30"]
    BB8["Block 8\n0x408b34\n0x408b38"]
    BB9["Block 9\n0x408b3c\n0x408b3c"]
    BB10["Block 10\n0x408b3c\n0x408b3c"]
    BB11["Block 11\n0x408b3c\n0x408b40"]
    BB12["Block 12\n0x408a6c\n0x408a74"]
    BB13["Block 13\n0x408b48\n0x408b54"]
    BB14["Block 14\n0x408b58\n0x408b5c"]
    BB15["Block 15\n0x408b60\n0x408b64"]
    BB16["Block 16\n0x408b68\n0x408b6c"]
    BB17["Block 17\n0x408b7c\n0x408b7c"]
    BB18["Block 18\n0x408b70\n0x408b70"]
    BB19["Block 19\n0x408b70\n0x408b70"]
    BB20["Block 20\n0x408b70\n0x408b74"]
    BB21["Block 21\n0x408a78\n0x408b00"]
    BB22["Block 22\n0x408b80\n0x408b90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB21
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB16
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408a14 | 0x408a38 | 0 | 2 |
| 1 | 0x408a3c | 0x408a58 | 1 | 0 |
| 2 | 0x408a5c | 0x408a64 | 1 | 2 |
| 3 | 0x408b04 | 0x408b10 | 1 | 0 |
| 4 | 0x408a68 | 0x408a68 | 1 | 2 |
| 5 | 0x408b14 | 0x408b20 | 1 | 2 |
| 6 | 0x408b24 | 0x408b28 | 1 | 1 |
| 7 | 0x408b2c | 0x408b30 | 2 | 1 |
| 8 | 0x408b34 | 0x408b38 | 2 | 2 |
| 9 | 0x408b3c | 0x408b3c | 1 | 2 |
| 10 | 0x408b3c | 0x408b3c | 1 | 1 |
| 11 | 0x408b3c | 0x408b40 | 2 | 2 |
| 12 | 0x408a6c | 0x408a74 | 1 | 2 |
| 13 | 0x408b48 | 0x408b54 | 1 | 2 |
| 14 | 0x408b58 | 0x408b5c | 1 | 1 |
| 15 | 0x408b60 | 0x408b64 | 2 | 1 |
| 16 | 0x408b68 | 0x408b6c | 2 | 2 |
| 17 | 0x408b7c | 0x408b7c | 2 | 1 |
| 18 | 0x408b70 | 0x408b70 | 1 | 2 |
| 19 | 0x408b70 | 0x408b70 | 1 | 1 |
| 20 | 0x408b70 | 0x408b74 | 2 | 2 |
| 21 | 0x408a78 | 0x408b00 | 1 | 1 |
| 22 | 0x408b80 | 0x408b90 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x408a14\n0x408a3b"]
    BB1["Block 1\n0x408a3c\n0x408a5b"]
    BB2["Block 2\n0x408a5c\n0x408a67"]
    BB3["Block 3\n0x408a68\n0x408a6b"]
    BB4["Block 4\n0x408a6c\n0x408a77"]
    BB5["Block 5\n0x408a78\n0x408b03"]
    BB6["Block 6\n0x408b04\n0x408b13"]
    BB7["Block 7\n0x408b14\n0x408b23"]
    BB8["Block 8\n0x408b24\n0x408b2b"]
    BB9["Block 9\n0x408b2c\n0x408b33"]
    BB10["Block 10\n0x408b34\n0x408b3b"]
    BB11["Block 11\n0x408b3c\n0x408b43"]
    BB12["Block 12\n0x408b44\n0x408b47"]
    BB13["Block 13\n0x408b48\n0x408b57"]
    BB14["Block 14\n0x408b58\n0x408b5f"]
    BB15["Block 15\n0x408b60\n0x408b67"]
    BB16["Block 16\n0x408b68\n0x408b6f"]
    BB17["Block 17\n0x408b70\n0x408b77"]
    BB18["Block 18\n0x408b78\n0x408b7b"]
    BB19["Block 19\n0x408b7c\n0x408b7f"]
    BB20["Block 20\n0x408b80\n0x408b93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB20
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x408a14 | 0x408a3b | 10 |
| 1 | 0x408a3c | 0x408a5b | 8 |
| 2 | 0x408a5c | 0x408a67 | 3 |
| 3 | 0x408a68 | 0x408a6b | 1 |
| 4 | 0x408a6c | 0x408a77 | 3 |
| 5 | 0x408a78 | 0x408b03 | 35 |
| 6 | 0x408b04 | 0x408b13 | 4 |
| 7 | 0x408b14 | 0x408b23 | 4 |
| 8 | 0x408b24 | 0x408b2b | 2 |
| 9 | 0x408b2c | 0x408b33 | 2 |
| 10 | 0x408b34 | 0x408b3b | 2 |
| 11 | 0x408b3c | 0x408b43 | 2 |
| 12 | 0x408b44 | 0x408b47 | 1 |
| 13 | 0x408b48 | 0x408b57 | 4 |
| 14 | 0x408b58 | 0x408b5f | 2 |
| 15 | 0x408b60 | 0x408b67 | 2 |
| 16 | 0x408b68 | 0x408b6f | 2 |
| 17 | 0x408b70 | 0x408b77 | 2 |
| 18 | 0x408b78 | 0x408b7b | 1 |
| 19 | 0x408b7c | 0x408b7f | 1 |
| 20 | 0x408b80 | 0x408b93 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef ALenum int |
| parameter | values | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x408888, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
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
    alGetListeneriv["alGetListeneriv"]
    alGetListener3i_callee["alGetListener3i"]
    alGetListeneriv -->|"call"| alGetListener3i_callee
    GetContextRef_callee["GetContextRef"]
    alGetListeneriv -->|"call"| GetContextRef_callee
    None_callee[""]
    alGetListeneriv --->|"indirect"| None_callee
    None_callee[""]
    alGetListeneriv --->|"indirect"| None_callee
    raise_callee["raise"]
    alGetListeneriv -->|"call"| raise_callee
    None_callee[""]
    alGetListeneriv -->|"call"| None_callee
    None_callee[""]
    alGetListeneriv -->|"call"| None_callee
    raise_callee["raise"]
    alGetListeneriv -->|"call"| raise_callee
    None_callee[""]
    alGetListeneriv -->|"call"| None_callee
    None_callee[""]
    alGetListeneriv -->|"call"| None_callee
    None_callee[""]
    alGetListeneriv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetListeneriv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGetListener3i` | `—` | `0x408888` | `0x408a58` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x408a5c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x408a8c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x408afc` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408b28` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408b3c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408b3c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408b5c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408b70` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408b70` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x408b7c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x408b90` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922fc8` | — | — | DATA | No | Yes |
| `0x86c748` | — | — | INDIRECTION | No | Yes |
| `0x89ebb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetListeneriv | — | WRITE | Yes | Yes |
