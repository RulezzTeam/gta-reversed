# Function: `echo_GetParamfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418598` |
| **Signature** | `void echo_GetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x418598` .. `0x418647` |

## Function Metadata

**Comment:**

alEffect.c:1005
DWARF DIE: 2282de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418598
 * Signature: void echo_GetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)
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
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:1005
   DWARF DIE: 2282de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void echo_GetParamfv(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
                    /* Begin: inline void echo_GetParamf(ALeffect * effect, ALCcontext * context,
                       ALenum param, ALfloat * val) */
  switch(param) {
  case 1:
    *vals = (effect->Echo).Delay;
    break;
  case 2:
    *vals = (effect->Echo).LRDelay;
    break;
  case 3:
    *vals = (effect->Echo).Damping;
    break;
  case 4:
    *vals = (effect->Echo).Feedback;
    break;
  case 5:
    *vals = (effect->Echo).Spread;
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
| 0 | `0x4185c4` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x4185c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 2 | `0x4185c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4185c8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4185cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 5 | `0x4185cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4185d0` | **BRANCH** | `` | `(ram, 0x41863c, 1)` | Unconditional jump to target address |
| 7 | `0x4185e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x4185e0` | **CBRANCH** | `` | `(ram, 0x4185ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4185e8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 10 | `0x4185e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4185ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4185ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4185f4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 14 | `0x4185f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4185f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x4185f8` | **CBRANCH** | `` | `(ram, 0x418638, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4185fc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x4185fc` | **CALLOTHER** | `(unique, 0x1000008b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x4185fc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4185fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 21 | `0x4185fc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 22 | `0x4185fc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4185fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4185fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4185fc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000008b, 1)` | Type cast without changing bit representation |
| 26 | `0x418600` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x418600` | **CBRANCH** | `` | `(ram, 0x4185f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x418608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x418608` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x418608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x41860c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 32 | `0x41860c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x418610` | **BRANCH** | `` | `(ram, 0x41863c, 1)` | Unconditional jump to target address |
| 34 | `0x418614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x418614` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x418614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x418618` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 38 | `0x418618` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41861c` | **BRANCH** | `` | `(ram, 0x41863c, 1)` | Unconditional jump to target address |
| 40 | `0x418620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x418620` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x418620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x418624` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 44 | `0x418624` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x418628` | **BRANCH** | `` | `(ram, 0x41863c, 1)` | Unconditional jump to target address |
| 46 | `0x41862c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x41862c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x41862c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x418630` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x418630` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x418634` | **BRANCH** | `` | `(ram, 0x41863c, 1)` | Unconditional jump to target address |
| 52 | `0x418638` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 53 | `0x41863c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x418644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x418644` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 56 | `0x418644` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 57 | `0x418644` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pAVar1 | (unique, 0x23700, 8) | ? | — | 74 | 263 | 189 |
| param | (register, 0x4010, 4) | ? | — | 54 | 54 | 0 |
| vals | (register, 0x4018, 8) | ? | — | 104 | 128 | 24 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x4185fc | INT_NOTEQUAL@0x418600 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418598 | — |
| block_1 | BlockNode | B1 | 0x4185d4 | — |
| block_2 | BlockNode | B2 | 0x4185e4 | — |
| block_3 | BlockNode | B3 | 0x4185ec | — |
| block_4 | BlockNode | B4 | 0x4185f4 | — |
| block_5 | BlockNode | B5 | 0x418638 | — |
| block_6 | BlockNode | B6 | 0x4185fc | — |
| block_7 | BlockNode | B7 | 0x4185fc | — |
| block_8 | BlockNode | B8 | 0x4185fc | — |
| block_9 | BlockNode | B9 | 0x41862c | — |
| block_10 | BlockNode | B10 | 0x418620 | — |
| block_11 | BlockNode | B11 | 0x418614 | — |
| block_12 | BlockNode | B12 | 0x418608 | — |
| block_13 | BlockNode | B13 | 0x4185c8 | — |
| block_14 | BlockNode | B14 | 0x41863c | — |
| stmt_0 | StmtNode | branch | 0x4185c4 | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4185c8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4185c8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4185c8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x4185cc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4185cc | 5 |
| expr_11 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x80, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4185d0 | 6 |
| expr_13 | ExprNode | None (ram, 0x41863c, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4185e0 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4185e0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4185ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4185e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4185e8 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4185ec | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4185ec | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4185f4 | 13 |
| expr_27 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4185f4 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4185f8 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4185f8 | 16 |
| expr_33 | ExprNode | None (ram, 0x418638, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4185fc | 17 |
| expr_35 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4185fc | 18 |
| expr_37 | ExprNode | (unique, 0x1000008b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4185fc | 19 |
| expr_39 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_40 | StmtNode | store | 0x4185fc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4185fc | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4185fc | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4185fc | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x52, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4185fc | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4185fc | 25 |
| expr_51 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000008b, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x418600 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x418600 | 27 |
| expr_55 | ExprNode | None (ram, 0x4185f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x418608 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x418608 | 29 |
| expr_59 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x418608 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002b, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x41860c | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41860c | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7a, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x418610 | 33 |
| expr_67 | ExprNode | None (ram, 0x41863c, 1) | — | — |
| stmt_68 | StmtNode | load | 0x418614 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x418614 | 35 |
| expr_71 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x418614 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x418618 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x418618 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x74, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x41861c | 39 |
| expr_79 | ExprNode | None (ram, 0x41863c, 1) | — | — |
| stmt_80 | StmtNode | load | 0x418620 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x418620 | 41 |
| expr_83 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x418620 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004b, 8), (const, 0xc, 8) | — | — |
| stmt_86 | StmtNode | store | 0x418624 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x418624 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x418628 | 45 |
| expr_91 | ExprNode | None (ram, 0x41863c, 1) | — | — |
| stmt_92 | StmtNode | load | 0x41862c | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41862c | 47 |
| expr_95 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41862c | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | store | 0x418630 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x418630 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x68, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x418634 | 51 |
| expr_103 | ExprNode | None (ram, 0x41863c, 1) | — | — |
| stmt_104 | StmtNode | call | 0x418638 | 52 |
| expr_105 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41863c | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)... | — | — |
| stmt_108 | StmtNode | return | 0x418644 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x418644 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x418644 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | return | 0x418644 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4185c4 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x4185c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 2 | 0x4185c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 3 | 0x4185c8 | (unique, 0x1000001b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4185cc | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 5 | 0x4185cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x80, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x80, 4) | inferred |
| 6 | 0x4185d0 | branch((ram, 0x41863c, 1)) |  | (ram, 0x41863c, 1) | inferred |
| 7 | 0x4185e0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 8 | 0x4185e0 | if ((unique, 0x31500, 1)) goto (ram, 0x4185ec, 1) |  | (ram, 0x4185ec, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4185e8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 10 | 0x4185e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x41, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x41, 4) | inferred |
| 11 | 0x4185ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 12 | 0x4185ec | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 13 | 0x4185f4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 14 | 0x4185f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 15 | 0x4185f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 16 | 0x4185f8 | if ((unique, 0x31300, 1)) goto (ram, 0x418638, 1) |  | (ram, 0x418638, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x4185fc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x4185fc | (unique, 0x1000008b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000008b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 19 | 0x4185fc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 20 | 0x4185fc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 21 | 0x4185fc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 22 | 0x4185fc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 23 | 0x4185fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x52, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x52, 4) | inferred |
| 24 | 0x4185fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 25 | 0x4185fc | (unique, 0x72200, 1) = cast((unique, 0x1000008b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000008b, 1) | inferred |
| 26 | 0x418600 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 27 | 0x418600 | if ((unique, 0x31300, 1)) goto (ram, 0x4185f4, 1) |  | (ram, 0x4185f4, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x418608 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x418608 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 30 | 0x418608 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002b, 8), (const, 0x4, 8) | inferred |
| 31 | 0x41860c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 32 | 0x41860c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7a, 4) | inferred |
| 33 | 0x418610 | branch((ram, 0x41863c, 1)) |  | (ram, 0x41863c, 1) | inferred |
| 34 | 0x418614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x418614 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 36 | 0x418614 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | inferred |
| 37 | 0x418618 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 38 | 0x418618 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x74, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x74, 4) | inferred |
| 39 | 0x41861c | branch((ram, 0x41863c, 1)) |  | (ram, 0x41863c, 1) | inferred |
| 40 | 0x418620 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x418620 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 42 | 0x418620 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004b, 8), (const, 0xc, 8) | inferred |
| 43 | 0x418624 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 44 | 0x418624 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 45 | 0x418628 | branch((ram, 0x41863c, 1)) |  | (ram, 0x41863c, 1) | inferred |
| 46 | 0x41862c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x41862c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 48 | 0x41862c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0x10, 8) | inferred |
| 49 | 0x418630 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x418630 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x68, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x68, 4) | inferred |
| 51 | 0x418634 | branch((ram, 0x41863c, 1)) |  | (ram, 0x41863c, 1) | inferred |
| 52 | 0x418638 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 53 | 0x41863c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 54 | 0x418644 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x418644 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 56 | 0x418644 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x418644 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x418598\n0x4185c4"]
    BB1["Block 1\n0x4185d4\n0x4185e0"]
    BB2["Block 2\n0x4185e4\n0x4185e8"]
    BB3["Block 3\n0x4185ec\n0x4185f0"]
    BB4["Block 4\n0x4185f4\n0x4185f8"]
    BB5["Block 5\n0x418638\n0x418644"]
    BB6["Block 6\n0x4185fc\n0x4185fc"]
    BB7["Block 7\n0x4185fc\n0x4185fc"]
    BB8["Block 8\n0x4185fc\n0x418600"]
    BB9["Block 9\n0x41862c\n0x418634"]
    BB10["Block 10\n0x418620\n0x418628"]
    BB11["Block 11\n0x418614\n0x41861c"]
    BB12["Block 12\n0x418608\n0x418610"]
    BB13["Block 13\n0x4185c8\n0x4185d0"]
    BB14["Block 14\n0x41863c\n0x418644"]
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
| 0 | 0x418598 | 0x4185c4 | 0 | 6 |
| 1 | 0x4185d4 | 0x4185e0 | 1 | 2 |
| 2 | 0x4185e4 | 0x4185e8 | 1 | 1 |
| 3 | 0x4185ec | 0x4185f0 | 2 | 1 |
| 4 | 0x4185f4 | 0x4185f8 | 2 | 2 |
| 5 | 0x418638 | 0x418644 | 1 | 0 |
| 6 | 0x4185fc | 0x4185fc | 1 | 2 |
| 7 | 0x4185fc | 0x4185fc | 1 | 1 |
| 8 | 0x4185fc | 0x418600 | 2 | 2 |
| 9 | 0x41862c | 0x418634 | 1 | 1 |
| 10 | 0x418620 | 0x418628 | 1 | 1 |
| 11 | 0x418614 | 0x41861c | 1 | 1 |
| 12 | 0x418608 | 0x418610 | 1 | 1 |
| 13 | 0x4185c8 | 0x4185d0 | 1 | 1 |
| 14 | 0x41863c | 0x418644 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x418598\n0x4185b3"]
    BB1["Block 1\n0x4185b4\n0x4185c3"]
    BB2["Block 2\n0x4185c4\n0x4185c7"]
    BB3["Block 3\n0x4185c8\n0x4185d3"]
    BB4["Block 4\n0x4185d4\n0x4185e3"]
    BB5["Block 5\n0x4185e4\n0x4185eb"]
    BB6["Block 6\n0x4185ec\n0x4185f3"]
    BB7["Block 7\n0x4185f4\n0x4185fb"]
    BB8["Block 8\n0x4185fc\n0x418603"]
    BB9["Block 9\n0x418604\n0x418607"]
    BB10["Block 10\n0x418608\n0x418613"]
    BB11["Block 11\n0x418614\n0x41861f"]
    BB12["Block 12\n0x418620\n0x41862b"]
    BB13["Block 13\n0x41862c\n0x418637"]
    BB14["Block 14\n0x418638\n0x41863b"]
    BB15["Block 15\n0x41863c\n0x418647"]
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
| 0 | 0x418598 | 0x4185b3 | 7 |
| 1 | 0x4185b4 | 0x4185c3 | 4 |
| 2 | 0x4185c4 | 0x4185c7 | 1 |
| 3 | 0x4185c8 | 0x4185d3 | 3 |
| 4 | 0x4185d4 | 0x4185e3 | 4 |
| 5 | 0x4185e4 | 0x4185eb | 2 |
| 6 | 0x4185ec | 0x4185f3 | 2 |
| 7 | 0x4185f4 | 0x4185fb | 2 |
| 8 | 0x4185fc | 0x418603 | 2 |
| 9 | 0x418604 | 0x418607 | 1 |
| 10 | 0x418608 | 0x418613 | 3 |
| 11 | 0x418614 | 0x41861f | 3 |
| 12 | 0x418620 | 0x41862b | 3 |
| 13 | 0x41862c | 0x418637 | 3 |
| 14 | 0x418638 | 0x41863b | 1 |
| 15 | 0x41863c | 0x418647 | 3 |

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
| indirect_branch | 0 | 0x4185c4 | None | unknown |  | branchind_only |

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
    echo_GetParamfv["echo_GetParamfv"]
    raise_callee["raise"]
    echo_GetParamfv -->|"call"| raise_callee
    None_callee[""]
    echo_GetParamfv -->|"call"| None_callee
    None_callee[""]
    echo_GetParamfv -->|"call"| None_callee
    None_callee[""]
    echo_GetParamfv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4185e8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4185fc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4185fc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418638` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc20` | — | — | INDIRECTION | No | Yes |
| `0x8a0060` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | echo_GetParamfv | — | WRITE | Yes | Yes |
