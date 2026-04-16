# Function: `reverb_SetParamiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4179a0` |
| **Signature** | `void reverb_SetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x4179a0` .. `0x417a43` |

## Function Metadata

**Comment:**

alEffect.c:721
DWARF DIE: 227624
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4179a0
 * Signature: void reverb_SetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: ALint * | ALint
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALenum * | ALenum
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:721
   DWARF DIE: 227624
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void reverb_SetParamiv(ALeffect *effect,ALCcontext *context,ALenum param,ALint *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
                    /* Begin: inline void reverb_SetParami(ALeffect * effect, ALCcontext * context,
                       ALenum param, ALint val) */
  if (param == 0xd) {
    if ((uint)*vals < 2) {
      (effect->Reverb).DecayHFLimit = (ALboolean)*vals;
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
LAB_00417a34:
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
      if (*pAVar1 != 0) goto LAB_00417a34;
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
| 0 | `0x4179b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 1 | `0x4179b4` | **CBRANCH** | `` | `(ram, 0x4179cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4179b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 3 | `0x4179c0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000047, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 4 | `0x4179c0` | **CBRANCH** | `` | `(ram, 0x417a00, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4179c0` | **CAST** | `(unique, 0x10000047, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 6 | `0x4179c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 7 | `0x4179c4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4179c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4179c4` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4179c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4179c8` | **BRANCH** | `` | `(ram, 0x417a38, 1)` | Unconditional jump to target address |
| 12 | `0x4179d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x4179d8` | **CBRANCH** | `` | `(ram, 0x4179e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4179e0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 15 | `0x4179e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4179e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4179e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4179ec` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 19 | `0x4179ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4179f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x4179f0` | **CBRANCH** | `` | `(ram, 0x417a34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4179f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x4179f4` | **CALLOTHER** | `(unique, 0x10000046, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 24 | `0x4179f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4179f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 26 | `0x4179f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x4179f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4179f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4179f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4179f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000046, 1)` | Type cast without changing bit representation |
| 31 | `0x4179f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x4179f8` | **CBRANCH** | `` | `(ram, 0x4179ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x417a0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x417a0c` | **CBRANCH** | `` | `(ram, 0x417a18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x417a14` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 36 | `0x417a14` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x417a18` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x417a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x417a20` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 40 | `0x417a20` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x417a24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x417a24` | **CBRANCH** | `` | `(ram, 0x417a34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x417a28` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x417a28` | **CALLOTHER** | `(unique, 0x1000004b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x417a28` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 46 | `0x417a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 47 | `0x417a28` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x417a28` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x417a28` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x417a28` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x417a28` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000004b, 1)` | Type cast without changing bit representation |
| 52 | `0x417a2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x417a2c` | **CBRANCH** | `` | `(ram, 0x417a20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x417a34` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x417a34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x417a38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x417a40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x417a40` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 59 | `0x417a40` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 60 | `0x417a40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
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
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vals | (register, 0x4018, 8) | ? | — | 30 | 30 | 0 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 124 | 170 | 46 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 117 | 170 | 53 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 122 | 170 | 48 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 90 | 167 | 77 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 83 | 167 | 84 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 88 | 167 | 79 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 120 | 359 | 239 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 86 | 361 | 275 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 113 | 353 | 240 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 79 | 354 | 275 |
| effect | (register, 0x4000, 8) | ? | — | 351 | 351 | 0 |
| context | (register, 0x4008, 8) | ? | — | 353 | 354 | 1 |
| param | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vals | ALint * | 1 |
| effect | ALeffect * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4179f4 | INT_NOTEQUAL@0x4179f8 |
| cVar2 | (unique, 0x71f00, 1) | 0x417a28 | INT_NOTEQUAL@0x417a2c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 29

## Decompiler AST

Nodes: 142 | Edges: 141

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4179a0 | — |
| block_1 | BlockNode | B1 | 0x4179cc | — |
| block_2 | BlockNode | B2 | 0x4179dc | — |
| block_3 | BlockNode | B3 | 0x4179e4 | — |
| block_4 | BlockNode | B4 | 0x4179ec | — |
| block_5 | BlockNode | B5 | 0x4179f4 | — |
| block_6 | BlockNode | B6 | 0x4179f4 | — |
| block_7 | BlockNode | B7 | 0x4179f4 | — |
| block_8 | BlockNode | B8 | 0x4179b8 | — |
| block_9 | BlockNode | B9 | 0x417a00 | — |
| block_10 | BlockNode | B10 | 0x417a10 | — |
| block_11 | BlockNode | B11 | 0x417a18 | — |
| block_12 | BlockNode | B12 | 0x417a20 | — |
| block_13 | BlockNode | B13 | 0x417a34 | — |
| block_14 | BlockNode | B14 | 0x417a28 | — |
| block_15 | BlockNode | B15 | 0x417a28 | — |
| block_16 | BlockNode | B16 | 0x417a28 | — |
| block_17 | BlockNode | B17 | 0x4179c4 | — |
| block_18 | BlockNode | B18 | 0x417a38 | — |
| stmt_0 | StmtNode | assignment | 0x4179b0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xd, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4179b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x4179cc, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4179b8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4179c0 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000047, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4179c0 | 4 |
| expr_9 | ExprNode | None (ram, 0x417a00, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4179c0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000047, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | store | 0x4179c4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4179c4 | 7 |
| expr_15 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4179c4 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4179c4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4179c4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001e, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x4179c8 | 11 |
| expr_23 | ExprNode | None (ram, 0x417a38, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4179d8 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x4179d8 | 13 |
| expr_27 | ExprNode | None (ram, 0x4179e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4179e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4179e0 | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x68, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4179e4 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4179e4 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4179ec | 18 |
| expr_37 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4179ec | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4179f0 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4179f0 | 21 |
| expr_43 | ExprNode | None (ram, 0x417a34, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4179f4 | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | call | 0x4179f4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000046, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x4179f4 | 24 |
| expr_49 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_50 | StmtNode | store | 0x4179f4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_52 | StmtNode | call | 0x4179f4 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4179f4 | 27 |
| expr_55 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4179f4 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x79, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4179f4 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4179f4 | 30 |
| expr_61 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000046, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4179f8 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x4179f8 | 32 |
| expr_65 | ExprNode | None (ram, 0x4179ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x417a0c | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x417a0c | 34 |
| expr_69 | ExprNode | None (ram, 0x417a18, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x417a14 | 35 |
| expr_71 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x417a14 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x46, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x417a18 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x417a18 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | load | 0x417a20 | 39 |
| expr_79 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x417a20 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x417a24 | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x417a24 | 42 |
| expr_85 | ExprNode | None (ram, 0x417a34, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x417a28 | 43 |
| expr_87 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | call | 0x417a28 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x417a28 | 45 |
| expr_91 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_92 | StmtNode | store | 0x417a28 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_94 | StmtNode | call | 0x417a28 | 47 |
| expr_95 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x417a28 | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x417a28 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x57, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x417a28 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x417a28 | 51 |
| expr_103 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000004b, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x417a2c | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x417a2c | 53 |
| expr_107 | ExprNode | None (ram, 0x417a20, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | call | 0x417a34 | 54 |
| expr_109 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x417a34 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x417a38 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | return | 0x417a40 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x417a40 | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x417a40 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | return | 0x417a40 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4179b0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xd, 4) | inferred |
| 1 | 0x4179b4 | if ((register, 0x108, 1)) goto (ram, 0x4179cc, 1) |  | (ram, 0x4179cc, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4179b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 3 | 0x4179c0 | (unique, 0x1d00, 1) = int_less((unique, 0x10000047, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000047, 4), (const, 0x2, 4) | inferred |
| 4 | 0x4179c0 | if ((unique, 0x1d00, 1)) goto (ram, 0x417a00, 1) |  | (ram, 0x417a00, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x4179c0 | (unique, 0x10000047, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000047, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4179c4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 7 | 0x4179c4 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4179c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2f, 4) | inferred |
| 9 | 0x4179c4 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4179c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001e, 8), (const, 0x30, 8) | inferred |
| 11 | 0x4179c8 | branch((ram, 0x417a38, 1)) |  | (ram, 0x417a38, 1) | inferred |
| 12 | 0x4179d8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 13 | 0x4179d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4179e4, 1) |  | (ram, 0x4179e4, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x4179e0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 15 | 0x4179e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x68, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x68, 4) | inferred |
| 16 | 0x4179e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 17 | 0x4179e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 18 | 0x4179ec | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 19 | 0x4179ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 20 | 0x4179f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4179f0 | if ((unique, 0x31300, 1)) goto (ram, 0x417a34, 1) |  | (ram, 0x417a34, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x4179f4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x4179f4 | (unique, 0x10000046, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000046, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 24 | 0x4179f4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 25 | 0x4179f4 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 26 | 0x4179f4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 27 | 0x4179f4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 28 | 0x4179f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x79, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x79, 4) | inferred |
| 29 | 0x4179f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 30 | 0x4179f4 | (unique, 0x72200, 1) = cast((unique, 0x10000046, 1)) | (unique, 0x72200, 1) | (unique, 0x10000046, 1) | inferred |
| 31 | 0x4179f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 32 | 0x4179f8 | if ((unique, 0x31300, 1)) goto (ram, 0x4179ec, 1) |  | (ram, 0x4179ec, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x417a0c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 34 | 0x417a0c | if ((unique, 0x31500, 1)) goto (ram, 0x417a18, 1) |  | (ram, 0x417a18, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x417a14 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 36 | 0x417a14 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x46, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x46, 4) | inferred |
| 37 | 0x417a18 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x417a18 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 39 | 0x417a20 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 40 | 0x417a20 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x417a24 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 42 | 0x417a24 | if ((unique, 0x31300, 1)) goto (ram, 0x417a34, 1) |  | (ram, 0x417a34, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x417a28 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x417a28 | (unique, 0x1000004b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000004b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 45 | 0x417a28 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 46 | 0x417a28 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 47 | 0x417a28 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 48 | 0x417a28 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 49 | 0x417a28 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x57, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x57, 4) | inferred |
| 50 | 0x417a28 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 51 | 0x417a28 | (unique, 0x72200, 1) = cast((unique, 0x1000004b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000004b, 1) | inferred |
| 52 | 0x417a2c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 53 | 0x417a2c | if ((unique, 0x31300, 1)) goto (ram, 0x417a20, 1) |  | (ram, 0x417a20, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x417a34 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 55 | 0x417a34 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x417a38 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x417a40 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x417a40 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 59 | 0x417a40 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x417a40 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4179a0\n0x4179b4"]
    BB1["Block 1\n0x4179cc\n0x4179d8"]
    BB2["Block 2\n0x4179dc\n0x4179e0"]
    BB3["Block 3\n0x4179e4\n0x4179e8"]
    BB4["Block 4\n0x4179ec\n0x4179f0"]
    BB5["Block 5\n0x4179f4\n0x4179f4"]
    BB6["Block 6\n0x4179f4\n0x4179f4"]
    BB7["Block 7\n0x4179f4\n0x4179f8"]
    BB8["Block 8\n0x4179b8\n0x4179c0"]
    BB9["Block 9\n0x417a00\n0x417a0c"]
    BB10["Block 10\n0x417a10\n0x417a14"]
    BB11["Block 11\n0x417a18\n0x417a1c"]
    BB12["Block 12\n0x417a20\n0x417a24"]
    BB13["Block 13\n0x417a34\n0x417a40"]
    BB14["Block 14\n0x417a28\n0x417a28"]
    BB15["Block 15\n0x417a28\n0x417a28"]
    BB16["Block 16\n0x417a28\n0x417a2c"]
    BB17["Block 17\n0x4179c4\n0x4179c8"]
    BB18["Block 18\n0x417a38\n0x417a40"]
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
| 0 | 0x4179a0 | 0x4179b4 | 0 | 2 |
| 1 | 0x4179cc | 0x4179d8 | 1 | 2 |
| 2 | 0x4179dc | 0x4179e0 | 1 | 1 |
| 3 | 0x4179e4 | 0x4179e8 | 2 | 1 |
| 4 | 0x4179ec | 0x4179f0 | 2 | 2 |
| 5 | 0x4179f4 | 0x4179f4 | 1 | 2 |
| 6 | 0x4179f4 | 0x4179f4 | 1 | 1 |
| 7 | 0x4179f4 | 0x4179f8 | 2 | 2 |
| 8 | 0x4179b8 | 0x4179c0 | 1 | 2 |
| 9 | 0x417a00 | 0x417a0c | 1 | 2 |
| 10 | 0x417a10 | 0x417a14 | 1 | 1 |
| 11 | 0x417a18 | 0x417a1c | 2 | 1 |
| 12 | 0x417a20 | 0x417a24 | 2 | 2 |
| 13 | 0x417a34 | 0x417a40 | 2 | 0 |
| 14 | 0x417a28 | 0x417a28 | 1 | 2 |
| 15 | 0x417a28 | 0x417a28 | 1 | 1 |
| 16 | 0x417a28 | 0x417a2c | 2 | 2 |
| 17 | 0x4179c4 | 0x4179c8 | 1 | 1 |
| 18 | 0x417a38 | 0x417a40 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4179a0\n0x4179b7"]
    BB1["Block 1\n0x4179b8\n0x4179c3"]
    BB2["Block 2\n0x4179c4\n0x4179cb"]
    BB3["Block 3\n0x4179cc\n0x4179db"]
    BB4["Block 4\n0x4179dc\n0x4179e3"]
    BB5["Block 5\n0x4179e4\n0x4179eb"]
    BB6["Block 6\n0x4179ec\n0x4179f3"]
    BB7["Block 7\n0x4179f4\n0x4179fb"]
    BB8["Block 8\n0x4179fc\n0x4179ff"]
    BB9["Block 9\n0x417a00\n0x417a0f"]
    BB10["Block 10\n0x417a10\n0x417a17"]
    BB11["Block 11\n0x417a18\n0x417a1f"]
    BB12["Block 12\n0x417a20\n0x417a27"]
    BB13["Block 13\n0x417a28\n0x417a2f"]
    BB14["Block 14\n0x417a30\n0x417a33"]
    BB15["Block 15\n0x417a34\n0x417a37"]
    BB16["Block 16\n0x417a38\n0x417a43"]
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
| 0 | 0x4179a0 | 0x4179b7 | 6 |
| 1 | 0x4179b8 | 0x4179c3 | 3 |
| 2 | 0x4179c4 | 0x4179cb | 2 |
| 3 | 0x4179cc | 0x4179db | 4 |
| 4 | 0x4179dc | 0x4179e3 | 2 |
| 5 | 0x4179e4 | 0x4179eb | 2 |
| 6 | 0x4179ec | 0x4179f3 | 2 |
| 7 | 0x4179f4 | 0x4179fb | 2 |
| 8 | 0x4179fc | 0x4179ff | 1 |
| 9 | 0x417a00 | 0x417a0f | 4 |
| 10 | 0x417a10 | 0x417a17 | 2 |
| 11 | 0x417a18 | 0x417a1f | 2 |
| 12 | 0x417a20 | 0x417a27 | 2 |
| 13 | 0x417a28 | 0x417a2f | 2 |
| 14 | 0x417a30 | 0x417a33 | 1 |
| 15 | 0x417a34 | 0x417a37 | 1 |
| 16 | 0x417a38 | 0x417a43 | 3 |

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
| parameter | vals | ALint * |
| parameter | effect | ALeffect * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |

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
    reverb_SetParamiv["reverb_SetParamiv"]
    raise_callee["raise"]
    reverb_SetParamiv -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamiv -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamiv -->|"call"| None_callee
    raise_callee["raise"]
    reverb_SetParamiv -->|"call"| raise_callee
    None_callee[""]
    reverb_SetParamiv -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamiv -->|"call"| None_callee
    None_callee[""]
    reverb_SetParamiv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4179e0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4179f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4179f4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x417a14` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x417a28` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x417a28` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x417a34` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cbb0` | — | — | INDIRECTION | No | Yes |
| `0x89feb0` | — | — | DATA | No | Yes |
| `0x406858` | LoadReverbPreset | — | DATA | No | No |
| `0x405e84` | alEffecti | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | reverb_SetParamiv | — | WRITE | Yes | Yes |
