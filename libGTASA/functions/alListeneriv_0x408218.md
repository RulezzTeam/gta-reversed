# Function: `alListeneriv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408218` |
| **Signature** | `void alListeneriv(ALenum param, ALint * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x408218` .. `0x408333` |

## Function Metadata

**Comment:**

alListener.c:214
DWARF DIE: 21b77c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x408218
 * Signature: void alListeneriv(ALenum param, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alListener3f @ 0x407cd4 | (global)
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: alListenerfv @ 0x407ec4 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALint * | ALint
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:214
   DWARF DIE: 21b77c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alListeneriv(ALenum param,ALint *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  undefined1[16] auVar4 [16];
  undefined1[16] local_40;
  undefined8 uStack_38;
  float local_30;
  float local_2c;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if (values == (ALint *)0x0) {
LAB_00408270:
    context = GetContextRef();
    if (context != (ALCcontext *)0x0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (values == (ALint *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_0040831c;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa003;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      else {
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_0040831c;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa002;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
LAB_00408320:
      ALCcontext_DecRef(context);
      return;
    }
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: ALfloat[6] fvals@[DW_OP_breg31(sp): 0] */
    if (param != 0x1004) {
      if (param == 0x100f) {
        auVar4 = NEON_scvtf(*(undefined1 (*) [16])values,4);
        uStack_38 = auVar4._8_8_;
        local_40 = auVar4._0_8_;
        local_30 = (float)values[4];
        local_2c = (float)values[5];
        alListenerfv(0x100f,(ALfloat *)&local_40);
        return;
      }
      if (param != 0x1006) goto LAB_00408270;
    }
    alListener3f(param,(float)*values,(float)values[1],(float)values[2]);
  }
  return;
LAB_0040831c:
  ClearExclusiveLocal();
  goto LAB_00408320;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x408218` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x40822c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x40822c` | **CBRANCH** | `` | `(ram, 0x408270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x408234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1004, 4)` | Integer inequality comparison (!=) |
| 4 | `0x408238` | **CBRANCH** | `` | `(ram, 0x408254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x408240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x100f, 4)` | Integer equality comparison (==) |
| 6 | `0x408244` | **CBRANCH** | `` | `(ram, 0x4082b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x40824c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1006, 4)` | Integer inequality comparison (!=) |
| 8 | `0x408250` | **CBRANCH** | `` | `(ram, 0x408270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x408254` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 10 | `0x408254` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x408254` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x408258` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x408258` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x40825c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 15 | `0x408260` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 16 | `0x408264` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 17 | `0x408268` | **CALL** | `` | `(ram, 0x407cd4, 8), (register, 0x4000, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 18 | `0x408268` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x40826c` | **BRANCH** | `` | `(ram, 0x4082e4, 1)` | Unconditional jump to target address |
| 20 | `0x408270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 21 | `0x408270` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x408278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x408278` | **CBRANCH** | `` | `(ram, 0x4082e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x408288` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x408288` | **CBRANCH** | `` | `(ram, 0x4082f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x40828c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x40828c` | **CBRANCH** | `` | `(ram, 0x408298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x408294` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 29 | `0x408294` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x408298` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x408298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4082a0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 33 | `0x4082a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4082a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x4082a4` | **CBRANCH** | `` | `(ram, 0x40831c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4082a8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x4082a8` | **CALLOTHER** | `(unique, 0x100000d1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x4082a8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4082a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 40 | `0x4082a8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x4082a8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4082a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4082a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4082a8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000d1, 1)` | Type cast without changing bit representation |
| 45 | `0x4082ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x4082ac` | **CBRANCH** | `` | `(ram, 0x4082a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4082b4` | **LOAD** | `(unique, 0x10000066, 16)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 48 | `0x4082b4` | **CAST** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 49 | `0x4082c0` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xc8, 4), (unique, 0x10000066, 16), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x4082c4` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x4082c4` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x4082c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x4082c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4082cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 55 | `0x4082d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4082d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4082d8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 58 | `0x4082e0` | **CALL** | `` | `(ram, 0x407ec4, 8), (const, 0x100f, 4), (unique, 0x100000c8, 8)` | Direct function call |
| 59 | `0x4082e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x5000, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4082e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x5008, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4082e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5000, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4082e0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5000, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4082e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4082e0` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 65 | `0x4082e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4082f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x4082f0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 68 | `0x4082f0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 69 | `0x4082f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x4082f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 71 | `0x4082f4` | **CBRANCH** | `` | `(ram, 0x408300, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4082fc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 73 | `0x4082fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x408300` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x408300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x408308` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 77 | `0x408308` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x40830c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x40830c` | **CBRANCH** | `` | `(ram, 0x40831c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x408310` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 81 | `0x408310` | **CALLOTHER** | `(unique, 0x100000d0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 82 | `0x408310` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 83 | `0x408310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 84 | `0x408310` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x408310` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x408310` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x408310` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x408310` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000d0, 1)` | Type cast without changing bit representation |
| 89 | `0x408314` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x408314` | **CBRANCH** | `` | `(ram, 0x408308, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x40831c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 92 | `0x40831c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x408320` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x408330` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 95 | `0x408330` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x408330` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x408330` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 197 | 867 | 670 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 147 | 868 | 721 |
| context | (register, 0x4000, 8) | ? | — | 115 | 861 | 746 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 190 | 861 | 671 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 140 | 858 | 718 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 201 | 286 | 85 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 194 | 286 | 92 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 199 | 286 | 87 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 151 | 289 | 138 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 144 | 289 | 145 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 149 | 289 | 140 |
| auVar4 | (register, 0x5000, 16) | ? | — | 210 | 524 | 314 |
| param | (register, 0x4000, 4) | ? | — | 28 | 91 | 63 |
| values | (register, 0x4008, 8) | ? | — | 21 | 865 | 844 |
| local_30 | (register, 0x5000, 4) | ? | — | 219 | 763 | 544 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 763 | 763 | 0 |
| local_2c | (register, 0x5000, 4) | ? | — | 232 | 774 | 542 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 774 | 774 | 0 |
| local_40 | (register, 0x5000, 8) | ? | — | 523 | 741 | 218 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 741 | 741 | 0 |
| uStack_38 | (register, 0x5008, 8) | ? | — | 524 | 752 | 228 |
| uStack_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 752 | 752 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef ALenum int | 1 |
| values | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x408310 | INT_NOTEQUAL@0x408314 |
| cVar2 | (unique, 0x71f00, 1) | 0x4082a8 | INT_NOTEQUAL@0x4082ac |

### SSA Def-Use Graph

Nodes: 22 | Edges: 56

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x408218 | — |
| block_1 | BlockNode | B1 | 0x408230 | — |
| block_2 | BlockNode | B2 | 0x40823c | — |
| block_3 | BlockNode | B3 | 0x4082b4 | — |
| block_4 | BlockNode | B4 | 0x408248 | — |
| block_5 | BlockNode | B5 | 0x408270 | — |
| block_6 | BlockNode | B6 | 0x40827c | — |
| block_7 | BlockNode | B7 | 0x4082f4 | — |
| block_8 | BlockNode | B8 | 0x4082f8 | — |
| block_9 | BlockNode | B9 | 0x408300 | — |
| block_10 | BlockNode | B10 | 0x408308 | — |
| block_11 | BlockNode | B11 | 0x408310 | — |
| block_12 | BlockNode | B12 | 0x408310 | — |
| block_13 | BlockNode | B13 | 0x408310 | — |
| block_14 | BlockNode | B14 | 0x40828c | — |
| block_15 | BlockNode | B15 | 0x408290 | — |
| block_16 | BlockNode | B16 | 0x408298 | — |
| block_17 | BlockNode | B17 | 0x4082a0 | — |
| block_18 | BlockNode | B18 | 0x40831c | — |
| block_19 | BlockNode | B19 | 0x4082a8 | — |
| block_20 | BlockNode | B20 | 0x4082a8 | — |
| block_21 | BlockNode | B21 | 0x4082a8 | — |
| block_22 | BlockNode | B22 | 0x408320 | — |
| block_23 | BlockNode | B23 | 0x408254 | — |
| block_24 | BlockNode | B24 | 0x4082e4 | — |
| stmt_0 | StmtNode | assignment | 0x408218 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40822c | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x40822c | 2 |
| expr_5 | ExprNode | None (ram, 0x408270, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x408234 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1004, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x408238 | 4 |
| expr_9 | ExprNode | None (ram, 0x408254, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x408240 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x100f, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x408244 | 6 |
| expr_13 | ExprNode | None (ram, 0x4082b4, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x40824c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1006, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x408250 | 8 |
| expr_17 | ExprNode | None (ram, 0x408270, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x408254 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | load | 0x408254 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x408254 | 11 |
| expr_23 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x408258 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x408258 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x40825c | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x408260 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x408264 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | call | 0x408268 | 17 |
| expr_35 | ExprNode | None (ram, 0x407cd4, 8), (register, 0x4000, 4), (register, 0x5000, 4), (regis... | — | — |
| stmt_36 | StmtNode | assignment | 0x408268 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5b, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x40826c | 19 |
| expr_39 | ExprNode | None (ram, 0x4082e4, 1) | — | — |
| stmt_40 | StmtNode | call | 0x408270 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x408270 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x73, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x408278 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x408278 | 23 |
| expr_47 | ExprNode | None (ram, 0x4082e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x408288 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x408288 | 25 |
| expr_51 | ExprNode | None (ram, 0x4082f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x40828c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x40828c | 27 |
| expr_55 | ExprNode | None (ram, 0x408298, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x408294 | 28 |
| expr_57 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x408294 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x83, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x408298 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x408298 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4082a0 | 32 |
| expr_65 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4082a0 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4082a4 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x4082a4 | 35 |
| expr_71 | ExprNode | None (ram, 0x40831c, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4082a8 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x4082a8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000d1, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x4082a8 | 38 |
| expr_77 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_78 | StmtNode | store | 0x4082a8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_80 | StmtNode | call | 0x4082a8 | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4082a8 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4082a8 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x94, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4082a8 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4082a8 | 44 |
| expr_89 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000d1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4082ac | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x4082ac | 46 |
| expr_93 | ExprNode | None (ram, 0x4082a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4082b4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000066, 16) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4082b4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4082c0 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 16) (const, 0xc8, 4), (unique, 0x10000066, 16), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x4082c4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4082c4 | 51 |
| expr_103 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_104 | StmtNode | load | 0x4082c8 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4082c8 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4082cc | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | load | 0x4082d4 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4082d4 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4082d8 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | call | 0x4082e0 | 58 |
| expr_117 | ExprNode | None (ram, 0x407ec4, 8), (const, 0x100f, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4082e0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x5000, 8), (const, 0xf0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4082e0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x5008, 8), (const, 0xf0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4082e0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5000, 4), (const, 0xf0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4082e0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5000, 4), (const, 0xf0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4082e0 | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4082e0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c8, 8) (register, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4082e4 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | return | 0x4082f0 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4082f0 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4082f0 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | return | 0x4082f0 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4082f4 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x4082f4 | 71 |
| expr_143 | ExprNode | None (ram, 0x408300, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | call | 0x4082fc | 72 |
| expr_145 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4082fc | 73 |
| expr_147 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x408300 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x408300 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_152 | StmtNode | load | 0x408308 | 76 |
| expr_153 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x408308 | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x40830c | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x40830c | 79 |
| expr_159 | ExprNode | None (ram, 0x40831c, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x408310 | 80 |
| expr_161 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | call | 0x408310 | 81 |
| expr_163 | ExprNode | (unique, 0x100000d0, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x408310 | 82 |
| expr_165 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_166 | StmtNode | store | 0x408310 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_168 | StmtNode | call | 0x408310 | 84 |
| expr_169 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x408310 | 85 |
| expr_171 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x408310 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x408310 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x408310 | 88 |
| expr_177 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000d0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x408314 | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x408314 | 90 |
| expr_181 | ExprNode | None (ram, 0x408308, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | call | 0x40831c | 91 |
| expr_183 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x40831c | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x408320 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_188 | StmtNode | call | 0x408330 | 94 |
| expr_189 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | return | 0x408330 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x408330 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xae, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x408330 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x408218 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x40822c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x40822c | if ((unique, 0x31600, 1)) goto (ram, 0x408270, 1) |  | (ram, 0x408270, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x408234 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1004, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1004, 4) | inferred |
| 4 | 0x408238 | if ((register, 0x108, 1)) goto (ram, 0x408254, 1) |  | (ram, 0x408254, 1), (register, 0x108, 1) | inferred |
| 5 | 0x408240 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x100f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x100f, 4) | inferred |
| 6 | 0x408244 | if ((register, 0x108, 1)) goto (ram, 0x4082b4, 1) |  | (ram, 0x4082b4, 1), (register, 0x108, 1) | inferred |
| 7 | 0x40824c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1006, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1006, 4) | inferred |
| 8 | 0x408250 | if ((register, 0x108, 1)) goto (ram, 0x408270, 1) |  | (ram, 0x408270, 1), (register, 0x108, 1) | inferred |
| 9 | 0x408254 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 10 | 0x408254 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x408254 | (unique, 0x1a2300, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 12 | 0x408258 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x408258 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 14 | 0x40825c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x408260 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 16 | 0x408264 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 17 | 0x408268 | (ram, 0x407cd4, 8)((register, 0x4000, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x407cd4, 8), (register, 0x4000, 4), (register, 0x5000, 4), (... | inferred |
| 18 | 0x408268 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5b, 4) | inferred |
| 19 | 0x40826c | branch((ram, 0x4082e4, 1)) |  | (ram, 0x4082e4, 1) | inferred |
| 20 | 0x408270 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 21 | 0x408270 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x73, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x73, 4) | inferred |
| 22 | 0x408278 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x408278 | if ((unique, 0x31600, 1)) goto (ram, 0x4082e4, 1) |  | (ram, 0x4082e4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x408288 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x408288 | if ((unique, 0x31600, 1)) goto (ram, 0x4082f4, 1) |  | (ram, 0x4082f4, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x40828c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 27 | 0x40828c | if ((unique, 0x31500, 1)) goto (ram, 0x408298, 1) |  | (ram, 0x408298, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x408294 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 29 | 0x408294 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x83, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x83, 4) | inferred |
| 30 | 0x408298 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x408298 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 32 | 0x4082a0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 33 | 0x4082a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x4082a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x4082a4 | if ((unique, 0x31300, 1)) goto (ram, 0x40831c, 1) |  | (ram, 0x40831c, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x4082a8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x4082a8 | (unique, 0x100000d1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000d1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 38 | 0x4082a8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 39 | 0x4082a8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 40 | 0x4082a8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 41 | 0x4082a8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 42 | 0x4082a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x94, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x94, 4) | inferred |
| 43 | 0x4082a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x4082a8 | (unique, 0x72200, 1) = cast((unique, 0x100000d1, 1)) | (unique, 0x72200, 1) | (unique, 0x100000d1, 1) | inferred |
| 45 | 0x4082ac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 46 | 0x4082ac | if ((unique, 0x31300, 1)) goto (ram, 0x4082a0, 1) |  | (ram, 0x4082a0, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x4082b4 | (unique, 0x10000066, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000066, 16) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 48 | 0x4082b4 | (unique, 0x100000c0, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8) | inferred |
| 49 | 0x4082c0 | (register, 0x5000, 16) = (const, 0xc8, 4)((unique, 0x10000066, 16), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xc8, 4), (unique, 0x10000066, 16), (const, 0x4, 1) | inferred |
| 50 | 0x4082c4 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 51 | 0x4082c4 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 52 | 0x4082c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x4082c8 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4082cc | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x4082d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4082d4 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 57 | 0x4082d8 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 58 | 0x4082e0 | (ram, 0x407ec4, 8)((const, 0x100f, 4), (unique, 0x100000c8, 8)) |  | (ram, 0x407ec4, 8), (const, 0x100f, 4), (unique, 0x100000c8, 8) | inferred |
| 59 | 0x4082e0 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x5000, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x5000, 8), (const, 0xf0, 4) | inferred |
| 60 | 0x4082e0 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x5008, 8), (const, 0xf0, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x5008, 8), (const, 0xf0, 4) | inferred |
| 61 | 0x4082e0 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5000, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5000, 4), (const, 0xf0, 4) | inferred |
| 62 | 0x4082e0 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5000, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5000, 4), (const, 0xf0, 4) | inferred |
| 63 | 0x4082e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf0, 4) | inferred |
| 64 | 0x4082e0 | (unique, 0x100000c8, 8) = cast((register, 0x8, 8)) | (unique, 0x100000c8, 8) | (register, 0x8, 8) | inferred |
| 65 | 0x4082e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x4082f0 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x4082f0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x4082f0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x4082f0 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x4082f4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 71 | 0x4082f4 | if ((unique, 0x31500, 1)) goto (ram, 0x408300, 1) |  | (ram, 0x408300, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x4082fc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 73 | 0x4082fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb5, 4) | inferred |
| 74 | 0x408300 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 75 | 0x408300 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 76 | 0x408308 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 77 | 0x408308 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 78 | 0x40830c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 79 | 0x40830c | if ((unique, 0x31300, 1)) goto (ram, 0x40831c, 1) |  | (ram, 0x40831c, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x408310 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 81 | 0x408310 | (unique, 0x100000d0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000d0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 82 | 0x408310 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 83 | 0x408310 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 84 | 0x408310 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 85 | 0x408310 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 86 | 0x408310 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc6, 4) | inferred |
| 87 | 0x408310 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 88 | 0x408310 | (unique, 0x72200, 1) = cast((unique, 0x100000d0, 1)) | (unique, 0x72200, 1) | (unique, 0x100000d0, 1) | inferred |
| 89 | 0x408314 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 90 | 0x408314 | if ((unique, 0x31300, 1)) goto (ram, 0x408308, 1) |  | (ram, 0x408308, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x40831c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 92 | 0x40831c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 93 | 0x408320 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 94 | 0x408330 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x408330 | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x408330 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xae, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xae, 4) | inferred |
| 97 | 0x408330 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x408218\n0x40822c"]
    BB1["Block 1\n0x408230\n0x408238"]
    BB2["Block 2\n0x40823c\n0x408244"]
    BB3["Block 3\n0x4082b4\n0x4082f0"]
    BB4["Block 4\n0x408248\n0x408250"]
    BB5["Block 5\n0x408270\n0x408278"]
    BB6["Block 6\n0x40827c\n0x408288"]
    BB7["Block 7\n0x4082f4\n0x4082f4"]
    BB8["Block 8\n0x4082f8\n0x4082fc"]
    BB9["Block 9\n0x408300\n0x408304"]
    BB10["Block 10\n0x408308\n0x40830c"]
    BB11["Block 11\n0x408310\n0x408310"]
    BB12["Block 12\n0x408310\n0x408310"]
    BB13["Block 13\n0x408310\n0x408314"]
    BB14["Block 14\n0x40828c\n0x40828c"]
    BB15["Block 15\n0x408290\n0x408294"]
    BB16["Block 16\n0x408298\n0x40829c"]
    BB17["Block 17\n0x4082a0\n0x4082a4"]
    BB18["Block 18\n0x40831c\n0x40831c"]
    BB19["Block 19\n0x4082a8\n0x4082a8"]
    BB20["Block 20\n0x4082a8\n0x4082a8"]
    BB21["Block 21\n0x4082a8\n0x4082ac"]
    BB22["Block 22\n0x408320\n0x408330"]
    BB23["Block 23\n0x408254\n0x40826c"]
    BB24["Block 24\n0x4082e4\n0x4082f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408218 | 0x40822c | 0 | 2 |
| 1 | 0x408230 | 0x408238 | 1 | 2 |
| 2 | 0x40823c | 0x408244 | 1 | 2 |
| 3 | 0x4082b4 | 0x4082f0 | 1 | 0 |
| 4 | 0x408248 | 0x408250 | 1 | 2 |
| 5 | 0x408270 | 0x408278 | 2 | 2 |
| 6 | 0x40827c | 0x408288 | 1 | 2 |
| 7 | 0x4082f4 | 0x4082f4 | 1 | 2 |
| 8 | 0x4082f8 | 0x4082fc | 1 | 1 |
| 9 | 0x408300 | 0x408304 | 2 | 1 |
| 10 | 0x408308 | 0x40830c | 2 | 2 |
| 11 | 0x408310 | 0x408310 | 1 | 2 |
| 12 | 0x408310 | 0x408310 | 1 | 1 |
| 13 | 0x408310 | 0x408314 | 2 | 2 |
| 14 | 0x40828c | 0x40828c | 1 | 2 |
| 15 | 0x408290 | 0x408294 | 1 | 1 |
| 16 | 0x408298 | 0x40829c | 2 | 1 |
| 17 | 0x4082a0 | 0x4082a4 | 2 | 2 |
| 18 | 0x40831c | 0x40831c | 2 | 1 |
| 19 | 0x4082a8 | 0x4082a8 | 1 | 2 |
| 20 | 0x4082a8 | 0x4082a8 | 1 | 1 |
| 21 | 0x4082a8 | 0x4082ac | 2 | 2 |
| 22 | 0x408320 | 0x408330 | 3 | 0 |
| 23 | 0x408254 | 0x40826c | 2 | 1 |
| 24 | 0x4082e4 | 0x4082f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x408218\n0x40822f"]
    BB1["Block 1\n0x408230\n0x40823b"]
    BB2["Block 2\n0x40823c\n0x408247"]
    BB3["Block 3\n0x408248\n0x408253"]
    BB4["Block 4\n0x408254\n0x40826f"]
    BB5["Block 5\n0x408270\n0x40827b"]
    BB6["Block 6\n0x40827c\n0x40828b"]
    BB7["Block 7\n0x40828c\n0x40828f"]
    BB8["Block 8\n0x408290\n0x408297"]
    BB9["Block 9\n0x408298\n0x40829f"]
    BB10["Block 10\n0x4082a0\n0x4082a7"]
    BB11["Block 11\n0x4082a8\n0x4082af"]
    BB12["Block 12\n0x4082b0\n0x4082b3"]
    BB13["Block 13\n0x4082b4\n0x4082e3"]
    BB14["Block 14\n0x4082e4\n0x4082f3"]
    BB15["Block 15\n0x4082f4\n0x4082f7"]
    BB16["Block 16\n0x4082f8\n0x4082ff"]
    BB17["Block 17\n0x408300\n0x408307"]
    BB18["Block 18\n0x408308\n0x40830f"]
    BB19["Block 19\n0x408310\n0x408317"]
    BB20["Block 20\n0x408318\n0x40831b"]
    BB21["Block 21\n0x40831c\n0x40831f"]
    BB22["Block 22\n0x408320\n0x408333"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB18
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x408218 | 0x40822f | 6 |
| 1 | 0x408230 | 0x40823b | 3 |
| 2 | 0x40823c | 0x408247 | 3 |
| 3 | 0x408248 | 0x408253 | 3 |
| 4 | 0x408254 | 0x40826f | 7 |
| 5 | 0x408270 | 0x40827b | 3 |
| 6 | 0x40827c | 0x40828b | 4 |
| 7 | 0x40828c | 0x40828f | 1 |
| 8 | 0x408290 | 0x408297 | 2 |
| 9 | 0x408298 | 0x40829f | 2 |
| 10 | 0x4082a0 | 0x4082a7 | 2 |
| 11 | 0x4082a8 | 0x4082af | 2 |
| 12 | 0x4082b0 | 0x4082b3 | 1 |
| 13 | 0x4082b4 | 0x4082e3 | 12 |
| 14 | 0x4082e4 | 0x4082f3 | 4 |
| 15 | 0x4082f4 | 0x4082f7 | 1 |
| 16 | 0x4082f8 | 0x4082ff | 2 |
| 17 | 0x408300 | 0x408307 | 2 |
| 18 | 0x408308 | 0x40830f | 2 |
| 19 | 0x408310 | 0x408317 | 2 |
| 20 | 0x408318 | 0x40831b | 1 |
| 21 | 0x40831c | 0x40831f | 1 |
| 22 | 0x408320 | 0x408333 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 14 |
| 14 | 15 |
| 14 | 16 |
| 1 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef ALenum int |
| parameter | values | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407cd4, 8) |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x407ec4, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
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
    alListeneriv["alListeneriv"]
    alListener3f_callee["alListener3f"]
    alListeneriv -->|"call"| alListener3f_callee
    GetContextRef_callee["GetContextRef"]
    alListeneriv -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alListeneriv -->|"call"| raise_callee
    None_callee[""]
    alListeneriv -->|"call"| None_callee
    None_callee[""]
    alListeneriv -->|"call"| None_callee
    None_callee[""]
    alListeneriv -->|"call"| None_callee
    alListenerfv_callee["alListenerfv"]
    alListeneriv -->|"call"| alListenerfv_callee
    raise_callee["raise"]
    alListeneriv -->|"call"| raise_callee
    None_callee[""]
    alListeneriv -->|"call"| None_callee
    None_callee[""]
    alListeneriv -->|"call"| None_callee
    None_callee[""]
    alListeneriv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alListeneriv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alListener3f` | `—` | `0x407cd4` | `0x408268` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x408270` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408294` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4082a8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4082a8` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4082c0` | No | No |  |
| `alListenerfv` | `—` | `0x407ec4` | `0x4082e0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4082fc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408310` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408310` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40831c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x408330` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922f68` | — | — | DATA | No | Yes |
| `0x86c718` | — | — | INDIRECTION | No | Yes |
| `0x89eae0` | — | — | DATA | No | Yes |
