# Function: `alGetBooleanv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410aa8` |
| **Signature** | `void alGetBooleanv(ALenum pname, ALboolean * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x410aa8` .. `0x410c3b` |

## Function Metadata

**Comment:**

alState.c:298
DWARF DIE: 221d34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x410aa8
 * Signature: void alGetBooleanv(ALenum pname, ALboolean * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALboolean * | ALboolean
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:298
   DWARF DIE: 221d34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetBooleanv(ALenum pname,ALboolean *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALboolean AVar4;
  ALCcontext *pAVar5;
  float fVar6;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if ((values == (ALboolean *)0x0) || ((3 < pname - 0xc000U && (pname != 0xd000)))) {
    pAVar5 = GetContextRef();
    if (pAVar5 == (ALCcontext *)0x0) {
      return;
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: int _al_err@[???]
                       Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (values == (ALboolean *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &pAVar5->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00410b84;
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
      pAVar1 = &pAVar5->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00410b84;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    goto LAB_00410b88;
  }
                    /* Begin: inline ALboolean alGetBoolean(ALenum pname)
                       Unresolved local var: ALboolean value@[???]
                       Unresolved local var: ALCcontext * Context@[???] */
  pAVar5 = GetContextRef();
  if (pAVar5 == (ALCcontext *)0x0) {
    AVar4 = '\0';
    goto LAB_00410c28;
  }
  switch(pname - 0xc000U) {
  case 0:
    if (pAVar5->DopplerFactor == 0.0) goto LAB_00410c1c;
    goto LAB_00410bdc;
  case 1:
    fVar6 = pAVar5->DopplerVelocity;
    goto joined_r0x00410bd8;
  case 2:
    AVar4 = (ALboolean)pAVar5->DeferUpdates;
    break;
  case 3:
    fVar6 = pAVar5->SpeedOfSound;
joined_r0x00410bd8:
    if (fVar6 == 0.0) {
LAB_00410c1c:
      AVar4 = '\0';
    }
    else {
LAB_00410bdc:
      AVar4 = '\x01';
    }
    break;
  default:
    if (pname != 0xd000) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &pAVar5->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) {
          ClearExclusiveLocal();
          break;
        }
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_00410c1c;
    }
    AVar4 = pAVar5->DistanceModel == DefaultDistanceModel;
  }
  ALCcontext_DecRef(pAVar5);
LAB_00410c28:
  *values = AVar4;
  return;
LAB_00410b84:
  ClearExclusiveLocal();
LAB_00410b88:
  ALCcontext_DecRef(pAVar5);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410ac0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x410ac0` | **CBRANCH** | `` | `(ram, 0x410b10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x410ac4` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4000, 4), (const, 0xc000, 4)` | Integer subtraction |
| 3 | `0x410ac8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x79000, 4)` | Unsigned integer less-than (<) |
| 4 | `0x410acc` | **CBRANCH** | `` | `(ram, 0x410b08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x410ad0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 6 | `0x410ad0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x410ad8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x410ad8` | **CBRANCH** | `` | `(ram, 0x410b54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x410af4` | **BRANCHIND** | `` | `(unique, 0x79000, 4)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x410af8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x410af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x410afc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 13 | `0x410b00` | **CBRANCH** | `` | `(ram, 0x410bdc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 14 | `0x410b08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 15 | `0x410b0c` | **CBRANCH** | `` | `(ram, 0x410ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x410b10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 17 | `0x410b10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x410b18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x410b18` | **CBRANCH** | `` | `(ram, 0x410c2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x410b28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x410b28` | **CBRANCH** | `` | `(ram, 0x410b5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x410b2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x410b2c` | **CBRANCH** | `` | `(ram, 0x410b38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x410b34` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 25 | `0x410b34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x410b38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x410b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x410b40` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 29 | `0x410b40` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x410b44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x410b44` | **CBRANCH** | `` | `(ram, 0x410b84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x410b48` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x410b48` | **CALLOTHER** | `(unique, 0x100000b2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x410b48` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x410b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 36 | `0x410b48` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x410b48` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x410b48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x410b48` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x410b48` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000b2, 1)` | Type cast without changing bit representation |
| 41 | `0x410b4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x410b4c` | **CBRANCH** | `` | `(ram, 0x410b40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x410b54` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x410b58` | **BRANCH** | `` | `(ram, 0x410c28, 1)` | Unconditional jump to target address |
| 45 | `0x410b5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x410b5c` | **CBRANCH** | `` | `(ram, 0x410b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x410b64` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 48 | `0x410b64` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x410b68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x410b68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x410b70` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 52 | `0x410b70` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x410b74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x410b74` | **CBRANCH** | `` | `(ram, 0x410b84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x410b78` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x410b78` | **CALLOTHER** | `(unique, 0x100000b1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x410b78` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 58 | `0x410b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 59 | `0x410b78` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x410b78` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x410b78` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x410b78` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x410b78` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000b1, 1)` | Type cast without changing bit representation |
| 64 | `0x410b7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x410b7c` | **CBRANCH** | `` | `(ram, 0x410b70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x410b84` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 67 | `0x410b84` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x410b88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x410b98` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x410b98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x410b98` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x410b98` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 73 | `0x410b9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 74 | `0x410ba0` | **CBRANCH** | `` | `(ram, 0x410be4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x410ba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x410ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x410bac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xd002, 4)` | Integer equality comparison (==) |
| 78 | `0x410bb4` | **BRANCH** | `` | `(ram, 0x410c20, 1)` | Unconditional jump to target address |
| 79 | `0x410bb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x410bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x410bc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x410bc8` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x410bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x410bcc` | **BRANCH** | `` | `(ram, 0x410c20, 1)` | Unconditional jump to target address |
| 85 | `0x410bd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x410bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x410bd4` | **FLOAT_EQUAL** | `(unique, 0x100000af, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 88 | `0x410bd8` | **CBRANCH** | `` | `(ram, 0x410c1c, 1), (unique, 0x100000af, 1)` | Conditional branch based on boolean condition |
| 89 | `0x410bd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x410bdc` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x410be0` | **BRANCH** | `` | `(ram, 0x410c20, 1)` | Unconditional jump to target address |
| 92 | `0x410bf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x410bf0` | **CBRANCH** | `` | `(ram, 0x410bfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x410bf8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 95 | `0x410bf8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x410bfc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x410bfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x410c04` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 99 | `0x410c04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x410c08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 101 | `0x410c08` | **CBRANCH** | `` | `(ram, 0x410c18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x410c0c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 103 | `0x410c0c` | **CALLOTHER** | `(unique, 0x100000b3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x410c0c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 105 | `0x410c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 106 | `0x410c0c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x410c0c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x410c0c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x410c0c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x410c0c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000b3, 1)` | Type cast without changing bit representation |
| 111 | `0x410c10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x410c10` | **CBRANCH** | `` | `(ram, 0x410c04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x410c18` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x410c1c` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 115 | `0x410c1c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x410c20` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x108, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x410c20` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x410c24` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 119 | `0x410c24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x410c28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a8, 1)` | Store value to memory address |
| 121 | `0x410c28` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x410c28` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x410c28` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x410c2c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 125 | `0x410c38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x410c38` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 127 | `0x410c38` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 128 | `0x410c38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pname | (register, 0x4000, 4) | ? | — | 30 | 184 | 154 |
| values | (register, 0x4008, 8) | ? | — | 27 | 201 | 174 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 277 | 511 | 234 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 270 | 511 | 241 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 275 | 511 | 236 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 227 | 514 | 287 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 220 | 514 | 294 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 225 | 514 | 289 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 169 | 508 | 339 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 162 | 508 | 346 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 167 | 508 | 341 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 266 | 1123 | 857 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 216 | 1122 | 906 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 158 | 1128 | 970 |
| AVar4 | (unique, 0x48f00, 1) | ? | — | 1090 | 1091 | 1 |
| AVar4 | (register, 0x108, 1) | ? | — | 105 | 1091 | 986 |
| AVar4 | (register, 0x40a8, 1) | ? | — | 117 | 1086 | 969 |
| AVar4 | (register, 0x40a8, 1) | ? | — | 1086 | 1091 | 5 |
| AVar4 | (register, 0x40a8, 1) | ? | — | 1085 | 1086 | 1 |
| AVar4 | (register, 0x40a8, 1) | ? | — | 1088 | 1091 | 3 |
| AVar4 | (register, 0x40a8, 1) | ? | — | 1089 | 1091 | 2 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 273 | 1141 | 868 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 223 | 1142 | 919 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 165 | 1143 | 978 |
| fVar6 | (register, 0x5000, 4) | ? | — | 971 | 1136 | 165 |
| fVar6 | (register, 0x5000, 4) | ? | — | 281 | 1136 | 855 |
| fVar6 | (register, 0x5000, 4) | ? | — | 307 | 1136 | 829 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 191 | 1123 | 932 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 44 | 1128 | 1084 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef ALenum int | 1 |
| values | ALboolean * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x410b78 | INT_NOTEQUAL@0x410b7c |
| cVar2 | (unique, 0x71f00, 1) | 0x410b48 | INT_NOTEQUAL@0x410b4c |
| cVar2 | (unique, 0x71f00, 1) | 0x410c0c | INT_NOTEQUAL@0x410c10 |
| AVar4 | (register, 0x40a8, 1) | 0x410c28 | STORE@0x410c28 |
| AVar4 | (register, 0x40a8, 1) | 0x410c20 | MULTIEQUAL@0x410c28 |
| fVar6 | (register, 0x5000, 4) | 0x410bd8 | FLOAT_EQUAL@0x410bd4 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 76

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x410aa8 | — |
| block_1 | BlockNode | B1 | 0x410ac4 | — |
| block_2 | BlockNode | B2 | 0x410b08 | — |
| block_3 | BlockNode | B3 | 0x410b10 | — |
| block_4 | BlockNode | B4 | 0x410b1c | — |
| block_5 | BlockNode | B5 | 0x410b5c | — |
| block_6 | BlockNode | B6 | 0x410b60 | — |
| block_7 | BlockNode | B7 | 0x410b68 | — |
| block_8 | BlockNode | B8 | 0x410b70 | — |
| block_9 | BlockNode | B9 | 0x410b78 | — |
| block_10 | BlockNode | B10 | 0x410b78 | — |
| block_11 | BlockNode | B11 | 0x410b78 | — |
| block_12 | BlockNode | B12 | 0x410b2c | — |
| block_13 | BlockNode | B13 | 0x410b30 | — |
| block_14 | BlockNode | B14 | 0x410b38 | — |
| block_15 | BlockNode | B15 | 0x410b40 | — |
| block_16 | BlockNode | B16 | 0x410b84 | — |
| block_17 | BlockNode | B17 | 0x410b48 | — |
| block_18 | BlockNode | B18 | 0x410b48 | — |
| block_19 | BlockNode | B19 | 0x410b48 | — |
| block_20 | BlockNode | B20 | 0x410b88 | — |
| block_21 | BlockNode | B21 | 0x410c2c | — |
| block_22 | BlockNode | B22 | 0x410ad0 | — |
| block_23 | BlockNode | B23 | 0x410b54 | — |
| block_24 | BlockNode | B24 | 0x410adc | — |
| block_25 | BlockNode | B25 | 0x410b9c | — |
| block_26 | BlockNode | B26 | 0x410be4 | — |
| block_27 | BlockNode | B27 | 0x410bf4 | — |
| block_28 | BlockNode | B28 | 0x410bfc | — |
| block_29 | BlockNode | B29 | 0x410c04 | — |
| block_30 | BlockNode | B30 | 0x410c18 | — |
| block_31 | BlockNode | B31 | 0x410c0c | — |
| block_32 | BlockNode | B32 | 0x410c0c | — |
| block_33 | BlockNode | B33 | 0x410c0c | — |
| block_34 | BlockNode | B34 | 0x410ba4 | — |
| block_35 | BlockNode | B35 | 0x410bd0 | — |
| block_36 | BlockNode | B36 | 0x410bc8 | — |
| block_37 | BlockNode | B37 | 0x410bb8 | — |
| block_38 | BlockNode | B38 | 0x410bd8 | — |
| block_39 | BlockNode | B39 | 0x410af8 | — |
| block_40 | BlockNode | B40 | 0x410c1c | — |
| block_41 | BlockNode | B41 | 0x410bdc | — |
| block_42 | BlockNode | B42 | 0x410c20 | — |
| block_43 | BlockNode | B43 | 0x410c28 | — |
| stmt_0 | StmtNode | assignment | 0x410ac0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x410ac0 | 1 |
| expr_3 | ExprNode | None (ram, 0x410b10, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x410ac4 | 2 |
| expr_5 | ExprNode | (unique, 0x79000, 4) (register, 0x4000, 4), (const, 0xc000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x410ac8 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x79000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x410acc | 4 |
| expr_9 | ExprNode | None (ram, 0x410b08, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | call | 0x410ad0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x410ad0 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x410ad8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x410ad8 | 8 |
| expr_17 | ExprNode | None (ram, 0x410b54, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x410af4 | 9 |
| expr_19 | ExprNode | None (unique, 0x79000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x410af8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x410af8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x410afc | 12 |
| expr_25 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x410b00 | 13 |
| expr_27 | ExprNode | None (ram, 0x410bdc, 1), (register, 0x101, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x410b08 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x410b0c | 15 |
| expr_31 | ExprNode | None (ram, 0x410ad0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x410b10 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x410b10 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbf, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x410b18 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x410b18 | 19 |
| expr_39 | ExprNode | None (ram, 0x410c2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x410b28 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x410b28 | 21 |
| expr_43 | ExprNode | None (ram, 0x410b5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x410b2c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x410b2c | 23 |
| expr_47 | ExprNode | None (ram, 0x410b38, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x410b34 | 24 |
| expr_49 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x410b34 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xcf, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x410b38 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x410b38 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | load | 0x410b40 | 28 |
| expr_57 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x410b40 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x410b44 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x410b44 | 31 |
| expr_63 | ExprNode | None (ram, 0x410b84, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x410b48 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x410b48 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x410b48 | 34 |
| expr_69 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_70 | StmtNode | store | 0x410b48 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_72 | StmtNode | call | 0x410b48 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x410b48 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x410b48 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x410b48 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x410b48 | 40 |
| expr_81 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000b2, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x410b4c | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x410b4c | 42 |
| expr_85 | ExprNode | None (ram, 0x410b40, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x410b54 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x410b58 | 44 |
| expr_89 | ExprNode | None (ram, 0x410c28, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x410b5c | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x410b5c | 46 |
| expr_93 | ExprNode | None (ram, 0x410b68, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x410b64 | 47 |
| expr_95 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x410b64 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x101, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x410b68 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x410b68 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | load | 0x410b70 | 51 |
| expr_103 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x410b70 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x410b74 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x410b74 | 54 |
| expr_109 | ExprNode | None (ram, 0x410b84, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x410b78 | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | call | 0x410b78 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b1, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x410b78 | 57 |
| expr_115 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_116 | StmtNode | store | 0x410b78 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_118 | StmtNode | call | 0x410b78 | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x410b78 | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x410b78 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x112, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x410b78 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x410b78 | 63 |
| expr_127 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000b1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x410b7c | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x410b7c | 65 |
| expr_131 | ExprNode | None (ram, 0x410b70, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | call | 0x410b84 | 66 |
| expr_133 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x410b84 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x410b88 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | call | 0x410b98 | 69 |
| expr_139 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | return | 0x410b98 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x410b98 | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xfa, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x410b98 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x410b9c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x410ba0 | 74 |
| expr_149 | ExprNode | None (ram, 0x410be4, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x410ba4 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x410ba4 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x410bac | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xd002, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x410bb4 | 78 |
| expr_157 | ExprNode | None (ram, 0x410c20, 1) | — | — |
| stmt_158 | StmtNode | load | 0x410bb8 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x410bb8 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_162 | StmtNode | load | 0x410bc8 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x410bc8 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x410bc8 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x410bcc | 84 |
| expr_169 | ExprNode | None (ram, 0x410c20, 1) | — | — |
| stmt_170 | StmtNode | load | 0x410bd0 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x410bd0 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x410bd4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000af, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x410bd8 | 88 |
| expr_177 | ExprNode | None (ram, 0x410c1c, 1), (unique, 0x100000af, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x410bd8 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x410bdc | 90 |
| expr_181 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x410be0 | 91 |
| expr_183 | ExprNode | None (ram, 0x410c20, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x410bf0 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x410bf0 | 93 |
| expr_187 | ExprNode | None (ram, 0x410bfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | call | 0x410bf8 | 94 |
| expr_189 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x410bf8 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x95, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x410bfc | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x410bfc | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_196 | StmtNode | load | 0x410c04 | 98 |
| expr_197 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x410c04 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x410c08 | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x410c08 | 101 |
| expr_203 | ExprNode | None (ram, 0x410c18, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x410c0c | 102 |
| expr_205 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | call | 0x410c0c | 103 |
| expr_207 | ExprNode | (unique, 0x100000b3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x410c0c | 104 |
| expr_209 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_210 | StmtNode | store | 0x410c0c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_212 | StmtNode | call | 0x410c0c | 106 |
| expr_213 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x410c0c | 107 |
| expr_215 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x410c0c | 108 |
| expr_217 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x410c0c | 109 |
| expr_219 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x410c0c | 110 |
| expr_221 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000b3, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x410c10 | 111 |
| expr_223 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x410c10 | 112 |
| expr_225 | ExprNode | None (ram, 0x410c04, 1), (unique, 0x31300, 1) | — | — |
| stmt_226 | StmtNode | call | 0x410c18 | 113 |
| expr_227 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x410c1c | 114 |
| expr_229 | ExprNode | (register, 0x40a8, 1) (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x410c1c | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_232 | StmtNode | assignment | 0x410c20 | 116 |
| expr_233 | ExprNode | (register, 0x40a8, 1) (register, 0x108, 1), (register, 0x40a8, 1), (register,... | — | — |
| stmt_234 | StmtNode | assignment | 0x410c20 | 117 |
| expr_235 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_236 | StmtNode | call | 0x410c24 | 118 |
| expr_237 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x410c24 | 119 |
| expr_239 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x72, 4) | — | — |
| stmt_240 | StmtNode | store | 0x410c28 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a8, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x410c28 | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x410c28 | 122 |
| expr_245 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x75, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x410c28 | 123 |
| expr_247 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x410c2c | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_250 | StmtNode | return | 0x410c38 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x410c38 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x410c38 | 127 |
| expr_255 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_256 | StmtNode | return | 0x410c38 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x410ac0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x410ac0 | if ((unique, 0x31600, 1)) goto (ram, 0x410b10, 1) |  | (ram, 0x410b10, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x410ac4 | (unique, 0x79000, 4) = (register, 0x4000, 4) - (const, 0xc000, 4) | (unique, 0x79000, 4) | (register, 0x4000, 4), (const, 0xc000, 4) | exact |
| 3 | 0x410ac8 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x79000, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x79000, 4) | inferred |
| 4 | 0x410acc | if ((register, 0x105, 1)) goto (ram, 0x410b08, 1) |  | (ram, 0x410b08, 1), (register, 0x105, 1) | inferred |
| 5 | 0x410ad0 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 6 | 0x410ad0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 7 | 0x410ad8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x410ad8 | if ((unique, 0x31600, 1)) goto (ram, 0x410b54, 1) |  | (ram, 0x410b54, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x410af4 | goto *((unique, 0x79000, 4)) |  | (unique, 0x79000, 4) | inferred |
| 10 | 0x410af8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x410af8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 12 | 0x410afc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x410b00 | if ((register, 0x101, 1)) goto (ram, 0x410bdc, 1) |  | (ram, 0x410bdc, 1), (register, 0x101, 1) | inferred |
| 14 | 0x410b08 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 15 | 0x410b0c | if ((register, 0x108, 1)) goto (ram, 0x410ad0, 1) |  | (ram, 0x410ad0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x410b10 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 17 | 0x410b10 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbf, 4) | inferred |
| 18 | 0x410b18 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x410b18 | if ((unique, 0x31600, 1)) goto (ram, 0x410c2c, 1) |  | (ram, 0x410c2c, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x410b28 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x410b28 | if ((unique, 0x31600, 1)) goto (ram, 0x410b5c, 1) |  | (ram, 0x410b5c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x410b2c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 23 | 0x410b2c | if ((unique, 0x31500, 1)) goto (ram, 0x410b38, 1) |  | (ram, 0x410b38, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x410b34 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 25 | 0x410b34 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xcf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xcf, 4) | inferred |
| 26 | 0x410b38 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x410b38 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 28 | 0x410b40 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 29 | 0x410b40 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 30 | 0x410b44 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 31 | 0x410b44 | if ((unique, 0x31300, 1)) goto (ram, 0x410b84, 1) |  | (ram, 0x410b84, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x410b48 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x410b48 | (unique, 0x100000b2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000b2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 34 | 0x410b48 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 35 | 0x410b48 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 36 | 0x410b48 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 37 | 0x410b48 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 38 | 0x410b48 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe0, 4) | inferred |
| 39 | 0x410b48 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x410b48 | (unique, 0x72200, 1) = cast((unique, 0x100000b2, 1)) | (unique, 0x72200, 1) | (unique, 0x100000b2, 1) | inferred |
| 41 | 0x410b4c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 42 | 0x410b4c | if ((unique, 0x31300, 1)) goto (ram, 0x410b40, 1) |  | (ram, 0x410b40, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x410b54 | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x410b58 | branch((ram, 0x410c28, 1)) |  | (ram, 0x410c28, 1) | inferred |
| 45 | 0x410b5c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 46 | 0x410b5c | if ((unique, 0x31500, 1)) goto (ram, 0x410b68, 1) |  | (ram, 0x410b68, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x410b64 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 48 | 0x410b64 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x101, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x101, 4) | inferred |
| 49 | 0x410b68 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x410b68 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 51 | 0x410b70 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 52 | 0x410b70 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x410b74 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 54 | 0x410b74 | if ((unique, 0x31300, 1)) goto (ram, 0x410b84, 1) |  | (ram, 0x410b84, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x410b78 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x410b78 | (unique, 0x100000b1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000b1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 57 | 0x410b78 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 58 | 0x410b78 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 59 | 0x410b78 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 60 | 0x410b78 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 61 | 0x410b78 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x112, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x112, 4) | inferred |
| 62 | 0x410b78 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 63 | 0x410b78 | (unique, 0x72200, 1) = cast((unique, 0x100000b1, 1)) | (unique, 0x72200, 1) | (unique, 0x100000b1, 1) | inferred |
| 64 | 0x410b7c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 65 | 0x410b7c | if ((unique, 0x31300, 1)) goto (ram, 0x410b70, 1) |  | (ram, 0x410b70, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x410b84 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 67 | 0x410b84 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x410b88 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x410b98 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x410b98 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x410b98 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xfa, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xfa, 4) | inferred |
| 72 | 0x410b98 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 73 | 0x410b9c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 74 | 0x410ba0 | if ((register, 0x108, 1)) goto (ram, 0x410be4, 1) |  | (ram, 0x410be4, 1), (register, 0x108, 1) | inferred |
| 75 | 0x410ba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x410ba4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 77 | 0x410bac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xd002, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xd002, 4) | inferred |
| 78 | 0x410bb4 | branch((ram, 0x410c20, 1)) |  | (ram, 0x410c20, 1) | inferred |
| 79 | 0x410bb8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x410bb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 81 | 0x410bc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x410bc8 | (unique, 0x48f00, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x48f00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x410bc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 84 | 0x410bcc | branch((ram, 0x410c20, 1)) |  | (ram, 0x410c20, 1) | inferred |
| 85 | 0x410bd0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x410bd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 87 | 0x410bd4 | (unique, 0x100000af, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100000af, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 88 | 0x410bd8 | if ((unique, 0x100000af, 1)) goto (ram, 0x410c1c, 1) |  | (ram, 0x410c1c, 1), (unique, 0x100000af, 1) | inferred |
| 89 | 0x410bd8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x410bdc | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x410be0 | branch((ram, 0x410c20, 1)) |  | (ram, 0x410c20, 1) | inferred |
| 92 | 0x410bf0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 93 | 0x410bf0 | if ((unique, 0x31500, 1)) goto (ram, 0x410bfc, 1) |  | (ram, 0x410bfc, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x410bf8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 95 | 0x410bf8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x95, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x95, 4) | inferred |
| 96 | 0x410bfc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 97 | 0x410bfc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 98 | 0x410c04 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 99 | 0x410c04 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 100 | 0x410c08 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 101 | 0x410c08 | if ((unique, 0x31300, 1)) goto (ram, 0x410c18, 1) |  | (ram, 0x410c18, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x410c0c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 103 | 0x410c0c | (unique, 0x100000b3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000b3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 104 | 0x410c0c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 105 | 0x410c0c | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 106 | 0x410c0c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 107 | 0x410c0c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 108 | 0x410c0c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa6, 4) | inferred |
| 109 | 0x410c0c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 110 | 0x410c0c | (unique, 0x72200, 1) = cast((unique, 0x100000b3, 1)) | (unique, 0x72200, 1) | (unique, 0x100000b3, 1) | inferred |
| 111 | 0x410c10 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 112 | 0x410c10 | if ((unique, 0x31300, 1)) goto (ram, 0x410c04, 1) |  | (ram, 0x410c04, 1), (unique, 0x31300, 1) | inferred |
| 113 | 0x410c18 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 114 | 0x410c1c | (register, 0x40a8, 1) = copy((const, 0x0, 1)) | (register, 0x40a8, 1) | (const, 0x0, 1) | inferred |
| 115 | 0x410c1c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 116 | 0x410c20 | (register, 0x40a8, 1) = phi((register, 0x108, 1), (register, 0x40a8, 1), (register, 0x40a8, 1), (unique, 0x48f00, 1)) | (register, 0x40a8, 1) | (register, 0x108, 1), (register, 0x40a8, 1), (register, 0x40a8, 1),... | inferred |
| 117 | 0x410c20 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 118 | 0x410c24 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x410c24 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x72, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x72, 4) | inferred |
| 120 | 0x410c28 | *((register, 0x4008, 8)) = (register, 0x40a8, 1) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a8, 1) | exact |
| 121 | 0x410c28 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1) | inferred |
| 122 | 0x410c28 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x75, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x75, 4) | inferred |
| 123 | 0x410c28 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 124 | 0x410c2c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 125 | 0x410c38 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x410c38 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 127 | 0x410c38 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 128 | 0x410c38 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x410aa8\n0x410ac0"]
    BB1["Block 1\n0x410ac4\n0x410acc"]
    BB2["Block 2\n0x410b08\n0x410b0c"]
    BB3["Block 3\n0x410b10\n0x410b18"]
    BB4["Block 4\n0x410b1c\n0x410b28"]
    BB5["Block 5\n0x410b5c\n0x410b5c"]
    BB6["Block 6\n0x410b60\n0x410b64"]
    BB7["Block 7\n0x410b68\n0x410b6c"]
    BB8["Block 8\n0x410b70\n0x410b74"]
    BB9["Block 9\n0x410b78\n0x410b78"]
    BB10["Block 10\n0x410b78\n0x410b78"]
    BB11["Block 11\n0x410b78\n0x410b7c"]
    BB12["Block 12\n0x410b2c\n0x410b2c"]
    BB13["Block 13\n0x410b30\n0x410b34"]
    BB14["Block 14\n0x410b38\n0x410b3c"]
    BB15["Block 15\n0x410b40\n0x410b44"]
    BB16["Block 16\n0x410b84\n0x410b84"]
    BB17["Block 17\n0x410b48\n0x410b48"]
    BB18["Block 18\n0x410b48\n0x410b48"]
    BB19["Block 19\n0x410b48\n0x410b4c"]
    BB20["Block 20\n0x410b88\n0x410b98"]
    BB21["Block 21\n0x410c2c\n0x410c38"]
    BB22["Block 22\n0x410ad0\n0x410ad8"]
    BB23["Block 23\n0x410b54\n0x410b58"]
    BB24["Block 24\n0x410adc\n0x410af4"]
    BB25["Block 25\n0x410b9c\n0x410ba0"]
    BB26["Block 26\n0x410be4\n0x410bf0"]
    BB27["Block 27\n0x410bf4\n0x410bf8"]
    BB28["Block 28\n0x410bfc\n0x410c00"]
    BB29["Block 29\n0x410c04\n0x410c08"]
    BB30["Block 30\n0x410c18\n0x410c18"]
    BB31["Block 31\n0x410c0c\n0x410c0c"]
    BB32["Block 32\n0x410c0c\n0x410c0c"]
    BB33["Block 33\n0x410c0c\n0x410c10"]
    BB34["Block 34\n0x410ba4\n0x410bb4"]
    BB35["Block 35\n0x410bd0\n0x410bd8"]
    BB36["Block 36\n0x410bc8\n0x410bcc"]
    BB37["Block 37\n0x410bb8\n0x410bc0"]
    BB38["Block 38\n0x410bd8\n0x410bd8"]
    BB39["Block 39\n0x410af8\n0x410b00"]
    BB40["Block 40\n0x410c1c\n0x410c1c"]
    BB41["Block 41\n0x410bdc\n0x410be0"]
    BB42["Block 42\n0x410c20\n0x410c24"]
    BB43["Block 43\n0x410c28\n0x410c38"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB22
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB21
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB8
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB43
    BB24 -->|"switch case"| BB39
    BB24 -->|"switch case"| BB37
    BB24 -->|"switch case"| BB36
    BB24 -->|"switch case"| BB35
    BB24 -->|"switch case"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB40
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB29
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410aa8 | 0x410ac0 | 0 | 2 |
| 1 | 0x410ac4 | 0x410acc | 1 | 2 |
| 2 | 0x410b08 | 0x410b0c | 1 | 2 |
| 3 | 0x410b10 | 0x410b18 | 2 | 2 |
| 4 | 0x410b1c | 0x410b28 | 1 | 2 |
| 5 | 0x410b5c | 0x410b5c | 1 | 2 |
| 6 | 0x410b60 | 0x410b64 | 1 | 1 |
| 7 | 0x410b68 | 0x410b6c | 2 | 1 |
| 8 | 0x410b70 | 0x410b74 | 2 | 2 |
| 9 | 0x410b78 | 0x410b78 | 1 | 2 |
| 10 | 0x410b78 | 0x410b78 | 1 | 1 |
| 11 | 0x410b78 | 0x410b7c | 2 | 2 |
| 12 | 0x410b2c | 0x410b2c | 1 | 2 |
| 13 | 0x410b30 | 0x410b34 | 1 | 1 |
| 14 | 0x410b38 | 0x410b3c | 2 | 1 |
| 15 | 0x410b40 | 0x410b44 | 2 | 2 |
| 16 | 0x410b84 | 0x410b84 | 2 | 1 |
| 17 | 0x410b48 | 0x410b48 | 1 | 2 |
| 18 | 0x410b48 | 0x410b48 | 1 | 1 |
| 19 | 0x410b48 | 0x410b4c | 2 | 2 |
| 20 | 0x410b88 | 0x410b98 | 3 | 0 |
| 21 | 0x410c2c | 0x410c38 | 1 | 0 |
| 22 | 0x410ad0 | 0x410ad8 | 2 | 2 |
| 23 | 0x410b54 | 0x410b58 | 1 | 1 |
| 24 | 0x410adc | 0x410af4 | 1 | 5 |
| 25 | 0x410b9c | 0x410ba0 | 1 | 2 |
| 26 | 0x410be4 | 0x410bf0 | 1 | 2 |
| 27 | 0x410bf4 | 0x410bf8 | 1 | 1 |
| 28 | 0x410bfc | 0x410c00 | 2 | 1 |
| 29 | 0x410c04 | 0x410c08 | 2 | 2 |
| 30 | 0x410c18 | 0x410c18 | 1 | 1 |
| 31 | 0x410c0c | 0x410c0c | 1 | 2 |
| 32 | 0x410c0c | 0x410c0c | 1 | 1 |
| 33 | 0x410c0c | 0x410c10 | 2 | 2 |
| 34 | 0x410ba4 | 0x410bb4 | 1 | 1 |
| 35 | 0x410bd0 | 0x410bd8 | 1 | 1 |
| 36 | 0x410bc8 | 0x410bcc | 1 | 1 |
| 37 | 0x410bb8 | 0x410bc0 | 1 | 1 |
| 38 | 0x410bd8 | 0x410bd8 | 2 | 2 |
| 39 | 0x410af8 | 0x410b00 | 1 | 2 |
| 40 | 0x410c1c | 0x410c1c | 4 | 1 |
| 41 | 0x410bdc | 0x410be0 | 2 | 1 |
| 42 | 0x410c20 | 0x410c24 | 4 | 1 |
| 43 | 0x410c28 | 0x410c38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x410aa8\n0x410ac3"]
    BB1["Block 1\n0x410ac4\n0x410acf"]
    BB2["Block 2\n0x410ad0\n0x410adb"]
    BB3["Block 3\n0x410adc\n0x410ae3"]
    BB4["Block 4\n0x410ae4\n0x410af3"]
    BB5["Block 5\n0x410af4\n0x410af7"]
    BB6["Block 6\n0x410af8\n0x410b03"]
    BB7["Block 7\n0x410b04\n0x410b07"]
    BB8["Block 8\n0x410b08\n0x410b0f"]
    BB9["Block 9\n0x410b10\n0x410b1b"]
    BB10["Block 10\n0x410b1c\n0x410b2b"]
    BB11["Block 11\n0x410b2c\n0x410b2f"]
    BB12["Block 12\n0x410b30\n0x410b37"]
    BB13["Block 13\n0x410b38\n0x410b3f"]
    BB14["Block 14\n0x410b40\n0x410b47"]
    BB15["Block 15\n0x410b48\n0x410b4f"]
    BB16["Block 16\n0x410b50\n0x410b53"]
    BB17["Block 17\n0x410b54\n0x410b5b"]
    BB18["Block 18\n0x410b5c\n0x410b5f"]
    BB19["Block 19\n0x410b60\n0x410b67"]
    BB20["Block 20\n0x410b68\n0x410b6f"]
    BB21["Block 21\n0x410b70\n0x410b77"]
    BB22["Block 22\n0x410b78\n0x410b7f"]
    BB23["Block 23\n0x410b80\n0x410b83"]
    BB24["Block 24\n0x410b84\n0x410b87"]
    BB25["Block 25\n0x410b88\n0x410b9b"]
    BB26["Block 26\n0x410b9c\n0x410ba3"]
    BB27["Block 27\n0x410ba4\n0x410bb7"]
    BB28["Block 28\n0x410bb8\n0x410bc3"]
    BB29["Block 29\n0x410bc4\n0x410bc7"]
    BB30["Block 30\n0x410bc8\n0x410bcf"]
    BB31["Block 31\n0x410bd0\n0x410bdb"]
    BB32["Block 32\n0x410bdc\n0x410be3"]
    BB33["Block 33\n0x410be4\n0x410bf3"]
    BB34["Block 34\n0x410bf4\n0x410bfb"]
    BB35["Block 35\n0x410bfc\n0x410c03"]
    BB36["Block 36\n0x410c04\n0x410c0b"]
    BB37["Block 37\n0x410c0c\n0x410c13"]
    BB38["Block 38\n0x410c14\n0x410c17"]
    BB39["Block 39\n0x410c18\n0x410c1b"]
    BB40["Block 40\n0x410c1c\n0x410c1f"]
    BB41["Block 41\n0x410c20\n0x410c27"]
    BB42["Block 42\n0x410c28\n0x410c2b"]
    BB43["Block 43\n0x410c2c\n0x410c3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB17
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB28
    BB5 -->|"COMPUTED JUMP"| BB30
    BB5 -->|"COMPUTED JUMP"| BB31
    BB6 -->|"CONDITIONAL JUMP"| BB32
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB40
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB43
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB25
    BB17 -->|"UNCONDITIONAL JUMP"| BB42
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB41
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB40
    BB30 -->|"UNCONDITIONAL JUMP"| BB41
    BB31 -->|"CONDITIONAL JUMP"| BB40
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB41
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB36
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x410aa8 | 0x410ac3 | 7 |
| 1 | 0x410ac4 | 0x410acf | 3 |
| 2 | 0x410ad0 | 0x410adb | 3 |
| 3 | 0x410adc | 0x410ae3 | 2 |
| 4 | 0x410ae4 | 0x410af3 | 4 |
| 5 | 0x410af4 | 0x410af7 | 1 |
| 6 | 0x410af8 | 0x410b03 | 3 |
| 7 | 0x410b04 | 0x410b07 | 1 |
| 8 | 0x410b08 | 0x410b0f | 2 |
| 9 | 0x410b10 | 0x410b1b | 3 |
| 10 | 0x410b1c | 0x410b2b | 4 |
| 11 | 0x410b2c | 0x410b2f | 1 |
| 12 | 0x410b30 | 0x410b37 | 2 |
| 13 | 0x410b38 | 0x410b3f | 2 |
| 14 | 0x410b40 | 0x410b47 | 2 |
| 15 | 0x410b48 | 0x410b4f | 2 |
| 16 | 0x410b50 | 0x410b53 | 1 |
| 17 | 0x410b54 | 0x410b5b | 2 |
| 18 | 0x410b5c | 0x410b5f | 1 |
| 19 | 0x410b60 | 0x410b67 | 2 |
| 20 | 0x410b68 | 0x410b6f | 2 |
| 21 | 0x410b70 | 0x410b77 | 2 |
| 22 | 0x410b78 | 0x410b7f | 2 |
| 23 | 0x410b80 | 0x410b83 | 1 |
| 24 | 0x410b84 | 0x410b87 | 1 |
| 25 | 0x410b88 | 0x410b9b | 5 |
| 26 | 0x410b9c | 0x410ba3 | 2 |
| 27 | 0x410ba4 | 0x410bb7 | 5 |
| 28 | 0x410bb8 | 0x410bc3 | 3 |
| 29 | 0x410bc4 | 0x410bc7 | 1 |
| 30 | 0x410bc8 | 0x410bcf | 2 |
| 31 | 0x410bd0 | 0x410bdb | 3 |
| 32 | 0x410bdc | 0x410be3 | 2 |
| 33 | 0x410be4 | 0x410bf3 | 4 |
| 34 | 0x410bf4 | 0x410bfb | 2 |
| 35 | 0x410bfc | 0x410c03 | 2 |
| 36 | 0x410c04 | 0x410c0b | 2 |
| 37 | 0x410c0c | 0x410c13 | 2 |
| 38 | 0x410c14 | 0x410c17 | 1 |
| 39 | 0x410c18 | 0x410c1b | 1 |
| 40 | 0x410c1c | 0x410c1f | 1 |
| 41 | 0x410c20 | 0x410c27 | 2 |
| 42 | 0x410c28 | 0x410c2b | 1 |
| 43 | 0x410c2c | 0x410c3b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 12 |
| 12 | 13 |
| 12 | 14 |
| 3 | 21 |
| 1 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 29 | 30 |
| 25 | 34 |
| 24 | 35 |
| 24 | 36 |
| 24 | 37 |
| 24 | 38 |
| 24 | 39 |
| 24 | 41 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 24 | — | 5 | 0..4 | 39, 37, 36, 35, 25 | out_edges=5 |
| indirect_branch | 24 | 0x410af4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pname | typedef ALenum int |
| parameter | values | ALboolean * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ebe80, 8) |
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
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alGetBooleanv["alGetBooleanv"]
    GetContextRef_callee["GetContextRef"]
    alGetBooleanv -->|"call"| GetContextRef_callee
    GetContextRef_callee["GetContextRef"]
    alGetBooleanv -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alGetBooleanv -->|"call"| raise_callee
    None_callee[""]
    alGetBooleanv -->|"call"| None_callee
    None_callee[""]
    alGetBooleanv -->|"call"| None_callee
    raise_callee["raise"]
    alGetBooleanv -->|"call"| raise_callee
    None_callee[""]
    alGetBooleanv -->|"call"| None_callee
    None_callee[""]
    alGetBooleanv -->|"call"| None_callee
    None_callee[""]
    alGetBooleanv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetBooleanv -->|"call"| ALCcontext_DecRef_callee
    raise_callee["raise"]
    alGetBooleanv -->|"call"| raise_callee
    None_callee[""]
    alGetBooleanv -->|"call"| None_callee
    None_callee[""]
    alGetBooleanv -->|"call"| None_callee
    None_callee[""]
    alGetBooleanv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetBooleanv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410ad0` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410b10` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410b34` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410b48` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410b48` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410b64` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410b78` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410b78` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x410b84` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x410b98` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410bf8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410c0c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410c0c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x410c18` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x410c24` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922e58` | — | — | DATA | No | Yes |
| `0x86c908` | — | — | INDIRECTION | No | Yes |
| `0x89f420` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetBooleanv | — | WRITE | Yes | Yes |
