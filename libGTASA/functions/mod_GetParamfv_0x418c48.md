# Function: `mod_GetParamfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418c48` |
| **Signature** | `void mod_GetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x418c48` .. `0x418cc3` |

## Function Metadata

**Comment:**

alEffect.c:1106
DWARF DIE: 228aa4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418c48
 * Signature: void mod_GetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)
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
/* alEffect.c:1106
   DWARF DIE: 228aa4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void mod_GetParamfv(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
                    /* Begin: inline void mod_GetParamf(ALeffect * effect, ALCcontext * context,
                       ALenum param, ALfloat * val) */
  if (param == 2) {
    *vals = (effect->Modulator).HighPassCutoff;
  }
  else if (param == 1) {
    *vals = (effect->Modulator).Frequency;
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
| 0 | `0x418c58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x418c5c` | **CBRANCH** | `` | `(ram, 0x418c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x418c60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x418c64` | **CBRANCH** | `` | `(ram, 0x418c80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x418c68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 5 | `0x418c68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x418c68` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x418c6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 8 | `0x418c6c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x418c70` | **BRANCH** | `` | `(ram, 0x418cb8, 1)` | Unconditional jump to target address |
| 10 | `0x418c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x418c74` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x418c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000023, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x418c78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 14 | `0x418c78` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x418c7c` | **BRANCH** | `` | `(ram, 0x418cb8, 1)` | Unconditional jump to target address |
| 16 | `0x418c8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x418c8c` | **CBRANCH** | `` | `(ram, 0x418c98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x418c94` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 19 | `0x418c94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x418c98` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x418c98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x418ca0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 23 | `0x418ca0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x418ca4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x418ca4` | **CBRANCH** | `` | `(ram, 0x418cb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x418ca8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x418ca8` | **CALLOTHER** | `(unique, 0x10000043, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x418ca8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x418ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 30 | `0x418ca8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x418ca8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x418ca8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x418ca8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x418ca8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000043, 1)` | Type cast without changing bit representation |
| 35 | `0x418cac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x418cac` | **CBRANCH** | `` | `(ram, 0x418ca0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x418cb4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x418cb8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x418cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x418cc0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 41 | `0x418cc0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 42 | `0x418cc0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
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
| bVar3 | (unique, 0x72200, 1) | ? | — | 83 | 227 | 144 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 87 | 117 | 30 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 80 | 117 | 37 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 117 | 32 |
| effect | (register, 0x4000, 8) | ? | — | 218 | 220 | 2 |
| context | (register, 0x4008, 8) | ? | — | 222 | 222 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 76 | 222 | 146 |
| param | (register, 0x4010, 4) | ? | — | 22 | 33 | 11 |
| vals | (register, 0x4018, 8) | ? | — | 44 | 95 | 51 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x418ca8 | INT_NOTEQUAL@0x418cac |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418c48 | — |
| block_1 | BlockNode | B1 | 0x418c74 | — |
| block_2 | BlockNode | B2 | 0x418c60 | — |
| block_3 | BlockNode | B3 | 0x418c80 | — |
| block_4 | BlockNode | B4 | 0x418c90 | — |
| block_5 | BlockNode | B5 | 0x418c98 | — |
| block_6 | BlockNode | B6 | 0x418ca0 | — |
| block_7 | BlockNode | B7 | 0x418cb4 | — |
| block_8 | BlockNode | B8 | 0x418ca8 | — |
| block_9 | BlockNode | B9 | 0x418ca8 | — |
| block_10 | BlockNode | B10 | 0x418ca8 | — |
| block_11 | BlockNode | B11 | 0x418c68 | — |
| block_12 | BlockNode | B12 | 0x418cb8 | — |
| stmt_0 | StmtNode | assignment | 0x418c58 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x418c5c | 1 |
| expr_3 | ExprNode | None (ram, 0x418c74, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x418c60 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x418c64 | 3 |
| expr_7 | ExprNode | None (ram, 0x418c80, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x418c68 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x418c68 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x418c68 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x418c6c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x418c6c | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x418c70 | 9 |
| expr_19 | ExprNode | None (ram, 0x418cb8, 1) | — | — |
| stmt_20 | StmtNode | load | 0x418c74 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x418c74 | 11 |
| expr_23 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x418c74 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000023, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | store | 0x418c78 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x418c78 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5f, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x418c7c | 15 |
| expr_31 | ExprNode | None (ram, 0x418cb8, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x418c8c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x418c8c | 17 |
| expr_35 | ExprNode | None (ram, 0x418c98, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x418c94 | 18 |
| expr_37 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x418c94 | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x418c98 | 20 |
| expr_41 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x418c98 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_44 | StmtNode | load | 0x418ca0 | 22 |
| expr_45 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x418ca0 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x418ca4 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x418ca4 | 25 |
| expr_51 | ExprNode | None (ram, 0x418cb4, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x418ca8 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x418ca8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000043, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x418ca8 | 28 |
| expr_57 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_58 | StmtNode | store | 0x418ca8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_60 | StmtNode | call | 0x418ca8 | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x418ca8 | 31 |
| expr_63 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x418ca8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x418ca8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x418ca8 | 34 |
| expr_69 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000043, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x418cac | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x418cac | 36 |
| expr_73 | ExprNode | None (ram, 0x418ca0, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | call | 0x418cb4 | 37 |
| expr_75 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x418cb8 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | return | 0x418cc0 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x418cc0 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x418cc0 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_84 | StmtNode | return | 0x418cc0 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x418c58 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x418c5c | if ((register, 0x108, 1)) goto (ram, 0x418c74, 1) |  | (ram, 0x418c74, 1), (register, 0x108, 1) | inferred |
| 2 | 0x418c60 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x418c64 | if ((register, 0x108, 1)) goto (ram, 0x418c80, 1) |  | (ram, 0x418c80, 1), (register, 0x108, 1) | inferred |
| 4 | 0x418c68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 5 | 0x418c68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 6 | 0x418c68 | (unique, 0x1000001b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x418c6c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 8 | 0x418c6c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 9 | 0x418c70 | branch((ram, 0x418cb8, 1)) |  | (ram, 0x418cb8, 1) | inferred |
| 10 | 0x418c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x418c74 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 12 | 0x418c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000023, 8), (const, 0x4, 8) | inferred |
| 13 | 0x418c78 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 14 | 0x418c78 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5f, 4) | inferred |
| 15 | 0x418c7c | branch((ram, 0x418cb8, 1)) |  | (ram, 0x418cb8, 1) | inferred |
| 16 | 0x418c8c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 17 | 0x418c8c | if ((unique, 0x31500, 1)) goto (ram, 0x418c98, 1) |  | (ram, 0x418c98, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x418c94 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 19 | 0x418c94 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x43, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x43, 4) | inferred |
| 20 | 0x418c98 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 21 | 0x418c98 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 22 | 0x418ca0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 23 | 0x418ca0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x418ca4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 25 | 0x418ca4 | if ((unique, 0x31300, 1)) goto (ram, 0x418cb4, 1) |  | (ram, 0x418cb4, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x418ca8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x418ca8 | (unique, 0x10000043, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000043, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 28 | 0x418ca8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 29 | 0x418ca8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 30 | 0x418ca8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 31 | 0x418ca8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 32 | 0x418ca8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x54, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x54, 4) | inferred |
| 33 | 0x418ca8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x418ca8 | (unique, 0x72200, 1) = cast((unique, 0x10000043, 1)) | (unique, 0x72200, 1) | (unique, 0x10000043, 1) | inferred |
| 35 | 0x418cac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 36 | 0x418cac | if ((unique, 0x31300, 1)) goto (ram, 0x418ca0, 1) |  | (ram, 0x418ca0, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x418cb4 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 38 | 0x418cb8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x418cc0 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x418cc0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x418cc0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 42 | 0x418cc0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x418c48\n0x418c5c"]
    BB1["Block 1\n0x418c74\n0x418c7c"]
    BB2["Block 2\n0x418c60\n0x418c64"]
    BB3["Block 3\n0x418c80\n0x418c8c"]
    BB4["Block 4\n0x418c90\n0x418c94"]
    BB5["Block 5\n0x418c98\n0x418c9c"]
    BB6["Block 6\n0x418ca0\n0x418ca4"]
    BB7["Block 7\n0x418cb4\n0x418cc0"]
    BB8["Block 8\n0x418ca8\n0x418ca8"]
    BB9["Block 9\n0x418ca8\n0x418ca8"]
    BB10["Block 10\n0x418ca8\n0x418cac"]
    BB11["Block 11\n0x418c68\n0x418c70"]
    BB12["Block 12\n0x418cb8\n0x418cc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB6
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x418c48 | 0x418c5c | 0 | 2 |
| 1 | 0x418c74 | 0x418c7c | 1 | 1 |
| 2 | 0x418c60 | 0x418c64 | 1 | 2 |
| 3 | 0x418c80 | 0x418c8c | 1 | 2 |
| 4 | 0x418c90 | 0x418c94 | 1 | 1 |
| 5 | 0x418c98 | 0x418c9c | 2 | 1 |
| 6 | 0x418ca0 | 0x418ca4 | 2 | 2 |
| 7 | 0x418cb4 | 0x418cc0 | 1 | 0 |
| 8 | 0x418ca8 | 0x418ca8 | 1 | 2 |
| 9 | 0x418ca8 | 0x418ca8 | 1 | 1 |
| 10 | 0x418ca8 | 0x418cac | 2 | 2 |
| 11 | 0x418c68 | 0x418c70 | 1 | 1 |
| 12 | 0x418cb8 | 0x418cc0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x418c48\n0x418c5f"]
    BB1["Block 1\n0x418c60\n0x418c67"]
    BB2["Block 2\n0x418c68\n0x418c73"]
    BB3["Block 3\n0x418c74\n0x418c7f"]
    BB4["Block 4\n0x418c80\n0x418c8f"]
    BB5["Block 5\n0x418c90\n0x418c97"]
    BB6["Block 6\n0x418c98\n0x418c9f"]
    BB7["Block 7\n0x418ca0\n0x418ca7"]
    BB8["Block 8\n0x418ca8\n0x418caf"]
    BB9["Block 9\n0x418cb0\n0x418cb3"]
    BB10["Block 10\n0x418cb4\n0x418cb7"]
    BB11["Block 11\n0x418cb8\n0x418cc3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x418c48 | 0x418c5f | 6 |
| 1 | 0x418c60 | 0x418c67 | 2 |
| 2 | 0x418c68 | 0x418c73 | 3 |
| 3 | 0x418c74 | 0x418c7f | 3 |
| 4 | 0x418c80 | 0x418c8f | 4 |
| 5 | 0x418c90 | 0x418c97 | 2 |
| 6 | 0x418c98 | 0x418c9f | 2 |
| 7 | 0x418ca0 | 0x418ca7 | 2 |
| 8 | 0x418ca8 | 0x418caf | 2 |
| 9 | 0x418cb0 | 0x418cb3 | 1 |
| 10 | 0x418cb4 | 0x418cb7 | 1 |
| 11 | 0x418cb8 | 0x418cc3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 6 | 7 |
| 2 | 11 |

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
| global_write | addr: (register, 0x4018, 8) |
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
    mod_GetParamfv["mod_GetParamfv"]
    raise_callee["raise"]
    mod_GetParamfv -->|"call"| raise_callee
    None_callee[""]
    mod_GetParamfv -->|"call"| None_callee
    None_callee[""]
    mod_GetParamfv -->|"call"| None_callee
    None_callee[""]
    mod_GetParamfv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418c94` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418ca8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418ca8` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418cb4` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc60` | — | — | INDIRECTION | No | Yes |
| `0x8a0160` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mod_GetParamfv | — | WRITE | Yes | Yes |
