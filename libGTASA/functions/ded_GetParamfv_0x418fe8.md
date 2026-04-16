# Function: `ded_GetParamfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418fe8` |
| **Signature** | `void ded_GetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x418fe8` .. `0x41904f` |

## Function Metadata

**Comment:**

alEffect.c:1158
DWARF DIE: 22906b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418fe8
 * Signature: void ded_GetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)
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
/* alEffect.c:1158
   DWARF DIE: 22906b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ded_GetParamfv(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
                    /* Begin: inline void ded_GetParamf(ALeffect * effect, ALCcontext * context,
                       ALenum param, ALfloat * val) */
  if (param == 1) {
    *vals = (effect->Dedicated).Gain;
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
| 0 | `0x418ff8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x418ffc` | **CBRANCH** | `` | `(ram, 0x41900c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x419000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000017, 8)` | Load value from memory address |
| 3 | `0x419000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x419000` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x419004` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x419004` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x419008` | **BRANCH** | `` | `(ram, 0x419044, 1)` | Unconditional jump to target address |
| 8 | `0x419018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x419018` | **CBRANCH** | `` | `(ram, 0x419024, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x419020` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 11 | `0x419020` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x419024` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x419024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x41902c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 15 | `0x41902c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x419030` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x419030` | **CBRANCH** | `` | `(ram, 0x419040, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x419034` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x419034` | **CALLOTHER** | `(unique, 0x10000027, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x419034` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 21 | `0x419034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 22 | `0x419034` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x419034` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x419034` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x419034` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x419034` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000027, 1)` | Type cast without changing bit representation |
| 27 | `0x419038` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x419038` | **CBRANCH** | `` | `(ram, 0x41902c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x419040` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x419044` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x41904c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x41904c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 33 | `0x41904c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 34 | `0x41904c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bVar3 | (unique, 0x72200, 1) | ? | — | 72 | 197 | 125 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 76 | 97 | 21 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 69 | 97 | 28 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 74 | 97 | 23 |
| effect | (register, 0x4000, 8) | ? | — | 191 | 191 | 0 |
| context | (register, 0x4008, 8) | ? | — | 193 | 193 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 65 | 193 | 128 |
| param | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |
| vals | (register, 0x4018, 8) | ? | — | 33 | 33 | 0 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x419034 | INT_NOTEQUAL@0x419038 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 16

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418fe8 | — |
| block_1 | BlockNode | B1 | 0x41900c | — |
| block_2 | BlockNode | B2 | 0x41901c | — |
| block_3 | BlockNode | B3 | 0x419024 | — |
| block_4 | BlockNode | B4 | 0x41902c | — |
| block_5 | BlockNode | B5 | 0x419040 | — |
| block_6 | BlockNode | B6 | 0x419034 | — |
| block_7 | BlockNode | B7 | 0x419034 | — |
| block_8 | BlockNode | B8 | 0x419034 | — |
| block_9 | BlockNode | B9 | 0x419000 | — |
| block_10 | BlockNode | B10 | 0x419044 | — |
| stmt_0 | StmtNode | assignment | 0x418ff8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x418ffc | 1 |
| expr_3 | ExprNode | None (ram, 0x41900c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x419000 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000017, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x419000 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x419000 | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x419004 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x419004 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x419008 | 7 |
| expr_15 | ExprNode | None (ram, 0x419044, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x419018 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x419018 | 9 |
| expr_19 | ExprNode | None (ram, 0x419024, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x419020 | 10 |
| expr_21 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x419020 | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x419024 | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x419024 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | load | 0x41902c | 14 |
| expr_29 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41902c | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x419030 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x419030 | 17 |
| expr_35 | ExprNode | None (ram, 0x419040, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x419034 | 18 |
| expr_37 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | call | 0x419034 | 19 |
| expr_39 | ExprNode | (unique, 0x10000027, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x419034 | 20 |
| expr_41 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_42 | StmtNode | store | 0x419034 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_44 | StmtNode | call | 0x419034 | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x419034 | 23 |
| expr_47 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x419034 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x419034 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x419034 | 26 |
| expr_53 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000027, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x419038 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x419038 | 28 |
| expr_57 | ExprNode | None (ram, 0x41902c, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | call | 0x419040 | 29 |
| expr_59 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x419044 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | return | 0x41904c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41904c | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x41904c | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | return | 0x41904c | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x418ff8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x418ffc | if ((register, 0x108, 1)) goto (ram, 0x41900c, 1) |  | (ram, 0x41900c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x419000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000017, 8) | exact |
| 3 | 0x419000 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 4 | 0x419000 | (unique, 0x10000017, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x419004 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x419004 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21, 4) | inferred |
| 7 | 0x419008 | branch((ram, 0x419044, 1)) |  | (ram, 0x419044, 1) | inferred |
| 8 | 0x419018 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 9 | 0x419018 | if ((unique, 0x31500, 1)) goto (ram, 0x419024, 1) |  | (ram, 0x419024, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x419020 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 11 | 0x419020 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x38, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x38, 4) | inferred |
| 12 | 0x419024 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 13 | 0x419024 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 14 | 0x41902c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 15 | 0x41902c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 16 | 0x419030 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 17 | 0x419030 | if ((unique, 0x31300, 1)) goto (ram, 0x419040, 1) |  | (ram, 0x419040, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x419034 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x419034 | (unique, 0x10000027, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000027, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 20 | 0x419034 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 21 | 0x419034 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 22 | 0x419034 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 23 | 0x419034 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 24 | 0x419034 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x49, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x49, 4) | inferred |
| 25 | 0x419034 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x419034 | (unique, 0x72200, 1) = cast((unique, 0x10000027, 1)) | (unique, 0x72200, 1) | (unique, 0x10000027, 1) | inferred |
| 27 | 0x419038 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 28 | 0x419038 | if ((unique, 0x31300, 1)) goto (ram, 0x41902c, 1) |  | (ram, 0x41902c, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x419040 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 30 | 0x419044 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x41904c | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x41904c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 33 | 0x41904c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x41904c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x418fe8\n0x418ffc"]
    BB1["Block 1\n0x41900c\n0x419018"]
    BB2["Block 2\n0x41901c\n0x419020"]
    BB3["Block 3\n0x419024\n0x419028"]
    BB4["Block 4\n0x41902c\n0x419030"]
    BB5["Block 5\n0x419040\n0x41904c"]
    BB6["Block 6\n0x419034\n0x419034"]
    BB7["Block 7\n0x419034\n0x419034"]
    BB8["Block 8\n0x419034\n0x419038"]
    BB9["Block 9\n0x419000\n0x419008"]
    BB10["Block 10\n0x419044\n0x41904c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x418fe8 | 0x418ffc | 0 | 2 |
| 1 | 0x41900c | 0x419018 | 1 | 2 |
| 2 | 0x41901c | 0x419020 | 1 | 1 |
| 3 | 0x419024 | 0x419028 | 2 | 1 |
| 4 | 0x41902c | 0x419030 | 2 | 2 |
| 5 | 0x419040 | 0x41904c | 1 | 0 |
| 6 | 0x419034 | 0x419034 | 1 | 2 |
| 7 | 0x419034 | 0x419034 | 1 | 1 |
| 8 | 0x419034 | 0x419038 | 2 | 2 |
| 9 | 0x419000 | 0x419008 | 1 | 1 |
| 10 | 0x419044 | 0x41904c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x418fe8\n0x418fff"]
    BB1["Block 1\n0x419000\n0x41900b"]
    BB2["Block 2\n0x41900c\n0x41901b"]
    BB3["Block 3\n0x41901c\n0x419023"]
    BB4["Block 4\n0x419024\n0x41902b"]
    BB5["Block 5\n0x41902c\n0x419033"]
    BB6["Block 6\n0x419034\n0x41903b"]
    BB7["Block 7\n0x41903c\n0x41903f"]
    BB8["Block 8\n0x419040\n0x419043"]
    BB9["Block 9\n0x419044\n0x41904f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB9
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x418fe8 | 0x418fff | 6 |
| 1 | 0x419000 | 0x41900b | 3 |
| 2 | 0x41900c | 0x41901b | 4 |
| 3 | 0x41901c | 0x419023 | 2 |
| 4 | 0x419024 | 0x41902b | 2 |
| 5 | 0x41902c | 0x419033 | 2 |
| 6 | 0x419034 | 0x41903b | 2 |
| 7 | 0x41903c | 0x41903f | 1 |
| 8 | 0x419040 | 0x419043 | 1 |
| 9 | 0x419044 | 0x41904f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 4 | 5 |
| 0 | 9 |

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
| call_arg | callee: (const, 0x1a, 4) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ded_GetParamfv["ded_GetParamfv"]
    raise_callee["raise"]
    ded_GetParamfv -->|"call"| raise_callee
    None_callee[""]
    ded_GetParamfv -->|"call"| None_callee
    None_callee[""]
    ded_GetParamfv -->|"call"| None_callee
    None_callee[""]
    ded_GetParamfv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x419020` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x419034` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x419034` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x419040` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cca0` | — | — | INDIRECTION | No | Yes |
| `0x8a0260` | — | — | DATA | No | Yes |
| `0x405e90` | alEffecti | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ded_GetParamfv | — | WRITE | Yes | Yes |
