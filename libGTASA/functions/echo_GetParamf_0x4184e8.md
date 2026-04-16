# Function: `echo_GetParamf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4184e8` |
| **Signature** | `void echo_GetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x4184e8` .. `0x418597` |

## Function Metadata

**Comment:**

alEffect.c:976
DWARF DIE: 22823c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4184e8
 * Signature: void echo_GetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * val)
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
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:976
   DWARF DIE: 22823c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void echo_GetParamf(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  switch(param) {
  case 1:
    *val = (effect->Echo).Delay;
    break;
  case 2:
    *val = (effect->Echo).LRDelay;
    break;
  case 3:
    *val = (effect->Echo).Damping;
    break;
  case 4:
    *val = (effect->Echo).Feedback;
    break;
  case 5:
    *val = (effect->Echo).Spread;
    break;
  default:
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
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x418514` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x418518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 2 | `0x418518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x418518` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x41851c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x41851c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x418520` | **BRANCH** | `` | `(ram, 0x41858c, 1)` | Unconditional jump to target address |
| 7 | `0x418530` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x418530` | **CBRANCH** | `` | `(ram, 0x41853c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x418538` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 10 | `0x418538` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41853c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x41853c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x418544` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 14 | `0x418544` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x418548` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x418548` | **CBRANCH** | `` | `(ram, 0x418588, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x41854c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x41854c` | **CALLOTHER** | `(unique, 0x1000008b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x41854c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x41854c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 21 | `0x41854c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x41854c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x41854c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41854c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x41854c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008b, 1)` | Type cast without changing bit representation |
| 26 | `0x418550` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x418550` | **CBRANCH** | `` | `(ram, 0x418544, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x418558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x418558` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x418558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x41855c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x41855c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x418560` | **BRANCH** | `` | `(ram, 0x41858c, 1)` | Unconditional jump to target address |
| 34 | `0x418564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x418564` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x418564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x418568` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x418568` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41856c` | **BRANCH** | `` | `(ram, 0x41858c, 1)` | Unconditional jump to target address |
| 40 | `0x418570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x418570` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x418570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x418574` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x418574` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x418578` | **BRANCH** | `` | `(ram, 0x41858c, 1)` | Unconditional jump to target address |
| 46 | `0x41857c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x41857c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x41857c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x418580` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x418580` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x418584` | **BRANCH** | `` | `(ram, 0x41858c, 1)` | Unconditional jump to target address |
| 52 | `0x418588` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x41858c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x418594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x418594` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 56 | `0x418594` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 57 | `0x418594` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 81 | 279 | 198 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 153 | 68 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 78 | 153 | 75 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 83 | 153 | 70 |
| effect | (register, 0x4000, 8) | ? | — | 261 | 270 | 9 |
| context | (register, 0x4008, 8) | ? | — | 263 | 263 | 0 |
| param | (register, 0x4010, 4) | ? | — | 54 | 54 | 0 |
| val | (register, 0x4018, 8) | ? | — | 104 | 128 | 24 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 74 | 263 | 189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffect * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |
| val | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x41854c | INT_NOTEQUAL@0x418550 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4184e8 | — |
| block_1 | BlockNode | B1 | 0x418524 | — |
| block_2 | BlockNode | B2 | 0x418534 | — |
| block_3 | BlockNode | B3 | 0x41853c | — |
| block_4 | BlockNode | B4 | 0x418544 | — |
| block_5 | BlockNode | B5 | 0x418588 | — |
| block_6 | BlockNode | B6 | 0x41854c | — |
| block_7 | BlockNode | B7 | 0x41854c | — |
| block_8 | BlockNode | B8 | 0x41854c | — |
| block_9 | BlockNode | B9 | 0x41857c | — |
| block_10 | BlockNode | B10 | 0x418570 | — |
| block_11 | BlockNode | B11 | 0x418564 | — |
| block_12 | BlockNode | B12 | 0x418558 | — |
| block_13 | BlockNode | B13 | 0x418518 | — |
| block_14 | BlockNode | B14 | 0x41858c | — |
| stmt_0 | StmtNode | branch | 0x418514 | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x418518 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x418518 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x418518 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x41851c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41851c | 5 |
| expr_11 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x80, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x418520 | 6 |
| expr_13 | ExprNode | None (ram, 0x41858c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x418530 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x418530 | 8 |
| expr_17 | ExprNode | None (ram, 0x41853c, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x418538 | 9 |
| expr_19 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x418538 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41853c | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x41853c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | load | 0x418544 | 13 |
| expr_27 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x418544 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x418548 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x418548 | 16 |
| expr_33 | ExprNode | None (ram, 0x418588, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x41854c | 17 |
| expr_35 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x41854c | 18 |
| expr_37 | ExprNode | (unique, 0x1000008b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x41854c | 19 |
| expr_39 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_40 | StmtNode | store | 0x41854c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_42 | StmtNode | call | 0x41854c | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41854c | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x41854c | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x52, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41854c | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x41854c | 25 |
| expr_51 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008b, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x418550 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x418550 | 27 |
| expr_55 | ExprNode | None (ram, 0x418544, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x418558 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x418558 | 29 |
| expr_59 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x418558 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x41855c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41855c | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7a, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x418560 | 33 |
| expr_67 | ExprNode | None (ram, 0x41858c, 1) | — | — |
| stmt_68 | StmtNode | load | 0x418564 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x418564 | 35 |
| expr_71 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x418564 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x418568 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x418568 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x74, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x41856c | 39 |
| expr_79 | ExprNode | None (ram, 0x41858c, 1) | — | — |
| stmt_80 | StmtNode | load | 0x418570 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x418570 | 41 |
| expr_83 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x418570 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | store | 0x418574 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x418574 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x418578 | 45 |
| expr_91 | ExprNode | None (ram, 0x41858c, 1) | — | — |
| stmt_92 | StmtNode | load | 0x41857c | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41857c | 47 |
| expr_95 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41857c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | store | 0x418580 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x418580 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x68, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x418584 | 51 |
| expr_103 | ExprNode | None (ram, 0x41858c, 1) | — | — |
| stmt_104 | StmtNode | call | 0x418588 | 52 |
| expr_105 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41858c | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_108 | StmtNode | return | 0x418594 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x418594 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x418594 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | return | 0x418594 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x418514 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x418518 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 2 | 0x418518 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 3 | 0x418518 | (unique, 0x1000001b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x41851c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x41851c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x80, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x80, 4) | inferred |
| 6 | 0x418520 | branch((ram, 0x41858c, 1)) |  | (ram, 0x41858c, 1) | inferred |
| 7 | 0x418530 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 8 | 0x418530 | if ((unique, 0x31500, 1)) goto (ram, 0x41853c, 1) |  | (ram, 0x41853c, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x418538 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 10 | 0x418538 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x41, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x41, 4) | inferred |
| 11 | 0x41853c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 12 | 0x41853c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 13 | 0x418544 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 14 | 0x418544 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 15 | 0x418548 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 16 | 0x418548 | if ((unique, 0x31300, 1)) goto (ram, 0x418588, 1) |  | (ram, 0x418588, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x41854c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x41854c | (unique, 0x1000008b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 19 | 0x41854c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 20 | 0x41854c | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 21 | 0x41854c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 22 | 0x41854c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 23 | 0x41854c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x52, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x52, 4) | inferred |
| 24 | 0x41854c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x41854c | (unique, 0x72200, 1) = cast((unique, 0x1000008b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008b, 1) | inferred |
| 26 | 0x418550 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 27 | 0x418550 | if ((unique, 0x31300, 1)) goto (ram, 0x418544, 1) |  | (ram, 0x418544, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x418558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x418558 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 30 | 0x418558 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8), (const, 0x4, 8) | inferred |
| 31 | 0x41855c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x41855c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7a, 4) | inferred |
| 33 | 0x418560 | branch((ram, 0x41858c, 1)) |  | (ram, 0x41858c, 1) | inferred |
| 34 | 0x418564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x418564 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 36 | 0x418564 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | inferred |
| 37 | 0x418568 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x418568 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x74, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x74, 4) | inferred |
| 39 | 0x41856c | branch((ram, 0x41858c, 1)) |  | (ram, 0x41858c, 1) | inferred |
| 40 | 0x418570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x418570 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 42 | 0x418570 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0xc, 8) | inferred |
| 43 | 0x418574 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x418574 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 45 | 0x418578 | branch((ram, 0x41858c, 1)) |  | (ram, 0x41858c, 1) | inferred |
| 46 | 0x41857c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x41857c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 48 | 0x41857c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x10, 8) | inferred |
| 49 | 0x418580 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x418580 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x68, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x68, 4) | inferred |
| 51 | 0x418584 | branch((ram, 0x41858c, 1)) |  | (ram, 0x41858c, 1) | inferred |
| 52 | 0x418588 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 53 | 0x41858c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 54 | 0x418594 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x418594 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x418594 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x418594 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4184e8\n0x418514"]
    BB1["Block 1\n0x418524\n0x418530"]
    BB2["Block 2\n0x418534\n0x418538"]
    BB3["Block 3\n0x41853c\n0x418540"]
    BB4["Block 4\n0x418544\n0x418548"]
    BB5["Block 5\n0x418588\n0x418594"]
    BB6["Block 6\n0x41854c\n0x41854c"]
    BB7["Block 7\n0x41854c\n0x41854c"]
    BB8["Block 8\n0x41854c\n0x418550"]
    BB9["Block 9\n0x41857c\n0x418584"]
    BB10["Block 10\n0x418570\n0x418578"]
    BB11["Block 11\n0x418564\n0x41856c"]
    BB12["Block 12\n0x418558\n0x418560"]
    BB13["Block 13\n0x418518\n0x418520"]
    BB14["Block 14\n0x41858c\n0x418594"]
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4184e8 | 0x418514 | 0 | 6 |
| 1 | 0x418524 | 0x418530 | 1 | 2 |
| 2 | 0x418534 | 0x418538 | 1 | 1 |
| 3 | 0x41853c | 0x418540 | 2 | 1 |
| 4 | 0x418544 | 0x418548 | 2 | 2 |
| 5 | 0x418588 | 0x418594 | 1 | 0 |
| 6 | 0x41854c | 0x41854c | 1 | 2 |
| 7 | 0x41854c | 0x41854c | 1 | 1 |
| 8 | 0x41854c | 0x418550 | 2 | 2 |
| 9 | 0x41857c | 0x418584 | 1 | 1 |
| 10 | 0x418570 | 0x418578 | 1 | 1 |
| 11 | 0x418564 | 0x41856c | 1 | 1 |
| 12 | 0x418558 | 0x418560 | 1 | 1 |
| 13 | 0x418518 | 0x418520 | 1 | 1 |
| 14 | 0x41858c | 0x418594 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4184e8\n0x418503"]
    BB1["Block 1\n0x418504\n0x418513"]
    BB2["Block 2\n0x418514\n0x418517"]
    BB3["Block 3\n0x418518\n0x418523"]
    BB4["Block 4\n0x418524\n0x418533"]
    BB5["Block 5\n0x418534\n0x41853b"]
    BB6["Block 6\n0x41853c\n0x418543"]
    BB7["Block 7\n0x418544\n0x41854b"]
    BB8["Block 8\n0x41854c\n0x418553"]
    BB9["Block 9\n0x418554\n0x418557"]
    BB10["Block 10\n0x418558\n0x418563"]
    BB11["Block 11\n0x418564\n0x41856f"]
    BB12["Block 12\n0x418570\n0x41857b"]
    BB13["Block 13\n0x41857c\n0x418587"]
    BB14["Block 14\n0x418588\n0x41858b"]
    BB15["Block 15\n0x41858c\n0x418597"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"UNCONDITIONAL JUMP"| BB15
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4184e8 | 0x418503 | 7 |
| 1 | 0x418504 | 0x418513 | 4 |
| 2 | 0x418514 | 0x418517 | 1 |
| 3 | 0x418518 | 0x418523 | 3 |
| 4 | 0x418524 | 0x418533 | 4 |
| 5 | 0x418534 | 0x41853b | 2 |
| 6 | 0x41853c | 0x418543 | 2 |
| 7 | 0x418544 | 0x41854b | 2 |
| 8 | 0x41854c | 0x418553 | 2 |
| 9 | 0x418554 | 0x418557 | 1 |
| 10 | 0x418558 | 0x418563 | 3 |
| 11 | 0x418564 | 0x41856f | 3 |
| 12 | 0x418570 | 0x41857b | 3 |
| 13 | 0x41857c | 0x418587 | 3 |
| 14 | 0x418588 | 0x41858b | 1 |
| 15 | 0x41858c | 0x418597 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 4 | 5 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 13, 12, 11, 10, 9, 1 | out_edges=6 |
| indirect_branch | 0 | 0x418514 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffect * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |
| parameter | val | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (const, 0x1a, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    echo_GetParamf["echo_GetParamf"]
    raise_callee["raise"]
    echo_GetParamf -->|"call"| raise_callee
    None_callee[""]
    echo_GetParamf -->|"call"| None_callee
    None_callee[""]
    echo_GetParamf -->|"call"| None_callee
    None_callee[""]
    echo_GetParamf -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418538` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x41854c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x41854c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418588` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc18` | — | — | INDIRECTION | No | Yes |
| `0x8a0040` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | echo_GetParamf | — | WRITE | Yes | Yes |
