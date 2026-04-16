# Function: `alcDestroyContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fcb84` |
| **Signature** | `void alcDestroyContext(ALCcontext * context)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x3fcb84` .. `0x3fcc7b` |

## Function Metadata

**Comment:**

ALc.c:2582
DWARF DIE: 21408b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fcb84
 * Signature: void alcDestroyContext(ALCcontext * context)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: VerifyContext @ 0x3fcec8 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * CALLEE: ReleaseContext @ 0x3fccd0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:2582
   DWARF DIE: 21408b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alcDestroyContext(ALCcontext *context)

{
  int iVar1;
  ALCcontext *context_00;
  ALCdevice *device;
  
                    /* Unresolved local var: ALCdevice * Device@[???] */
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
              "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
                    /* Begin: inline ALCdevice * alcGetContextsDevice(ALCcontext * Context)
                       Unresolved local var: ALCdevice * Device@[???] */
  context_00 = VerifyContext(context);
  if (context_00 == (ALCcontext *)0x0) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    LastNullDeviceError = 0xa002;
  }
  else {
    device = context_00->Device;
    ALCcontext_DecRef(context_00);
    if ((device != (ALCdevice *)0x0) &&
       (ReleaseContext(context,device), device->ContextList == (ALCcontext *)0x0)) {
      (*device->Funcs->StopPlayback)(device);
      device->Flags = device->Flags & 0x7fffffff;
    }
  }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
            "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fcb9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x100000c5, 8)` | Direct function call |
