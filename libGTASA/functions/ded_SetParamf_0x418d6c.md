# Function: `ded_SetParamf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418d6c` |
| **Signature** | `void ded_SetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x418d6c` .. `0x418e1f` |

## Function Metadata

**Comment:**

alEffect.c:1118
DWARF DIE: 228ca5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418d6c
 * Signature: void ded_SetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:1118
   DWARF DIE: 228ca5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ded_SetParamf(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  if (param == 1) {
    if ((val < 0.0) || (ABS(val) == INFINITY)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) {
LAB_00418e10:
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
      (effect->Dedicated).Gain = val;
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
      if (*pAVar1 != 0) goto LAB_00418e10;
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
| 0 | `0x418d7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x418d80` | **CBRANCH** | `` | `(ram, 0x418da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x418d84` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 3 | `0x418d88` | **CBRANCH** | `` | `(ram, 0x418ddc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4 | `0x418d94` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 5 | `0x418d98` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 6 | `0x418d9c` | **CBRANCH** | `` | `(ram, 0x418ddc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 7 | `0x418da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 8 | `0x418da0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x418da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x418da0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x418da4` | **BRANCH** | `` | `(ram, 0x418e14, 1)` | Unconditional jump to target address |
| 12 | `0x418db4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x418db4` | **CBRANCH** | `` | `(ram, 0x418dc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x418dbc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 15 | `0x418dbc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x418dc0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x418dc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x418dc8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 19 | `0x418dc8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x418dcc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x418dcc` | **CBRANCH** | `` | `(ram, 0x418e10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x418dd0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x418dd0` | **CALLOTHER** | `(unique, 0x10000048, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 24 | `0x418dd0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 25 | `0x418dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 26 | `0x418dd0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x418dd0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x418dd0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x418dd0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x418dd0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000048, 1)` | Type cast without changing bit representation |
| 31 | `0x418dd4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x418dd4` | **CBRANCH** | `` | `(ram, 0x418dc8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x418de8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x418de8` | **CBRANCH** | `` | `(ram, 0x418df4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x418df0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 36 | `0x418df0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x418df4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x418df4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x418dfc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 40 | `0x418dfc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x418e00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x418e00` | **CBRANCH** | `` | `(ram, 0x418e10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x418e04` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x418e04` | **CALLOTHER** | `(unique, 0x10000049, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x418e04` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 46 | `0x418e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 47 | `0x418e04` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 48 | `0x418e04` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x418e04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x418e04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x418e04` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000049, 1)` | Type cast without changing bit representation |
| 52 | `0x418e08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x418e08` | **CBRANCH** | `` | `(ram, 0x418dfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x418e10` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x418e10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x418e14` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x418e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x418e1c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 59 | `0x418e1c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 60 | `0x418e1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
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
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 143 | 475 | 332 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 109 | 476 | 367 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 147 | 197 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 140 | 197 | 57 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 145 | 197 | 52 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 113 | 193 | 80 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 106 | 193 | 87 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 111 | 193 | 82 |
| effect | (register, 0x4000, 8) | ? | — | 466 | 466 | 0 |
| context | (register, 0x4008, 8) | ? | — | 468 | 469 | 1 |
| param | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |
| val | (register, 0x5000, 4) | ? | — | 51 | 415 | 364 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 136 | 468 | 332 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 102 | 469 | 367 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffect * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |
| val | typedef ALfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x418dd0 | INT_NOTEQUAL@0x418dd4 |
| cVar2 | (unique, 0x71f00, 1) | 0x418e04 | INT_NOTEQUAL@0x418e08 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 31

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418d6c | — |
| block_1 | BlockNode | B1 | 0x418da8 | — |
| block_2 | BlockNode | B2 | 0x418db8 | — |
| block_3 | BlockNode | B3 | 0x418dc0 | — |
| block_4 | BlockNode | B4 | 0x418dc8 | — |
| block_5 | BlockNode | B5 | 0x418dd0 | — |
| block_6 | BlockNode | B6 | 0x418dd0 | — |
| block_7 | BlockNode | B7 | 0x418dd0 | — |
| block_8 | BlockNode | B8 | 0x418d84 | — |
| block_9 | BlockNode | B9 | 0x418d8c | — |
| block_10 | BlockNode | B10 | 0x418ddc | — |
| block_11 | BlockNode | B11 | 0x418dec | — |
| block_12 | BlockNode | B12 | 0x418df4 | — |
| block_13 | BlockNode | B13 | 0x418dfc | — |
| block_14 | BlockNode | B14 | 0x418e10 | — |
| block_15 | BlockNode | B15 | 0x418e04 | — |
| block_16 | BlockNode | B16 | 0x418e04 | — |
| block_17 | BlockNode | B17 | 0x418e04 | — |
| block_18 | BlockNode | B18 | 0x418da0 | — |
| block_19 | BlockNode | B19 | 0x418e14 | — |
| stmt_0 | StmtNode | assignment | 0x418d7c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x418d80 | 1 |
| expr_3 | ExprNode | None (ram, 0x418da8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x418d84 | 2 |
| expr_5 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x418d88 | 3 |
| expr_7 | ExprNode | None (ram, 0x418ddc, 1), (register, 0x100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x418d94 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x418d98 | 5 |
| expr_11 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (const, 0x7f800000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x418d9c | 6 |
| expr_13 | ExprNode | None (ram, 0x418ddc, 1), (register, 0x101, 1) | — | — |
| stmt_14 | StmtNode | store | 0x418da0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x418da0 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x418da0 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x418da0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x418da4 | 11 |
| expr_23 | ExprNode | None (ram, 0x418e14, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x418db4 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x418db4 | 13 |
| expr_27 | ExprNode | None (ram, 0x418dc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | call | 0x418dbc | 14 |
| expr_29 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x418dbc | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x418dc0 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x418dc0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | load | 0x418dc8 | 18 |
| expr_37 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x418dc8 | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x418dcc | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x418dcc | 21 |
| expr_43 | ExprNode | None (ram, 0x418e10, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x418dd0 | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | call | 0x418dd0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000048, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x418dd0 | 24 |
| expr_49 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_50 | StmtNode | store | 0x418dd0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_52 | StmtNode | call | 0x418dd0 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x418dd0 | 27 |
| expr_55 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x418dd0 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x90, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x418dd0 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x418dd0 | 30 |
| expr_61 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000048, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x418dd4 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x418dd4 | 32 |
| expr_65 | ExprNode | None (ram, 0x418dc8, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x418de8 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x418de8 | 34 |
| expr_69 | ExprNode | None (ram, 0x418df4, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | call | 0x418df0 | 35 |
| expr_71 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x418df0 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x418df4 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x418df4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | load | 0x418dfc | 39 |
| expr_79 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x418dfc | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x418e00 | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x418e00 | 42 |
| expr_85 | ExprNode | None (ram, 0x418e10, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x418e04 | 43 |
| expr_87 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | call | 0x418e04 | 44 |
| expr_89 | ExprNode | (unique, 0x10000049, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x418e04 | 45 |
| expr_91 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_92 | StmtNode | store | 0x418e04 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_94 | StmtNode | call | 0x418e04 | 47 |
| expr_95 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x418e04 | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x418e04 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x418e04 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x418e04 | 51 |
| expr_103 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000049, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x418e08 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x418e08 | 53 |
| expr_107 | ExprNode | None (ram, 0x418dfc, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | call | 0x418e10 | 54 |
| expr_109 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x418e10 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x418e14 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | return | 0x418e1c | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x418e1c | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x418e1c | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | return | 0x418e1c | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x418d7c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x418d80 | if ((register, 0x108, 1)) goto (ram, 0x418da8, 1) |  | (ram, 0x418da8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x418d84 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x418d88 | if ((register, 0x100, 1)) goto (ram, 0x418ddc, 1) |  | (ram, 0x418ddc, 1), (register, 0x100, 1) | inferred |
| 4 | 0x418d94 | (register, 0x5040, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x418d98 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x7f800000, 4) | inferred |
| 6 | 0x418d9c | if ((register, 0x101, 1)) goto (ram, 0x418ddc, 1) |  | (ram, 0x418ddc, 1), (register, 0x101, 1) | inferred |
| 7 | 0x418da0 | *((unique, 0x1000002e, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000002e, 8), (register, 0x5000, 4) | exact |
| 8 | 0x418da0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x46, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x46, 4) | inferred |
| 9 | 0x418da0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 10 | 0x418da0 | (unique, 0x1000002e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x418da4 | branch((ram, 0x418e14, 1)) |  | (ram, 0x418e14, 1) | inferred |
| 12 | 0x418db4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 13 | 0x418db4 | if ((unique, 0x31500, 1)) goto (ram, 0x418dc0, 1) |  | (ram, 0x418dc0, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x418dbc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 15 | 0x418dbc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7f, 4) | inferred |
| 16 | 0x418dc0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 17 | 0x418dc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 18 | 0x418dc8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 19 | 0x418dc8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 20 | 0x418dcc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 21 | 0x418dcc | if ((unique, 0x31300, 1)) goto (ram, 0x418e10, 1) |  | (ram, 0x418e10, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x418dd0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x418dd0 | (unique, 0x10000048, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000048, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 24 | 0x418dd0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 25 | 0x418dd0 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 26 | 0x418dd0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 27 | 0x418dd0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 28 | 0x418dd0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90, 4) | inferred |
| 29 | 0x418dd0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 30 | 0x418dd0 | (unique, 0x72200, 1) = cast((unique, 0x10000048, 1)) | (unique, 0x72200, 1) | (unique, 0x10000048, 1) | inferred |
| 31 | 0x418dd4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 32 | 0x418dd4 | if ((unique, 0x31300, 1)) goto (ram, 0x418dc8, 1) |  | (ram, 0x418dc8, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x418de8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 34 | 0x418de8 | if ((unique, 0x31500, 1)) goto (ram, 0x418df4, 1) |  | (ram, 0x418df4, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x418df0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 36 | 0x418df0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5d, 4) | inferred |
| 37 | 0x418df4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 38 | 0x418df4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 39 | 0x418dfc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 40 | 0x418dfc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x418e00 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 42 | 0x418e00 | if ((unique, 0x31300, 1)) goto (ram, 0x418e10, 1) |  | (ram, 0x418e10, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x418e04 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x418e04 | (unique, 0x10000049, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000049, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 45 | 0x418e04 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 46 | 0x418e04 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 47 | 0x418e04 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 48 | 0x418e04 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 49 | 0x418e04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 50 | 0x418e04 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 51 | 0x418e04 | (unique, 0x72200, 1) = cast((unique, 0x10000049, 1)) | (unique, 0x72200, 1) | (unique, 0x10000049, 1) | inferred |
| 52 | 0x418e08 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 53 | 0x418e08 | if ((unique, 0x31300, 1)) goto (ram, 0x418dfc, 1) |  | (ram, 0x418dfc, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x418e10 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 55 | 0x418e10 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x418e14 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x418e1c | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x418e1c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 59 | 0x418e1c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x418e1c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x418d6c\n0x418d80"]
    BB1["Block 1\n0x418da8\n0x418db4"]
    BB2["Block 2\n0x418db8\n0x418dbc"]
    BB3["Block 3\n0x418dc0\n0x418dc4"]
    BB4["Block 4\n0x418dc8\n0x418dcc"]
    BB5["Block 5\n0x418dd0\n0x418dd0"]
    BB6["Block 6\n0x418dd0\n0x418dd0"]
    BB7["Block 7\n0x418dd0\n0x418dd4"]
    BB8["Block 8\n0x418d84\n0x418d88"]
    BB9["Block 9\n0x418d8c\n0x418d9c"]
    BB10["Block 10\n0x418ddc\n0x418de8"]
    BB11["Block 11\n0x418dec\n0x418df0"]
    BB12["Block 12\n0x418df4\n0x418df8"]
    BB13["Block 13\n0x418dfc\n0x418e00"]
    BB14["Block 14\n0x418e10\n0x418e1c"]
    BB15["Block 15\n0x418e04\n0x418e04"]
    BB16["Block 16\n0x418e04\n0x418e04"]
    BB17["Block 17\n0x418e04\n0x418e08"]
    BB18["Block 18\n0x418da0\n0x418da4"]
    BB19["Block 19\n0x418e14\n0x418e1c"]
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
| 0 | 0x418d6c | 0x418d80 | 0 | 2 |
| 1 | 0x418da8 | 0x418db4 | 1 | 2 |
| 2 | 0x418db8 | 0x418dbc | 1 | 1 |
| 3 | 0x418dc0 | 0x418dc4 | 2 | 1 |
| 4 | 0x418dc8 | 0x418dcc | 2 | 2 |
| 5 | 0x418dd0 | 0x418dd0 | 1 | 2 |
| 6 | 0x418dd0 | 0x418dd0 | 1 | 1 |
| 7 | 0x418dd0 | 0x418dd4 | 2 | 2 |
| 8 | 0x418d84 | 0x418d88 | 1 | 2 |
| 9 | 0x418d8c | 0x418d9c | 1 | 2 |
| 10 | 0x418ddc | 0x418de8 | 2 | 2 |
| 11 | 0x418dec | 0x418df0 | 1 | 1 |
| 12 | 0x418df4 | 0x418df8 | 2 | 1 |
| 13 | 0x418dfc | 0x418e00 | 2 | 2 |
| 14 | 0x418e10 | 0x418e1c | 2 | 0 |
| 15 | 0x418e04 | 0x418e04 | 1 | 2 |
| 16 | 0x418e04 | 0x418e04 | 1 | 1 |
| 17 | 0x418e04 | 0x418e08 | 2 | 2 |
| 18 | 0x418da0 | 0x418da4 | 1 | 1 |
| 19 | 0x418e14 | 0x418e1c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x418d6c\n0x418d83"]
    BB1["Block 1\n0x418d84\n0x418d8b"]
    BB2["Block 2\n0x418d8c\n0x418d9f"]
    BB3["Block 3\n0x418da0\n0x418da7"]
    BB4["Block 4\n0x418da8\n0x418db7"]
    BB5["Block 5\n0x418db8\n0x418dbf"]
    BB6["Block 6\n0x418dc0\n0x418dc7"]
    BB7["Block 7\n0x418dc8\n0x418dcf"]
    BB8["Block 8\n0x418dd0\n0x418dd7"]
    BB9["Block 9\n0x418dd8\n0x418ddb"]
    BB10["Block 10\n0x418ddc\n0x418deb"]
    BB11["Block 11\n0x418dec\n0x418df3"]
    BB12["Block 12\n0x418df4\n0x418dfb"]
    BB13["Block 13\n0x418dfc\n0x418e03"]
    BB14["Block 14\n0x418e04\n0x418e0b"]
    BB15["Block 15\n0x418e0c\n0x418e0f"]
    BB16["Block 16\n0x418e10\n0x418e13"]
    BB17["Block 17\n0x418e14\n0x418e1f"]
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
| 0 | 0x418d6c | 0x418d83 | 6 |
| 1 | 0x418d84 | 0x418d8b | 2 |
| 2 | 0x418d8c | 0x418d9f | 5 |
| 3 | 0x418da0 | 0x418da7 | 2 |
| 4 | 0x418da8 | 0x418db7 | 4 |
| 5 | 0x418db8 | 0x418dbf | 2 |
| 6 | 0x418dc0 | 0x418dc7 | 2 |
| 7 | 0x418dc8 | 0x418dcf | 2 |
| 8 | 0x418dd0 | 0x418dd7 | 2 |
| 9 | 0x418dd8 | 0x418ddb | 1 |
| 10 | 0x418ddc | 0x418deb | 4 |
| 11 | 0x418dec | 0x418df3 | 2 |
| 12 | 0x418df4 | 0x418dfb | 2 |
| 13 | 0x418dfc | 0x418e03 | 2 |
| 14 | 0x418e04 | 0x418e0b | 2 |
| 15 | 0x418e0c | 0x418e0f | 1 |
| 16 | 0x418e10 | 0x418e13 | 1 |
| 17 | 0x418e14 | 0x418e1f | 3 |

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
| parameter | val | typedef ALfloat float |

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
    ded_SetParamf["ded_SetParamf"]
    raise_callee["raise"]
    ded_SetParamf -->|"call"| raise_callee
    None_callee[""]
    ded_SetParamf -->|"call"| None_callee
    None_callee[""]
    ded_SetParamf -->|"call"| None_callee
    raise_callee["raise"]
    ded_SetParamf -->|"call"| raise_callee
    None_callee[""]
    ded_SetParamf -->|"call"| None_callee
    None_callee[""]
    ded_SetParamf -->|"call"| None_callee
    None_callee[""]
    ded_SetParamf -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418dbc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418dd0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418dd0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418df0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418e04` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418e04` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418e10` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc78` | — | — | INDIRECTION | No | Yes |
| `0x8a01c0` | — | — | DATA | No | Yes |
| `0x405e88` | alEffecti | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ded_SetParamf | — | WRITE | Yes | Yes |
