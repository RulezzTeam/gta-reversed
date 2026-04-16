# Function: `alGetDoublev`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410c3c` |
| **Signature** | `void alGetDoublev(ALenum pname, ALdouble * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x410c3c` .. `0x410dcb` |

## Function Metadata

**Comment:**

alState.c:333
DWARF DIE: 221e9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x410c3c
 * Signature: void alGetDoublev(ALenum pname, ALdouble * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALdouble * | ALdouble
 * TYPE: typedef ALdouble double | typedef ALdouble double
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:333
   DWARF DIE: 221e9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetDoublev(ALenum pname,ALdouble *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *pAVar4;
  ALdouble AVar5;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if ((values == (ALdouble *)0x0) || ((3 < pname - 0xc000U && (pname != 0xd000)))) {
    pAVar4 = GetContextRef();
    if (pAVar4 != (ALCcontext *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int _al_err@[???]
                       Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (values == (ALdouble *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &pAVar4->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_00410d18;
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
          if (*pAVar1 != 0) goto LAB_00410d18;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa002;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      goto LAB_00410d1c;
    }
  }
  else {
                    /* Begin: inline ALdouble alGetDouble(ALenum pname)
                       Unresolved local var: ALdouble value@[???]
                       Unresolved local var: ALCcontext * Context@[???] */
    pAVar4 = GetContextRef();
    if (pAVar4 == (ALCcontext *)0x0) {
      AVar5 = 0.0;
    }
    else {
      switch(pname - 0xc000U) {
      case 0:
        AVar5 = (ALdouble)pAVar4->DopplerFactor;
        break;
      case 1:
        AVar5 = (ALdouble)pAVar4->DopplerVelocity;
        break;
      case 2:
        AVar5 = (ALdouble)(long)pAVar4->DeferUpdates;
        break;
      case 3:
        AVar5 = (ALdouble)pAVar4->SpeedOfSound;
        break;
      default:
        if (pname == 0xd000) {
          AVar5 = (ALdouble)NEON_ucvtf((ulong)pAVar4->DistanceModel);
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
LAB_00410d18:
  ClearExclusiveLocal();
LAB_00410d1c:
  ALCcontext_DecRef(pAVar4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410c58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x410c58` | **CBRANCH** | `` | `(ram, 0x410ca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x410c5c` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4000, 4), (const, 0xc000, 4)` | Integer subtraction |
| 3 | `0x410c60` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x79000, 4)` | Unsigned integer less-than (<) |
| 4 | `0x410c64` | **CBRANCH** | `` | `(ram, 0x410c9c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x410c68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 6 | `0x410c68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x410c70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x410c70` | **CBRANCH** | `` | `(ram, 0x410ce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x410c8c` | **BRANCHIND** | `` | `(unique, 0x79000, 4)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x410c90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x410c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x410c94` | **FLOAT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 13 | `0x410c98` | **BRANCH** | `` | `(ram, 0x410dac, 1)` | Unconditional jump to target address |
| 14 | `0x410c9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 15 | `0x410ca0` | **CBRANCH** | `` | `(ram, 0x410c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x410ca4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 17 | `0x410ca4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x410cac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x410cac` | **CBRANCH** | `` | `(ram, 0x410db8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x410cbc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x410cbc` | **CBRANCH** | `` | `(ram, 0x410cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x410cc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x410cc0` | **CBRANCH** | `` | `(ram, 0x410ccc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x410cc8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 25 | `0x410cc8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x410ccc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x410ccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x410cd4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 29 | `0x410cd4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x410cd8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x410cd8` | **CBRANCH** | `` | `(ram, 0x410d18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x410cdc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x410cdc` | **CALLOTHER** | `(unique, 0x100000a5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x410cdc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x410cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 36 | `0x410cdc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x410cdc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x410cdc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x410cdc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x410cdc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000a5, 1)` | Type cast without changing bit representation |
| 41 | `0x410ce0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x410ce0` | **CBRANCH** | `` | `(ram, 0x410cd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x410ce8` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x410cec` | **BRANCH** | `` | `(ram, 0x410db4, 1)` | Unconditional jump to target address |
| 45 | `0x410cf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x410cf0` | **CBRANCH** | `` | `(ram, 0x410cfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x410cf8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 48 | `0x410cf8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x410cfc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x410cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x410d04` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 52 | `0x410d04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x410d08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x410d08` | **CBRANCH** | `` | `(ram, 0x410d18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x410d0c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x410d0c` | **CALLOTHER** | `(unique, 0x100000a4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x410d0c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 58 | `0x410d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 59 | `0x410d0c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x410d0c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x410d0c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x410d0c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x410d0c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000a4, 1)` | Type cast without changing bit representation |
| 64 | `0x410d10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x410d10` | **CBRANCH** | `` | `(ram, 0x410d04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x410d18` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 67 | `0x410d18` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x410d1c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x410d30` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x410d30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x410d30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x410d30` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 73 | `0x410d34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 74 | `0x410d38` | **CBRANCH** | `` | `(ram, 0x410d70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x410d3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x410d3c` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Zero-extend integer to a larger bit-width |
| 77 | `0x410d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x410d40` | **CALLOTHER** | `(unique, 0x1000009c, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x410d40` | **CAST** | `(register, 0x5100, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 80 | `0x410d44` | **BRANCH** | `` | `(ram, 0x410dac, 1)` | Unconditional jump to target address |
| 81 | `0x410d48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x410d48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x410d4c` | **FLOAT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 84 | `0x410d50` | **BRANCH** | `` | `(ram, 0x410dac, 1)` | Unconditional jump to target address |
| 85 | `0x410d54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x410d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x410d58` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x410d5c` | **INT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 89 | `0x410d60` | **BRANCH** | `` | `(ram, 0x410dac, 1)` | Unconditional jump to target address |
| 90 | `0x410d64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x410d64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x410d68` | **FLOAT2FLOAT** | `(register, 0x5100, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 93 | `0x410d6c` | **BRANCH** | `` | `(ram, 0x410dac, 1)` | Unconditional jump to target address |
| 94 | `0x410d7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x410d7c` | **CBRANCH** | `` | `(ram, 0x410d88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x410d84` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 97 | `0x410d84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x410d88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x410d88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x410d90` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 101 | `0x410d90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x410d94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x410d94` | **CBRANCH** | `` | `(ram, 0x410da4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x410d98` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 105 | `0x410d98` | **CALLOTHER** | `(unique, 0x1000009b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x410d98` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 107 | `0x410d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 108 | `0x410d98` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 109 | `0x410d98` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x410d98` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x410d98` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x410d98` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000009b, 1)` | Type cast without changing bit representation |
| 113 | `0x410d9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x410d9c` | **CBRANCH** | `` | `(ram, 0x410d90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x410da4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 116 | `0x410da8` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 117 | `0x410da8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x410dac` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x410dac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x410db0` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 121 | `0x410db0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x410db4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5100, 8)` | Store value to memory address |
| 123 | `0x410db4` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x410db4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x410db4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x410db8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x410dc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x410dc8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| FLOAT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 157 | 1078 | 921 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 276 | 1073 | 797 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 221 | 1072 | 851 |
| pname | (register, 0x4000, 4) | ? | — | 32 | 189 | 157 |
| values | (register, 0x4008, 8) | ? | — | 29 | 206 | 177 |
| AVar5 | (register, 0x5100, 8) | ? | — | 111 | 863 | 752 |
| AVar5 | (register, 0x5100, 8) | ? | — | 862 | 863 | 1 |
| AVar5 | (register, 0x5100, 8) | ? | — | 862 | 1084 | 222 |
| AVar5 | (register, 0x5100, 8) | ? | — | 172 | 862 | 690 |
| AVar5 | (register, 0x5100, 8) | ? | — | 296 | 862 | 566 |
| AVar5 | (register, 0x5100, 8) | ? | — | 312 | 862 | 550 |
| AVar5 | (register, 0x5100, 8) | ? | — | 323 | 862 | 539 |
| AVar5 | (register, 0x5100, 8) | ? | — | 334 | 862 | 528 |
| AVar5 | (register, 0x5100, 8) | ? | — | 178 | 863 | 685 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 46 | 1078 | 1032 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 196 | 1073 | 877 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 164 | 1083 | 919 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 283 | 1085 | 802 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 228 | 1086 | 858 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 168 | 452 | 284 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 161 | 452 | 291 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 166 | 452 | 286 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 287 | 456 | 169 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 280 | 456 | 176 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 285 | 456 | 171 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 232 | 459 | 227 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 225 | 459 | 234 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 230 | 459 | 229 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef ALenum int | 1 |
| values | ALdouble * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar5 | (register, 0x5100, 8) | 0x410db4 | STORE@0x410db4 |
| AVar5 | (register, 0x5100, 8) | 0x410dac | MULTIEQUAL@0x410db4 |
| cVar2 | (unique, 0x71f00, 1) | 0x410d98 | INT_NOTEQUAL@0x410d9c |
| cVar2 | (unique, 0x71f00, 1) | 0x410d0c | INT_NOTEQUAL@0x410d10 |
| cVar2 | (unique, 0x71f00, 1) | 0x410cdc | INT_NOTEQUAL@0x410ce0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 74

## Decompiler AST

Nodes: 301 | Edges: 300

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x410c3c | — |
| block_1 | BlockNode | B1 | 0x410c5c | — |
| block_2 | BlockNode | B2 | 0x410c9c | — |
| block_3 | BlockNode | B3 | 0x410c68 | — |
| block_4 | BlockNode | B4 | 0x410ce8 | — |
| block_5 | BlockNode | B5 | 0x410c74 | — |
| block_6 | BlockNode | B6 | 0x410d34 | — |
| block_7 | BlockNode | B7 | 0x410d70 | — |
| block_8 | BlockNode | B8 | 0x410d80 | — |
| block_9 | BlockNode | B9 | 0x410d88 | — |
| block_10 | BlockNode | B10 | 0x410d90 | — |
| block_11 | BlockNode | B11 | 0x410da4 | — |
| block_12 | BlockNode | B12 | 0x410d98 | — |
| block_13 | BlockNode | B13 | 0x410d98 | — |
| block_14 | BlockNode | B14 | 0x410d98 | — |
| block_15 | BlockNode | B15 | 0x410da8 | — |
| block_16 | BlockNode | B16 | 0x410d3c | — |
| block_17 | BlockNode | B17 | 0x410d64 | — |
| block_18 | BlockNode | B18 | 0x410d54 | — |
| block_19 | BlockNode | B19 | 0x410d48 | — |
| block_20 | BlockNode | B20 | 0x410c90 | — |
| block_21 | BlockNode | B21 | 0x410dac | — |
| block_22 | BlockNode | B22 | 0x410db4 | — |
| block_23 | BlockNode | B23 | 0x410ca4 | — |
| block_24 | BlockNode | B24 | 0x410db8 | — |
| block_25 | BlockNode | B25 | 0x410cb0 | — |
| block_26 | BlockNode | B26 | 0x410cf0 | — |
| block_27 | BlockNode | B27 | 0x410cf4 | — |
| block_28 | BlockNode | B28 | 0x410cfc | — |
| block_29 | BlockNode | B29 | 0x410d04 | — |
| block_30 | BlockNode | B30 | 0x410d0c | — |
| block_31 | BlockNode | B31 | 0x410d0c | — |
| block_32 | BlockNode | B32 | 0x410d0c | — |
| block_33 | BlockNode | B33 | 0x410cc0 | — |
| block_34 | BlockNode | B34 | 0x410cc4 | — |
| block_35 | BlockNode | B35 | 0x410ccc | — |
| block_36 | BlockNode | B36 | 0x410cd4 | — |
| block_37 | BlockNode | B37 | 0x410d18 | — |
| block_38 | BlockNode | B38 | 0x410cdc | — |
| block_39 | BlockNode | B39 | 0x410cdc | — |
| block_40 | BlockNode | B40 | 0x410cdc | — |
| block_41 | BlockNode | B41 | 0x410d1c | — |
| stmt_0 | StmtNode | assignment | 0x410c58 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x410c58 | 1 |
| expr_3 | ExprNode | None (ram, 0x410ca4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x410c5c | 2 |
| expr_5 | ExprNode | (unique, 0x79000, 4) (register, 0x4000, 4), (const, 0xc000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x410c60 | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x79000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x410c64 | 4 |
| expr_9 | ExprNode | None (ram, 0x410c9c, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | call | 0x410c68 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x410c68 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x410c70 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x410c70 | 8 |
| expr_17 | ExprNode | None (ram, 0x410ce8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x410c8c | 9 |
| expr_19 | ExprNode | None (unique, 0x79000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x410c90 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x410c90 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x410c94 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x410c98 | 13 |
| expr_27 | ExprNode | None (ram, 0x410dac, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x410c9c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x410ca0 | 15 |
| expr_31 | ExprNode | None (ram, 0x410c68, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x410ca4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x410ca4 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc4, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x410cac | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x410cac | 19 |
| expr_39 | ExprNode | None (ram, 0x410db8, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x410cbc | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x410cbc | 21 |
| expr_43 | ExprNode | None (ram, 0x410cf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x410cc0 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x410cc0 | 23 |
| expr_47 | ExprNode | None (ram, 0x410ccc, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x410cc8 | 24 |
| expr_49 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x410cc8 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x410ccc | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x410ccc | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | load | 0x410cd4 | 28 |
| expr_57 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x410cd4 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x410cd8 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x410cd8 | 31 |
| expr_63 | ExprNode | None (ram, 0x410d18, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x410cdc | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x410cdc | 33 |
| expr_67 | ExprNode | (unique, 0x100000a5, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x410cdc | 34 |
| expr_69 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_70 | StmtNode | store | 0x410cdc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_72 | StmtNode | call | 0x410cdc | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x410cdc | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x410cdc | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe5, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x410cdc | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x410cdc | 40 |
| expr_81 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000a5, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x410ce0 | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x410ce0 | 42 |
| expr_85 | ExprNode | None (ram, 0x410cd4, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x410ce8 | 43 |
| expr_87 | ExprNode | (register, 0x5100, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x410cec | 44 |
| expr_89 | ExprNode | None (ram, 0x410db4, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x410cf0 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x410cf0 | 46 |
| expr_93 | ExprNode | None (ram, 0x410cfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x410cf8 | 47 |
| expr_95 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x410cf8 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x10b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x410cfc | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x410cfc | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | load | 0x410d04 | 51 |
| expr_103 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x410d04 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x410d08 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x410d08 | 54 |
| expr_109 | ExprNode | None (ram, 0x410d18, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x410d0c | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | call | 0x410d0c | 56 |
| expr_113 | ExprNode | (unique, 0x100000a4, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x410d0c | 57 |
| expr_115 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_116 | StmtNode | store | 0x410d0c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_118 | StmtNode | call | 0x410d0c | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x410d0c | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x410d0c | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x11c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x410d0c | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x410d0c | 63 |
| expr_127 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000a4, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x410d10 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x410d10 | 65 |
| expr_131 | ExprNode | None (ram, 0x410d04, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | call | 0x410d18 | 66 |
| expr_133 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x410d18 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x410d1c | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | call | 0x410d30 | 69 |
| expr_139 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | return | 0x410d30 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x410d30 | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x104, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x410d30 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x410d34 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x410d38 | 74 |
| expr_149 | ExprNode | None (ram, 0x410d70, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x410d3c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x410d3c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x410d3c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_156 | StmtNode | call | 0x410d40 | 78 |
| expr_157 | ExprNode | (unique, 0x1000009c, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x410d40 | 79 |
| expr_159 | ExprNode | (register, 0x5100, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x410d44 | 80 |
| expr_161 | ExprNode | None (ram, 0x410dac, 1) | — | — |
| stmt_162 | StmtNode | load | 0x410d48 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x410d48 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x410d4c | 83 |
| expr_167 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x410d50 | 84 |
| expr_169 | ExprNode | None (ram, 0x410dac, 1) | — | — |
| stmt_170 | StmtNode | load | 0x410d54 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x410d54 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x410d58 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x410d5c | 88 |
| expr_177 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x410d60 | 89 |
| expr_179 | ExprNode | None (ram, 0x410dac, 1) | — | — |
| stmt_180 | StmtNode | load | 0x410d64 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x410d64 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x410d68 | 92 |
| expr_185 | ExprNode | (register, 0x5100, 8) (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x410d6c | 93 |
| expr_187 | ExprNode | None (ram, 0x410dac, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x410d7c | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x410d7c | 95 |
| expr_191 | ExprNode | None (ram, 0x410d88, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | call | 0x410d84 | 96 |
| expr_193 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x410d84 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x94, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x410d88 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x410d88 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_200 | StmtNode | load | 0x410d90 | 100 |
| expr_201 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x410d90 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x410d94 | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x410d94 | 103 |
| expr_207 | ExprNode | None (ram, 0x410da4, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x410d98 | 104 |
| expr_209 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | call | 0x410d98 | 105 |
| expr_211 | ExprNode | (unique, 0x1000009b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x410d98 | 106 |
| expr_213 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_214 | StmtNode | store | 0x410d98 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_216 | StmtNode | call | 0x410d98 | 108 |
| expr_217 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x410d98 | 109 |
| expr_219 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x410d98 | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x410d98 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x410d98 | 112 |
| expr_225 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000009b, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x410d9c | 113 |
| expr_227 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x410d9c | 114 |
| expr_229 | ExprNode | None (ram, 0x410d90, 1), (unique, 0x31300, 1) | — | — |
| stmt_230 | StmtNode | call | 0x410da4 | 115 |
| expr_231 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x410da8 | 116 |
| expr_233 | ExprNode | (register, 0x5100, 8) (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x410da8 | 117 |
| expr_235 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x410dac | 118 |
| expr_237 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x410dac | 119 |
| expr_239 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_240 | StmtNode | call | 0x410db0 | 120 |
| expr_241 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x410db0 | 121 |
| expr_243 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6d, 4) | — | — |
| stmt_244 | StmtNode | store | 0x410db4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5100, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x410db4 | 123 |
| expr_247 | ExprNode | (register, 0x5100, 8) (register, 0x5100, 8), (register, 0x5100, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x410db4 | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6f, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x410db4 | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x410db8 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_254 | StmtNode | return | 0x410dc8 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x410dc8 | 128 |
| expr_257 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x410c58 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x410c58 | if ((unique, 0x31600, 1)) goto (ram, 0x410ca4, 1) |  | (ram, 0x410ca4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x410c5c | (unique, 0x79000, 4) = (register, 0x4000, 4) - (const, 0xc000, 4) | (unique, 0x79000, 4) | (register, 0x4000, 4), (const, 0xc000, 4) | exact |
| 3 | 0x410c60 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x79000, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x79000, 4) | inferred |
| 4 | 0x410c64 | if ((register, 0x105, 1)) goto (ram, 0x410c9c, 1) |  | (ram, 0x410c9c, 1), (register, 0x105, 1) | inferred |
| 5 | 0x410c68 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 6 | 0x410c68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e, 4) | inferred |
| 7 | 0x410c70 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x410c70 | if ((unique, 0x31600, 1)) goto (ram, 0x410ce8, 1) |  | (ram, 0x410ce8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x410c8c | goto *((unique, 0x79000, 4)) |  | (unique, 0x79000, 4) | inferred |
| 10 | 0x410c90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x410c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 12 | 0x410c94 | (register, 0x5100, 8) = float2float((register, 0x5000, 4)) | (register, 0x5100, 8) | (register, 0x5000, 4) | inferred |
| 13 | 0x410c98 | branch((ram, 0x410dac, 1)) |  | (ram, 0x410dac, 1) | inferred |
| 14 | 0x410c9c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 15 | 0x410ca0 | if ((register, 0x108, 1)) goto (ram, 0x410c68, 1) |  | (ram, 0x410c68, 1), (register, 0x108, 1) | inferred |
| 16 | 0x410ca4 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 17 | 0x410ca4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc4, 4) | inferred |
| 18 | 0x410cac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x410cac | if ((unique, 0x31600, 1)) goto (ram, 0x410db8, 1) |  | (ram, 0x410db8, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x410cbc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x410cbc | if ((unique, 0x31600, 1)) goto (ram, 0x410cf0, 1) |  | (ram, 0x410cf0, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x410cc0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 23 | 0x410cc0 | if ((unique, 0x31500, 1)) goto (ram, 0x410ccc, 1) |  | (ram, 0x410ccc, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x410cc8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 25 | 0x410cc8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd4, 4) | inferred |
| 26 | 0x410ccc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x410ccc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 28 | 0x410cd4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 29 | 0x410cd4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 30 | 0x410cd8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 31 | 0x410cd8 | if ((unique, 0x31300, 1)) goto (ram, 0x410d18, 1) |  | (ram, 0x410d18, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x410cdc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x410cdc | (unique, 0x100000a5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000a5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 34 | 0x410cdc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 35 | 0x410cdc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 36 | 0x410cdc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 37 | 0x410cdc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 38 | 0x410cdc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe5, 4) | inferred |
| 39 | 0x410cdc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x410cdc | (unique, 0x72200, 1) = cast((unique, 0x100000a5, 1)) | (unique, 0x72200, 1) | (unique, 0x100000a5, 1) | inferred |
| 41 | 0x410ce0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 42 | 0x410ce0 | if ((unique, 0x31300, 1)) goto (ram, 0x410cd4, 1) |  | (ram, 0x410cd4, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x410ce8 | (register, 0x5100, 8) = copy((const, 0x0, 8)) | (register, 0x5100, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x410cec | branch((ram, 0x410db4, 1)) |  | (ram, 0x410db4, 1) | inferred |
| 45 | 0x410cf0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 46 | 0x410cf0 | if ((unique, 0x31500, 1)) goto (ram, 0x410cfc, 1) |  | (ram, 0x410cfc, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x410cf8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 48 | 0x410cf8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10b, 4) | inferred |
| 49 | 0x410cfc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x410cfc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 51 | 0x410d04 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 52 | 0x410d04 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x410d08 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 54 | 0x410d08 | if ((unique, 0x31300, 1)) goto (ram, 0x410d18, 1) |  | (ram, 0x410d18, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x410d0c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x410d0c | (unique, 0x100000a4, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000a4, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 57 | 0x410d0c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 58 | 0x410d0c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 59 | 0x410d0c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 60 | 0x410d0c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 61 | 0x410d0c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11c, 4) | inferred |
| 62 | 0x410d0c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 63 | 0x410d0c | (unique, 0x72200, 1) = cast((unique, 0x100000a4, 1)) | (unique, 0x72200, 1) | (unique, 0x100000a4, 1) | inferred |
| 64 | 0x410d10 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 65 | 0x410d10 | if ((unique, 0x31300, 1)) goto (ram, 0x410d04, 1) |  | (ram, 0x410d04, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x410d18 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 67 | 0x410d18 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x410d1c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x410d30 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x410d30 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x410d30 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x104, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x104, 4) | inferred |
| 72 | 0x410d30 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 73 | 0x410d34 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 74 | 0x410d38 | if ((register, 0x108, 1)) goto (ram, 0x410d70, 1) |  | (ram, 0x410d70, 1), (register, 0x108, 1) | inferred |
| 75 | 0x410d3c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x410d3c | (register, 0x5000, 8) = int_zext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 77 | 0x410d3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 78 | 0x410d40 | (unique, 0x1000009c, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x1000009c, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 79 | 0x410d40 | (register, 0x5100, 8) = cast((unique, 0x1000009c, 8)) | (register, 0x5100, 8) | (unique, 0x1000009c, 8) | inferred |
| 80 | 0x410d44 | branch((ram, 0x410dac, 1)) |  | (ram, 0x410dac, 1) | inferred |
| 81 | 0x410d48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x410d48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 83 | 0x410d4c | (register, 0x5100, 8) = float2float((register, 0x5000, 4)) | (register, 0x5100, 8) | (register, 0x5000, 4) | inferred |
| 84 | 0x410d50 | branch((ram, 0x410dac, 1)) |  | (ram, 0x410dac, 1) | inferred |
| 85 | 0x410d54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x410d54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 87 | 0x410d58 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 88 | 0x410d5c | (register, 0x5100, 8) = int2float((register, 0x5000, 8)) | (register, 0x5100, 8) | (register, 0x5000, 8) | inferred |
| 89 | 0x410d60 | branch((ram, 0x410dac, 1)) |  | (ram, 0x410dac, 1) | inferred |
| 90 | 0x410d64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x410d64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 92 | 0x410d68 | (register, 0x5100, 8) = float2float((register, 0x5000, 4)) | (register, 0x5100, 8) | (register, 0x5000, 4) | inferred |
| 93 | 0x410d6c | branch((ram, 0x410dac, 1)) |  | (ram, 0x410dac, 1) | inferred |
| 94 | 0x410d7c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 95 | 0x410d7c | if ((unique, 0x31500, 1)) goto (ram, 0x410d88, 1) |  | (ram, 0x410d88, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x410d84 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 97 | 0x410d84 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x94, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x94, 4) | inferred |
| 98 | 0x410d88 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x410d88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 100 | 0x410d90 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 101 | 0x410d90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 102 | 0x410d94 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 103 | 0x410d94 | if ((unique, 0x31300, 1)) goto (ram, 0x410da4, 1) |  | (ram, 0x410da4, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x410d98 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 105 | 0x410d98 | (unique, 0x1000009b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000009b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 106 | 0x410d98 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 107 | 0x410d98 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 108 | 0x410d98 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 109 | 0x410d98 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 110 | 0x410d98 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa5, 4) | inferred |
| 111 | 0x410d98 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 112 | 0x410d98 | (unique, 0x72200, 1) = cast((unique, 0x1000009b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000009b, 1) | inferred |
| 113 | 0x410d9c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 114 | 0x410d9c | if ((unique, 0x31300, 1)) goto (ram, 0x410d90, 1) |  | (ram, 0x410d90, 1), (unique, 0x31300, 1) | inferred |
| 115 | 0x410da4 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 116 | 0x410da8 | (register, 0x5100, 8) = copy((const, 0x0, 8)) | (register, 0x5100, 8) | (const, 0x0, 8) | inferred |
| 117 | 0x410da8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 118 | 0x410dac | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8), (register, 0x5100, 8)... | inferred |
| 119 | 0x410dac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 120 | 0x410db0 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x410db0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6d, 4) | inferred |
| 122 | 0x410db4 | *((register, 0x4008, 8)) = (register, 0x5100, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5100, 8) | exact |
| 123 | 0x410db4 | (register, 0x5100, 8) = phi((register, 0x5100, 8), (register, 0x5100, 8)) | (register, 0x5100, 8) | (register, 0x5100, 8), (register, 0x5100, 8) | inferred |
| 124 | 0x410db4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6f, 4) | inferred |
| 125 | 0x410db4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 126 | 0x410db8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 127 | 0x410dc8 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x410dc8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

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
    BB0["Block 0\n0x410c3c\n0x410c58"]
    BB1["Block 1\n0x410c5c\n0x410c64"]
    BB2["Block 2\n0x410c9c\n0x410ca0"]
    BB3["Block 3\n0x410c68\n0x410c70"]
    BB4["Block 4\n0x410ce8\n0x410cec"]
    BB5["Block 5\n0x410c74\n0x410c8c"]
    BB6["Block 6\n0x410d34\n0x410d38"]
    BB7["Block 7\n0x410d70\n0x410d7c"]
    BB8["Block 8\n0x410d80\n0x410d84"]
    BB9["Block 9\n0x410d88\n0x410d8c"]
    BB10["Block 10\n0x410d90\n0x410d94"]
    BB11["Block 11\n0x410da4\n0x410da4"]
    BB12["Block 12\n0x410d98\n0x410d98"]
    BB13["Block 13\n0x410d98\n0x410d98"]
    BB14["Block 14\n0x410d98\n0x410d9c"]
    BB15["Block 15\n0x410da8\n0x410da8"]
    BB16["Block 16\n0x410d3c\n0x410d44"]
    BB17["Block 17\n0x410d64\n0x410d6c"]
    BB18["Block 18\n0x410d54\n0x410d60"]
    BB19["Block 19\n0x410d48\n0x410d50"]
    BB20["Block 20\n0x410c90\n0x410c98"]
    BB21["Block 21\n0x410dac\n0x410db0"]
    BB22["Block 22\n0x410db4\n0x410db4"]
    BB23["Block 23\n0x410ca4\n0x410cac"]
    BB24["Block 24\n0x410db8\n0x410dc8"]
    BB25["Block 25\n0x410cb0\n0x410cbc"]
    BB26["Block 26\n0x410cf0\n0x410cf0"]
    BB27["Block 27\n0x410cf4\n0x410cf8"]
    BB28["Block 28\n0x410cfc\n0x410d00"]
    BB29["Block 29\n0x410d04\n0x410d08"]
    BB30["Block 30\n0x410d0c\n0x410d0c"]
    BB31["Block 31\n0x410d0c\n0x410d0c"]
    BB32["Block 32\n0x410d0c\n0x410d10"]
    BB33["Block 33\n0x410cc0\n0x410cc0"]
    BB34["Block 34\n0x410cc4\n0x410cc8"]
    BB35["Block 35\n0x410ccc\n0x410cd0"]
    BB36["Block 36\n0x410cd4\n0x410cd8"]
    BB37["Block 37\n0x410d18\n0x410d18"]
    BB38["Block 38\n0x410cdc\n0x410cdc"]
    BB39["Block 39\n0x410cdc\n0x410cdc"]
    BB40["Block 40\n0x410cdc\n0x410ce0"]
    BB41["Block 41\n0x410d1c\n0x410d30"]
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
| 0 | 0x410c3c | 0x410c58 | 0 | 2 |
| 1 | 0x410c5c | 0x410c64 | 1 | 2 |
| 2 | 0x410c9c | 0x410ca0 | 1 | 2 |
| 3 | 0x410c68 | 0x410c70 | 2 | 2 |
| 4 | 0x410ce8 | 0x410cec | 1 | 1 |
| 5 | 0x410c74 | 0x410c8c | 1 | 5 |
| 6 | 0x410d34 | 0x410d38 | 1 | 2 |
| 7 | 0x410d70 | 0x410d7c | 1 | 2 |
| 8 | 0x410d80 | 0x410d84 | 1 | 1 |
| 9 | 0x410d88 | 0x410d8c | 2 | 1 |
| 10 | 0x410d90 | 0x410d94 | 2 | 2 |
| 11 | 0x410da4 | 0x410da4 | 1 | 1 |
| 12 | 0x410d98 | 0x410d98 | 1 | 2 |
| 13 | 0x410d98 | 0x410d98 | 1 | 1 |
| 14 | 0x410d98 | 0x410d9c | 2 | 2 |
| 15 | 0x410da8 | 0x410da8 | 2 | 1 |
| 16 | 0x410d3c | 0x410d44 | 1 | 1 |
| 17 | 0x410d64 | 0x410d6c | 1 | 1 |
| 18 | 0x410d54 | 0x410d60 | 1 | 1 |
| 19 | 0x410d48 | 0x410d50 | 1 | 1 |
| 20 | 0x410c90 | 0x410c98 | 1 | 1 |
| 21 | 0x410dac | 0x410db0 | 6 | 1 |
| 22 | 0x410db4 | 0x410db4 | 2 | 1 |
| 23 | 0x410ca4 | 0x410cac | 2 | 2 |
| 24 | 0x410db8 | 0x410dc8 | 2 | 0 |
| 25 | 0x410cb0 | 0x410cbc | 1 | 2 |
| 26 | 0x410cf0 | 0x410cf0 | 1 | 2 |
| 27 | 0x410cf4 | 0x410cf8 | 1 | 1 |
| 28 | 0x410cfc | 0x410d00 | 2 | 1 |
| 29 | 0x410d04 | 0x410d08 | 2 | 2 |
| 30 | 0x410d0c | 0x410d0c | 1 | 2 |
| 31 | 0x410d0c | 0x410d0c | 1 | 1 |
| 32 | 0x410d0c | 0x410d10 | 2 | 2 |
| 33 | 0x410cc0 | 0x410cc0 | 1 | 2 |
| 34 | 0x410cc4 | 0x410cc8 | 1 | 1 |
| 35 | 0x410ccc | 0x410cd0 | 2 | 1 |
| 36 | 0x410cd4 | 0x410cd8 | 2 | 2 |
| 37 | 0x410d18 | 0x410d18 | 2 | 1 |
| 38 | 0x410cdc | 0x410cdc | 1 | 2 |
| 39 | 0x410cdc | 0x410cdc | 1 | 1 |
| 40 | 0x410cdc | 0x410ce0 | 2 | 2 |
| 41 | 0x410d1c | 0x410d30 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x410c3c\n0x410c5b"]
    BB1["Block 1\n0x410c5c\n0x410c67"]
    BB2["Block 2\n0x410c68\n0x410c73"]
    BB3["Block 3\n0x410c74\n0x410c7b"]
    BB4["Block 4\n0x410c7c\n0x410c8b"]
    BB5["Block 5\n0x410c8c\n0x410c8f"]
    BB6["Block 6\n0x410c90\n0x410c9b"]
    BB7["Block 7\n0x410c9c\n0x410ca3"]
    BB8["Block 8\n0x410ca4\n0x410caf"]
    BB9["Block 9\n0x410cb0\n0x410cbf"]
    BB10["Block 10\n0x410cc0\n0x410cc3"]
    BB11["Block 11\n0x410cc4\n0x410ccb"]
    BB12["Block 12\n0x410ccc\n0x410cd3"]
    BB13["Block 13\n0x410cd4\n0x410cdb"]
    BB14["Block 14\n0x410cdc\n0x410ce3"]
    BB15["Block 15\n0x410ce4\n0x410ce7"]
    BB16["Block 16\n0x410ce8\n0x410cef"]
    BB17["Block 17\n0x410cf0\n0x410cf3"]
    BB18["Block 18\n0x410cf4\n0x410cfb"]
    BB19["Block 19\n0x410cfc\n0x410d03"]
    BB20["Block 20\n0x410d04\n0x410d0b"]
    BB21["Block 21\n0x410d0c\n0x410d13"]
    BB22["Block 22\n0x410d14\n0x410d17"]
    BB23["Block 23\n0x410d18\n0x410d1b"]
    BB24["Block 24\n0x410d1c\n0x410d33"]
    BB25["Block 25\n0x410d34\n0x410d3b"]
    BB26["Block 26\n0x410d3c\n0x410d47"]
    BB27["Block 27\n0x410d48\n0x410d53"]
    BB28["Block 28\n0x410d54\n0x410d63"]
    BB29["Block 29\n0x410d64\n0x410d6f"]
    BB30["Block 30\n0x410d70\n0x410d7f"]
    BB31["Block 31\n0x410d80\n0x410d87"]
    BB32["Block 32\n0x410d88\n0x410d8f"]
    BB33["Block 33\n0x410d90\n0x410d97"]
    BB34["Block 34\n0x410d98\n0x410d9f"]
    BB35["Block 35\n0x410da0\n0x410da3"]
    BB36["Block 36\n0x410da4\n0x410da7"]
    BB37["Block 37\n0x410da8\n0x410dab"]
    BB38["Block 38\n0x410dac\n0x410db3"]
    BB39["Block 39\n0x410db4\n0x410db7"]
    BB40["Block 40\n0x410db8\n0x410dcb"]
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
| 0 | 0x410c3c | 0x410c5b | 8 |
| 1 | 0x410c5c | 0x410c67 | 3 |
| 2 | 0x410c68 | 0x410c73 | 3 |
| 3 | 0x410c74 | 0x410c7b | 2 |
| 4 | 0x410c7c | 0x410c8b | 4 |
| 5 | 0x410c8c | 0x410c8f | 1 |
| 6 | 0x410c90 | 0x410c9b | 3 |
| 7 | 0x410c9c | 0x410ca3 | 2 |
| 8 | 0x410ca4 | 0x410caf | 3 |
| 9 | 0x410cb0 | 0x410cbf | 4 |
| 10 | 0x410cc0 | 0x410cc3 | 1 |
| 11 | 0x410cc4 | 0x410ccb | 2 |
| 12 | 0x410ccc | 0x410cd3 | 2 |
| 13 | 0x410cd4 | 0x410cdb | 2 |
| 14 | 0x410cdc | 0x410ce3 | 2 |
| 15 | 0x410ce4 | 0x410ce7 | 1 |
| 16 | 0x410ce8 | 0x410cef | 2 |
| 17 | 0x410cf0 | 0x410cf3 | 1 |
| 18 | 0x410cf4 | 0x410cfb | 2 |
| 19 | 0x410cfc | 0x410d03 | 2 |
| 20 | 0x410d04 | 0x410d0b | 2 |
| 21 | 0x410d0c | 0x410d13 | 2 |
| 22 | 0x410d14 | 0x410d17 | 1 |
| 23 | 0x410d18 | 0x410d1b | 1 |
| 24 | 0x410d1c | 0x410d33 | 6 |
| 25 | 0x410d34 | 0x410d3b | 2 |
| 26 | 0x410d3c | 0x410d47 | 3 |
| 27 | 0x410d48 | 0x410d53 | 3 |
| 28 | 0x410d54 | 0x410d63 | 4 |
| 29 | 0x410d64 | 0x410d6f | 3 |
| 30 | 0x410d70 | 0x410d7f | 4 |
| 31 | 0x410d80 | 0x410d87 | 2 |
| 32 | 0x410d88 | 0x410d8f | 2 |
| 33 | 0x410d90 | 0x410d97 | 2 |
| 34 | 0x410d98 | 0x410d9f | 2 |
| 35 | 0x410da0 | 0x410da3 | 1 |
| 36 | 0x410da4 | 0x410da7 | 1 |
| 37 | 0x410da8 | 0x410dab | 1 |
| 38 | 0x410dac | 0x410db3 | 2 |
| 39 | 0x410db4 | 0x410db7 | 1 |
| 40 | 0x410db8 | 0x410dcb | 5 |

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
| indirect_branch | 5 | 0x410c8c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pname | typedef ALenum int |
| parameter | values | ALdouble * |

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
| call_arg | callee: (const, 0x10a, 4) |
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
    alGetDoublev["alGetDoublev"]
    GetContextRef_callee["GetContextRef"]
    alGetDoublev -->|"call"| GetContextRef_callee
    GetContextRef_callee["GetContextRef"]
    alGetDoublev -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alGetDoublev -->|"call"| raise_callee
    None_callee[""]
    alGetDoublev -->|"call"| None_callee
    None_callee[""]
    alGetDoublev -->|"call"| None_callee
    raise_callee["raise"]
    alGetDoublev -->|"call"| raise_callee
    None_callee[""]
    alGetDoublev -->|"call"| None_callee
    None_callee[""]
    alGetDoublev -->|"call"| None_callee
    None_callee[""]
    alGetDoublev -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetDoublev -->|"call"| ALCcontext_DecRef_callee
    None_callee[""]
    alGetDoublev -->|"call"| None_callee
    raise_callee["raise"]
    alGetDoublev -->|"call"| raise_callee
    None_callee[""]
    alGetDoublev -->|"call"| None_callee
    None_callee[""]
    alGetDoublev -->|"call"| None_callee
    None_callee[""]
    alGetDoublev -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetDoublev -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410c68` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410ca4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410cc8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410cdc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410cdc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410cf8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410d0c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410d0c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x410d18` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x410d30` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x410d40` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410d84` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410d98` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410d98` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x410da4` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x410db0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922e88` | — | — | DATA | No | Yes |
| `0x86c910` | — | — | INDIRECTION | No | Yes |
| `0x89f448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alGetDoublev | — | WRITE | Yes | Yes |
