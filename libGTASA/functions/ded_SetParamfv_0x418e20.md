# Function: `ded_SetParamfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418e20` |
| **Signature** | `void ded_SetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x418e20` .. `0x418ed7` |

## Function Metadata

**Comment:**

alEffect.c:1134
DWARF DIE: 228d87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418e20
 * Signature: void ded_SetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:1134
   DWARF DIE: 228d87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ded_SetParamfv(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  float fVar4;
  
                    /* Begin: inline void ded_SetParamf(ALeffect * effect, ALCcontext * context,
                       ALenum param, ALfloat val) */
  if (param == 1) {
    fVar4 = *vals;
    if ((fVar4 < 0.0) || (ABS(fVar4) == INFINITY)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) {
LAB_00418ec8:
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
    else {
      (effect->Dedicated).Gain = fVar4;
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
      if (*pAVar1 != 0) goto LAB_00418ec8;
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
| 0 | `0x418e30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x418e34` | **CBRANCH** | `` | `(ram, 0x418e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x418e38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 3 | `0x418e3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 4 | `0x418e40` | **CBRANCH** | `` | `(ram, 0x418e94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 5 | `0x418e4c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 6 | `0x418e50` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 7 | `0x418e54` | **CBRANCH** | `` | `(ram, 0x418e94, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 8 | `0x418e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 9 | `0x418e58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x418e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x418e58` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x418e5c` | **BRANCH** | `` | `(ram, 0x418ecc, 1)` | Unconditional jump to target address |
| 13 | `0x418e6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x418e6c` | **CBRANCH** | `` | `(ram, 0x418e78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x418e74` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 16 | `0x418e74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x418e78` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x418e78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x418e80` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 20 | `0x418e80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x418e84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x418e84` | **CBRANCH** | `` | `(ram, 0x418ec8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x418e88` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x418e88` | **CALLOTHER** | `(unique, 0x10000048, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 25 | `0x418e88` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 26 | `0x418e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 27 | `0x418e88` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x418e88` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x418e88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x418e88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x418e88` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000048, 1)` | Type cast without changing bit representation |
| 32 | `0x418e8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x418e8c` | **CBRANCH** | `` | `(ram, 0x418e80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x418ea0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x418ea0` | **CBRANCH** | `` | `(ram, 0x418eac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x418ea8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 37 | `0x418ea8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x418eac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x418eac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x418eb4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x418eb4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x418eb8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x418eb8` | **CBRANCH** | `` | `(ram, 0x418ec8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x418ebc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x418ebc` | **CALLOTHER** | `(unique, 0x10000049, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x418ebc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x418ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 48 | `0x418ebc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x418ebc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x418ebc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x418ebc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x418ebc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000049, 1)` | Type cast without changing bit representation |
| 53 | `0x418ec0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x418ec0` | **CBRANCH** | `` | `(ram, 0x418eb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x418ec8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x418ec8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x418ecc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x418ed4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 59 | `0x418ed4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 60 | `0x418ed4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 61 | `0x418ed4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_EQUAL | Floating-point equality comparison |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 149 | 513 | 364 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 115 | 514 | 399 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 153 | 205 | 52 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 146 | 205 | 59 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 151 | 205 | 54 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 119 | 201 | 82 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 112 | 201 | 89 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 117 | 201 | 84 |
| fVar4 | (register, 0x5000, 4) | ? | — | 30 | 453 | 423 |
| effect | (register, 0x4000, 8) | ? | — | 504 | 504 | 0 |
| context | (register, 0x4008, 8) | ? | — | 506 | 507 | 1 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 142 | 506 | 364 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 108 | 507 | 399 |
| param | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |
| vals | (register, 0x4018, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffect * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |
| vals | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x418e88 | INT_NOTEQUAL@0x418e8c |
| cVar2 | (unique, 0x71f00, 1) | 0x418ebc | INT_NOTEQUAL@0x418ec0 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 33

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418e20 | — |
| block_1 | BlockNode | B1 | 0x418e60 | — |
| block_2 | BlockNode | B2 | 0x418e70 | — |
| block_3 | BlockNode | B3 | 0x418e78 | — |
| block_4 | BlockNode | B4 | 0x418e80 | — |
| block_5 | BlockNode | B5 | 0x418e88 | — |
| block_6 | BlockNode | B6 | 0x418e88 | — |
| block_7 | BlockNode | B7 | 0x418e88 | — |
| block_8 | BlockNode | B8 | 0x418e38 | — |
| block_9 | BlockNode | B9 | 0x418e44 | — |
| block_10 | BlockNode | B10 | 0x418e94 | — |
| block_11 | BlockNode | B11 | 0x418ea4 | — |
| block_12 | BlockNode | B12 | 0x418eac | — |
| block_13 | BlockNode | B13 | 0x418eb4 | — |
| block_14 | BlockNode | B14 | 0x418ec8 | — |
| block_15 | BlockNode | B15 | 0x418ebc | — |
| block_16 | BlockNode | B16 | 0x418ebc | — |
| block_17 | BlockNode | B17 | 0x418ebc | — |
| block_18 | BlockNode | B18 | 0x418e58 | — |
| block_19 | BlockNode | B19 | 0x418ecc | — |
| stmt_0 | StmtNode | assignment | 0x418e30 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x418e34 | 1 |
| expr_3 | ExprNode | None (ram, 0x418e60, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x418e38 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x418e3c | 3 |
| expr_7 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x418e40 | 4 |
| expr_9 | ExprNode | None (ram, 0x418e94, 1), (register, 0x100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x418e4c | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x418e50 | 6 |
| expr_13 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x7f800000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x418e54 | 7 |
| expr_15 | ExprNode | None (ram, 0x418e94, 1), (register, 0x101, 1) | — | — |
| stmt_16 | StmtNode | store | 0x418e58 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x418e58 | 9 |
| expr_19 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x418e58 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x418e58 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x418e5c | 12 |
| expr_25 | ExprNode | None (ram, 0x418ecc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x418e6c | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x418e6c | 14 |
| expr_29 | ExprNode | None (ram, 0x418e78, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | call | 0x418e74 | 15 |
| expr_31 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x418e74 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x85, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x418e78 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x418e78 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_38 | StmtNode | load | 0x418e80 | 19 |
| expr_39 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x418e80 | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x418e84 | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x418e84 | 22 |
| expr_45 | ExprNode | None (ram, 0x418ec8, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x418e88 | 23 |
| expr_47 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | call | 0x418e88 | 24 |
| expr_49 | ExprNode | (unique, 0x10000048, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x418e88 | 25 |
| expr_51 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_52 | StmtNode | store | 0x418e88 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_54 | StmtNode | call | 0x418e88 | 27 |
| expr_55 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x418e88 | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x418e88 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x96, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x418e88 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x418e88 | 31 |
| expr_63 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000048, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x418e8c | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x418e8c | 33 |
| expr_67 | ExprNode | None (ram, 0x418e80, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x418ea0 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x418ea0 | 35 |
| expr_71 | ExprNode | None (ram, 0x418eac, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x418ea8 | 36 |
| expr_73 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x418ea8 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x418eac | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x418eac | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_80 | StmtNode | load | 0x418eb4 | 40 |
| expr_81 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x418eb4 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x418eb8 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x418eb8 | 43 |
| expr_87 | ExprNode | None (ram, 0x418ec8, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x418ebc | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | call | 0x418ebc | 45 |
| expr_91 | ExprNode | (unique, 0x10000049, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x418ebc | 46 |
| expr_93 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_94 | StmtNode | store | 0x418ebc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_96 | StmtNode | call | 0x418ebc | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x418ebc | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x418ebc | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x418ebc | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x418ebc | 52 |
| expr_105 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000049, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x418ec0 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x418ec0 | 54 |
| expr_109 | ExprNode | None (ram, 0x418eb4, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | call | 0x418ec8 | 55 |
| expr_111 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x418ec8 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x418ecc | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | return | 0x418ed4 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x418ed4 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x418ed4 | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_122 | StmtNode | return | 0x418ed4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x418e30 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x418e34 | if ((register, 0x108, 1)) goto (ram, 0x418e60, 1) |  | (ram, 0x418e60, 1), (register, 0x108, 1) | inferred |
| 2 | 0x418e38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 3 | 0x418e3c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x418e40 | if ((register, 0x100, 1)) goto (ram, 0x418e94, 1) |  | (ram, 0x418e94, 1), (register, 0x100, 1) | inferred |
| 5 | 0x418e4c | (register, 0x5040, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x418e50 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x7f800000, 4) | inferred |
| 7 | 0x418e54 | if ((register, 0x101, 1)) goto (ram, 0x418e94, 1) |  | (ram, 0x418e94, 1), (register, 0x101, 1) | inferred |
| 8 | 0x418e58 | *((unique, 0x1000002e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x5000, 4) | exact |
| 9 | 0x418e58 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4c, 4) | inferred |
| 10 | 0x418e58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 11 | 0x418e58 | (unique, 0x1000002e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x418e5c | branch((ram, 0x418ecc, 1)) |  | (ram, 0x418ecc, 1) | inferred |
| 13 | 0x418e6c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 14 | 0x418e6c | if ((unique, 0x31500, 1)) goto (ram, 0x418e78, 1) |  | (ram, 0x418e78, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x418e74 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 16 | 0x418e74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x85, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x85, 4) | inferred |
| 17 | 0x418e78 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 18 | 0x418e78 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 19 | 0x418e80 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 20 | 0x418e80 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 21 | 0x418e84 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 22 | 0x418e84 | if ((unique, 0x31300, 1)) goto (ram, 0x418ec8, 1) |  | (ram, 0x418ec8, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x418e88 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x418e88 | (unique, 0x10000048, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000048, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 25 | 0x418e88 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 26 | 0x418e88 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 27 | 0x418e88 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 28 | 0x418e88 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 29 | 0x418e88 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x96, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x96, 4) | inferred |
| 30 | 0x418e88 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x418e88 | (unique, 0x72200, 1) = cast((unique, 0x10000048, 1)) | (unique, 0x72200, 1) | (unique, 0x10000048, 1) | inferred |
| 32 | 0x418e8c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 33 | 0x418e8c | if ((unique, 0x31300, 1)) goto (ram, 0x418e80, 1) |  | (ram, 0x418e80, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x418ea0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 35 | 0x418ea0 | if ((unique, 0x31500, 1)) goto (ram, 0x418eac, 1) |  | (ram, 0x418eac, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x418ea8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 37 | 0x418ea8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x63, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x63, 4) | inferred |
| 38 | 0x418eac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x418eac | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 40 | 0x418eb4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x418eb4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 42 | 0x418eb8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 43 | 0x418eb8 | if ((unique, 0x31300, 1)) goto (ram, 0x418ec8, 1) |  | (ram, 0x418ec8, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x418ebc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x418ebc | (unique, 0x10000049, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000049, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 46 | 0x418ebc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 47 | 0x418ebc | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 48 | 0x418ebc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 49 | 0x418ebc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 50 | 0x418ebc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x74, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x74, 4) | inferred |
| 51 | 0x418ebc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x418ebc | (unique, 0x72200, 1) = cast((unique, 0x10000049, 1)) | (unique, 0x72200, 1) | (unique, 0x10000049, 1) | inferred |
| 53 | 0x418ec0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 54 | 0x418ec0 | if ((unique, 0x31300, 1)) goto (ram, 0x418eb4, 1) |  | (ram, 0x418eb4, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x418ec8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 56 | 0x418ec8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x418ecc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x418ed4 | return  |  | (const, 0x0, 8) | inferred |
| 59 | 0x418ed4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x418ed4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 61 | 0x418ed4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x418e20\n0x418e34"]
    BB1["Block 1\n0x418e60\n0x418e6c"]
    BB2["Block 2\n0x418e70\n0x418e74"]
    BB3["Block 3\n0x418e78\n0x418e7c"]
    BB4["Block 4\n0x418e80\n0x418e84"]
    BB5["Block 5\n0x418e88\n0x418e88"]
    BB6["Block 6\n0x418e88\n0x418e88"]
    BB7["Block 7\n0x418e88\n0x418e8c"]
    BB8["Block 8\n0x418e38\n0x418e40"]
    BB9["Block 9\n0x418e44\n0x418e54"]
    BB10["Block 10\n0x418e94\n0x418ea0"]
    BB11["Block 11\n0x418ea4\n0x418ea8"]
    BB12["Block 12\n0x418eac\n0x418eb0"]
    BB13["Block 13\n0x418eb4\n0x418eb8"]
    BB14["Block 14\n0x418ec8\n0x418ed4"]
    BB15["Block 15\n0x418ebc\n0x418ebc"]
    BB16["Block 16\n0x418ebc\n0x418ebc"]
    BB17["Block 17\n0x418ebc\n0x418ec0"]
    BB18["Block 18\n0x418e58\n0x418e5c"]
    BB19["Block 19\n0x418ecc\n0x418ed4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB4
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB13
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x418e20 | 0x418e34 | 0 | 2 |
| 1 | 0x418e60 | 0x418e6c | 1 | 2 |
| 2 | 0x418e70 | 0x418e74 | 1 | 1 |
| 3 | 0x418e78 | 0x418e7c | 2 | 1 |
| 4 | 0x418e80 | 0x418e84 | 2 | 2 |
| 5 | 0x418e88 | 0x418e88 | 1 | 2 |
| 6 | 0x418e88 | 0x418e88 | 1 | 1 |
| 7 | 0x418e88 | 0x418e8c | 2 | 2 |
| 8 | 0x418e38 | 0x418e40 | 1 | 2 |
| 9 | 0x418e44 | 0x418e54 | 1 | 2 |
| 10 | 0x418e94 | 0x418ea0 | 2 | 2 |
| 11 | 0x418ea4 | 0x418ea8 | 1 | 1 |
| 12 | 0x418eac | 0x418eb0 | 2 | 1 |
| 13 | 0x418eb4 | 0x418eb8 | 2 | 2 |
| 14 | 0x418ec8 | 0x418ed4 | 2 | 0 |
| 15 | 0x418ebc | 0x418ebc | 1 | 2 |
| 16 | 0x418ebc | 0x418ebc | 1 | 1 |
| 17 | 0x418ebc | 0x418ec0 | 2 | 2 |
| 18 | 0x418e58 | 0x418e5c | 1 | 1 |
| 19 | 0x418ecc | 0x418ed4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x418e20\n0x418e37"]
    BB1["Block 1\n0x418e38\n0x418e43"]
    BB2["Block 2\n0x418e44\n0x418e57"]
    BB3["Block 3\n0x418e58\n0x418e5f"]
    BB4["Block 4\n0x418e60\n0x418e6f"]
    BB5["Block 5\n0x418e70\n0x418e77"]
    BB6["Block 6\n0x418e78\n0x418e7f"]
    BB7["Block 7\n0x418e80\n0x418e87"]
    BB8["Block 8\n0x418e88\n0x418e8f"]
    BB9["Block 9\n0x418e90\n0x418e93"]
    BB10["Block 10\n0x418e94\n0x418ea3"]
    BB11["Block 11\n0x418ea4\n0x418eab"]
    BB12["Block 12\n0x418eac\n0x418eb3"]
    BB13["Block 13\n0x418eb4\n0x418ebb"]
    BB14["Block 14\n0x418ebc\n0x418ec3"]
    BB15["Block 15\n0x418ec4\n0x418ec7"]
    BB16["Block 16\n0x418ec8\n0x418ecb"]
    BB17["Block 17\n0x418ecc\n0x418ed7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x418e20 | 0x418e37 | 6 |
| 1 | 0x418e38 | 0x418e43 | 3 |
| 2 | 0x418e44 | 0x418e57 | 5 |
| 3 | 0x418e58 | 0x418e5f | 2 |
| 4 | 0x418e60 | 0x418e6f | 4 |
| 5 | 0x418e70 | 0x418e77 | 2 |
| 6 | 0x418e78 | 0x418e7f | 2 |
| 7 | 0x418e80 | 0x418e87 | 2 |
| 8 | 0x418e88 | 0x418e8f | 2 |
| 9 | 0x418e90 | 0x418e93 | 1 |
| 10 | 0x418e94 | 0x418ea3 | 4 |
| 11 | 0x418ea4 | 0x418eab | 2 |
| 12 | 0x418eac | 0x418eb3 | 2 |
| 13 | 0x418eb4 | 0x418ebb | 2 |
| 14 | 0x418ebc | 0x418ec3 | 2 |
| 15 | 0x418ec4 | 0x418ec7 | 1 |
| 16 | 0x418ec8 | 0x418ecb | 1 |
| 17 | 0x418ecc | 0x418ed7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffect * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |
| parameter | vals | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002e, 8) |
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
    ded_SetParamfv["ded_SetParamfv"]
    raise_callee["raise"]
    ded_SetParamfv -->|"call"| raise_callee
    None_callee[""]
    ded_SetParamfv -->|"call"| None_callee
    None_callee[""]
    ded_SetParamfv -->|"call"| None_callee
    raise_callee["raise"]
    ded_SetParamfv -->|"call"| raise_callee
    None_callee[""]
    ded_SetParamfv -->|"call"| None_callee
    None_callee[""]
    ded_SetParamfv -->|"call"| None_callee
    None_callee[""]
    ded_SetParamfv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418e74` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418e88` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418e88` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418ea8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418ebc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418ebc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418ec8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc80` | — | — | INDIRECTION | No | Yes |
| `0x8a01e0` | — | — | DATA | No | Yes |
| `0x405e88` | alEffecti | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ded_SetParamfv | — | WRITE | Yes | Yes |
