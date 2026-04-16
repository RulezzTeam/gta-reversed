# Function: `mod_GetParamiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418b3c` |
| **Signature** | `void mod_GetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x418b3c` .. `0x418bcb` |

## Function Metadata

**Comment:**

alEffect.c:1086
DWARF DIE: 22893d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418b3c
 * Signature: void mod_GetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: ALint * | ALint
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: ALenum * | ALenum
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:1086
   DWARF DIE: 22893d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void mod_GetParamiv(ALeffect *effect,ALCcontext *context,ALenum param,ALint *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  float fVar4;
  
                    /* Begin: inline void mod_GetParami(ALeffect * effect, ALCcontext * context,
                       ALenum param, ALint * val) */
  if (param == 3) {
    *vals = (effect->Modulator).Waveform;
  }
  else {
    if (param == 2) {
      fVar4 = (effect->Modulator).HighPassCutoff;
    }
    else {
      if (param != 1) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar1 != 0) {
            ClearExclusiveLocal();
            return;
          }
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa002;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        return;
      }
      fVar4 = (effect->Modulator).Frequency;
    }
    *vals = (int)fVar4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x418b4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1 | `0x418b50` | **CBRANCH** | `` | `(ram, 0x418b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x418b54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3 | `0x418b58` | **CBRANCH** | `` | `(ram, 0x418b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x418b5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 5 | `0x418b60` | **CBRANCH** | `` | `(ram, 0x418b88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x418b64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001f, 8)` | Load value from memory address |
| 7 | `0x418b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x418b64` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x418b68` | **BRANCH** | `` | `(ram, 0x418b7c, 1)` | Unconditional jump to target address |
| 10 | `0x418b6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x418b6c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x418b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000027, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x418b70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x418b70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x418b74` | **BRANCH** | `` | `(ram, 0x418bc0, 1)` | Unconditional jump to target address |
| 16 | `0x418b78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x418b78` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x418b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000037, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x418b7c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 20 | `0x418b7c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x418b80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 22 | `0x418b80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x418b84` | **BRANCH** | `` | `(ram, 0x418bc0, 1)` | Unconditional jump to target address |
| 24 | `0x418b94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x418b94` | **CBRANCH** | `` | `(ram, 0x418ba0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x418b9c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 27 | `0x418b9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x418ba0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x418ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x418ba8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 31 | `0x418ba8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x418bac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 33 | `0x418bac` | **CBRANCH** | `` | `(ram, 0x418bbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x418bb0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x418bb0` | **CALLOTHER** | `(unique, 0x1000005f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x418bb0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 37 | `0x418bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 38 | `0x418bb0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x418bb0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x418bb0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x418bb0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x418bb0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000005f, 1)` | Type cast without changing bit representation |
| 43 | `0x418bb4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x418bb4` | **CBRANCH** | `` | `(ram, 0x418ba8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x418bbc` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x418bc0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x418bc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 48 | `0x418bc8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 49 | `0x418bc8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 50 | `0x418bc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x418bc8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 52 | `0x418bc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 100 | 297 | 197 |
| vals | (register, 0x4018, 8) | ? | — | 61 | 118 | 57 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 104 | 144 | 40 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 97 | 144 | 47 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 102 | 144 | 42 |
| fVar4 | (register, 0x5000, 4) | ? | — | 58 | 237 | 179 |
| fVar4 | (register, 0x5000, 4) | ? | — | 52 | 237 | 185 |
| fVar4 | (register, 0x5000, 4) | ? | — | 109 | 237 | 128 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 93 | 288 | 195 |
| effect | (register, 0x4000, 8) | ? | — | 282 | 286 | 4 |
| context | (register, 0x4008, 8) | ? | — | 288 | 288 | 0 |
| param | (register, 0x4010, 4) | ? | — | 22 | 44 | 22 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x418bb0 | INT_NOTEQUAL@0x418bb4 |
| fVar4 | (register, 0x5000, 4) | 0x418b7c | TRUNC@0x418b7c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418b3c | — |
| block_1 | BlockNode | B1 | 0x418b6c | — |
| block_2 | BlockNode | B2 | 0x418b54 | — |
| block_3 | BlockNode | B3 | 0x418b78 | — |
| block_4 | BlockNode | B4 | 0x418b5c | — |
| block_5 | BlockNode | B5 | 0x418b88 | — |
| block_6 | BlockNode | B6 | 0x418b98 | — |
| block_7 | BlockNode | B7 | 0x418ba0 | — |
| block_8 | BlockNode | B8 | 0x418ba8 | — |
| block_9 | BlockNode | B9 | 0x418bbc | — |
| block_10 | BlockNode | B10 | 0x418bb0 | — |
| block_11 | BlockNode | B11 | 0x418bb0 | — |
| block_12 | BlockNode | B12 | 0x418bb0 | — |
| block_13 | BlockNode | B13 | 0x418bc0 | — |
| block_14 | BlockNode | B14 | 0x418b64 | — |
| block_15 | BlockNode | B15 | 0x418b7c | — |
| block_16 | BlockNode | B16 | 0x418bc0 | — |
| stmt_0 | StmtNode | assignment | 0x418b4c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x418b50 | 1 |
| expr_3 | ExprNode | None (ram, 0x418b6c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x418b54 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x418b58 | 3 |
| expr_7 | ExprNode | None (ram, 0x418b78, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x418b5c | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x418b60 | 5 |
| expr_11 | ExprNode | None (ram, 0x418b88, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x418b64 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000001f, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x418b64 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x418b64 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x418b68 | 9 |
| expr_19 | ExprNode | None (ram, 0x418b7c, 1) | — | — |
| stmt_20 | StmtNode | load | 0x418b6c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x418b6c | 11 |
| expr_23 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x418b6c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000027, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | store | 0x418b70 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x418b70 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x76, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x418b74 | 15 |
| expr_31 | ExprNode | None (ram, 0x418bc0, 1) | — | — |
| stmt_32 | StmtNode | load | 0x418b78 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x418b78 | 17 |
| expr_35 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x418b78 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000037, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x418b7c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x418b7c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | store | 0x418b80 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x418b80 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x418b84 | 23 |
| expr_47 | ExprNode | None (ram, 0x418bc0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x418b94 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x418b94 | 25 |
| expr_51 | ExprNode | None (ram, 0x418ba0, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | call | 0x418b9c | 26 |
| expr_53 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x418b9c | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x54, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x418ba0 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x418ba0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_60 | StmtNode | load | 0x418ba8 | 30 |
| expr_61 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x418ba8 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x418bac | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x418bac | 33 |
| expr_67 | ExprNode | None (ram, 0x418bbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x418bb0 | 34 |
| expr_69 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | call | 0x418bb0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x418bb0 | 36 |
| expr_73 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_74 | StmtNode | store | 0x418bb0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_76 | StmtNode | call | 0x418bb0 | 38 |
| expr_77 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x418bb0 | 39 |
| expr_79 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x418bb0 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x418bb0 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x418bb0 | 42 |
| expr_85 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000005f, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x418bb4 | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x418bb4 | 44 |
| expr_89 | ExprNode | None (ram, 0x418ba8, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | call | 0x418bbc | 45 |
| expr_91 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x418bc0 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_94 | StmtNode | return | 0x418bc8 | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x418bc8 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x418bc8 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | return | 0x418bc8 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x418bc8 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | return | 0x418bc8 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x418b4c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 1 | 0x418b50 | if ((register, 0x108, 1)) goto (ram, 0x418b6c, 1) |  | (ram, 0x418b6c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x418b54 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 3 | 0x418b58 | if ((register, 0x108, 1)) goto (ram, 0x418b78, 1) |  | (ram, 0x418b78, 1), (register, 0x108, 1) | inferred |
| 4 | 0x418b5c | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 5 | 0x418b60 | if ((register, 0x108, 1)) goto (ram, 0x418b88, 1) |  | (ram, 0x418b88, 1), (register, 0x108, 1) | inferred |
| 6 | 0x418b64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000001f, 8) | exact |
| 7 | 0x418b64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 8 | 0x418b64 | (unique, 0x1000001f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000001f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x418b68 | branch((ram, 0x418b7c, 1)) |  | (ram, 0x418b7c, 1) | inferred |
| 10 | 0x418b6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x418b6c | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 12 | 0x418b6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000027, 8), (const, 0x8, 8) | inferred |
| 13 | 0x418b70 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x418b70 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x76, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x76, 4) | inferred |
| 15 | 0x418b74 | branch((ram, 0x418bc0, 1)) |  | (ram, 0x418bc0, 1) | inferred |
| 16 | 0x418b78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x418b78 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 18 | 0x418b78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000037, 8), (const, 0x4, 8) | inferred |
| 19 | 0x418b7c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x418b7c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x418b80 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 22 | 0x418b80 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3d, 4) | inferred |
| 23 | 0x418b84 | branch((ram, 0x418bc0, 1)) |  | (ram, 0x418bc0, 1) | inferred |
| 24 | 0x418b94 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 25 | 0x418b94 | if ((unique, 0x31500, 1)) goto (ram, 0x418ba0, 1) |  | (ram, 0x418ba0, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x418b9c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 27 | 0x418b9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x54, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x54, 4) | inferred |
| 28 | 0x418ba0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x418ba0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 30 | 0x418ba8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 31 | 0x418ba8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x418bac | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 33 | 0x418bac | if ((unique, 0x31300, 1)) goto (ram, 0x418bbc, 1) |  | (ram, 0x418bbc, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x418bb0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x418bb0 | (unique, 0x1000005f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000005f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 36 | 0x418bb0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 37 | 0x418bb0 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 38 | 0x418bb0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 39 | 0x418bb0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 40 | 0x418bb0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x65, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x65, 4) | inferred |
| 41 | 0x418bb0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 42 | 0x418bb0 | (unique, 0x72200, 1) = cast((unique, 0x1000005f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000005f, 1) | inferred |
| 43 | 0x418bb4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 44 | 0x418bb4 | if ((unique, 0x31300, 1)) goto (ram, 0x418ba8, 1) |  | (ram, 0x418ba8, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x418bbc | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 46 | 0x418bc0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 47 | 0x418bc8 | return  |  | (const, 0x0, 8) | inferred |
| 48 | 0x418bc8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 49 | 0x418bc8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x418bc8 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x418bc8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x418bc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x418b3c\n0x418b50"]
    BB1["Block 1\n0x418b6c\n0x418b74"]
    BB2["Block 2\n0x418b54\n0x418b58"]
    BB3["Block 3\n0x418b78\n0x418b78"]
    BB4["Block 4\n0x418b5c\n0x418b60"]
    BB5["Block 5\n0x418b88\n0x418b94"]
    BB6["Block 6\n0x418b98\n0x418b9c"]
    BB7["Block 7\n0x418ba0\n0x418ba4"]
    BB8["Block 8\n0x418ba8\n0x418bac"]
    BB9["Block 9\n0x418bbc\n0x418bc8"]
    BB10["Block 10\n0x418bb0\n0x418bb0"]
    BB11["Block 11\n0x418bb0\n0x418bb0"]
    BB12["Block 12\n0x418bb0\n0x418bb4"]
    BB13["Block 13\n0x418bc0\n0x418bc8"]
    BB14["Block 14\n0x418b64\n0x418b68"]
    BB15["Block 15\n0x418b7c\n0x418b84"]
    BB16["Block 16\n0x418bc0\n0x418bc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB15
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB8
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x418b3c | 0x418b50 | 0 | 2 |
| 1 | 0x418b6c | 0x418b74 | 1 | 1 |
| 2 | 0x418b54 | 0x418b58 | 1 | 2 |
| 3 | 0x418b78 | 0x418b78 | 1 | 1 |
| 4 | 0x418b5c | 0x418b60 | 1 | 2 |
| 5 | 0x418b88 | 0x418b94 | 1 | 2 |
| 6 | 0x418b98 | 0x418b9c | 1 | 1 |
| 7 | 0x418ba0 | 0x418ba4 | 2 | 1 |
| 8 | 0x418ba8 | 0x418bac | 2 | 2 |
| 9 | 0x418bbc | 0x418bc8 | 1 | 0 |
| 10 | 0x418bb0 | 0x418bb0 | 1 | 2 |
| 11 | 0x418bb0 | 0x418bb0 | 1 | 1 |
| 12 | 0x418bb0 | 0x418bb4 | 2 | 2 |
| 13 | 0x418bc0 | 0x418bc8 | 1 | 0 |
| 14 | 0x418b64 | 0x418b68 | 1 | 1 |
| 15 | 0x418b7c | 0x418b84 | 2 | 1 |
| 16 | 0x418bc0 | 0x418bc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x418b3c\n0x418b53"]
    BB1["Block 1\n0x418b54\n0x418b5b"]
    BB2["Block 2\n0x418b5c\n0x418b63"]
    BB3["Block 3\n0x418b64\n0x418b6b"]
    BB4["Block 4\n0x418b6c\n0x418b77"]
    BB5["Block 5\n0x418b78\n0x418b7b"]
    BB6["Block 6\n0x418b7c\n0x418b87"]
    BB7["Block 7\n0x418b88\n0x418b97"]
    BB8["Block 8\n0x418b98\n0x418b9f"]
    BB9["Block 9\n0x418ba0\n0x418ba7"]
    BB10["Block 10\n0x418ba8\n0x418baf"]
    BB11["Block 11\n0x418bb0\n0x418bb7"]
    BB12["Block 12\n0x418bb8\n0x418bbb"]
    BB13["Block 13\n0x418bbc\n0x418bbf"]
    BB14["Block 14\n0x418bc0\n0x418bcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB14
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x418b3c | 0x418b53 | 6 |
| 1 | 0x418b54 | 0x418b5b | 2 |
| 2 | 0x418b5c | 0x418b63 | 2 |
| 3 | 0x418b64 | 0x418b6b | 2 |
| 4 | 0x418b6c | 0x418b77 | 3 |
| 5 | 0x418b78 | 0x418b7b | 1 |
| 6 | 0x418b7c | 0x418b87 | 3 |
| 7 | 0x418b88 | 0x418b97 | 4 |
| 8 | 0x418b98 | 0x418b9f | 2 |
| 9 | 0x418ba0 | 0x418ba7 | 2 |
| 10 | 0x418ba8 | 0x418baf | 2 |
| 11 | 0x418bb0 | 0x418bb7 | 2 |
| 12 | 0x418bb8 | 0x418bbb | 1 |
| 13 | 0x418bbc | 0x418bbf | 1 |
| 14 | 0x418bc0 | 0x418bcb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 8 | 9 |
| 4 | 14 |
| 2 | 15 |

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
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    mod_GetParamiv["mod_GetParamiv"]
    raise_callee["raise"]
    mod_GetParamiv -->|"call"| raise_callee
    None_callee[""]
    mod_GetParamiv -->|"call"| None_callee
    None_callee[""]
    mod_GetParamiv -->|"call"| None_callee
    None_callee[""]
    mod_GetParamiv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418b9c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418bb0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418bb0` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418bbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc50` | — | — | INDIRECTION | No | Yes |
| `0x8a0120` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mod_GetParamiv | — | WRITE | Yes | Yes |
