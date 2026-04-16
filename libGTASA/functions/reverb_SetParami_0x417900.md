# Function: `reverb_SetParami`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417900` |
| **Signature** | `void reverb_SetParami(ALeffect * effect, ALCcontext * context, ALenum param, ALint val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x417900` .. `0x41799f` |

## Function Metadata

**Comment:**

alEffect.c:704
DWARF DIE: 227542
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x417900
 * Signature: void reverb_SetParami(ALeffect * effect, ALCcontext * context, ALenum param, ALint val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALenum * | ALenum
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALint int | typedef ALint int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:704
   DWARF DIE: 227542
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void reverb_SetParami(ALeffect *effect,ALCcontext *context,ALenum param,ALint val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  if (param == 0xd) {
    if ((uint)val < 2) {
      (effect->Reverb).DecayHFLimit = (ALboolean)val;
    }
    else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) {
LAB_00417990:
          ClearExclusiveLocal();
          return;
        }
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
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
      if (*pAVar1 != 0) goto LAB_00417990;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x417910` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 1 | `0x417914` | **CBRANCH** | `` | `(ram, 0x417928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41791c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000047, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 3 | `0x41791c` | **CBRANCH** | `` | `(ram, 0x41795c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x41791c` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 5 | `0x417920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 6 | `0x417920` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x417920` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x417920` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x417920` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x417924` | **BRANCH** | `` | `(ram, 0x417994, 1)` | Unconditional jump to target address |
| 11 | `0x417934` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x417934` | **CBRANCH** | `` | `(ram, 0x417940, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x41793c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 14 | `0x41793c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x417940` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x417940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x417948` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 18 | `0x417948` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x41794c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x41794c` | **CBRANCH** | `` | `(ram, 0x417990, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x417950` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x417950` | **CALLOTHER** | `(unique, 0x10000046, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x417950` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 24 | `0x417950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 25 | `0x417950` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x417950` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x417950` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x417950` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x417950` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000046, 1)` | Type cast without changing bit representation |
| 30 | `0x417954` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x417954` | **CBRANCH** | `` | `(ram, 0x417948, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x417968` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x417968` | **CBRANCH** | `` | `(ram, 0x417974, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x417970` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 35 | `0x417970` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x417974` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x417974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x41797c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 39 | `0x41797c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x417980` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x417980` | **CBRANCH** | `` | `(ram, 0x417990, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x417984` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x417984` | **CALLOTHER** | `(unique, 0x1000004b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x417984` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 45 | `0x417984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 46 | `0x417984` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x417984` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x417984` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x417984` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x417984` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000004b, 1)` | Type cast without changing bit representation |
| 51 | `0x417988` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x417988` | **CBRANCH** | `` | `(ram, 0x41797c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x417990` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x417990` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x417994` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x41799c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x41799c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 58 | `0x41799c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 59 | `0x41799c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 121 | 164 | 43 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 114 | 164 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 119 | 164 | 45 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 87 | 161 | 74 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 80 | 161 | 81 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 161 | 76 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 117 | 354 | 237 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 83 | 356 | 273 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 110 | 348 | 238 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 76 | 349 | 273 |
| effect | (register, 0x4000, 8) | ? | — | 346 | 346 | 0 |
| context | (register, 0x4008, 8) | ? | — | 348 | 349 | 1 |
| param | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |
| val | (register, 0x4018, 4) | ? | — | 175 | 355 | 180 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffect * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |
| val | typedef ALint int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x417950 | INT_NOTEQUAL@0x417954 |
| cVar2 | (unique, 0x71f00, 1) | 0x417984 | INT_NOTEQUAL@0x417988 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x417900 | — |
| block_1 | BlockNode | B1 | 0x417928 | — |
| block_2 | BlockNode | B2 | 0x417938 | — |
| block_3 | BlockNode | B3 | 0x417940 | — |
| block_4 | BlockNode | B4 | 0x417948 | — |
| block_5 | BlockNode | B5 | 0x417950 | — |
| block_6 | BlockNode | B6 | 0x417950 | — |
| block_7 | BlockNode | B7 | 0x417950 | — |
| block_8 | BlockNode | B8 | 0x417918 | — |
| block_9 | BlockNode | B9 | 0x41795c | — |
| block_10 | BlockNode | B10 | 0x41796c | — |
| block_11 | BlockNode | B11 | 0x417974 | — |
| block_12 | BlockNode | B12 | 0x41797c | — |
| block_13 | BlockNode | B13 | 0x417990 | — |
| block_14 | BlockNode | B14 | 0x417984 | — |
| block_15 | BlockNode | B15 | 0x417984 | — |
| block_16 | BlockNode | B16 | 0x417984 | — |
| block_17 | BlockNode | B17 | 0x417920 | — |
| block_18 | BlockNode | B18 | 0x417994 | — |
| stmt_0 | StmtNode | assignment | 0x417910 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xd, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x417914 | 1 |
| expr_3 | ExprNode | None (ram, 0x417928, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x41791c | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000047, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x41791c | 3 |
| expr_7 | ExprNode | None (ram, 0x41795c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x41791c | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 4) (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | store | 0x417920 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x417920 | 6 |
| expr_13 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x417920 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x417920 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x417920 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001e, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x417924 | 10 |
| expr_21 | ExprNode | None (ram, 0x417994, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x417934 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x417934 | 12 |
| expr_25 | ExprNode | None (ram, 0x417940, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x41793c | 13 |
| expr_27 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41793c | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x65, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x417940 | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x417940 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | load | 0x417948 | 17 |
| expr_35 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x417948 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x41794c | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x41794c | 20 |
| expr_41 | ExprNode | None (ram, 0x417990, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x417950 | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | call | 0x417950 | 22 |
| expr_45 | ExprNode | (unique, 0x10000046, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x417950 | 23 |
| expr_47 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_48 | StmtNode | store | 0x417950 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_50 | StmtNode | call | 0x417950 | 25 |
| expr_51 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x417950 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x417950 | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x76, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x417950 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x417950 | 29 |
| expr_59 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000046, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x417954 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x417954 | 31 |
| expr_63 | ExprNode | None (ram, 0x417948, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x417968 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x417968 | 33 |
| expr_67 | ExprNode | None (ram, 0x417974, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x417970 | 34 |
| expr_69 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x417970 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x417974 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x417974 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_76 | StmtNode | load | 0x41797c | 38 |
| expr_77 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x41797c | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x417980 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x417980 | 41 |
| expr_83 | ExprNode | None (ram, 0x417990, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x417984 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | call | 0x417984 | 43 |
| expr_87 | ExprNode | (unique, 0x1000004b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x417984 | 44 |
| expr_89 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_90 | StmtNode | store | 0x417984 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_92 | StmtNode | call | 0x417984 | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x417984 | 47 |
| expr_95 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x417984 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x417984 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x417984 | 50 |
| expr_101 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000004b, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x417988 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x417988 | 52 |
| expr_105 | ExprNode | None (ram, 0x41797c, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | call | 0x417990 | 53 |
| expr_107 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x417990 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x417994 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | return | 0x41799c | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x41799c | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x41799c | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_118 | StmtNode | return | 0x41799c | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x417910 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xd, 4) | inferred |
| 1 | 0x417914 | if ((register, 0x108, 1)) goto (ram, 0x417928, 1) |  | (ram, 0x417928, 1), (register, 0x108, 1) | inferred |
| 2 | 0x41791c | (unique, 0x1d00, 1) = int_less((unique, 0x10000047, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000047, 4), (const, 0x2, 4) | inferred |
| 3 | 0x41791c | if ((unique, 0x1d00, 1)) goto (ram, 0x41795c, 1) |  | (ram, 0x41795c, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x41791c | (unique, 0x10000047, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000047, 4) | (register, 0x4018, 4) | inferred |
| 5 | 0x417920 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 6 | 0x417920 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 7 | 0x417920 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 8 | 0x417920 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 9 | 0x417920 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001e, 8), (const, 0x30, 8) | inferred |
| 10 | 0x417924 | branch((ram, 0x417994, 1)) |  | (ram, 0x417994, 1) | inferred |
| 11 | 0x417934 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 12 | 0x417934 | if ((unique, 0x31500, 1)) goto (ram, 0x417940, 1) |  | (ram, 0x417940, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x41793c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 14 | 0x41793c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x65, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x65, 4) | inferred |
| 15 | 0x417940 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 16 | 0x417940 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 17 | 0x417948 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 18 | 0x417948 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 19 | 0x41794c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 20 | 0x41794c | if ((unique, 0x31300, 1)) goto (ram, 0x417990, 1) |  | (ram, 0x417990, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x417950 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x417950 | (unique, 0x10000046, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000046, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 23 | 0x417950 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 24 | 0x417950 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 25 | 0x417950 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 26 | 0x417950 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 27 | 0x417950 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x76, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x76, 4) | inferred |
| 28 | 0x417950 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x417950 | (unique, 0x72200, 1) = cast((unique, 0x10000046, 1)) | (unique, 0x72200, 1) | (unique, 0x10000046, 1) | inferred |
| 30 | 0x417954 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 31 | 0x417954 | if ((unique, 0x31300, 1)) goto (ram, 0x417948, 1) |  | (ram, 0x417948, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x417968 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 33 | 0x417968 | if ((unique, 0x31500, 1)) goto (ram, 0x417974, 1) |  | (ram, 0x417974, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x417970 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 35 | 0x417970 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x43, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x43, 4) | inferred |
| 36 | 0x417974 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x417974 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 38 | 0x41797c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 39 | 0x41797c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x417980 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 41 | 0x417980 | if ((unique, 0x31300, 1)) goto (ram, 0x417990, 1) |  | (ram, 0x417990, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x417984 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x417984 | (unique, 0x1000004b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000004b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 44 | 0x417984 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 45 | 0x417984 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 46 | 0x417984 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 47 | 0x417984 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 48 | 0x417984 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x54, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x54, 4) | inferred |
| 49 | 0x417984 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x417984 | (unique, 0x72200, 1) = cast((unique, 0x1000004b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000004b, 1) | inferred |
| 51 | 0x417988 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 52 | 0x417988 | if ((unique, 0x31300, 1)) goto (ram, 0x41797c, 1) |  | (ram, 0x41797c, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x417990 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 54 | 0x417990 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x417994 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x41799c | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x41799c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x41799c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 59 | 0x41799c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x417900\n0x417914"]
    BB1["Block 1\n0x417928\n0x417934"]
    BB2["Block 2\n0x417938\n0x41793c"]
    BB3["Block 3\n0x417940\n0x417944"]
    BB4["Block 4\n0x417948\n0x41794c"]
    BB5["Block 5\n0x417950\n0x417950"]
    BB6["Block 6\n0x417950\n0x417950"]
    BB7["Block 7\n0x417950\n0x417954"]
    BB8["Block 8\n0x417918\n0x41791c"]
    BB9["Block 9\n0x41795c\n0x417968"]
    BB10["Block 10\n0x41796c\n0x417970"]
    BB11["Block 11\n0x417974\n0x417978"]
    BB12["Block 12\n0x41797c\n0x417980"]
    BB13["Block 13\n0x417990\n0x41799c"]
    BB14["Block 14\n0x417984\n0x417984"]
    BB15["Block 15\n0x417984\n0x417984"]
    BB16["Block 16\n0x417984\n0x417988"]
    BB17["Block 17\n0x417920\n0x417924"]
    BB18["Block 18\n0x417994\n0x41799c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB17
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB12
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417900 | 0x417914 | 0 | 2 |
| 1 | 0x417928 | 0x417934 | 1 | 2 |
| 2 | 0x417938 | 0x41793c | 1 | 1 |
| 3 | 0x417940 | 0x417944 | 2 | 1 |
| 4 | 0x417948 | 0x41794c | 2 | 2 |
| 5 | 0x417950 | 0x417950 | 1 | 2 |
| 6 | 0x417950 | 0x417950 | 1 | 1 |
| 7 | 0x417950 | 0x417954 | 2 | 2 |
| 8 | 0x417918 | 0x41791c | 1 | 2 |
| 9 | 0x41795c | 0x417968 | 1 | 2 |
| 10 | 0x41796c | 0x417970 | 1 | 1 |
| 11 | 0x417974 | 0x417978 | 2 | 1 |
| 12 | 0x41797c | 0x417980 | 2 | 2 |
| 13 | 0x417990 | 0x41799c | 2 | 0 |
| 14 | 0x417984 | 0x417984 | 1 | 2 |
| 15 | 0x417984 | 0x417984 | 1 | 1 |
| 16 | 0x417984 | 0x417988 | 2 | 2 |
| 17 | 0x417920 | 0x417924 | 1 | 1 |
| 18 | 0x417994 | 0x41799c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x417900\n0x417917"]
    BB1["Block 1\n0x417918\n0x41791f"]
    BB2["Block 2\n0x417920\n0x417927"]
    BB3["Block 3\n0x417928\n0x417937"]
    BB4["Block 4\n0x417938\n0x41793f"]
    BB5["Block 5\n0x417940\n0x417947"]
    BB6["Block 6\n0x417948\n0x41794f"]
    BB7["Block 7\n0x417950\n0x417957"]
    BB8["Block 8\n0x417958\n0x41795b"]
    BB9["Block 9\n0x41795c\n0x41796b"]
    BB10["Block 10\n0x41796c\n0x417973"]
    BB11["Block 11\n0x417974\n0x41797b"]
    BB12["Block 12\n0x41797c\n0x417983"]
    BB13["Block 13\n0x417984\n0x41798b"]
    BB14["Block 14\n0x41798c\n0x41798f"]
    BB15["Block 15\n0x417990\n0x417993"]
    BB16["Block 16\n0x417994\n0x41799f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB16
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x417900 | 0x417917 | 6 |
| 1 | 0x417918 | 0x41791f | 2 |
| 2 | 0x417920 | 0x417927 | 2 |
| 3 | 0x417928 | 0x417937 | 4 |
| 4 | 0x417938 | 0x41793f | 2 |
| 5 | 0x417940 | 0x417947 | 2 |
| 6 | 0x417948 | 0x41794f | 2 |
| 7 | 0x417950 | 0x417957 | 2 |
| 8 | 0x417958 | 0x41795b | 1 |
| 9 | 0x41795c | 0x41796b | 4 |
| 10 | 0x41796c | 0x417973 | 2 |
| 11 | 0x417974 | 0x41797b | 2 |
| 12 | 0x41797c | 0x417983 | 2 |
| 13 | 0x417984 | 0x41798b | 2 |
| 14 | 0x41798c | 0x41798f | 1 |
| 15 | 0x417990 | 0x417993 | 1 |
| 16 | 0x417994 | 0x41799f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffect * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |
| parameter | val | typedef ALint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    reverb_SetParami["reverb_SetParami"]
    raise_callee["raise"]
    reverb_SetParami -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParami -->|"call"| None_callee
    None_callee[""]
    reverb_SetParami -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParami -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParami -->|"call"| None_callee
    None_callee[""]
    reverb_SetParami -->|"call"| None_callee
    None_callee[""]
    reverb_SetParami -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x41793c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417950` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417950` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417970` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417984` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417984` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x417990` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cba8` | — | — | INDIRECTION | No | Yes |
| `0x89fe90` | — | — | DATA | No | Yes |
| `0x406858` | LoadReverbPreset | — | DATA | No | No |
| `0x405e84` | alEffecti | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | reverb_SetParami | — | WRITE | Yes | Yes |
