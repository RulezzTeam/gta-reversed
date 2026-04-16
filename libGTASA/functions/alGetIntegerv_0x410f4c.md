# Function: `alGetIntegerv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410f4c` |
| **Signature** | `void alGetIntegerv(ALenum pname, ALint * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x410f4c` .. `0x4110c3` |

## Function Metadata

**Comment:**

alState.c:403
DWARF DIE: 222175
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x410f4c
 * Signature: void alGetIntegerv(ALenum pname, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALint * | ALint
 * TYPE: DistanceModel | DistanceModel
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:403
   DWARF DIE: 222175
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetIntegerv(ALenum pname,ALint *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *pAVar4;
  DistanceModel DVar5;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if ((values == (ALint *)0x0) || ((3 < pname - 0xc000U && (pname != 0xd000)))) {
    pAVar4 = GetContextRef();
    if (pAVar4 != (ALCcontext *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int _al_err@[???]
                       Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (values == (ALint *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &pAVar4->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) goto LAB_00411024;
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
          if (*pAVar1 != 0) goto LAB_00411024;
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa002;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      goto LAB_00411028;
    }
  }
  else {
                    /* Begin: inline ALint alGetInteger(ALenum pname)
                       Unresolved local var: ALint value@[???]
                       Unresolved local var: ALCcontext * Context@[???] */
    pAVar4 = GetContextRef();
    if (pAVar4 == (ALCcontext *)0x0) {
      DVar5 = DisableDistance;
    }
    else {
      switch(pname - 0xc000U) {
      case 0:
        DVar5 = (DistanceModel)pAVar4->DopplerFactor;
        break;
      case 1:
        DVar5 = (DistanceModel)pAVar4->DopplerVelocity;
        break;
      case 2:
        DVar5 = pAVar4->DeferUpdates;
        break;
      case 3:
        DVar5 = (DistanceModel)pAVar4->SpeedOfSound;
        break;
      default:
        if (pname == 0xd000) {
          DVar5 = pAVar4->DistanceModel;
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
          DVar5 = DisableDistance;
        }
      }
      ALCcontext_DecRef(pAVar4);
    }
    *values = DVar5;
  }
  return;
LAB_00411024:
  ClearExclusiveLocal();
LAB_00411028:
  ALCcontext_DecRef(pAVar4);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x410f64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x410f64` | **CBRANCH** | `` | `(ram, 0x410fb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x410f68` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4000, 4), (const, 0xc000, 4)` | Integer subtraction |
| 3 | `0x410f6c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x79000, 4)` | Unsigned integer less-than (<) |
| 4 | `0x410f70` | **CBRANCH** | `` | `(ram, 0x410fa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x410f74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 6 | `0x410f74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x410f7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x410f7c` | **CBRANCH** | `` | `(ram, 0x410ff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x410f98` | **BRANCHIND** | `` | `(unique, 0x79000, 4)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x410f9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x410f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x410fa0` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 13 | `0x410fa4` | **BRANCH** | `` | `(ram, 0x4110a8, 1)` | Unconditional jump to target address |
| 14 | `0x410fa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 15 | `0x410fac` | **CBRANCH** | `` | `(ram, 0x410f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x410fb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 17 | `0x410fb0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x410fb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x410fb8` | **CBRANCH** | `` | `(ram, 0x4110b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x410fc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x410fc8` | **CBRANCH** | `` | `(ram, 0x410ffc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x410fcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x410fcc` | **CBRANCH** | `` | `(ram, 0x410fd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x410fd4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 25 | `0x410fd4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x410fd8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x410fd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x410fe0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 29 | `0x410fe0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x410fe4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x410fe4` | **CBRANCH** | `` | `(ram, 0x411024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x410fe8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x410fe8` | **CALLOTHER** | `(unique, 0x1000009d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x410fe8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x410fe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 36 | `0x410fe8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 37 | `0x410fe8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x410fe8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x410fe8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x410fe8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000009d, 1)` | Type cast without changing bit representation |
| 41 | `0x410fec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x410fec` | **CBRANCH** | `` | `(ram, 0x410fe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x410ff4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x410ff8` | **BRANCH** | `` | `(ram, 0x4110b0, 1)` | Unconditional jump to target address |
| 45 | `0x410ffc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x410ffc` | **CBRANCH** | `` | `(ram, 0x411008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x411004` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 48 | `0x411004` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x411008` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x411008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x411010` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 52 | `0x411010` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x411014` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x411014` | **CBRANCH** | `` | `(ram, 0x411024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x411018` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x411018` | **CALLOTHER** | `(unique, 0x1000009c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x411018` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 58 | `0x411018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 59 | `0x411018` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x411018` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x411018` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x411018` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x411018` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000009c, 1)` | Type cast without changing bit representation |
| 64 | `0x41101c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x41101c` | **CBRANCH** | `` | `(ram, 0x411010, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x411024` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 67 | `0x411024` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x411028` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x411038` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x411038` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 71 | `0x411038` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x411038` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 73 | `0x41103c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 74 | `0x411040` | **CBRANCH** | `` | `(ram, 0x41106c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x411044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x411044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x411048` | **BRANCH** | `` | `(ram, 0x4110a8, 1)` | Unconditional jump to target address |
| 78 | `0x41104c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x41104c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x411050` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 81 | `0x411054` | **BRANCH** | `` | `(ram, 0x4110a8, 1)` | Unconditional jump to target address |
| 82 | `0x411058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x411058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x41105c` | **BRANCH** | `` | `(ram, 0x4110a8, 1)` | Unconditional jump to target address |
| 85 | `0x411060` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x411060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x411064` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 88 | `0x411068` | **BRANCH** | `` | `(ram, 0x4110a8, 1)` | Unconditional jump to target address |
| 89 | `0x411078` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 90 | `0x411078` | **CBRANCH** | `` | `(ram, 0x411084, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x411080` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 92 | `0x411080` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x411084` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x411084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x41108c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 96 | `0x41108c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x411090` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x411090` | **CBRANCH** | `` | `(ram, 0x4110a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x411094` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 100 | `0x411094` | **CALLOTHER** | `(unique, 0x1000009b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x411094` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 102 | `0x411094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 103 | `0x411094` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 104 | `0x411094` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x411094` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x411094` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x411094` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000009b, 1)` | Type cast without changing bit representation |
| 108 | `0x411098` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 109 | `0x411098` | **CBRANCH** | `` | `(ram, 0x41108c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4110a0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 111 | `0x4110a4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x4110a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4110a8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4110a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4110ac` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x4110ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4110b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 118 | `0x4110b0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4110b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4110b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4110b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4110c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 123 | `0x4110c0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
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
| cVar2 | (unique, 0x71f00, 1) | ? | — | 157 | 415 | 258 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 150 | 415 | 265 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 155 | 415 | 260 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 265 | 419 | 154 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 258 | 419 | 161 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 263 | 419 | 156 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 215 | 422 | 207 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 208 | 422 | 214 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 213 | 422 | 209 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 146 | 971 | 825 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 254 | 966 | 712 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 204 | 965 | 761 |
| pname | (register, 0x4000, 4) | ? | — | 30 | 172 | 142 |
| values | (register, 0x4008, 8) | ? | — | 27 | 189 | 162 |
| DVar5 | (unique, 0x48f00, 4) | ? | — | 98 | 821 | 723 |
| DVar5 | (unique, 0x48f00, 4) | ? | — | 278 | 821 | 543 |
| DVar5 | (register, 0x40a8, 4) | ? | — | 105 | 822 | 717 |
| DVar5 | (register, 0x40a8, 4) | ? | — | 821 | 822 | 1 |
| DVar5 | (register, 0x40a8, 4) | ? | — | 821 | 827 | 6 |
| DVar5 | (register, 0x40a8, 4) | ? | — | 274 | 821 | 547 |
| DVar5 | (register, 0x40a8, 4) | ? | — | 287 | 821 | 534 |
| DVar5 | (register, 0x40a8, 4) | ? | — | 296 | 821 | 525 |
| DVar5 | (register, 0x40a8, 4) | ? | — | 822 | 823 | 1 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 44 | 971 | 927 |
| pAVar4 | (register, 0x4000, 8) | ? | — | 179 | 966 | 787 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 153 | 976 | 823 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 261 | 977 | 716 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 211 | 978 | 767 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pname | typedef ALenum int | 1 |
| values | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x411094 | INT_NOTEQUAL@0x411098 |
| cVar2 | (unique, 0x71f00, 1) | 0x411018 | INT_NOTEQUAL@0x41101c |
| cVar2 | (unique, 0x71f00, 1) | 0x410fe8 | INT_NOTEQUAL@0x410fec |
| DVar5 | (register, 0x40a8, 4) | 0x4110b0 | STORE@0x4110b0 |
| DVar5 | (register, 0x40a8, 4) | 0x4110a8 | MULTIEQUAL@0x4110b0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 74

## Decompiler AST

Nodes: 291 | Edges: 290

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x410f4c | — |
| block_1 | BlockNode | B1 | 0x410f68 | — |
| block_2 | BlockNode | B2 | 0x410fa8 | — |
| block_3 | BlockNode | B3 | 0x410f74 | — |
| block_4 | BlockNode | B4 | 0x410ff4 | — |
| block_5 | BlockNode | B5 | 0x410f80 | — |
| block_6 | BlockNode | B6 | 0x41103c | — |
| block_7 | BlockNode | B7 | 0x41106c | — |
| block_8 | BlockNode | B8 | 0x41107c | — |
| block_9 | BlockNode | B9 | 0x411084 | — |
| block_10 | BlockNode | B10 | 0x41108c | — |
| block_11 | BlockNode | B11 | 0x4110a0 | — |
| block_12 | BlockNode | B12 | 0x411094 | — |
| block_13 | BlockNode | B13 | 0x411094 | — |
| block_14 | BlockNode | B14 | 0x411094 | — |
| block_15 | BlockNode | B15 | 0x4110a4 | — |
| block_16 | BlockNode | B16 | 0x411044 | — |
| block_17 | BlockNode | B17 | 0x411060 | — |
| block_18 | BlockNode | B18 | 0x411058 | — |
| block_19 | BlockNode | B19 | 0x41104c | — |
| block_20 | BlockNode | B20 | 0x410f9c | — |
| block_21 | BlockNode | B21 | 0x4110a8 | — |
| block_22 | BlockNode | B22 | 0x4110b0 | — |
| block_23 | BlockNode | B23 | 0x410fb0 | — |
| block_24 | BlockNode | B24 | 0x4110b4 | — |
| block_25 | BlockNode | B25 | 0x410fbc | — |
| block_26 | BlockNode | B26 | 0x410ffc | — |
| block_27 | BlockNode | B27 | 0x411000 | — |
| block_28 | BlockNode | B28 | 0x411008 | — |
| block_29 | BlockNode | B29 | 0x411010 | — |
| block_30 | BlockNode | B30 | 0x411018 | — |
| block_31 | BlockNode | B31 | 0x411018 | — |
| block_32 | BlockNode | B32 | 0x411018 | — |
| block_33 | BlockNode | B33 | 0x410fcc | — |
| block_34 | BlockNode | B34 | 0x410fd0 | — |
| block_35 | BlockNode | B35 | 0x410fd8 | — |
| block_36 | BlockNode | B36 | 0x410fe0 | — |
| block_37 | BlockNode | B37 | 0x411024 | — |
| block_38 | BlockNode | B38 | 0x410fe8 | — |
| block_39 | BlockNode | B39 | 0x410fe8 | — |
| block_40 | BlockNode | B40 | 0x410fe8 | — |
| block_41 | BlockNode | B41 | 0x411028 | — |
| stmt_0 | StmtNode | assignment | 0x410f64 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x410f64 | 1 |
| expr_3 | ExprNode | None (ram, 0x410fb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x410f68 | 2 |
| expr_5 | ExprNode | (unique, 0x79000, 4) (register, 0x4000, 4), (const, 0xc000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x410f6c | 3 |
| expr_7 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x79000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x410f70 | 4 |
| expr_9 | ExprNode | None (ram, 0x410fa8, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | call | 0x410f74 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x410f74 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x410f7c | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x410f7c | 8 |
| expr_17 | ExprNode | None (ram, 0x410ff4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x410f98 | 9 |
| expr_19 | ExprNode | None (unique, 0x79000, 4) | — | — |
| stmt_20 | StmtNode | load | 0x410f9c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x410f9c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x410fa0 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x410fa4 | 13 |
| expr_27 | ExprNode | None (ram, 0x4110a8, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x410fa8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x410fac | 15 |
| expr_31 | ExprNode | None (ram, 0x410f74, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x410fb0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x410fb0 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x410fb8 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x410fb8 | 19 |
| expr_39 | ExprNode | None (ram, 0x4110b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x410fc8 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x410fc8 | 21 |
| expr_43 | ExprNode | None (ram, 0x410ffc, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x410fcc | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x410fcc | 23 |
| expr_47 | ExprNode | None (ram, 0x410fd8, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x410fd4 | 24 |
| expr_49 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x410fd4 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x410fd8 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x410fd8 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | load | 0x410fe0 | 28 |
| expr_57 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x410fe0 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x410fe4 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x410fe4 | 31 |
| expr_63 | ExprNode | None (ram, 0x411024, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x410fe8 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | call | 0x410fe8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x410fe8 | 34 |
| expr_69 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_70 | StmtNode | store | 0x410fe8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_72 | StmtNode | call | 0x410fe8 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x410fe8 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x410fe8 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x410fe8 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x410fe8 | 40 |
| expr_81 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000009d, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x410fec | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x410fec | 42 |
| expr_85 | ExprNode | None (ram, 0x410fe0, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x410ff4 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x410ff8 | 44 |
| expr_89 | ExprNode | None (ram, 0x4110b0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x410ffc | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x410ffc | 46 |
| expr_93 | ExprNode | None (ram, 0x411008, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x411004 | 47 |
| expr_95 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x411004 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x411008 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x411008 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | load | 0x411010 | 51 |
| expr_103 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x411010 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x411014 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x411014 | 54 |
| expr_109 | ExprNode | None (ram, 0x411024, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x411018 | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | call | 0x411018 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x411018 | 57 |
| expr_115 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_116 | StmtNode | store | 0x411018 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_118 | StmtNode | call | 0x411018 | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x411018 | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x411018 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x106, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x411018 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x411018 | 63 |
| expr_127 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000009c, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x41101c | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x41101c | 65 |
| expr_131 | ExprNode | None (ram, 0x411010, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | call | 0x411024 | 66 |
| expr_133 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x411024 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x411028 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_138 | StmtNode | call | 0x411038 | 69 |
| expr_139 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | return | 0x411038 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x411038 | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xee, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x411038 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x41103c | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xd000, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x411040 | 74 |
| expr_149 | ExprNode | None (ram, 0x41106c, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x411044 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x411044 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x411048 | 77 |
| expr_155 | ExprNode | None (ram, 0x4110a8, 1) | — | — |
| stmt_156 | StmtNode | load | 0x41104c | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x41104c | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x411050 | 80 |
| expr_161 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x411054 | 81 |
| expr_163 | ExprNode | None (ram, 0x4110a8, 1) | — | — |
| stmt_164 | StmtNode | load | 0x411058 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x411058 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x41105c | 84 |
| expr_169 | ExprNode | None (ram, 0x4110a8, 1) | — | — |
| stmt_170 | StmtNode | load | 0x411060 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x411060 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x411064 | 87 |
| expr_175 | ExprNode | (register, 0x40a8, 4) (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x411068 | 88 |
| expr_177 | ExprNode | None (ram, 0x4110a8, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x411078 | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x411078 | 90 |
| expr_181 | ExprNode | None (ram, 0x411084, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | call | 0x411080 | 91 |
| expr_183 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x411080 | 92 |
| expr_185 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x89, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x411084 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x411084 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_190 | StmtNode | load | 0x41108c | 95 |
| expr_191 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x41108c | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x411090 | 97 |
| expr_195 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x411090 | 98 |
| expr_197 | ExprNode | None (ram, 0x4110a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x411094 | 99 |
| expr_199 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_200 | StmtNode | call | 0x411094 | 100 |
| expr_201 | ExprNode | (unique, 0x1000009b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x411094 | 101 |
| expr_203 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_204 | StmtNode | store | 0x411094 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_206 | StmtNode | call | 0x411094 | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x411094 | 104 |
| expr_209 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x411094 | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x411094 | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x411094 | 107 |
| expr_215 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000009b, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x411098 | 108 |
| expr_217 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x411098 | 109 |
| expr_219 | ExprNode | None (ram, 0x41108c, 1), (unique, 0x31300, 1) | — | — |
| stmt_220 | StmtNode | call | 0x4110a0 | 110 |
| expr_221 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4110a4 | 111 |
| expr_223 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4110a4 | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4110a8 | 113 |
| expr_227 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (register, 0x40a8, 4), (register,... | — | — |
| stmt_228 | StmtNode | assignment | 0x4110a8 | 114 |
| expr_229 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_230 | StmtNode | call | 0x4110ac | 115 |
| expr_231 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4110ac | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x67, 4) | — | — |
| stmt_234 | StmtNode | store | 0x4110b0 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4110b0 | 118 |
| expr_237 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4110b0 | 119 |
| expr_239 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x69, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4110b0 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4110b4 | 121 |
| expr_243 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_244 | StmtNode | return | 0x4110c0 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4110c0 | 123 |
| expr_247 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x410f64 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x410f64 | if ((unique, 0x31600, 1)) goto (ram, 0x410fb0, 1) |  | (ram, 0x410fb0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x410f68 | (unique, 0x79000, 4) = (register, 0x4000, 4) - (const, 0xc000, 4) | (unique, 0x79000, 4) | (register, 0x4000, 4), (const, 0xc000, 4) | exact |
| 3 | 0x410f6c | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x79000, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x79000, 4) | inferred |
| 4 | 0x410f70 | if ((register, 0x105, 1)) goto (ram, 0x410fa8, 1) |  | (ram, 0x410fa8, 1), (register, 0x105, 1) | inferred |
| 5 | 0x410f74 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 6 | 0x410f74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 7 | 0x410f7c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x410f7c | if ((unique, 0x31600, 1)) goto (ram, 0x410ff4, 1) |  | (ram, 0x410ff4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x410f98 | goto *((unique, 0x79000, 4)) |  | (unique, 0x79000, 4) | inferred |
| 10 | 0x410f9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x410f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 12 | 0x410fa0 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 13 | 0x410fa4 | branch((ram, 0x4110a8, 1)) |  | (ram, 0x4110a8, 1) | inferred |
| 14 | 0x410fa8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 15 | 0x410fac | if ((register, 0x108, 1)) goto (ram, 0x410f74, 1) |  | (ram, 0x410f74, 1), (register, 0x108, 1) | inferred |
| 16 | 0x410fb0 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 17 | 0x410fb0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb3, 4) | inferred |
| 18 | 0x410fb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x410fb8 | if ((unique, 0x31600, 1)) goto (ram, 0x4110b4, 1) |  | (ram, 0x4110b4, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x410fc8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x410fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x410ffc, 1) |  | (ram, 0x410ffc, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x410fcc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 23 | 0x410fcc | if ((unique, 0x31500, 1)) goto (ram, 0x410fd8, 1) |  | (ram, 0x410fd8, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x410fd4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 25 | 0x410fd4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc3, 4) | inferred |
| 26 | 0x410fd8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x410fd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 28 | 0x410fe0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 29 | 0x410fe0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 30 | 0x410fe4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 31 | 0x410fe4 | if ((unique, 0x31300, 1)) goto (ram, 0x411024, 1) |  | (ram, 0x411024, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x410fe8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x410fe8 | (unique, 0x1000009d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000009d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 34 | 0x410fe8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 35 | 0x410fe8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 36 | 0x410fe8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 37 | 0x410fe8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 38 | 0x410fe8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd4, 4) | inferred |
| 39 | 0x410fe8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x410fe8 | (unique, 0x72200, 1) = cast((unique, 0x1000009d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000009d, 1) | inferred |
| 41 | 0x410fec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 42 | 0x410fec | if ((unique, 0x31300, 1)) goto (ram, 0x410fe0, 1) |  | (ram, 0x410fe0, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x410ff4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x410ff8 | branch((ram, 0x4110b0, 1)) |  | (ram, 0x4110b0, 1) | inferred |
| 45 | 0x410ffc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 46 | 0x410ffc | if ((unique, 0x31500, 1)) goto (ram, 0x411008, 1) |  | (ram, 0x411008, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x411004 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 48 | 0x411004 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf5, 4) | inferred |
| 49 | 0x411008 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x411008 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 51 | 0x411010 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 52 | 0x411010 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x411014 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 54 | 0x411014 | if ((unique, 0x31300, 1)) goto (ram, 0x411024, 1) |  | (ram, 0x411024, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x411018 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x411018 | (unique, 0x1000009c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000009c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 57 | 0x411018 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 58 | 0x411018 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 59 | 0x411018 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 60 | 0x411018 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 61 | 0x411018 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x106, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x106, 4) | inferred |
| 62 | 0x411018 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 63 | 0x411018 | (unique, 0x72200, 1) = cast((unique, 0x1000009c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000009c, 1) | inferred |
| 64 | 0x41101c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 65 | 0x41101c | if ((unique, 0x31300, 1)) goto (ram, 0x411010, 1) |  | (ram, 0x411010, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x411024 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 67 | 0x411024 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x411028 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 69 | 0x411038 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x411038 | return  |  | (const, 0x0, 8) | inferred |
| 71 | 0x411038 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xee, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xee, 4) | inferred |
| 72 | 0x411038 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 73 | 0x41103c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xd000, 4) | inferred |
| 74 | 0x411040 | if ((register, 0x108, 1)) goto (ram, 0x41106c, 1) |  | (ram, 0x41106c, 1), (register, 0x108, 1) | inferred |
| 75 | 0x411044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x411044 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 77 | 0x411048 | branch((ram, 0x4110a8, 1)) |  | (ram, 0x4110a8, 1) | inferred |
| 78 | 0x41104c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x41104c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 80 | 0x411050 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 81 | 0x411054 | branch((ram, 0x4110a8, 1)) |  | (ram, 0x4110a8, 1) | inferred |
| 82 | 0x411058 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x411058 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 84 | 0x41105c | branch((ram, 0x4110a8, 1)) |  | (ram, 0x4110a8, 1) | inferred |
| 85 | 0x411060 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x411060 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 87 | 0x411064 | (register, 0x40a8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a8, 4) | (register, 0x5000, 4) | inferred |
| 88 | 0x411068 | branch((ram, 0x4110a8, 1)) |  | (ram, 0x4110a8, 1) | inferred |
| 89 | 0x411078 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 90 | 0x411078 | if ((unique, 0x31500, 1)) goto (ram, 0x411084, 1) |  | (ram, 0x411084, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x411080 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 92 | 0x411080 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x89, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x89, 4) | inferred |
| 93 | 0x411084 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 94 | 0x411084 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 95 | 0x41108c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 96 | 0x41108c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 97 | 0x411090 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 98 | 0x411090 | if ((unique, 0x31300, 1)) goto (ram, 0x4110a0, 1) |  | (ram, 0x4110a0, 1), (unique, 0x31300, 1) | inferred |
| 99 | 0x411094 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 100 | 0x411094 | (unique, 0x1000009b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000009b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 101 | 0x411094 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 102 | 0x411094 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 103 | 0x411094 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 104 | 0x411094 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 105 | 0x411094 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9a, 4) | inferred |
| 106 | 0x411094 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 107 | 0x411094 | (unique, 0x72200, 1) = cast((unique, 0x1000009b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000009b, 1) | inferred |
| 108 | 0x411098 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 109 | 0x411098 | if ((unique, 0x31300, 1)) goto (ram, 0x41108c, 1) |  | (ram, 0x41108c, 1), (unique, 0x31300, 1) | inferred |
| 110 | 0x4110a0 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 111 | 0x4110a4 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x4110a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 113 | 0x4110a8 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x48f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (register, 0x40a8, 4), (register, 0x40a8, 4),... | inferred |
| 114 | 0x4110a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 115 | 0x4110ac | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x4110ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x67, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x67, 4) | inferred |
| 117 | 0x4110b0 | *((register, 0x4008, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x40a8, 4) | exact |
| 118 | 0x4110b0 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 119 | 0x4110b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x69, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x69, 4) | inferred |
| 120 | 0x4110b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 121 | 0x4110b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 122 | 0x4110c0 | return  |  | (const, 0x0, 8) | inferred |
| 123 | 0x4110c0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x410f4c\n0x410f64"]
    BB1["Block 1\n0x410f68\n0x410f70"]
    BB2["Block 2\n0x410fa8\n0x410fac"]
    BB3["Block 3\n0x410f74\n0x410f7c"]
    BB4["Block 4\n0x410ff4\n0x410ff8"]
    BB5["Block 5\n0x410f80\n0x410f98"]
    BB6["Block 6\n0x41103c\n0x411040"]
    BB7["Block 7\n0x41106c\n0x411078"]
    BB8["Block 8\n0x41107c\n0x411080"]
    BB9["Block 9\n0x411084\n0x411088"]
    BB10["Block 10\n0x41108c\n0x411090"]
    BB11["Block 11\n0x4110a0\n0x4110a0"]
    BB12["Block 12\n0x411094\n0x411094"]
    BB13["Block 13\n0x411094\n0x411094"]
    BB14["Block 14\n0x411094\n0x411098"]
    BB15["Block 15\n0x4110a4\n0x4110a4"]
    BB16["Block 16\n0x411044\n0x411048"]
    BB17["Block 17\n0x411060\n0x411068"]
    BB18["Block 18\n0x411058\n0x41105c"]
    BB19["Block 19\n0x41104c\n0x411054"]
    BB20["Block 20\n0x410f9c\n0x410fa4"]
    BB21["Block 21\n0x4110a8\n0x4110ac"]
    BB22["Block 22\n0x4110b0\n0x4110b0"]
    BB23["Block 23\n0x410fb0\n0x410fb8"]
    BB24["Block 24\n0x4110b4\n0x4110c0"]
    BB25["Block 25\n0x410fbc\n0x410fc8"]
    BB26["Block 26\n0x410ffc\n0x410ffc"]
    BB27["Block 27\n0x411000\n0x411004"]
    BB28["Block 28\n0x411008\n0x41100c"]
    BB29["Block 29\n0x411010\n0x411014"]
    BB30["Block 30\n0x411018\n0x411018"]
    BB31["Block 31\n0x411018\n0x411018"]
    BB32["Block 32\n0x411018\n0x41101c"]
    BB33["Block 33\n0x410fcc\n0x410fcc"]
    BB34["Block 34\n0x410fd0\n0x410fd4"]
    BB35["Block 35\n0x410fd8\n0x410fdc"]
    BB36["Block 36\n0x410fe0\n0x410fe4"]
    BB37["Block 37\n0x411024\n0x411024"]
    BB38["Block 38\n0x410fe8\n0x410fe8"]
    BB39["Block 39\n0x410fe8\n0x410fe8"]
    BB40["Block 40\n0x410fe8\n0x410fec"]
    BB41["Block 41\n0x411028\n0x411038"]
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
| 0 | 0x410f4c | 0x410f64 | 0 | 2 |
| 1 | 0x410f68 | 0x410f70 | 1 | 2 |
| 2 | 0x410fa8 | 0x410fac | 1 | 2 |
| 3 | 0x410f74 | 0x410f7c | 2 | 2 |
| 4 | 0x410ff4 | 0x410ff8 | 1 | 1 |
| 5 | 0x410f80 | 0x410f98 | 1 | 5 |
| 6 | 0x41103c | 0x411040 | 1 | 2 |
| 7 | 0x41106c | 0x411078 | 1 | 2 |
| 8 | 0x41107c | 0x411080 | 1 | 1 |
| 9 | 0x411084 | 0x411088 | 2 | 1 |
| 10 | 0x41108c | 0x411090 | 2 | 2 |
| 11 | 0x4110a0 | 0x4110a0 | 1 | 1 |
| 12 | 0x411094 | 0x411094 | 1 | 2 |
| 13 | 0x411094 | 0x411094 | 1 | 1 |
| 14 | 0x411094 | 0x411098 | 2 | 2 |
| 15 | 0x4110a4 | 0x4110a4 | 2 | 1 |
| 16 | 0x411044 | 0x411048 | 1 | 1 |
| 17 | 0x411060 | 0x411068 | 1 | 1 |
| 18 | 0x411058 | 0x41105c | 1 | 1 |
| 19 | 0x41104c | 0x411054 | 1 | 1 |
| 20 | 0x410f9c | 0x410fa4 | 1 | 1 |
| 21 | 0x4110a8 | 0x4110ac | 6 | 1 |
| 22 | 0x4110b0 | 0x4110b0 | 2 | 1 |
| 23 | 0x410fb0 | 0x410fb8 | 2 | 2 |
| 24 | 0x4110b4 | 0x4110c0 | 2 | 0 |
| 25 | 0x410fbc | 0x410fc8 | 1 | 2 |
| 26 | 0x410ffc | 0x410ffc | 1 | 2 |
| 27 | 0x411000 | 0x411004 | 1 | 1 |
| 28 | 0x411008 | 0x41100c | 2 | 1 |
| 29 | 0x411010 | 0x411014 | 2 | 2 |
| 30 | 0x411018 | 0x411018 | 1 | 2 |
| 31 | 0x411018 | 0x411018 | 1 | 1 |
| 32 | 0x411018 | 0x41101c | 2 | 2 |
| 33 | 0x410fcc | 0x410fcc | 1 | 2 |
| 34 | 0x410fd0 | 0x410fd4 | 1 | 1 |
| 35 | 0x410fd8 | 0x410fdc | 2 | 1 |
| 36 | 0x410fe0 | 0x410fe4 | 2 | 2 |
| 37 | 0x411024 | 0x411024 | 2 | 1 |
| 38 | 0x410fe8 | 0x410fe8 | 1 | 2 |
| 39 | 0x410fe8 | 0x410fe8 | 1 | 1 |
| 40 | 0x410fe8 | 0x410fec | 2 | 2 |
| 41 | 0x411028 | 0x411038 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x410f4c\n0x410f67"]
    BB1["Block 1\n0x410f68\n0x410f73"]
    BB2["Block 2\n0x410f74\n0x410f7f"]
    BB3["Block 3\n0x410f80\n0x410f87"]
    BB4["Block 4\n0x410f88\n0x410f97"]
    BB5["Block 5\n0x410f98\n0x410f9b"]
    BB6["Block 6\n0x410f9c\n0x410fa7"]
    BB7["Block 7\n0x410fa8\n0x410faf"]
    BB8["Block 8\n0x410fb0\n0x410fbb"]
    BB9["Block 9\n0x410fbc\n0x410fcb"]
    BB10["Block 10\n0x410fcc\n0x410fcf"]
    BB11["Block 11\n0x410fd0\n0x410fd7"]
    BB12["Block 12\n0x410fd8\n0x410fdf"]
    BB13["Block 13\n0x410fe0\n0x410fe7"]
    BB14["Block 14\n0x410fe8\n0x410fef"]
    BB15["Block 15\n0x410ff0\n0x410ff3"]
    BB16["Block 16\n0x410ff4\n0x410ffb"]
    BB17["Block 17\n0x410ffc\n0x410fff"]
    BB18["Block 18\n0x411000\n0x411007"]
    BB19["Block 19\n0x411008\n0x41100f"]
    BB20["Block 20\n0x411010\n0x411017"]
    BB21["Block 21\n0x411018\n0x41101f"]
    BB22["Block 22\n0x411020\n0x411023"]
    BB23["Block 23\n0x411024\n0x411027"]
    BB24["Block 24\n0x411028\n0x41103b"]
    BB25["Block 25\n0x41103c\n0x411043"]
    BB26["Block 26\n0x411044\n0x41104b"]
    BB27["Block 27\n0x41104c\n0x411057"]
    BB28["Block 28\n0x411058\n0x41105f"]
    BB29["Block 29\n0x411060\n0x41106b"]
    BB30["Block 30\n0x41106c\n0x41107b"]
    BB31["Block 31\n0x41107c\n0x411083"]
    BB32["Block 32\n0x411084\n0x41108b"]
    BB33["Block 33\n0x41108c\n0x411093"]
    BB34["Block 34\n0x411094\n0x41109b"]
    BB35["Block 35\n0x41109c\n0x41109f"]
    BB36["Block 36\n0x4110a0\n0x4110a3"]
    BB37["Block 37\n0x4110a4\n0x4110a7"]
    BB38["Block 38\n0x4110a8\n0x4110af"]
    BB39["Block 39\n0x4110b0\n0x4110b3"]
    BB40["Block 40\n0x4110b4\n0x4110c3"]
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
| 0 | 0x410f4c | 0x410f67 | 7 |
| 1 | 0x410f68 | 0x410f73 | 3 |
| 2 | 0x410f74 | 0x410f7f | 3 |
| 3 | 0x410f80 | 0x410f87 | 2 |
| 4 | 0x410f88 | 0x410f97 | 4 |
| 5 | 0x410f98 | 0x410f9b | 1 |
| 6 | 0x410f9c | 0x410fa7 | 3 |
| 7 | 0x410fa8 | 0x410faf | 2 |
| 8 | 0x410fb0 | 0x410fbb | 3 |
| 9 | 0x410fbc | 0x410fcb | 4 |
| 10 | 0x410fcc | 0x410fcf | 1 |
| 11 | 0x410fd0 | 0x410fd7 | 2 |
| 12 | 0x410fd8 | 0x410fdf | 2 |
| 13 | 0x410fe0 | 0x410fe7 | 2 |
| 14 | 0x410fe8 | 0x410fef | 2 |
| 15 | 0x410ff0 | 0x410ff3 | 1 |
| 16 | 0x410ff4 | 0x410ffb | 2 |
| 17 | 0x410ffc | 0x410fff | 1 |
| 18 | 0x411000 | 0x411007 | 2 |
| 19 | 0x411008 | 0x41100f | 2 |
| 20 | 0x411010 | 0x411017 | 2 |
| 21 | 0x411018 | 0x41101f | 2 |
| 22 | 0x411020 | 0x411023 | 1 |
| 23 | 0x411024 | 0x411027 | 1 |
| 24 | 0x411028 | 0x41103b | 5 |
| 25 | 0x41103c | 0x411043 | 2 |
| 26 | 0x411044 | 0x41104b | 2 |
| 27 | 0x41104c | 0x411057 | 3 |
| 28 | 0x411058 | 0x41105f | 2 |
| 29 | 0x411060 | 0x41106b | 3 |
| 30 | 0x41106c | 0x41107b | 4 |
| 31 | 0x41107c | 0x411083 | 2 |
| 32 | 0x411084 | 0x41108b | 2 |
| 33 | 0x41108c | 0x411093 | 2 |
| 34 | 0x411094 | 0x41109b | 2 |
| 35 | 0x41109c | 0x41109f | 1 |
| 36 | 0x4110a0 | 0x4110a3 | 1 |
| 37 | 0x4110a4 | 0x4110a7 | 1 |
| 38 | 0x4110a8 | 0x4110af | 2 |
| 39 | 0x4110b0 | 0x4110b3 | 1 |
| 40 | 0x4110b4 | 0x4110c3 | 4 |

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
| indirect_branch | 5 | 0x410f98 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pname | typedef ALenum int |
| parameter | values | ALint * |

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
    alGetIntegerv["alGetIntegerv"]
    GetContextRef_callee["GetContextRef"]
    alGetIntegerv -->|"call"| GetContextRef_callee
    GetContextRef_callee["GetContextRef"]
    alGetIntegerv -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alGetIntegerv -->|"call"| raise_callee
    None_callee[""]
    alGetIntegerv -->|"call"| None_callee
    None_callee[""]
    alGetIntegerv -->|"call"| None_callee
    raise_callee["raise"]
    alGetIntegerv -->|"call"| raise_callee
    None_callee[""]
    alGetIntegerv -->|"call"| None_callee
    None_callee[""]
    alGetIntegerv -->|"call"| None_callee
    None_callee[""]
    alGetIntegerv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetIntegerv -->|"call"| ALCcontext_DecRef_callee
    raise_callee["raise"]
    alGetIntegerv -->|"call"| raise_callee
    None_callee[""]
    alGetIntegerv -->|"call"| None_callee
    None_callee[""]
    alGetIntegerv -->|"call"| None_callee
    None_callee[""]
    alGetIntegerv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetIntegerv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410f74` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x410fb0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x410fd4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x410fe8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x410fe8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x411004` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x411018` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x411018` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x411024` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x411038` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x411080` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x411094` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x411094` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4110a0` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4110ac` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922e68` | — | — | DATA | No | Yes |
| `0x86c920` | — | — | INDIRECTION | No | Yes |
| `0x89f498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetIntegerv | — | WRITE | Yes | Yes |
