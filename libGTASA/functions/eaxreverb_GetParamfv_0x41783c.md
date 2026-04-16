# Function: `eaxreverb_GetParamfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41783c` |
| **Signature** | `void eaxreverb_GetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x41783c` .. `0x4178ff` |

## Function Metadata

**Comment:**

alEffect.c:678
DWARF DIE: 227491
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41783c
 * Signature: void eaxreverb_GetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: eaxreverb_GetParamf @ 0x4176d8 | (global)
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: ALfloat * | ALfloat
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:678
   DWARF DIE: 227491
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void eaxreverb_GetParamfv(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *vals)

{
  ALfloat AVar1;
  
  if (param == 0xe) {
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*context->Device->Funcs->Lock)(context->Device);
    *vals = (effect->Reverb).LateReverbPan[0];
    vals[1] = (effect->Reverb).LateReverbPan[1];
    AVar1 = (effect->Reverb).LateReverbPan[2];
  }
  else {
    if (param != 0xb) {
      eaxreverb_GetParamf(effect,context,param,vals);
      return;
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*context->Device->Funcs->Lock)(context->Device);
    *vals = (effect->Reverb).ReflectionsPan[0];
    vals[1] = (effect->Reverb).ReflectionsPan[1];
    AVar1 = (effect->Reverb).ReflectionsPan[2];
  }
  vals[2] = AVar1;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
                    /* WARNING: Could not recover jumptable at 0x004178e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*context->Device->Funcs->Unlock)(context->Device);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x417854` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| 1 | `0x41785c` | **CBRANCH** | `` | `(ram, 0x417898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x417860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 3 | `0x417864` | **CBRANCH** | `` | `(ram, 0x4178e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x417868` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x417868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x417874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x417874` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x417878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x417878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x41787c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x417880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x417880` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x417880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000044, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x417884` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x417888` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x417888` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x417888` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000054, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x417888` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x41788c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 20 | `0x41788c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x417890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x417890` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x417890` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x1000006c, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x417890` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x417894` | **BRANCH** | `` | `(ram, 0x4178c4, 1)` | Unconditional jump to target address |
| 26 | `0x417898` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x417898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4178a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x4178a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4178a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x4178a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4178ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x4178b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x4178b0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4178b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000094, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4178b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x4178b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x4178b8` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4178b8` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000a4, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4178b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4178bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 42 | `0x4178bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4178c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x4178c0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4178c0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000bc, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4178c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x4178c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 48 | `0x4178c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4178c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4178c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x4178c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4178d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x4178d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4178d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x4178d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4178e0` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x4178e0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 58 | `0x4178fc` | **CALL** | `` | `(ram, 0x4176d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 59 | `0x4178fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| effect | (register, 0x4000, 8) | ? | — | 135 | 332 | 197 |
| context | (register, 0x4008, 8) | ? | — | 135 | 335 | 200 |
| param | (register, 0x4010, 4) | ? | — | 32 | 135 | 103 |
| AVar1 | (unique, 0x48f00, 4) | ? | — | 78 | 280 | 202 |
| AVar1 | (unique, 0x48f00, 4) | ? | — | 164 | 280 | 116 |
| AVar1 | (register, 0x4040, 4) | ? | — | 82 | 280 | 198 |
| vals | (register, 0x4018, 8) | ? | — | 71 | 334 | 263 |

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
| AVar1 | (register, 0x4040, 4) | 0x4178c4 | STORE@0x4178c4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 26

## Decompiler AST

Nodes: 127 | Edges: 126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41783c | — |
| block_1 | BlockNode | B1 | 0x417898 | — |
| block_2 | BlockNode | B2 | 0x417860 | — |
| block_3 | BlockNode | B3 | 0x4178e4 | — |
| block_4 | BlockNode | B4 | 0x417868 | — |
| block_5 | BlockNode | B5 | 0x4178c4 | — |
| stmt_0 | StmtNode | assignment | 0x417854 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xe, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x41785c | 1 |
| expr_3 | ExprNode | None (ram, 0x417898, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x417860 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xb, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x417864 | 3 |
| expr_7 | ExprNode | None (ram, 0x4178e4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x417868 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x417868 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x417874 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x417874 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x417878 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x417878 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_20 | StmtNode | call | 0x41787c | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | load | 0x417880 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x417880 | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x417880 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000044, 8), (const, 0x3c, 8) | — | — |
| stmt_28 | StmtNode | store | 0x417884 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | load | 0x417888 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x417888 | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x417888 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000054, 8), (const, 0x3c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x417888 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | store | 0x41788c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41788c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | load | 0x417890 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x417890 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x417890 | 23 |
| expr_47 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000006c, 8), (const, 0x3c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x417890 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x417894 | 25 |
| expr_51 | ExprNode | None (ram, 0x4178c4, 1) | — | — |
| stmt_52 | StmtNode | load | 0x417898 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x417898 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4178a4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4178a4 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4178a8 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4178a8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_64 | StmtNode | call | 0x4178ac | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4178b0 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4178b0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4178b0 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000094, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4178b4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | load | 0x4178b8 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4178b8 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4178b8 | 39 |
| expr_79 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000a4, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4178b8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x4178bc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4178bc | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4178c0 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4178c0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4178c0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000bc, 8), (const, 0x48, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4178c0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4178c4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4178c4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4178c4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4178c8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4178c8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4178d4 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4178d4 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4178d8 | 54 |
| expr_109 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4178d8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_112 | StmtNode | call | 0x4178e0 | 56 |
| expr_113 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x4178e0 | 57 |
| expr_115 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | call | 0x4178fc | 58 |
| expr_117 | ExprNode | None (ram, 0x4176d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_118 | StmtNode | return | 0x4178fc | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x417854 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xe, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xe, 4) | inferred |
| 1 | 0x41785c | if ((register, 0x108, 1)) goto (ram, 0x417898, 1) |  | (ram, 0x417898, 1), (register, 0x108, 1) | inferred |
| 2 | 0x417860 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xb, 4) | inferred |
| 3 | 0x417864 | if ((register, 0x108, 1)) goto (ram, 0x4178e4, 1) |  | (ram, 0x4178e4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x417868 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x417868 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x417874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x417874 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 8 | 0x417878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x417878 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 10 | 0x41787c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x417880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x417880 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x417880 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000044, 8), (const, 0x3c, 8) | inferred |
| 14 | 0x417884 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x417888 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x417888 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 17 | 0x417888 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x3c, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000054, 8), (const, 0x3c, 8) | inferred |
| 18 | 0x417888 | (unique, 0xc000, 8) = ptradd((unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 19 | 0x41788c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 20 | 0x41788c | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 21 | 0x417890 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x417890 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x417890 | (unique, 0x10000104, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x3c, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000006c, 8), (const, 0x3c, 8) | inferred |
| 24 | 0x417890 | (unique, 0xc000, 8) = ptradd((unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 25 | 0x417894 | branch((ram, 0x4178c4, 1)) |  | (ram, 0x4178c4, 1) | inferred |
| 26 | 0x417898 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x417898 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 28 | 0x4178a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x4178a4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 30 | 0x4178a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x4178a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 32 | 0x4178ac | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x4178b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x4178b0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4178b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (unique, 0x10000094, 8), (const, 0x48, 8) | inferred |
| 36 | 0x4178b4 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x4178b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x4178b8 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 39 | 0x4178b8 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x48, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000a4, 8), (const, 0x48, 8) | inferred |
| 40 | 0x4178b8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000011c, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 41 | 0x4178bc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 42 | 0x4178bc | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 43 | 0x4178c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x4178c0 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4178c0 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x48, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000bc, 8), (const, 0x48, 8) | inferred |
| 46 | 0x4178c0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 47 | 0x4178c4 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 48 | 0x4178c4 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 49 | 0x4178c4 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 50 | 0x4178c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x4178c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 52 | 0x4178d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x4178d4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 54 | 0x4178d8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x4178d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 56 | 0x4178e0 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x4178e0 | return  |  | (const, 0x1, 4) | inferred |
| 58 | 0x4178fc | (ram, 0x4176d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x4176d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 59 | 0x4178fc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x41783c\n0x41785c"]
    BB1["Block 1\n0x417898\n0x4178c0"]
    BB2["Block 2\n0x417860\n0x417864"]
    BB3["Block 3\n0x4178e4\n0x4178fc"]
    BB4["Block 4\n0x417868\n0x417894"]
    BB5["Block 5\n0x4178c4\n0x4178e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41783c | 0x41785c | 0 | 2 |
| 1 | 0x417898 | 0x4178c0 | 1 | 1 |
| 2 | 0x417860 | 0x417864 | 1 | 2 |
| 3 | 0x4178e4 | 0x4178fc | 1 | 0 |
| 4 | 0x417868 | 0x417894 | 1 | 1 |
| 5 | 0x4178c4 | 0x4178e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x41783c\n0x41785f"]
    BB1["Block 1\n0x417860\n0x417867"]
    BB2["Block 2\n0x417868\n0x417897"]
    BB3["Block 3\n0x417898\n0x4178c3"]
    BB4["Block 4\n0x4178c4\n0x4178e3"]
    BB5["Block 5\n0x4178e4\n0x4178ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41783c | 0x41785f | 9 |
| 1 | 0x417860 | 0x417867 | 2 |
| 2 | 0x417868 | 0x417897 | 12 |
| 3 | 0x417898 | 0x4178c3 | 11 |
| 4 | 0x4178c4 | 0x4178e3 | 8 |
| 5 | 0x4178e4 | 0x4178ff | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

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
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x4176d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    eaxreverb_GetParamfv["eaxreverb_GetParamfv"]
    None_callee[""]
    eaxreverb_GetParamfv --->|"indirect"| None_callee
    None_callee[""]
    eaxreverb_GetParamfv --->|"indirect"| None_callee
    None_callee[""]
    eaxreverb_GetParamfv --->|"indirect"| None_callee
    eaxreverb_GetParamf_callee["eaxreverb_GetParamf"]
    eaxreverb_GetParamfv -->|"call"| eaxreverb_GetParamf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41787c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4178ac` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4178e0` | Yes | No |  |
| `eaxreverb_GetParamf` | `—` | `0x4176d8` | `0x4178fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cba0` | — | — | INDIRECTION | No | Yes |
| `0x89fe68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | eaxreverb_GetParamfv | — | WRITE | Yes | Yes |
