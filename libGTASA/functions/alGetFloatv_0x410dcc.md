# Function: `alGetFloatv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410dcc` |
| **Signature** | `void alGetFloatv(ALenum pname, ALfloat * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x410dcc` .. `0x410f4b` |

## Function Metadata

**Comment:**

alState.c:368
DWARF DIE: 222008
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x410dcc
 * Signature: void alGetFloatv(ALenum pname, ALfloat * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALfloat float | typedef ALfloat float
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:368
   DWARF DIE: 222008
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetFloatv(ALenum pname,ALfloat *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *pAVar4;
  ALfloat AVar5;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if ((values == (ALfloat *)0x0) || ((3 < pname - 0xc000U && (pname != 0xd000)))) {
    pAVar4 = GetContextRef();
    if (pAVar4 != (ALCcontext *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int _al_err@[???]
                       Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (values == (ALfloat *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &pAVar4->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_00410ea4;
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
        pAVar1 = &pAVar4->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_00410ea4;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa002;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      goto LAB_00410ea8;
    }
  }
  else {
                    /* Begin: inline ALfloat alGetFloat(ALenum pname)
                       Unresolved local var: ALfloat value@[???]
                       Unresolved local var: ALCcontext * Context@[???] */
    pAVar4 = GetContextRef();
    if (pAVar4 == (ALCcontext *)0x0) {
      AVar5 = 0.0;
    }
    else {
      switch(pname - 0xc000U) {
      case 0:
        AVar5 = pAVar4->DopplerFactor;
        break;
      case 1:
        AVar5 = pAVar4->DopplerVelocity;
        break;
      case 2:
        AVar5 = (ALfloat)pAVar4->DeferUpdates;
        break;
      case 3:
        AVar5 = pAVar4->SpeedOfSound;
        break;
      default:
        if (pname == 0xd000) {
          AVar5 = (ALfloat)pAVar4->DistanceModel;
        }
        else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &pAVar4->LastError;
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
          AVar5 = 0.0;
        }
      }
      ALCcontext_DecRef(pAVar4);
    }
    *values = AVar5;
  }
  return;
LAB_00410ea4:
  ClearExclusiveLocal();
LAB_00410ea8:
  ALCcontext_DecRef(pAVar4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410de8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x410de8` | **CBRANCH** | `` | `(ram, 0x410e30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x410dec` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4000, 4), (const, 0xc000, 4)` | Integer subtraction |
| 3 | `0x410df0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x79000, 4)` | Unsigned integer less-than (<) |
| 4 | `0x410df4` | **CBRANCH** | `` | `(ram, 0x410e28, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x410df8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 6 | `0x410df8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x410e00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x410e00` | **CBRANCH** | `` | `(ram, 0x410e74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x410e1c` | **BRANCHIND** | `` | `(unique, 0x79000, 4)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x410e20` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x410e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x410e24` | **BRANCH** | `` | `(ram, 0x410f2c, 1)` | Unconditional jump to target address |
| 13 | `0x410e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 14 | `0x410e2c` | **CBRANCH** | `` | `(ram, 0x410df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x410e30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 16 | `0x410e30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x410e38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x410e38` | **CBRANCH** | `` | `(ram, 0x410f38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x410e48` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x410e48` | **CBRANCH** | `` | `(ram, 0x410e7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x410e4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x410e4c` | **CBRANCH** | `` | `(ram, 0x410e58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x410e54` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 24 | `0x410e54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x410e58` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x410e58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x410e60` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 28 | `0x410e60` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x410e64` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x410e64` | **CBRANCH** | `` | `(ram, 0x410ea4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x410e68` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 32 | `0x410e68` | **CALLOTHER** | `(unique, 0x100000b5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x410e68` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 34 | `0x410e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 35 | `0x410e68` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x410e68` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x410e68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x410e68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x410e68` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000b5, 1)` | Type cast without changing bit representation |
| 40 | `0x410e6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 41 | `0x410e6c` | **CBRANCH** | `` | `(ram, 0x410e60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x410e74` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 43 | `0x410e78` | **BRANCH** | `` | `(ram, 0x410f34, 1)` | Unconditional jump to target address |
| 44 | `0x410e7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x410e7c` | **CBRANCH** | `` | `(ram, 0x410e88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x410e84` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 47 | `0x410e84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x410e88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x410e88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x410e90` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 51 | `0x410e90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x410e94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x410e94` | **CBRANCH** | `` | `(ram, 0x410ea4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x410e98` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x410e98` | **CALLOTHER** | `(unique, 0x100000b4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x410e98` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 57 | `0x410e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 58 | `0x410e98` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x410e98` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x410e98` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x410e98` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x410e98` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000b4, 1)` | Type cast without changing bit representation |
| 63 | `0x410e9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x410e9c` | **CBRANCH** | `` | `(ram, 0x410e90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x410ea4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x410ea4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x410ea8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x410ebc` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x410ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x410ebc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x410ebc` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 72 | `0x410ec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 73 | `0x410ec4` | **CBRANCH** | `` | `(ram, 0x410ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x410ec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x410ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x410ecc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x410ecc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 78 | `0x410ed0` | **BRANCH** | `` | `(ram, 0x410f2c, 1)` | Unconditional jump to target address |
| 79 | `0x410ed4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x410ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x410ed8` | **BRANCH** | `` | `(ram, 0x410f2c, 1)` | Unconditional jump to target address |
| 82 | `0x410edc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x410edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x410ee0` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 85 | `0x410ee4` | **BRANCH** | `` | `(ram, 0x410f2c, 1)` | Unconditional jump to target address |
| 86 | `0x410ee8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x410ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x410eec` | **BRANCH** | `` | `(ram, 0x410f2c, 1)` | Unconditional jump to target address |
| 89 | `0x410efc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x410efc` | **CBRANCH** | `` | `(ram, 0x410f08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x410f04` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 92 | `0x410f04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x410f08` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x410f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x410f10` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 96 | `0x410f10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x410f14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x410f14` | **CBRANCH** | `` | `(ram, 0x410f24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x410f18` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 100 | `0x410f18` | **CALLOTHER** | `(unique, 0x100000b3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x410f18` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 102 | `0x410f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 103 | `0x410f18` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x410f18` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x410f18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x410f18` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x410f18` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000b3, 1)` | Type cast without changing bit representation |
| 108 | `0x410f1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x410f1c` | **CBRANCH** | `` | `(ram, 0x410f10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x410f24` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 111 | `0x410f28` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x410f28` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x410f2c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x410f2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x410f30` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x410f30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x410f34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5100, 4)` | Store value to memory address |
| 118 | `0x410f34` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x410f34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x410f34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x410f38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x410f48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x410f48` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 159 | 1010 | 851 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 280 | 1005 | 725 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 225 | 1004 | 779 |
| pname | (register, 0x4000, 4) | ? | — | 32 | 193 | 161 |
| values | (register, 0x4008, 8) | ? | — | 29 | 210 | 181 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 170 | 440 | 270 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 163 | 440 | 277 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 168 | 440 | 272 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 291 | 444 | 153 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 284 | 444 | 160 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 289 | 444 | 155 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 236 | 447 | 211 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 229 | 447 | 218 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 234 | 447 | 213 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 166 | 1015 | 849 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 287 | 1016 | 729 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 232 | 1017 | 785 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 46 | 1010 | 964 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 200 | 1005 | 805 |
| AVar5 | (register, 0x5100, 4) | ? | — | 113 | 838 | 725 |
| AVar5 | (register, 0x5100, 4) | ? | — | 837 | 838 | 1 |
| AVar5 | (register, 0x5100, 4) | ? | — | 103 | 837 | 734 |
| AVar5 | (register, 0x5100, 4) | ? | — | 837 | 843 | 6 |
| AVar5 | (register, 0x5100, 4) | ? | — | 295 | 837 | 542 |
| AVar5 | (register, 0x5100, 4) | ? | — | 304 | 837 | 533 |
| AVar5 | (register, 0x5100, 4) | ? | — | 311 | 837 | 526 |
| AVar5 | (register, 0x5100, 4) | ? | — | 318 | 837 | 519 |
| AVar5 | (register, 0x5100, 4) | ? | — | 759 | 838 | 79 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef ALenum int | 1 |
| values | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x410f18 | INT_NOTEQUAL@0x410f1c |
| cVar2 | (unique, 0x71f00, 1) | 0x410e98 | INT_NOTEQUAL@0x410e9c |
| cVar2 | (unique, 0x71f00, 1) | 0x410e68 | INT_NOTEQUAL@0x410e6c |
| AVar5 | (register, 0x5100, 4) | 0x410f34 | STORE@0x410f34 |
| AVar5 | (register, 0x5100, 4) | 0x410f2c | MULTIEQUAL@0x410f34 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 74

## Decompiler AST

Nodes: 291 | Edges: 290

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x410dcc | — |
| block_1 | BlockNode | B1 | 0x410dec | — |
| block_2 | BlockNode | B2 | 0x410e28 | — |
| block_3 | BlockNode | B3 | 0x410df8 | — |
| block_4 | BlockNode | B4 | 0x410e74 | — |
| block_5 | BlockNode | B5 | 0x410e04 | — |
| block_6 | BlockNode | B6 | 0x410ec0 | — |
| block_7 | BlockNode | B7 | 0x410ef0 | — |
| block_8 | BlockNode | B8 | 0x410f00 | — |
| block_9 | BlockNode | B9 | 0x410f08 | — |
| block_10 | BlockNode | B10 | 0x410f10 | — |
| block_11 | BlockNode | B11 | 0x410f24 | — |
| block_12 | BlockNode | B12 | 0x410f18 | — |
| block_13 | BlockNode | B13 | 0x410f18 | — |
| block_14 | BlockNode | B14 | 0x410f18 | — |
| block_15 | BlockNode | B15 | 0x410f28 | — |
| block_16 | BlockNode | B16 | 0x410ec8 | — |
| block_17 | BlockNode | B17 | 0x410ee8 | — |
| block_18 | BlockNode | B18 | 0x410edc | — |
| block_19 | BlockNode | B19 | 0x410ed4 | — |
| block_20 | BlockNode | B20 | 0x410e20 | — |
| block_21 | BlockNode | B21 | 0x410f2c | — |
| block_22 | BlockNode | B22 | 0x410f34 | — |
| block_23 | BlockNode | B23 | 0x410e30 | — |
| block_24 | BlockNode | B24 | 0x410f38 | — |
| block_25 | BlockNode | B25 | 0x410e3c | — |
| block_26 | BlockNode | B26 | 0x410e7c | — |
| block_27 | BlockNode | B27 | 0x410e80 | — |
| block_28 | BlockNode | B28 | 0x410e88 | — |
| block_29 | BlockNode | B29 | 0x410e90 | — |
| block_30 | BlockNode | B30 | 0x410e98 | — |
| block_31 | BlockNode | B31 | 0x410e98 | — |
| block_32 | BlockNode | B32 | 0x410e98 | — |
| block_33 | BlockNode | B33 | 0x410e4c | — |
| block_34 | BlockNode | B34 | 0x410e50 | — |
| block_35 | BlockNode | B35 | 0x410e58 | — |
| block_36 | BlockNode | B36 | 0x410e60 | — |
| block_37 | BlockNode | B37 | 0x410ea4 | — |
| block_38 | BlockNode | B38 | 0x410e68 | — |
| block_39 | BlockNode | B39 | 0x410e68 | — |
| block_40 | BlockNode | B40 | 0x410e68 | — |
| block_41 | BlockNode | B41 | 0x410ea8 | — |
| stmt_0 | StmtNode | assignment | 0x410de8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x410de8 | 1 |
| expr_3 | ExprNode | None (ram, 0x410e30, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x410dec | 2 |
| expr_5 | ExprNode | (unique, 0x79000, 4) (register, 0x4000, 4), (const, 0xc000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x410df0 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x79000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x410df4 | 4 |
| expr_9 | ExprNode | None (ram, 0x410e28, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | call | 0x410df8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x410df8 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x410e00 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x410e00 | 8 |
| expr_17 | ExprNode | None (ram, 0x410e74, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x410e1c | 9 |
| expr_19 | ExprNode | None (unique, 0x79000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x410e20 | 10 |
| expr_21 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x410e20 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x410e24 | 12 |
| expr_25 | ExprNode | None (ram, 0x410f2c, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x410e28 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x410e2c | 14 |
| expr_29 | ExprNode | None (ram, 0x410df8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | call | 0x410e30 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x410e30 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x410e38 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x410e38 | 18 |
| expr_37 | ExprNode | None (ram, 0x410f38, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x410e48 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x410e48 | 20 |
| expr_41 | ExprNode | None (ram, 0x410e7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x410e4c | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x410e4c | 22 |
| expr_45 | ExprNode | None (ram, 0x410e58, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x410e54 | 23 |
| expr_47 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x410e54 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x410e58 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x410e58 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_54 | StmtNode | load | 0x410e60 | 27 |
| expr_55 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x410e60 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x410e64 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x410e64 | 30 |
| expr_61 | ExprNode | None (ram, 0x410ea4, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x410e68 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | call | 0x410e68 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b5, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x410e68 | 33 |
| expr_67 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_68 | StmtNode | store | 0x410e68 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_70 | StmtNode | call | 0x410e68 | 35 |
| expr_71 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x410e68 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x410e68 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x410e68 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x410e68 | 39 |
| expr_79 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000b5, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x410e6c | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x410e6c | 41 |
| expr_83 | ExprNode | None (ram, 0x410e60, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x410e74 | 42 |
| expr_85 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x410e78 | 43 |
| expr_87 | ExprNode | None (ram, 0x410f34, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x410e7c | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x410e7c | 45 |
| expr_91 | ExprNode | None (ram, 0x410e88, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | call | 0x410e84 | 46 |
| expr_93 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x410e84 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x10f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x410e88 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x410e88 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_100 | StmtNode | load | 0x410e90 | 50 |
| expr_101 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x410e90 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x410e94 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x410e94 | 53 |
| expr_107 | ExprNode | None (ram, 0x410ea4, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x410e98 | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | call | 0x410e98 | 55 |
| expr_111 | ExprNode | (unique, 0x100000b4, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x410e98 | 56 |
| expr_113 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_114 | StmtNode | store | 0x410e98 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_116 | StmtNode | call | 0x410e98 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x410e98 | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x410e98 | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x120, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x410e98 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x410e98 | 62 |
| expr_125 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000b4, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x410e9c | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x410e9c | 64 |
| expr_129 | ExprNode | None (ram, 0x410e90, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | call | 0x410ea4 | 65 |
| expr_131 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x410ea4 | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x410ea8 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | call | 0x410ebc | 68 |
| expr_137 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | return | 0x410ebc | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x410ebc | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x108, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x410ebc | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x410ec0 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x410ec4 | 73 |
| expr_147 | ExprNode | None (ram, 0x410ef0, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x410ec8 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x410ec8 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x410ecc | 76 |
| expr_153 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x410ecc | 77 |
| expr_155 | ExprNode | (register, 0x5100, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x410ed0 | 78 |
| expr_157 | ExprNode | None (ram, 0x410f2c, 1) | — | — |
| stmt_158 | StmtNode | load | 0x410ed4 | 79 |
| expr_159 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x410ed4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x410ed8 | 81 |
| expr_163 | ExprNode | None (ram, 0x410f2c, 1) | — | — |
| stmt_164 | StmtNode | load | 0x410edc | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x410edc | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x410ee0 | 84 |
| expr_169 | ExprNode | (register, 0x5100, 4) (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x410ee4 | 85 |
| expr_171 | ExprNode | None (ram, 0x410f2c, 1) | — | — |
| stmt_172 | StmtNode | load | 0x410ee8 | 86 |
| expr_173 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x410ee8 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x410eec | 88 |
| expr_177 | ExprNode | None (ram, 0x410f2c, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x410efc | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x410efc | 90 |
| expr_181 | ExprNode | None (ram, 0x410f08, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | call | 0x410f04 | 91 |
| expr_183 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x410f04 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x96, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x410f08 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x410f08 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_190 | StmtNode | load | 0x410f10 | 95 |
| expr_191 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x410f10 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x410f14 | 97 |
| expr_195 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x410f14 | 98 |
| expr_197 | ExprNode | None (ram, 0x410f24, 1), (unique, 0x31300, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x410f18 | 99 |
| expr_199 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | call | 0x410f18 | 100 |
| expr_201 | ExprNode | (unique, 0x100000b3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x410f18 | 101 |
| expr_203 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_204 | StmtNode | store | 0x410f18 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_206 | StmtNode | call | 0x410f18 | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x410f18 | 104 |
| expr_209 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x410f18 | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa7, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x410f18 | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x410f18 | 107 |
| expr_215 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000b3, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x410f1c | 108 |
| expr_217 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x410f1c | 109 |
| expr_219 | ExprNode | None (ram, 0x410f10, 1), (unique, 0x31300, 1) | — | — |
| stmt_220 | StmtNode | call | 0x410f24 | 110 |
| expr_221 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x410f28 | 111 |
| expr_223 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x410f28 | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x410f2c | 113 |
| expr_227 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x410f2c | 114 |
| expr_229 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_230 | StmtNode | call | 0x410f30 | 115 |
| expr_231 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x410f30 | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6f, 4) | — | — |
| stmt_234 | StmtNode | store | 0x410f34 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x410f34 | 118 |
| expr_237 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x410f34 | 119 |
| expr_239 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x71, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x410f34 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x410f38 | 121 |
| expr_243 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_244 | StmtNode | return | 0x410f48 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x410f48 | 123 |
| expr_247 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x410de8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x410de8 | if ((unique, 0x31600, 1)) goto (ram, 0x410e30, 1) |  | (ram, 0x410e30, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x410dec | (unique, 0x79000, 4) = (register, 0x4000, 4) - (const, 0xc000, 4) | (unique, 0x79000, 4) | (register, 0x4000, 4), (const, 0xc000, 4) | exact |
| 3 | 0x410df0 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x79000, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x79000, 4) | inferred |
| 4 | 0x410df4 | if ((register, 0x105, 1)) goto (ram, 0x410e28, 1) |  | (ram, 0x410e28, 1), (register, 0x105, 1) | inferred |
| 5 | 0x410df8 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 6 | 0x410df8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e, 4) | inferred |
| 7 | 0x410e00 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x410e00 | if ((unique, 0x31600, 1)) goto (ram, 0x410e74, 1) |  | (ram, 0x410e74, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x410e1c | goto *((unique, 0x79000, 4)) |  | (unique, 0x79000, 4) | inferred |
| 10 | 0x410e20 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x410e20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 12 | 0x410e24 | branch((ram, 0x410f2c, 1)) |  | (ram, 0x410f2c, 1) | inferred |
| 13 | 0x410e28 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 14 | 0x410e2c | if ((register, 0x108, 1)) goto (ram, 0x410df8, 1) |  | (ram, 0x410df8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x410e30 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 16 | 0x410e30 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc8, 4) | inferred |
| 17 | 0x410e38 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x410e38 | if ((unique, 0x31600, 1)) goto (ram, 0x410f38, 1) |  | (ram, 0x410f38, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x410e48 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x410e48 | if ((unique, 0x31600, 1)) goto (ram, 0x410e7c, 1) |  | (ram, 0x410e7c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x410e4c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 22 | 0x410e4c | if ((unique, 0x31500, 1)) goto (ram, 0x410e58, 1) |  | (ram, 0x410e58, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x410e54 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 24 | 0x410e54 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd8, 4) | inferred |
| 25 | 0x410e58 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x410e58 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 27 | 0x410e60 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 28 | 0x410e60 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x410e64 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 30 | 0x410e64 | if ((unique, 0x31300, 1)) goto (ram, 0x410ea4, 1) |  | (ram, 0x410ea4, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x410e68 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 32 | 0x410e68 | (unique, 0x100000b5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000b5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 33 | 0x410e68 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 34 | 0x410e68 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 35 | 0x410e68 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 36 | 0x410e68 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 37 | 0x410e68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe9, 4) | inferred |
| 38 | 0x410e68 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x410e68 | (unique, 0x72200, 1) = cast((unique, 0x100000b5, 1)) | (unique, 0x72200, 1) | (unique, 0x100000b5, 1) | inferred |
| 40 | 0x410e6c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 41 | 0x410e6c | if ((unique, 0x31300, 1)) goto (ram, 0x410e60, 1) |  | (ram, 0x410e60, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x410e74 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 43 | 0x410e78 | branch((ram, 0x410f34, 1)) |  | (ram, 0x410f34, 1) | inferred |
| 44 | 0x410e7c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 45 | 0x410e7c | if ((unique, 0x31500, 1)) goto (ram, 0x410e88, 1) |  | (ram, 0x410e88, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x410e84 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 47 | 0x410e84 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10f, 4) | inferred |
| 48 | 0x410e88 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 49 | 0x410e88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 50 | 0x410e90 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 51 | 0x410e90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x410e94 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 53 | 0x410e94 | if ((unique, 0x31300, 1)) goto (ram, 0x410ea4, 1) |  | (ram, 0x410ea4, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x410e98 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x410e98 | (unique, 0x100000b4, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000b4, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 56 | 0x410e98 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 57 | 0x410e98 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 58 | 0x410e98 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 59 | 0x410e98 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 60 | 0x410e98 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x120, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x120, 4) | inferred |
| 61 | 0x410e98 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 62 | 0x410e98 | (unique, 0x72200, 1) = cast((unique, 0x100000b4, 1)) | (unique, 0x72200, 1) | (unique, 0x100000b4, 1) | inferred |
| 63 | 0x410e9c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 64 | 0x410e9c | if ((unique, 0x31300, 1)) goto (ram, 0x410e90, 1) |  | (ram, 0x410e90, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x410ea4 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 66 | 0x410ea4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 67 | 0x410ea8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x410ebc | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x410ebc | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x410ebc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x108, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x108, 4) | inferred |
| 71 | 0x410ebc | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 72 | 0x410ec0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 73 | 0x410ec4 | if ((register, 0x108, 1)) goto (ram, 0x410ef0, 1) |  | (ram, 0x410ef0, 1), (register, 0x108, 1) | inferred |
| 74 | 0x410ec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x410ec8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 76 | 0x410ecc | (unique, 0x2b9700, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x48f00, 4) | inferred |
| 77 | 0x410ecc | (register, 0x5100, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5100, 4) | (unique, 0x2b9700, 8) | inferred |
| 78 | 0x410ed0 | branch((ram, 0x410f2c, 1)) |  | (ram, 0x410f2c, 1) | inferred |
| 79 | 0x410ed4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x410ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 81 | 0x410ed8 | branch((ram, 0x410f2c, 1)) |  | (ram, 0x410f2c, 1) | inferred |
| 82 | 0x410edc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x410edc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 84 | 0x410ee0 | (register, 0x5100, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5100, 4) | (unique, 0x48f00, 4) | inferred |
| 85 | 0x410ee4 | branch((ram, 0x410f2c, 1)) |  | (ram, 0x410f2c, 1) | inferred |
| 86 | 0x410ee8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x410ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 88 | 0x410eec | branch((ram, 0x410f2c, 1)) |  | (ram, 0x410f2c, 1) | inferred |
| 89 | 0x410efc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 90 | 0x410efc | if ((unique, 0x31500, 1)) goto (ram, 0x410f08, 1) |  | (ram, 0x410f08, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x410f04 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 92 | 0x410f04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x96, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x96, 4) | inferred |
| 93 | 0x410f08 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 94 | 0x410f08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 95 | 0x410f10 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 96 | 0x410f10 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 97 | 0x410f14 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 98 | 0x410f14 | if ((unique, 0x31300, 1)) goto (ram, 0x410f24, 1) |  | (ram, 0x410f24, 1), (unique, 0x31300, 1) | inferred |
| 99 | 0x410f18 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 100 | 0x410f18 | (unique, 0x100000b3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000b3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 101 | 0x410f18 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 102 | 0x410f18 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 103 | 0x410f18 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 104 | 0x410f18 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 105 | 0x410f18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa7, 4) | inferred |
| 106 | 0x410f18 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 107 | 0x410f18 | (unique, 0x72200, 1) = cast((unique, 0x100000b3, 1)) | (unique, 0x72200, 1) | (unique, 0x100000b3, 1) | inferred |
| 108 | 0x410f1c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 109 | 0x410f1c | if ((unique, 0x31300, 1)) goto (ram, 0x410f10, 1) |  | (ram, 0x410f10, 1), (unique, 0x31300, 1) | inferred |
| 110 | 0x410f24 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 111 | 0x410f28 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x410f28 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 113 | 0x410f2c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 114 | 0x410f2c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 115 | 0x410f30 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x410f30 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6f, 4) | inferred |
| 117 | 0x410f34 | *((register, 0x4008, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5100, 4) | exact |
| 118 | 0x410f34 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 119 | 0x410f34 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x71, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x71, 4) | inferred |
| 120 | 0x410f34 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 121 | 0x410f38 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 122 | 0x410f48 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x410f48 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x410dcc\n0x410de8"]
    BB1["Block 1\n0x410dec\n0x410df4"]
    BB2["Block 2\n0x410e28\n0x410e2c"]
    BB3["Block 3\n0x410df8\n0x410e00"]
    BB4["Block 4\n0x410e74\n0x410e78"]
    BB5["Block 5\n0x410e04\n0x410e1c"]
    BB6["Block 6\n0x410ec0\n0x410ec4"]
    BB7["Block 7\n0x410ef0\n0x410efc"]
    BB8["Block 8\n0x410f00\n0x410f04"]
    BB9["Block 9\n0x410f08\n0x410f0c"]
    BB10["Block 10\n0x410f10\n0x410f14"]
    BB11["Block 11\n0x410f24\n0x410f24"]
    BB12["Block 12\n0x410f18\n0x410f18"]
    BB13["Block 13\n0x410f18\n0x410f18"]
    BB14["Block 14\n0x410f18\n0x410f1c"]
    BB15["Block 15\n0x410f28\n0x410f28"]
    BB16["Block 16\n0x410ec8\n0x410ed0"]
    BB17["Block 17\n0x410ee8\n0x410eec"]
    BB18["Block 18\n0x410edc\n0x410ee4"]
    BB19["Block 19\n0x410ed4\n0x410ed8"]
    BB20["Block 20\n0x410e20\n0x410e24"]
    BB21["Block 21\n0x410f2c\n0x410f30"]
    BB22["Block 22\n0x410f34\n0x410f34"]
    BB23["Block 23\n0x410e30\n0x410e38"]
    BB24["Block 24\n0x410f38\n0x410f48"]
    BB25["Block 25\n0x410e3c\n0x410e48"]
    BB26["Block 26\n0x410e7c\n0x410e7c"]
    BB27["Block 27\n0x410e80\n0x410e84"]
    BB28["Block 28\n0x410e88\n0x410e8c"]
    BB29["Block 29\n0x410e90\n0x410e94"]
    BB30["Block 30\n0x410e98\n0x410e98"]
    BB31["Block 31\n0x410e98\n0x410e98"]
    BB32["Block 32\n0x410e98\n0x410e9c"]
    BB33["Block 33\n0x410e4c\n0x410e4c"]
    BB34["Block 34\n0x410e50\n0x410e54"]
    BB35["Block 35\n0x410e58\n0x410e5c"]
    BB36["Block 36\n0x410e60\n0x410e64"]
    BB37["Block 37\n0x410ea4\n0x410ea4"]
    BB38["Block 38\n0x410e68\n0x410e68"]
    BB39["Block 39\n0x410e68\n0x410e68"]
    BB40["Block 40\n0x410e68\n0x410e6c"]
    BB41["Block 41\n0x410ea8\n0x410ebc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB23
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB22
    BB5 -->|"switch case"| BB20
    BB5 -->|"switch case"| BB19
    BB5 -->|"switch case"| BB18
    BB5 -->|"switch case"| BB17
    BB5 -->|"switch case"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB37
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB29
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410dcc | 0x410de8 | 0 | 2 |
| 1 | 0x410dec | 0x410df4 | 1 | 2 |
| 2 | 0x410e28 | 0x410e2c | 1 | 2 |
| 3 | 0x410df8 | 0x410e00 | 2 | 2 |
| 4 | 0x410e74 | 0x410e78 | 1 | 1 |
| 5 | 0x410e04 | 0x410e1c | 1 | 5 |
| 6 | 0x410ec0 | 0x410ec4 | 1 | 2 |
| 7 | 0x410ef0 | 0x410efc | 1 | 2 |
| 8 | 0x410f00 | 0x410f04 | 1 | 1 |
| 9 | 0x410f08 | 0x410f0c | 2 | 1 |
| 10 | 0x410f10 | 0x410f14 | 2 | 2 |
| 11 | 0x410f24 | 0x410f24 | 1 | 1 |
| 12 | 0x410f18 | 0x410f18 | 1 | 2 |
| 13 | 0x410f18 | 0x410f18 | 1 | 1 |
| 14 | 0x410f18 | 0x410f1c | 2 | 2 |
| 15 | 0x410f28 | 0x410f28 | 2 | 1 |
| 16 | 0x410ec8 | 0x410ed0 | 1 | 1 |
| 17 | 0x410ee8 | 0x410eec | 1 | 1 |
| 18 | 0x410edc | 0x410ee4 | 1 | 1 |
| 19 | 0x410ed4 | 0x410ed8 | 1 | 1 |
| 20 | 0x410e20 | 0x410e24 | 1 | 1 |
| 21 | 0x410f2c | 0x410f30 | 6 | 1 |
| 22 | 0x410f34 | 0x410f34 | 2 | 1 |
| 23 | 0x410e30 | 0x410e38 | 2 | 2 |
| 24 | 0x410f38 | 0x410f48 | 2 | 0 |
| 25 | 0x410e3c | 0x410e48 | 1 | 2 |
| 26 | 0x410e7c | 0x410e7c | 1 | 2 |
| 27 | 0x410e80 | 0x410e84 | 1 | 1 |
| 28 | 0x410e88 | 0x410e8c | 2 | 1 |
| 29 | 0x410e90 | 0x410e94 | 2 | 2 |
| 30 | 0x410e98 | 0x410e98 | 1 | 2 |
| 31 | 0x410e98 | 0x410e98 | 1 | 1 |
| 32 | 0x410e98 | 0x410e9c | 2 | 2 |
| 33 | 0x410e4c | 0x410e4c | 1 | 2 |
| 34 | 0x410e50 | 0x410e54 | 1 | 1 |
| 35 | 0x410e58 | 0x410e5c | 2 | 1 |
| 36 | 0x410e60 | 0x410e64 | 2 | 2 |
| 37 | 0x410ea4 | 0x410ea4 | 2 | 1 |
| 38 | 0x410e68 | 0x410e68 | 1 | 2 |
| 39 | 0x410e68 | 0x410e68 | 1 | 1 |
| 40 | 0x410e68 | 0x410e6c | 2 | 2 |
| 41 | 0x410ea8 | 0x410ebc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x410dcc\n0x410deb"]
    BB1["Block 1\n0x410dec\n0x410df7"]
    BB2["Block 2\n0x410df8\n0x410e03"]
    BB3["Block 3\n0x410e04\n0x410e0b"]
    BB4["Block 4\n0x410e0c\n0x410e1b"]
    BB5["Block 5\n0x410e1c\n0x410e1f"]
    BB6["Block 6\n0x410e20\n0x410e27"]
    BB7["Block 7\n0x410e28\n0x410e2f"]
    BB8["Block 8\n0x410e30\n0x410e3b"]
    BB9["Block 9\n0x410e3c\n0x410e4b"]
    BB10["Block 10\n0x410e4c\n0x410e4f"]
    BB11["Block 11\n0x410e50\n0x410e57"]
    BB12["Block 12\n0x410e58\n0x410e5f"]
    BB13["Block 13\n0x410e60\n0x410e67"]
    BB14["Block 14\n0x410e68\n0x410e6f"]
    BB15["Block 15\n0x410e70\n0x410e73"]
    BB16["Block 16\n0x410e74\n0x410e7b"]
    BB17["Block 17\n0x410e7c\n0x410e7f"]
    BB18["Block 18\n0x410e80\n0x410e87"]
    BB19["Block 19\n0x410e88\n0x410e8f"]
    BB20["Block 20\n0x410e90\n0x410e97"]
    BB21["Block 21\n0x410e98\n0x410e9f"]
    BB22["Block 22\n0x410ea0\n0x410ea3"]
    BB23["Block 23\n0x410ea4\n0x410ea7"]
    BB24["Block 24\n0x410ea8\n0x410ebf"]
    BB25["Block 25\n0x410ec0\n0x410ec7"]
    BB26["Block 26\n0x410ec8\n0x410ed3"]
    BB27["Block 27\n0x410ed4\n0x410edb"]
    BB28["Block 28\n0x410edc\n0x410ee7"]
    BB29["Block 29\n0x410ee8\n0x410eef"]
    BB30["Block 30\n0x410ef0\n0x410eff"]
    BB31["Block 31\n0x410f00\n0x410f07"]
    BB32["Block 32\n0x410f08\n0x410f0f"]
    BB33["Block 33\n0x410f10\n0x410f17"]
    BB34["Block 34\n0x410f18\n0x410f1f"]
    BB35["Block 35\n0x410f20\n0x410f23"]
    BB36["Block 36\n0x410f24\n0x410f27"]
    BB37["Block 37\n0x410f28\n0x410f2b"]
    BB38["Block 38\n0x410f2c\n0x410f33"]
    BB39["Block 39\n0x410f34\n0x410f37"]
    BB40["Block 40\n0x410f38\n0x410f4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB27
    BB5 -->|"COMPUTED JUMP"| BB28
    BB5 -->|"COMPUTED JUMP"| BB29
    BB6 -->|"UNCONDITIONAL JUMP"| BB38
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB40
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB24
    BB16 -->|"UNCONDITIONAL JUMP"| BB39
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB38
    BB27 -->|"UNCONDITIONAL JUMP"| BB38
    BB28 -->|"UNCONDITIONAL JUMP"| BB38
    BB29 -->|"UNCONDITIONAL JUMP"| BB38
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x410dcc | 0x410deb | 8 |
| 1 | 0x410dec | 0x410df7 | 3 |
| 2 | 0x410df8 | 0x410e03 | 3 |
| 3 | 0x410e04 | 0x410e0b | 2 |
| 4 | 0x410e0c | 0x410e1b | 4 |
| 5 | 0x410e1c | 0x410e1f | 1 |
| 6 | 0x410e20 | 0x410e27 | 2 |
| 7 | 0x410e28 | 0x410e2f | 2 |
| 8 | 0x410e30 | 0x410e3b | 3 |
| 9 | 0x410e3c | 0x410e4b | 4 |
| 10 | 0x410e4c | 0x410e4f | 1 |
| 11 | 0x410e50 | 0x410e57 | 2 |
| 12 | 0x410e58 | 0x410e5f | 2 |
| 13 | 0x410e60 | 0x410e67 | 2 |
| 14 | 0x410e68 | 0x410e6f | 2 |
| 15 | 0x410e70 | 0x410e73 | 1 |
| 16 | 0x410e74 | 0x410e7b | 2 |
| 17 | 0x410e7c | 0x410e7f | 1 |
| 18 | 0x410e80 | 0x410e87 | 2 |
| 19 | 0x410e88 | 0x410e8f | 2 |
| 20 | 0x410e90 | 0x410e97 | 2 |
| 21 | 0x410e98 | 0x410e9f | 2 |
| 22 | 0x410ea0 | 0x410ea3 | 1 |
| 23 | 0x410ea4 | 0x410ea7 | 1 |
| 24 | 0x410ea8 | 0x410ebf | 6 |
| 25 | 0x410ec0 | 0x410ec7 | 2 |
| 26 | 0x410ec8 | 0x410ed3 | 3 |
| 27 | 0x410ed4 | 0x410edb | 2 |
| 28 | 0x410edc | 0x410ee7 | 3 |
| 29 | 0x410ee8 | 0x410eef | 2 |
| 30 | 0x410ef0 | 0x410eff | 4 |
| 31 | 0x410f00 | 0x410f07 | 2 |
| 32 | 0x410f08 | 0x410f0f | 2 |
| 33 | 0x410f10 | 0x410f17 | 2 |
| 34 | 0x410f18 | 0x410f1f | 2 |
| 35 | 0x410f20 | 0x410f23 | 1 |
| 36 | 0x410f24 | 0x410f27 | 1 |
| 37 | 0x410f28 | 0x410f2b | 1 |
| 38 | 0x410f2c | 0x410f33 | 2 |
| 39 | 0x410f34 | 0x410f37 | 1 |
| 40 | 0x410f38 | 0x410f4b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 10 | 11 |
| 6 | 16 |
| 5 | 17 |
| 5 | 18 |
| 5 | 19 |
| 5 | 20 |
| 0 | 23 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 25 | 33 |
| 33 | 34 |
| 33 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 5 | 0..4 | 20, 19, 18, 17, 6 | out_edges=5 |
| indirect_branch | 5 | 0x410e1c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pname | typedef ALenum int |
| parameter | values | ALfloat * |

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

## Call Graph

```mermaid
flowchart LR
    alGetFloatv["alGetFloatv"]
    GetContextRef_callee["GetContextRef"]
    alGetFloatv -->|"call"| GetContextRef_callee
    GetContextRef_callee["GetContextRef"]
    alGetFloatv -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alGetFloatv -->|"call"| raise_callee
    None_callee[""]
    alGetFloatv -->|"call"| None_callee
    None_callee[""]
    alGetFloatv -->|"call"| None_callee
    raise_callee["raise"]
    alGetFloatv -->|"call"| raise_callee
    None_callee[""]
    alGetFloatv -->|"call"| None_callee
    None_callee[""]
    alGetFloatv -->|"call"| None_callee
    None_callee[""]
    alGetFloatv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetFloatv -->|"call"| ALCcontext_DecRef_callee
    raise_callee["raise"]
    alGetFloatv -->|"call"| raise_callee
    None_callee[""]
    alGetFloatv -->|"call"| None_callee
    None_callee[""]
    alGetFloatv -->|"call"| None_callee
    None_callee[""]
    alGetFloatv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetFloatv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410df8` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410e30` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410e54` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410e68` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410e68` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410e84` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410e98` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410e98` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x410ea4` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x410ebc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410f04` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410f18` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410f18` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x410f24` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x410f30` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922e78` | — | — | DATA | No | Yes |
| `0x86c918` | — | — | INDIRECTION | No | Yes |
| `0x89f470` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alGetFloatv | — | WRITE | Yes | Yes |
