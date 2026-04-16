# Function: `mod_SetParami`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418648` |
| **Signature** | `void mod_SetParami(ALeffect * effect, ALCcontext * context, ALenum param, ALint val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x418648` .. `0x418707` |

## Function Metadata

**Comment:**

alEffect.c:1040
DWARF DIE: 228383
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418648
 * Signature: void mod_SetParami(ALeffect * effect, ALCcontext * context, ALenum param, ALint val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mod_SetParamf @ 0x418890 | (global)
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
/* alEffect.c:1040
   DWARF DIE: 228383
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void mod_SetParami(ALeffect *effect,ALCcontext *context,ALenum param,ALint val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  if (param - 1U < 2) {
    mod_SetParamf(effect,context,param,(float)val);
    return;
  }
  if (param == 3) {
    if ((uint)val < 3) {
      (effect->Modulator).Waveform = val;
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
LAB_004186f8:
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
      if (*pAVar1 != 0) goto LAB_004186f8;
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
| 0 | `0x418654` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x41865c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 2 | `0x418660` | **CBRANCH** | `` | `(ram, 0x418678, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x418668` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 4 | `0x418674` | **CALL** | `` | `(ram, 0x418890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 5 | `0x418674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x418674` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x418674` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 8 | `0x418678` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 9 | `0x41867c` | **CBRANCH** | `` | `(ram, 0x418690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x418684` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000055, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 11 | `0x418684` | **CBRANCH** | `` | `(ram, 0x4186c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x418684` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 13 | `0x418688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 14 | `0x418688` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x418688` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x418688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x41868c` | **BRANCH** | `` | `(ram, 0x4186fc, 1)` | Unconditional jump to target address |
| 18 | `0x41869c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x41869c` | **CBRANCH** | `` | `(ram, 0x4186a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4186a4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 21 | `0x4186a4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4186a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4186a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4186b0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 25 | `0x4186b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4186b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x4186b4` | **CBRANCH** | `` | `(ram, 0x4186f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4186b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 29 | `0x4186b8` | **CALLOTHER** | `(unique, 0x10000054, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x4186b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4186b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 32 | `0x4186b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x4186b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4186b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4186b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4186b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000054, 1)` | Type cast without changing bit representation |
| 37 | `0x4186bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x4186bc` | **CBRANCH** | `` | `(ram, 0x4186b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4186d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x4186d0` | **CBRANCH** | `` | `(ram, 0x4186dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4186d8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 42 | `0x4186d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4186dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4186dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4186e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 46 | `0x4186e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4186e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x4186e8` | **CBRANCH** | `` | `(ram, 0x4186f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4186ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 50 | `0x4186ec` | **CALLOTHER** | `(unique, 0x10000059, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x4186ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4186ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 53 | `0x4186ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 54 | `0x4186ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4186ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4186ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4186ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000059, 1)` | Type cast without changing bit representation |
| 58 | `0x4186f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x4186f0` | **CBRANCH** | `` | `(ram, 0x4186e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4186f8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 61 | `0x4186f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4186fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x418704` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x418704` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 65 | `0x418704` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 66 | `0x418704` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 146 | 448 | 302 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 112 | 450 | 338 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 150 | 195 | 45 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 143 | 195 | 52 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 148 | 195 | 47 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 116 | 192 | 76 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 109 | 192 | 83 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 114 | 192 | 78 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 139 | 442 | 303 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 105 | 443 | 338 |
| effect | (register, 0x4000, 8) | ? | — | 45 | 440 | 395 |
| context | (register, 0x4008, 8) | ? | — | 45 | 443 | 398 |
| param | (register, 0x4010, 4) | ? | — | 16 | 52 | 36 |
| val | (register, 0x4018, 4) | ? | — | 36 | 449 | 413 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x4186b8 | INT_NOTEQUAL@0x4186bc |
| cVar2 | (unique, 0x71f00, 1) | 0x4186ec | INT_NOTEQUAL@0x4186f0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418648 | — |
| block_1 | BlockNode | B1 | 0x418664 | — |
| block_2 | BlockNode | B2 | 0x418678 | — |
| block_3 | BlockNode | B3 | 0x418690 | — |
| block_4 | BlockNode | B4 | 0x4186a0 | — |
| block_5 | BlockNode | B5 | 0x4186a8 | — |
| block_6 | BlockNode | B6 | 0x4186b0 | — |
| block_7 | BlockNode | B7 | 0x4186b8 | — |
| block_8 | BlockNode | B8 | 0x4186b8 | — |
| block_9 | BlockNode | B9 | 0x4186b8 | — |
| block_10 | BlockNode | B10 | 0x418680 | — |
| block_11 | BlockNode | B11 | 0x4186c4 | — |
| block_12 | BlockNode | B12 | 0x4186d4 | — |
| block_13 | BlockNode | B13 | 0x4186dc | — |
| block_14 | BlockNode | B14 | 0x4186e4 | — |
| block_15 | BlockNode | B15 | 0x4186f8 | — |
| block_16 | BlockNode | B16 | 0x4186ec | — |
| block_17 | BlockNode | B17 | 0x4186ec | — |
| block_18 | BlockNode | B18 | 0x4186ec | — |
| block_19 | BlockNode | B19 | 0x418688 | — |
| block_20 | BlockNode | B20 | 0x4186fc | — |
| stmt_0 | StmtNode | assignment | 0x418654 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x41865c | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x418660 | 2 |
| expr_5 | ExprNode | None (ram, 0x418678, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x418668 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | call | 0x418674 | 4 |
| expr_9 | ExprNode | None (ram, 0x418890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_10 | StmtNode | return | 0x418674 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x418674 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x418674 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x418678 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x41867c | 9 |
| expr_19 | ExprNode | None (ram, 0x418690, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x418684 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000055, 4), (const, 0x3, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x418684 | 11 |
| expr_23 | ExprNode | None (ram, 0x4186c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x418684 | 12 |
| expr_25 | ExprNode | (unique, 0x10000055, 4) (register, 0x4018, 4) | — | — |
| stmt_26 | StmtNode | store | 0x418688 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x418688 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x49, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x418688 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x418688 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x41868c | 17 |
| expr_35 | ExprNode | None (ram, 0x4186fc, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x41869c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x41869c | 19 |
| expr_39 | ExprNode | None (ram, 0x4186a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | call | 0x4186a4 | 20 |
| expr_41 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4186a4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x82, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4186a8 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4186a8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4186b0 | 24 |
| expr_49 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4186b0 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4186b4 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4186b4 | 27 |
| expr_55 | ExprNode | None (ram, 0x4186f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4186b8 | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4186b8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000054, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x4186b8 | 30 |
| expr_61 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_62 | StmtNode | store | 0x4186b8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4186b8 | 32 |
| expr_65 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4186b8 | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4186b8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x93, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4186b8 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4186b8 | 36 |
| expr_73 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000054, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4186bc | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x4186bc | 38 |
| expr_77 | ExprNode | None (ram, 0x4186b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4186d0 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4186d0 | 40 |
| expr_81 | ExprNode | None (ram, 0x4186dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x4186d8 | 41 |
| expr_83 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4186d8 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x60, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4186dc | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4186dc | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4186e4 | 45 |
| expr_91 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4186e4 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4186e8 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4186e8 | 48 |
| expr_97 | ExprNode | None (ram, 0x4186f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x4186ec | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | call | 0x4186ec | 50 |
| expr_101 | ExprNode | (unique, 0x10000059, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x4186ec | 51 |
| expr_103 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_104 | StmtNode | store | 0x4186ec | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_106 | StmtNode | call | 0x4186ec | 53 |
| expr_107 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4186ec | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4186ec | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x71, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4186ec | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4186ec | 57 |
| expr_115 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000059, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4186f0 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x4186f0 | 59 |
| expr_119 | ExprNode | None (ram, 0x4186e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | call | 0x4186f8 | 60 |
| expr_121 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4186f8 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4186fc | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_126 | StmtNode | return | 0x418704 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x418704 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x418704 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | return | 0x418704 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x418654 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 1 | 0x41865c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 2 | 0x418660 | if ((register, 0x105, 1)) goto (ram, 0x418678, 1) |  | (ram, 0x418678, 1), (register, 0x105, 1) | inferred |
| 3 | 0x418668 | (register, 0x5000, 4) = int2float((register, 0x4018, 4)) | (register, 0x5000, 4) | (register, 0x4018, 4) | inferred |
| 4 | 0x418674 | (ram, 0x418890, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x5000, 4)) |  | (ram, 0x418890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 5 | 0x418674 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x418674 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2d, 4) | inferred |
| 7 | 0x418674 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 8 | 0x418678 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 9 | 0x41867c | if ((register, 0x108, 1)) goto (ram, 0x418690, 1) |  | (ram, 0x418690, 1), (register, 0x108, 1) | inferred |
| 10 | 0x418684 | (unique, 0x1d00, 1) = int_less((unique, 0x10000055, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000055, 4), (const, 0x3, 4) | inferred |
| 11 | 0x418684 | if ((unique, 0x1d00, 1)) goto (ram, 0x4186c4, 1) |  | (ram, 0x4186c4, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x418684 | (unique, 0x10000055, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000055, 4) | (register, 0x4018, 4) | inferred |
| 13 | 0x418688 | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 14 | 0x418688 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x49, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x49, 4) | inferred |
| 15 | 0x418688 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 16 | 0x418688 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 17 | 0x41868c | branch((ram, 0x4186fc, 1)) |  | (ram, 0x4186fc, 1) | inferred |
| 18 | 0x41869c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 19 | 0x41869c | if ((unique, 0x31500, 1)) goto (ram, 0x4186a8, 1) |  | (ram, 0x4186a8, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x4186a4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 21 | 0x4186a4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x82, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x82, 4) | inferred |
| 22 | 0x4186a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x4186a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 24 | 0x4186b0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 25 | 0x4186b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x4186b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 27 | 0x4186b4 | if ((unique, 0x31300, 1)) goto (ram, 0x4186f8, 1) |  | (ram, 0x4186f8, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x4186b8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 29 | 0x4186b8 | (unique, 0x10000054, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000054, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 30 | 0x4186b8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 31 | 0x4186b8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 32 | 0x4186b8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 33 | 0x4186b8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 34 | 0x4186b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x93, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x93, 4) | inferred |
| 35 | 0x4186b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 36 | 0x4186b8 | (unique, 0x72200, 1) = cast((unique, 0x10000054, 1)) | (unique, 0x72200, 1) | (unique, 0x10000054, 1) | inferred |
| 37 | 0x4186bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 38 | 0x4186bc | if ((unique, 0x31300, 1)) goto (ram, 0x4186b0, 1) |  | (ram, 0x4186b0, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x4186d0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 40 | 0x4186d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4186dc, 1) |  | (ram, 0x4186dc, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x4186d8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 42 | 0x4186d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x60, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x60, 4) | inferred |
| 43 | 0x4186dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x4186dc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 45 | 0x4186e4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 46 | 0x4186e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 47 | 0x4186e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 48 | 0x4186e8 | if ((unique, 0x31300, 1)) goto (ram, 0x4186f8, 1) |  | (ram, 0x4186f8, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x4186ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 50 | 0x4186ec | (unique, 0x10000059, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000059, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 51 | 0x4186ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 52 | 0x4186ec | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 53 | 0x4186ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 54 | 0x4186ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 55 | 0x4186ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x71, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x71, 4) | inferred |
| 56 | 0x4186ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x4186ec | (unique, 0x72200, 1) = cast((unique, 0x10000059, 1)) | (unique, 0x72200, 1) | (unique, 0x10000059, 1) | inferred |
| 58 | 0x4186f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 59 | 0x4186f0 | if ((unique, 0x31300, 1)) goto (ram, 0x4186e4, 1) |  | (ram, 0x4186e4, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x4186f8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 61 | 0x4186f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 62 | 0x4186fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 63 | 0x418704 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x418704 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 65 | 0x418704 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x418704 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x418648\n0x418660"]
    BB1["Block 1\n0x418664\n0x418674"]
    BB2["Block 2\n0x418678\n0x41867c"]
    BB3["Block 3\n0x418690\n0x41869c"]
    BB4["Block 4\n0x4186a0\n0x4186a4"]
    BB5["Block 5\n0x4186a8\n0x4186ac"]
    BB6["Block 6\n0x4186b0\n0x4186b4"]
    BB7["Block 7\n0x4186b8\n0x4186b8"]
    BB8["Block 8\n0x4186b8\n0x4186b8"]
    BB9["Block 9\n0x4186b8\n0x4186bc"]
    BB10["Block 10\n0x418680\n0x418684"]
    BB11["Block 11\n0x4186c4\n0x4186d0"]
    BB12["Block 12\n0x4186d4\n0x4186d8"]
    BB13["Block 13\n0x4186dc\n0x4186e0"]
    BB14["Block 14\n0x4186e4\n0x4186e8"]
    BB15["Block 15\n0x4186f8\n0x418704"]
    BB16["Block 16\n0x4186ec\n0x4186ec"]
    BB17["Block 17\n0x4186ec\n0x4186ec"]
    BB18["Block 18\n0x4186ec\n0x4186f0"]
    BB19["Block 19\n0x418688\n0x41868c"]
    BB20["Block 20\n0x4186fc\n0x418704"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB14
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x418648 | 0x418660 | 0 | 2 |
| 1 | 0x418664 | 0x418674 | 1 | 0 |
| 2 | 0x418678 | 0x41867c | 1 | 2 |
| 3 | 0x418690 | 0x41869c | 1 | 2 |
| 4 | 0x4186a0 | 0x4186a4 | 1 | 1 |
| 5 | 0x4186a8 | 0x4186ac | 2 | 1 |
| 6 | 0x4186b0 | 0x4186b4 | 2 | 2 |
| 7 | 0x4186b8 | 0x4186b8 | 1 | 2 |
| 8 | 0x4186b8 | 0x4186b8 | 1 | 1 |
| 9 | 0x4186b8 | 0x4186bc | 2 | 2 |
| 10 | 0x418680 | 0x418684 | 1 | 2 |
| 11 | 0x4186c4 | 0x4186d0 | 1 | 2 |
| 12 | 0x4186d4 | 0x4186d8 | 1 | 1 |
| 13 | 0x4186dc | 0x4186e0 | 2 | 1 |
| 14 | 0x4186e4 | 0x4186e8 | 2 | 2 |
| 15 | 0x4186f8 | 0x418704 | 2 | 0 |
| 16 | 0x4186ec | 0x4186ec | 1 | 2 |
| 17 | 0x4186ec | 0x4186ec | 1 | 1 |
| 18 | 0x4186ec | 0x4186f0 | 2 | 2 |
| 19 | 0x418688 | 0x41868c | 1 | 1 |
| 20 | 0x4186fc | 0x418704 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x418648\n0x418663"]
    BB1["Block 1\n0x418664\n0x418677"]
    BB2["Block 2\n0x418678\n0x41867f"]
    BB3["Block 3\n0x418680\n0x418687"]
    BB4["Block 4\n0x418688\n0x41868f"]
    BB5["Block 5\n0x418690\n0x41869f"]
    BB6["Block 6\n0x4186a0\n0x4186a7"]
    BB7["Block 7\n0x4186a8\n0x4186af"]
    BB8["Block 8\n0x4186b0\n0x4186b7"]
    BB9["Block 9\n0x4186b8\n0x4186bf"]
    BB10["Block 10\n0x4186c0\n0x4186c3"]
    BB11["Block 11\n0x4186c4\n0x4186d3"]
    BB12["Block 12\n0x4186d4\n0x4186db"]
    BB13["Block 13\n0x4186dc\n0x4186e3"]
    BB14["Block 14\n0x4186e4\n0x4186eb"]
    BB15["Block 15\n0x4186ec\n0x4186f3"]
    BB16["Block 16\n0x4186f4\n0x4186f7"]
    BB17["Block 17\n0x4186f8\n0x4186fb"]
    BB18["Block 18\n0x4186fc\n0x418707"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x418648 | 0x418663 | 7 |
| 1 | 0x418664 | 0x418677 | 5 |
| 2 | 0x418678 | 0x41867f | 2 |
| 3 | 0x418680 | 0x418687 | 2 |
| 4 | 0x418688 | 0x41868f | 2 |
| 5 | 0x418690 | 0x41869f | 4 |
| 6 | 0x4186a0 | 0x4186a7 | 2 |
| 7 | 0x4186a8 | 0x4186af | 2 |
| 8 | 0x4186b0 | 0x4186b7 | 2 |
| 9 | 0x4186b8 | 0x4186bf | 2 |
| 10 | 0x4186c0 | 0x4186c3 | 1 |
| 11 | 0x4186c4 | 0x4186d3 | 4 |
| 12 | 0x4186d4 | 0x4186db | 2 |
| 13 | 0x4186dc | 0x4186e3 | 2 |
| 14 | 0x4186e4 | 0x4186eb | 2 |
| 15 | 0x4186ec | 0x4186f3 | 2 |
| 16 | 0x4186f4 | 0x4186f7 | 1 |
| 17 | 0x4186f8 | 0x4186fb | 1 |
| 18 | 0x4186fc | 0x418707 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 19 |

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
| call_arg | callee: (ram, 0x418890, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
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
    mod_SetParami["mod_SetParami"]
    mod_SetParamf_callee["mod_SetParamf"]
    mod_SetParami -->|"call"| mod_SetParamf_callee
    raise_callee["raise"]
    mod_SetParami -->|"call"| raise_callee
    None_callee[""]
    mod_SetParami -->|"call"| None_callee
    None_callee[""]
    mod_SetParami -->|"call"| None_callee
    raise_callee["raise"]
    mod_SetParami -->|"call"| raise_callee
    None_callee[""]
    mod_SetParami -->|"call"| None_callee
    None_callee[""]
    mod_SetParami -->|"call"| None_callee
    None_callee[""]
    mod_SetParami -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mod_SetParamf` | `—` | `0x418890` | `0x418674` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4186a4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4186b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4186b8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4186d8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4186ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4186ec` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4186f8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc28` | — | — | INDIRECTION | No | Yes |
| `0x8a0080` | — | — | DATA | No | Yes |
| `0x405e84` | alEffecti | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mod_SetParami | — | WRITE | Yes | Yes |
