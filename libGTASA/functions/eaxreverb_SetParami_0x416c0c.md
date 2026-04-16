# Function: `eaxreverb_SetParami`

| Property | Value |
| -------- | ----- |
| **Address** | `0x416c0c` |
| **Signature** | `void eaxreverb_SetParami(ALeffect * effect, ALCcontext * context, ALenum param, ALint val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x416c0c` .. `0x416cab` |

## Function Metadata

**Comment:**

alEffect.c:349
DWARF DIE: 226a3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x416c0c
 * Signature: void eaxreverb_SetParami(ALeffect * effect, ALCcontext * context, ALenum param, ALint val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALint int | typedef ALint int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:349
   DWARF DIE: 226a3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void eaxreverb_SetParami(ALeffect *effect,ALCcontext *context,ALenum param,ALint val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  if (param == 0x17) {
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
LAB_00416c9c:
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
      if (*pAVar1 != 0) goto LAB_00416c9c;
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
| 0 | `0x416c1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 1 | `0x416c20` | **CBRANCH** | `` | `(ram, 0x416c34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x416c28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000047, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 3 | `0x416c28` | **CBRANCH** | `` | `(ram, 0x416c68, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x416c28` | **CAST** | `(unique, 0x10000047, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 5 | `0x416c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 6 | `0x416c2c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x416c2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x416c2c` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x416c2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000001e, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x416c30` | **BRANCH** | `` | `(ram, 0x416ca0, 1)` | Unconditional jump to target address |
| 11 | `0x416c40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x416c40` | **CBRANCH** | `` | `(ram, 0x416c4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x416c48` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 14 | `0x416c48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x416c4c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x416c4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x416c54` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 18 | `0x416c54` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x416c58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x416c58` | **CBRANCH** | `` | `(ram, 0x416c9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x416c5c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x416c5c` | **CALLOTHER** | `(unique, 0x10000046, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x416c5c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 24 | `0x416c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 25 | `0x416c5c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x416c5c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x416c5c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x416c5c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x416c5c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000046, 1)` | Type cast without changing bit representation |
| 30 | `0x416c60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x416c60` | **CBRANCH** | `` | `(ram, 0x416c54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x416c74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x416c74` | **CBRANCH** | `` | `(ram, 0x416c80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x416c7c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 35 | `0x416c7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x416c80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x416c80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x416c88` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 39 | `0x416c88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x416c8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x416c8c` | **CBRANCH** | `` | `(ram, 0x416c9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x416c90` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x416c90` | **CALLOTHER** | `(unique, 0x1000004b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x416c90` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 45 | `0x416c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 46 | `0x416c90` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x416c90` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x416c90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x416c90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x416c90` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000004b, 1)` | Type cast without changing bit representation |
| 51 | `0x416c94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x416c94` | **CBRANCH** | `` | `(ram, 0x416c88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x416c9c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x416c9c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x416ca0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x416ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x416ca8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 58 | `0x416ca8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 59 | `0x416ca8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bVar3 | (unique, 0x72200, 1) | ? | — | 117 | 354 | 237 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 83 | 356 | 273 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 121 | 164 | 43 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 114 | 164 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 119 | 164 | 45 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 87 | 161 | 74 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 80 | 161 | 81 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 161 | 76 |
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
| cVar2 | (unique, 0x71f00, 1) | 0x416c5c | INT_NOTEQUAL@0x416c60 |
| cVar2 | (unique, 0x71f00, 1) | 0x416c90 | INT_NOTEQUAL@0x416c94 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 30

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x416c0c | — |
| block_1 | BlockNode | B1 | 0x416c34 | — |
| block_2 | BlockNode | B2 | 0x416c44 | — |
| block_3 | BlockNode | B3 | 0x416c4c | — |
| block_4 | BlockNode | B4 | 0x416c54 | — |
| block_5 | BlockNode | B5 | 0x416c5c | — |
| block_6 | BlockNode | B6 | 0x416c5c | — |
| block_7 | BlockNode | B7 | 0x416c5c | — |
| block_8 | BlockNode | B8 | 0x416c24 | — |
| block_9 | BlockNode | B9 | 0x416c68 | — |
| block_10 | BlockNode | B10 | 0x416c78 | — |
| block_11 | BlockNode | B11 | 0x416c80 | — |
| block_12 | BlockNode | B12 | 0x416c88 | — |
| block_13 | BlockNode | B13 | 0x416c9c | — |
| block_14 | BlockNode | B14 | 0x416c90 | — |
| block_15 | BlockNode | B15 | 0x416c90 | — |
| block_16 | BlockNode | B16 | 0x416c90 | — |
| block_17 | BlockNode | B17 | 0x416c2c | — |
| block_18 | BlockNode | B18 | 0x416ca0 | — |
| stmt_0 | StmtNode | assignment | 0x416c1c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x17, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x416c20 | 1 |
| expr_3 | ExprNode | None (ram, 0x416c34, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x416c28 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000047, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x416c28 | 3 |
| expr_7 | ExprNode | None (ram, 0x416c68, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x416c28 | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 4) (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | store | 0x416c2c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x416c2c | 6 |
| expr_13 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x416c2c | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x416c2c | 8 |
| expr_17 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x416c2c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000001e, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x416c30 | 10 |
| expr_21 | ExprNode | None (ram, 0x416ca0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x416c40 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x416c40 | 12 |
| expr_25 | ExprNode | None (ram, 0x416c4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x416c48 | 13 |
| expr_27 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x416c48 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x65, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x416c4c | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x416c4c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | load | 0x416c54 | 17 |
| expr_35 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x416c54 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x416c58 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x416c58 | 20 |
| expr_41 | ExprNode | None (ram, 0x416c9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x416c5c | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | call | 0x416c5c | 22 |
| expr_45 | ExprNode | (unique, 0x10000046, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x416c5c | 23 |
| expr_47 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_48 | StmtNode | store | 0x416c5c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_50 | StmtNode | call | 0x416c5c | 25 |
| expr_51 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x416c5c | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x416c5c | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x76, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x416c5c | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x416c5c | 29 |
| expr_59 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000046, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x416c60 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x416c60 | 31 |
| expr_63 | ExprNode | None (ram, 0x416c54, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x416c74 | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x416c74 | 33 |
| expr_67 | ExprNode | None (ram, 0x416c80, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | call | 0x416c7c | 34 |
| expr_69 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x416c7c | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x416c80 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x416c80 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_76 | StmtNode | load | 0x416c88 | 38 |
| expr_77 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x416c88 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x416c8c | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x416c8c | 41 |
| expr_83 | ExprNode | None (ram, 0x416c9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x416c90 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | call | 0x416c90 | 43 |
| expr_87 | ExprNode | (unique, 0x1000004b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x416c90 | 44 |
| expr_89 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_90 | StmtNode | store | 0x416c90 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_92 | StmtNode | call | 0x416c90 | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x416c90 | 47 |
| expr_95 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x416c90 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x54, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x416c90 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x416c90 | 50 |
| expr_101 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000004b, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x416c94 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x416c94 | 52 |
| expr_105 | ExprNode | None (ram, 0x416c88, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | call | 0x416c9c | 53 |
| expr_107 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x416c9c | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x416ca0 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | return | 0x416ca8 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x416ca8 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x416ca8 | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_118 | StmtNode | return | 0x416ca8 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x416c1c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x17, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x17, 4) | inferred |
| 1 | 0x416c20 | if ((register, 0x108, 1)) goto (ram, 0x416c34, 1) |  | (ram, 0x416c34, 1), (register, 0x108, 1) | inferred |
| 2 | 0x416c28 | (unique, 0x1d00, 1) = int_less((unique, 0x10000047, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000047, 4), (const, 0x2, 4) | inferred |
| 3 | 0x416c28 | if ((unique, 0x1d00, 1)) goto (ram, 0x416c68, 1) |  | (ram, 0x416c68, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x416c28 | (unique, 0x10000047, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000047, 4) | (register, 0x4018, 4) | inferred |
| 5 | 0x416c2c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 6 | 0x416c2c | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 7 | 0x416c2c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 8 | 0x416c2c | (unique, 0x1000001e, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000001e, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 9 | 0x416c2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000001e, 8), (const, 0x30, 8) | inferred |
| 10 | 0x416c30 | branch((ram, 0x416ca0, 1)) |  | (ram, 0x416ca0, 1) | inferred |
| 11 | 0x416c40 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 12 | 0x416c40 | if ((unique, 0x31500, 1)) goto (ram, 0x416c4c, 1) |  | (ram, 0x416c4c, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x416c48 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 14 | 0x416c48 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x65, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x65, 4) | inferred |
| 15 | 0x416c4c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 16 | 0x416c4c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 17 | 0x416c54 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 18 | 0x416c54 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 19 | 0x416c58 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 20 | 0x416c58 | if ((unique, 0x31300, 1)) goto (ram, 0x416c9c, 1) |  | (ram, 0x416c9c, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x416c5c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x416c5c | (unique, 0x10000046, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000046, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 23 | 0x416c5c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 24 | 0x416c5c | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 25 | 0x416c5c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 26 | 0x416c5c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 27 | 0x416c5c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x76, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x76, 4) | inferred |
| 28 | 0x416c5c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x416c5c | (unique, 0x72200, 1) = cast((unique, 0x10000046, 1)) | (unique, 0x72200, 1) | (unique, 0x10000046, 1) | inferred |
| 30 | 0x416c60 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 31 | 0x416c60 | if ((unique, 0x31300, 1)) goto (ram, 0x416c54, 1) |  | (ram, 0x416c54, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x416c74 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 33 | 0x416c74 | if ((unique, 0x31500, 1)) goto (ram, 0x416c80, 1) |  | (ram, 0x416c80, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x416c7c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 35 | 0x416c7c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x43, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x43, 4) | inferred |
| 36 | 0x416c80 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x416c80 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 38 | 0x416c88 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 39 | 0x416c88 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x416c8c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 41 | 0x416c8c | if ((unique, 0x31300, 1)) goto (ram, 0x416c9c, 1) |  | (ram, 0x416c9c, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x416c90 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x416c90 | (unique, 0x1000004b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000004b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 44 | 0x416c90 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 45 | 0x416c90 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 46 | 0x416c90 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 47 | 0x416c90 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 48 | 0x416c90 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x54, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x54, 4) | inferred |
| 49 | 0x416c90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x416c90 | (unique, 0x72200, 1) = cast((unique, 0x1000004b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000004b, 1) | inferred |
| 51 | 0x416c94 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 52 | 0x416c94 | if ((unique, 0x31300, 1)) goto (ram, 0x416c88, 1) |  | (ram, 0x416c88, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x416c9c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 54 | 0x416c9c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x416ca0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x416ca8 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x416ca8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x416ca8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 59 | 0x416ca8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x416c0c\n0x416c20"]
    BB1["Block 1\n0x416c34\n0x416c40"]
    BB2["Block 2\n0x416c44\n0x416c48"]
    BB3["Block 3\n0x416c4c\n0x416c50"]
    BB4["Block 4\n0x416c54\n0x416c58"]
    BB5["Block 5\n0x416c5c\n0x416c5c"]
    BB6["Block 6\n0x416c5c\n0x416c5c"]
    BB7["Block 7\n0x416c5c\n0x416c60"]
    BB8["Block 8\n0x416c24\n0x416c28"]
    BB9["Block 9\n0x416c68\n0x416c74"]
    BB10["Block 10\n0x416c78\n0x416c7c"]
    BB11["Block 11\n0x416c80\n0x416c84"]
    BB12["Block 12\n0x416c88\n0x416c8c"]
    BB13["Block 13\n0x416c9c\n0x416ca8"]
    BB14["Block 14\n0x416c90\n0x416c90"]
    BB15["Block 15\n0x416c90\n0x416c90"]
    BB16["Block 16\n0x416c90\n0x416c94"]
    BB17["Block 17\n0x416c2c\n0x416c30"]
    BB18["Block 18\n0x416ca0\n0x416ca8"]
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
| 0 | 0x416c0c | 0x416c20 | 0 | 2 |
| 1 | 0x416c34 | 0x416c40 | 1 | 2 |
| 2 | 0x416c44 | 0x416c48 | 1 | 1 |
| 3 | 0x416c4c | 0x416c50 | 2 | 1 |
| 4 | 0x416c54 | 0x416c58 | 2 | 2 |
| 5 | 0x416c5c | 0x416c5c | 1 | 2 |
| 6 | 0x416c5c | 0x416c5c | 1 | 1 |
| 7 | 0x416c5c | 0x416c60 | 2 | 2 |
| 8 | 0x416c24 | 0x416c28 | 1 | 2 |
| 9 | 0x416c68 | 0x416c74 | 1 | 2 |
| 10 | 0x416c78 | 0x416c7c | 1 | 1 |
| 11 | 0x416c80 | 0x416c84 | 2 | 1 |
| 12 | 0x416c88 | 0x416c8c | 2 | 2 |
| 13 | 0x416c9c | 0x416ca8 | 2 | 0 |
| 14 | 0x416c90 | 0x416c90 | 1 | 2 |
| 15 | 0x416c90 | 0x416c90 | 1 | 1 |
| 16 | 0x416c90 | 0x416c94 | 2 | 2 |
| 17 | 0x416c2c | 0x416c30 | 1 | 1 |
| 18 | 0x416ca0 | 0x416ca8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x416c0c\n0x416c23"]
    BB1["Block 1\n0x416c24\n0x416c2b"]
    BB2["Block 2\n0x416c2c\n0x416c33"]
    BB3["Block 3\n0x416c34\n0x416c43"]
    BB4["Block 4\n0x416c44\n0x416c4b"]
    BB5["Block 5\n0x416c4c\n0x416c53"]
    BB6["Block 6\n0x416c54\n0x416c5b"]
    BB7["Block 7\n0x416c5c\n0x416c63"]
    BB8["Block 8\n0x416c64\n0x416c67"]
    BB9["Block 9\n0x416c68\n0x416c77"]
    BB10["Block 10\n0x416c78\n0x416c7f"]
    BB11["Block 11\n0x416c80\n0x416c87"]
    BB12["Block 12\n0x416c88\n0x416c8f"]
    BB13["Block 13\n0x416c90\n0x416c97"]
    BB14["Block 14\n0x416c98\n0x416c9b"]
    BB15["Block 15\n0x416c9c\n0x416c9f"]
    BB16["Block 16\n0x416ca0\n0x416cab"]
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
| 0 | 0x416c0c | 0x416c23 | 6 |
| 1 | 0x416c24 | 0x416c2b | 2 |
| 2 | 0x416c2c | 0x416c33 | 2 |
| 3 | 0x416c34 | 0x416c43 | 4 |
| 4 | 0x416c44 | 0x416c4b | 2 |
| 5 | 0x416c4c | 0x416c53 | 2 |
| 6 | 0x416c54 | 0x416c5b | 2 |
| 7 | 0x416c5c | 0x416c63 | 2 |
| 8 | 0x416c64 | 0x416c67 | 1 |
| 9 | 0x416c68 | 0x416c77 | 4 |
| 10 | 0x416c78 | 0x416c7f | 2 |
| 11 | 0x416c80 | 0x416c87 | 2 |
| 12 | 0x416c88 | 0x416c8f | 2 |
| 13 | 0x416c90 | 0x416c97 | 2 |
| 14 | 0x416c98 | 0x416c9b | 1 |
| 15 | 0x416c9c | 0x416c9f | 1 |
| 16 | 0x416ca0 | 0x416cab | 3 |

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
    eaxreverb_SetParami["eaxreverb_SetParami"]
    raise_callee["raise"]
    eaxreverb_SetParami -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParami -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParami -->|"call"| None_callee
    raise_callee["raise"]
    eaxreverb_SetParami -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_SetParami -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParami -->|"call"| None_callee
    None_callee[""]
    eaxreverb_SetParami -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x416c48` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x416c5c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x416c5c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x416c7c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x416c90` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x416c90` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x416c9c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb68` | — | — | INDIRECTION | No | Yes |
| `0x89fd80` | — | — | DATA | No | Yes |
| `0x406858` | LoadReverbPreset | — | DATA | No | No |
| `0x405e84` | alEffecti | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | eaxreverb_SetParami | — | WRITE | Yes | Yes |