| 1 | `0x3fcb9c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3fcb9c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3fcb9c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3fcb9c` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000085, 8)` | Type cast without changing bit representation |
| 5 | `0x3fcba0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x3fcba0` | **CBRANCH** | `` | `(ram, 0x3fcc3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3fcba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3fcec8, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x3fcba8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3fcba8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3fcbac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3fcbac` | **CBRANCH** | `` | `(ram, 0x3fcc00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3fcbb0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3fcbb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3fcbb4` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x3fcbb4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3fcbb4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3fcbb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x3fcbb8` | **CBRANCH** | `` | `(ram, 0x3fcc20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3fcbc4` | **CALL** | `` | `(ram, 0x3fccd0, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 20 | `0x3fcbc4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3fcbc4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3fcbd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x3fcbd0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3fcbd4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x3fcbd4` | **CBRANCH** | `` | `(ram, 0x3fcc20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3fcbe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x3fcbe0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3fcbe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3fcbe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3fcbec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x3fcbec` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3fcbec` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3fcbf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x3fcbf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3fcbf4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 36 | `0x3fcbf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 37 | `0x3fcbf8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3fcbf8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3fcbf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3fcbfc` | **BRANCH** | `` | `(ram, 0x3fcc20, 1)` | Unconditional jump to target address |
| 41 | `0x3fcc08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x3fcc08` | **CBRANCH** | `` | `(ram, 0x3fcc14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3fcc10` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 44 | `0x3fcc10` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3fcc10` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3fcc14` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3fcc1c` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 48 | `0x3fcc20` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3fcc20` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3fcc28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x100000cd, 8)` | Direct function call |
| 51 | `0x3fcc28` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3fcc28` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3fcc28` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3fcc28` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 55 | `0x3fcc2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x3fcc2c` | **CBRANCH** | `` | `(ram, 0x3fcc5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3fcc38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x3fcc38` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 59 | `0x3fcc38` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 60 | `0x3fcc58` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000055, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 61 | `0x3fcc58` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 62 | `0x3fcc58` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3fcc58` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 64 | `0x3fcc58` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3fcc58` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 66 | `0x3fcc58` | **COPY** | `(unique, 0x10000055, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 67 | `0x3fcc58` | **COPY** | `(unique, 0x10000065, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 68 | `0x3fcc58` | **COPY** | `(unique, 0x10000075, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 69 | `0x3fcc78` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x1000005d, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 70 | `0x3fcc78` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 71 | `0x3fcc78` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3fcc78` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 73 | `0x3fcc78` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3fcc78` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 75 | `0x3fcc78` | **COPY** | `(unique, 0x1000005d, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 76 | `0x3fcc78` | **COPY** | `(unique, 0x1000006d, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 77 | `0x3fcc78` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 30 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 90 | 91 | 1 |
| context_00 | (register, 0x4000, 8) | ? | — | 34 | 446 | 412 |
| device | (register, 0x4098, 8) | ? | — | 38 | 451 | 413 |
| context | (register, 0x4000, 8) | ? | — | 34 | 46 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| context | ALCcontext * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fcb84 | — |
| block_1 | BlockNode | B1 | 0x3fcc3c | — |
| block_2 | BlockNode | B2 | 0x3fcba4 | — |
| block_3 | BlockNode | B3 | 0x3fcc00 | — |
| block_4 | BlockNode | B4 | 0x3fcc0c | — |
| block_5 | BlockNode | B5 | 0x3fcc14 | — |
| block_6 | BlockNode | B6 | 0x3fcbb0 | — |
| block_7 | BlockNode | B7 | 0x3fcbbc | — |
| block_8 | BlockNode | B8 | 0x3fcbd8 | — |
| block_9 | BlockNode | B9 | 0x3fcc20 | — |
| block_10 | BlockNode | B10 | 0x3fcc5c | — |
| block_11 | BlockNode | B11 | 0x3fcc30 | — |
| stmt_0 | StmtNode | call | 0x3fcb9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x100000c5, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fcb9c | 1 |
| expr_3 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fcb9c | 2 |
| expr_5 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fcb9c | 3 |
| expr_7 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fcb9c | 4 |
| expr_9 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000085, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3fcba0 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3fcba0 | 6 |
| expr_13 | ExprNode | None (ram, 0x3fcc3c, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3fcba8 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3fcec8, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fcba8 | 8 |
| expr_17 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fcba8 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fcbac | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3fcbac | 11 |
| expr_23 | ExprNode | None (ram, 0x3fcc00, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3fcbb0 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fcbb0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_28 | StmtNode | call | 0x3fcbb4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fcbb4 | 15 |
| expr_31 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x28, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fcbb4 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x28, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3fcbb8 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3fcbb8 | 18 |
| expr_37 | ExprNode | None (ram, 0x3fcc20, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x3fcbc4 | 19 |
| expr_39 | ExprNode | None (ram, 0x3fccd0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fcbc4 | 20 |
| expr_41 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x2e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fcbc4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | load | 0x3fcbd0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fcbd0 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (register, 0x4098, 8), (const, 0x161f0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fcbd4 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3fcbd4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3fcc20, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | load | 0x3fcbe0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3fcbe0 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4098, 8), (const, 0x161f8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3fcbe8 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3fcbe8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_60 | StmtNode | call | 0x3fcbec | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3fcbec | 31 |
| expr_63 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3fcbec | 32 |
| expr_65 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | load | 0x3fcbf0 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fcbf0 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xf4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3fcbf4 | 35 |
| expr_71 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x7fffffff, 4) | — | — |
| stmt_72 | StmtNode | store | 0x3fcbf8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3fcbf8 | 37 |
| expr_75 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3fcbf8 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3fcbf8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0xf4, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3fcbfc | 40 |
| expr_81 | ExprNode | None (ram, 0x3fcc20, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3fcc08 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b4648, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x3fcc08 | 42 |
| expr_85 | ExprNode | None (ram, 0x3fcc14, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | call | 0x3fcc10 | 43 |
| expr_87 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3fcc10 | 44 |
| expr_89 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x91, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3fcc10 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x91, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3fcc14 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fcc1c | 47 |
| expr_95 | ExprNode | (ram, 0x9b40e8, 4) (const, 0xa002, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fcc20 | 48 |
| expr_97 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)... | — | — |
| stmt_98 | StmtNode | assignment | 0x3fcc20 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)... | — | — |
| stmt_100 | StmtNode | call | 0x3fcc28 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x31c990, 8), (unique, 0x100000cd, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3fcc28 | 51 |
| expr_103 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3fcc28 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fcc28 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3fcc28 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3fcc2c | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3fcc2c | 56 |
| expr_113 | ExprNode | None (ram, 0x3fcc5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | return | 0x3fcc38 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3fcc38 | 58 |
| expr_117 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3fcc38 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_120 | StmtNode | call | 0x3fcc58 | 60 |
| expr_121 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000055, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_122 | StmtNode | return | 0x3fcc58 | 61 |
| expr_123 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fcc58 | 62 |
| expr_125 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xb0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3fcc58 | 63 |
| expr_127 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3fcc58 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xb0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3fcc58 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3fcc58 | 66 |
| expr_133 | ExprNode | (unique, 0x10000055, 8) (const, 0x8340e5, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3fcc58 | 67 |
| expr_135 | ExprNode | (unique, 0x10000065, 8) (const, 0x834141, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fcc58 | 68 |
| expr_137 | ExprNode | (unique, 0x10000075, 8) (const, 0x834179, 8) | — | — |
| stmt_138 | StmtNode | call | 0x3fcc78 | 69 |
| expr_139 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x1000005d, 8), (const, 0x171, 8), (unique,... | — | — |
| stmt_140 | StmtNode | return | 0x3fcc78 | 70 |
| expr_141 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fcc78 | 71 |
| expr_143 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x86, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3fcc78 | 72 |
| expr_145 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3fcc78 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x86, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3fcc78 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3fcc78 | 75 |
| expr_151 | ExprNode | (unique, 0x1000005d, 8) (const, 0x8340e5, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3fcc78 | 76 |
| expr_153 | ExprNode | (unique, 0x1000006d, 8) (const, 0x834141, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3fcc78 | 77 |
| expr_155 | ExprNode | (unique, 0x1000007d, 8) (const, 0x8341a7, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fcb9c | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x100000c5, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x100000c5, 8) | inferred |
| 1 | 0x3fcb9c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x1d, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x1d, 4) | inferred |
| 2 | 0x3fcb9c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x1d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x1d, 4) | inferred |
| 3 | 0x3fcb9c | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 4 | 0x3fcb9c | (unique, 0x100000c5, 8) = cast((unique, 0x10000085, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000085, 8) | inferred |
| 5 | 0x3fcba0 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3fcba0 | if ((unique, 0x31300, 1)) goto (ram, 0x3fcc3c, 1) |  | (ram, 0x3fcc3c, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x3fcba8 | (register, 0x4000, 8) = (ram, 0x3fcec8, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3fcec8, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3fcba8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x22, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x22, 4) | inferred |
| 9 | 0x3fcba8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x22, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x22, 4) | inferred |
| 10 | 0x3fcbac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3fcbac | if ((unique, 0x31600, 1)) goto (ram, 0x3fcc00, 1) |  | (ram, 0x3fcc00, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3fcbb0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3fcbb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 14 | 0x3fcbb4 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x3fcbb4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x28, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x28, 4) | inferred |
| 16 | 0x3fcbb4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x28, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x28, 4) | inferred |
| 17 | 0x3fcbb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 18 | 0x3fcbb8 | if ((unique, 0x31600, 1)) goto (ram, 0x3fcc20, 1) |  | (ram, 0x3fcc20, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x3fcbc4 | (ram, 0x3fccd0, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x3fccd0, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x3fcbc4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x2e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x2e, 4) | inferred |
| 21 | 0x3fcbc4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x2e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x2e, 4) | inferred |
| 22 | 0x3fcbd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x3fcbd0 | (unique, 0xe300, 8) = ptrsub((register, 0x4098, 8), (const, 0x161f0, 8)) | (unique, 0xe300, 8) | (register, 0x4098, 8), (const, 0x161f0, 8) | inferred |
| 24 | 0x3fcbd4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3fcbd4 | if ((unique, 0x31400, 1)) goto (ram, 0x3fcc20, 1) |  | (ram, 0x3fcc20, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x3fcbe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x3fcbe0 | (unique, 0xe300, 8) = ptrsub((register, 0x4098, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4098, 8), (const, 0x161f8, 8) | inferred |
| 28 | 0x3fcbe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3fcbe8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 30 | 0x3fcbec | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 31 | 0x3fcbec | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x48, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x48, 4) | inferred |
| 32 | 0x3fcbec | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x48, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x48, 4) | inferred |
| 33 | 0x3fcbf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x3fcbf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xf4, 8) | inferred |
| 35 | 0x3fcbf4 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7fffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7fffffff, 4) | inferred |
| 36 | 0x3fcbf8 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 37 | 0x3fcbf8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x4f, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x4f, 4) | inferred |
| 38 | 0x3fcbf8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x4f, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x4f, 4) | inferred |
| 39 | 0x3fcbf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0xf4, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0xf4, 8) | inferred |
| 40 | 0x3fcbfc | branch((ram, 0x3fcc20, 1)) |  | (ram, 0x3fcc20, 1) | inferred |
| 41 | 0x3fcc08 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b4648, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b4648, 1), (const, 0x0, 1) | inferred |
| 42 | 0x3fcc08 | if ((unique, 0x31500, 1)) goto (ram, 0x3fcc14, 1) |  | (ram, 0x3fcc14, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x3fcc10 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 44 | 0x3fcc10 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x91, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x91, 4) | inferred |
| 45 | 0x3fcc10 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x91, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x91, 4) | inferred |
| 46 | 0x3fcc14 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 47 | 0x3fcc1c | (ram, 0x9b40e8, 4) = copy((const, 0xa002, 4)) | (ram, 0x9b40e8, 4) | (const, 0xa002, 4) | inferred |
| 48 | 0x3fcc20 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0... | inferred |
| 49 | 0x3fcc20 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0... | inferred |
| 50 | 0x3fcc28 | (register, 0x4000, 4) = (ram, 0x31c990, 8)((unique, 0x100000cd, 8)) | (register, 0x4000, 4) | (ram, 0x31c990, 8), (unique, 0x100000cd, 8) | inferred |
| 51 | 0x3fcc28 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5a, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5a, 4) | inferred |
| 52 | 0x3fcc28 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5a, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5a, 4) | inferred |
| 53 | 0x3fcc28 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 54 | 0x3fcc28 | (unique, 0x100000cd, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000008d, 8) | inferred |
| 55 | 0x3fcc2c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3fcc2c | if ((unique, 0x31300, 1)) goto (ram, 0x3fcc5c, 1) |  | (ram, 0x3fcc5c, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x3fcc38 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x3fcc38 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 59 | 0x3fcc38 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 60 | 0x3fcc58 | (ram, 0x3303a0, 8)((unique, 0x10000055, 8), (const, 0x16b, 8), (unique, 0x10000075, 8), (unique, 0x10000065, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000055, 8), (const, 0x16b, 8), (un... | inferred |
| 61 | 0x3fcc58 | return  |  | (const, 0x1, 4) | inferred |
| 62 | 0x3fcc58 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xb0, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xb0, 4) | inferred |
| 63 | 0x3fcc58 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 64 | 0x3fcc58 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xb0, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xb0, 4) | inferred |
| 65 | 0x3fcc58 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 66 | 0x3fcc58 | (unique, 0x10000055, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000055, 8) | (const, 0x8340e5, 8) | inferred |
| 67 | 0x3fcc58 | (unique, 0x10000065, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000065, 8) | (const, 0x834141, 8) | inferred |
| 68 | 0x3fcc58 | (unique, 0x10000075, 8) = copy((const, 0x834179, 8)) | (unique, 0x10000075, 8) | (const, 0x834179, 8) | inferred |
| 69 | 0x3fcc78 | (ram, 0x3303a0, 8)((unique, 0x1000005d, 8), (const, 0x171, 8), (unique, 0x1000007d, 8), (unique, 0x1000006d, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x1000005d, 8), (const, 0x171, 8), (un... | inferred |
| 70 | 0x3fcc78 | return  |  | (const, 0x1, 4) | inferred |
| 71 | 0x3fcc78 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x86, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x86, 4) | inferred |
| 72 | 0x3fcc78 | (ram, 0x9b40e8, 4) = copy((ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4) | inferred |
| 73 | 0x3fcc78 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x86, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x86, 4) | inferred |
| 74 | 0x3fcc78 | (ram, 0x9b4648, 1) = copy((ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1) | inferred |
| 75 | 0x3fcc78 | (unique, 0x1000005d, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x1000005d, 8) | (const, 0x8340e5, 8) | inferred |
| 76 | 0x3fcc78 | (unique, 0x1000006d, 8) = copy((const, 0x834141, 8)) | (unique, 0x1000006d, 8) | (const, 0x834141, 8) | inferred |
| 77 | 0x3fcc78 | (unique, 0x1000007d, 8) = copy((const, 0x8341a7, 8)) | (unique, 0x1000007d, 8) | (const, 0x8341a7, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcb84\n0x3fcba0"]
    BB1["Block 1\n0x3fcc3c\n0x3fcc58"]
    BB2["Block 2\n0x3fcba4\n0x3fcbac"]
    BB3["Block 3\n0x3fcc00\n0x3fcc08"]
    BB4["Block 4\n0x3fcc0c\n0x3fcc10"]
    BB5["Block 5\n0x3fcc14\n0x3fcc1c"]
    BB6["Block 6\n0x3fcbb0\n0x3fcbb8"]
    BB7["Block 7\n0x3fcbbc\n0x3fcbd4"]
    BB8["Block 8\n0x3fcbd8\n0x3fcbfc"]
    BB9["Block 9\n0x3fcc20\n0x3fcc2c"]
    BB10["Block 10\n0x3fcc5c\n0x3fcc78"]
    BB11["Block 11\n0x3fcc30\n0x3fcc38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fcb84 | 0x3fcba0 | 0 | 2 |
| 1 | 0x3fcc3c | 0x3fcc58 | 1 | 0 |
| 2 | 0x3fcba4 | 0x3fcbac | 1 | 2 |
| 3 | 0x3fcc00 | 0x3fcc08 | 1 | 2 |
| 4 | 0x3fcc0c | 0x3fcc10 | 1 | 1 |
| 5 | 0x3fcc14 | 0x3fcc1c | 2 | 1 |
| 6 | 0x3fcbb0 | 0x3fcbb8 | 1 | 2 |
| 7 | 0x3fcbbc | 0x3fcbd4 | 1 | 2 |
| 8 | 0x3fcbd8 | 0x3fcbfc | 1 | 1 |
| 9 | 0x3fcc20 | 0x3fcc2c | 4 | 2 |
| 10 | 0x3fcc5c | 0x3fcc78 | 1 | 0 |
| 11 | 0x3fcc30 | 0x3fcc38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcb84\n0x3fcba3"]
    BB1["Block 1\n0x3fcba4\n0x3fcbaf"]
    BB2["Block 2\n0x3fcbb0\n0x3fcbbb"]
    BB3["Block 3\n0x3fcbbc\n0x3fcbd7"]
    BB4["Block 4\n0x3fcbd8\n0x3fcbff"]
    BB5["Block 5\n0x3fcc00\n0x3fcc0b"]
    BB6["Block 6\n0x3fcc0c\n0x3fcc13"]
    BB7["Block 7\n0x3fcc14\n0x3fcc1f"]
    BB8["Block 8\n0x3fcc20\n0x3fcc2f"]
    BB9["Block 9\n0x3fcc30\n0x3fcc3b"]
    BB10["Block 10\n0x3fcc3c\n0x3fcc5b"]
    BB11["Block 11\n0x3fcc5c\n0x3fcc7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fcb84 | 0x3fcba3 | 8 |
| 1 | 0x3fcba4 | 0x3fcbaf | 3 |
| 2 | 0x3fcbb0 | 0x3fcbbb | 3 |
| 3 | 0x3fcbbc | 0x3fcbd7 | 7 |
| 4 | 0x3fcbd8 | 0x3fcbff | 10 |
| 5 | 0x3fcc00 | 0x3fcc0b | 3 |
| 6 | 0x3fcc0c | 0x3fcc13 | 2 |
| 7 | 0x3fcc14 | 0x3fcc1f | 3 |
| 8 | 0x3fcc20 | 0x3fcc2f | 4 |
| 9 | 0x3fcc30 | 0x3fcc3b | 3 |
| 10 | 0x3fcc3c | 0x3fcc5b | 8 |
| 11 | 0x3fcc5c | 0x3fcc7b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | context | ALCcontext * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x3fcec8, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| call_arg | callee: (ram, 0x3fccd0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    alcDestroyContext["alcDestroyContext"]
    alcDestroyContext_caller["alcDestroyContext"]
    alcDestroyContext_caller --> alcDestroyContext
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    alcDestroyContext -->|"call"| pthread_mutex_lock_callee
    VerifyContext_callee["VerifyContext"]
    alcDestroyContext -->|"call"| VerifyContext_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alcDestroyContext -->|"call"| ALCcontext_DecRef_callee
    ReleaseContext_callee["ReleaseContext"]
    alcDestroyContext -->|"call"| ReleaseContext_callee
    None_callee[""]
    alcDestroyContext --->|"indirect"| None_callee
    raise_callee["raise"]
    alcDestroyContext -->|"call"| raise_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    alcDestroyContext -->|"call"| pthread_mutex_unlock_callee
    __assert2_callee["__assert2"]
    alcDestroyContext -->|"call"| __assert2_callee
    __assert2_callee["__assert2"]
    alcDestroyContext -->|"call"| __assert2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcDestroyContext` | `—` | `0x3246d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fcb9c` | No | Yes | pthread_mutex_lock |
| `VerifyContext` | `—` | `0x3fcec8` | `0x3fcba8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3fcbb4` | No | No |  |
| `ReleaseContext` | `—` | `0x3fccd0` | `0x3fcbc4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3fcbec` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fcc10` | No | Yes | raise |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x3fcc28` | No | Yes | pthread_mutex_unlock |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fcc58` | No | Yes | __assert2 |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fcc78` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943418` | — | — | DATA | No | Yes |
| `0x3246dc` | alcDestroyContext | — | COMPUTED_CALL | Yes | Yes |
| `0x922cc8` | — | — | DATA | No | Yes |
| `0x86c430` | — | — | INDIRECTION | No | Yes |
| `0x89dd38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alcDestroyContext | — | WRITE | Yes | Yes |
