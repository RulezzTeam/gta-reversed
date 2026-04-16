# Function: `ded_GetParamf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x418f80` |
| **Signature** | `void ded_GetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x418f80` .. `0x418fe7` |

## Function Metadata

**Comment:**

alEffect.c:1145
DWARF DIE: 228fb9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x418f80
 * Signature: void ded_GetParamf(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * val)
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
/* alEffect.c:1145
   DWARF DIE: 228fb9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ded_GetParamf(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  if (param == 1) {
    *val = (effect->Dedicated).Gain;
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
| 0 | `0x418f90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x418f94` | **CBRANCH** | `` | `(ram, 0x418fa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x418f98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000017, 8)` | Load value from memory address |
| 3 | `0x418f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x418f98` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x418f9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x418f9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x418fa0` | **BRANCH** | `` | `(ram, 0x418fdc, 1)` | Unconditional jump to target address |
| 8 | `0x418fb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x418fb0` | **CBRANCH** | `` | `(ram, 0x418fbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x418fb8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 11 | `0x418fb8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x418fbc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x418fbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x418fc4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 15 | `0x418fc4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x418fc8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x418fc8` | **CBRANCH** | `` | `(ram, 0x418fd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x418fcc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x418fcc` | **CALLOTHER** | `(unique, 0x10000027, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 20 | `0x418fcc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 21 | `0x418fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 22 | `0x418fcc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x418fcc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x418fcc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x418fcc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x418fcc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000027, 1)` | Type cast without changing bit representation |
| 27 | `0x418fd0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x418fd0` | **CBRANCH** | `` | `(ram, 0x418fc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x418fd8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x418fdc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x418fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x418fe4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 33 | `0x418fe4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 34 | `0x418fe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| param | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |
| val | (register, 0x4018, 8) | ? | — | 33 | 33 | 0 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 65 | 193 | 128 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x418fcc | INT_NOTEQUAL@0x418fd0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 16

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x418f80 | — |
| block_1 | BlockNode | B1 | 0x418fa4 | — |
| block_2 | BlockNode | B2 | 0x418fb4 | — |
| block_3 | BlockNode | B3 | 0x418fbc | — |
| block_4 | BlockNode | B4 | 0x418fc4 | — |
| block_5 | BlockNode | B5 | 0x418fd8 | — |
| block_6 | BlockNode | B6 | 0x418fcc | — |
| block_7 | BlockNode | B7 | 0x418fcc | — |
| block_8 | BlockNode | B8 | 0x418fcc | — |
| block_9 | BlockNode | B9 | 0x418f98 | — |
| block_10 | BlockNode | B10 | 0x418fdc | — |
| stmt_0 | StmtNode | assignment | 0x418f90 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x418f94 | 1 |
| expr_3 | ExprNode | None (ram, 0x418fa4, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x418f98 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000017, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x418f98 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x418f98 | 4 |
| expr_9 | ExprNode | (unique, 0x10000017, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x418f9c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x418f9c | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x21, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x418fa0 | 7 |
| expr_15 | ExprNode | None (ram, 0x418fdc, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x418fb0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x418fb0 | 9 |
| expr_19 | ExprNode | None (ram, 0x418fbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | call | 0x418fb8 | 10 |
| expr_21 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x418fb8 | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x418fbc | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x418fbc | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_28 | StmtNode | load | 0x418fc4 | 14 |
| expr_29 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x418fc4 | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x418fc8 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x418fc8 | 17 |
| expr_35 | ExprNode | None (ram, 0x418fd8, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x418fcc | 18 |
| expr_37 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | call | 0x418fcc | 19 |
| expr_39 | ExprNode | (unique, 0x10000027, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x418fcc | 20 |
| expr_41 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_42 | StmtNode | store | 0x418fcc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_44 | StmtNode | call | 0x418fcc | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x418fcc | 23 |
| expr_47 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x418fcc | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x418fcc | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x418fcc | 26 |
| expr_53 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000027, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x418fd0 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x418fd0 | 28 |
| expr_57 | ExprNode | None (ram, 0x418fc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | call | 0x418fd8 | 29 |
| expr_59 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x418fdc | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | return | 0x418fe4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x418fe4 | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x418fe4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | return | 0x418fe4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x418f90 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x418f94 | if ((register, 0x108, 1)) goto (ram, 0x418fa4, 1) |  | (ram, 0x418fa4, 1), (register, 0x108, 1) | inferred |
| 2 | 0x418f98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000017, 8) | exact |
| 3 | 0x418f98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 4 | 0x418f98 | (unique, 0x10000017, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x418f9c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x418f9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21, 4) | inferred |
| 7 | 0x418fa0 | branch((ram, 0x418fdc, 1)) |  | (ram, 0x418fdc, 1) | inferred |
| 8 | 0x418fb0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 9 | 0x418fb0 | if ((unique, 0x31500, 1)) goto (ram, 0x418fbc, 1) |  | (ram, 0x418fbc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x418fb8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 11 | 0x418fb8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x38, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x38, 4) | inferred |
| 12 | 0x418fbc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 13 | 0x418fbc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 14 | 0x418fc4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 15 | 0x418fc4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 16 | 0x418fc8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 17 | 0x418fc8 | if ((unique, 0x31300, 1)) goto (ram, 0x418fd8, 1) |  | (ram, 0x418fd8, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x418fcc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x418fcc | (unique, 0x10000027, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000027, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 20 | 0x418fcc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 21 | 0x418fcc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 22 | 0x418fcc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 23 | 0x418fcc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 24 | 0x418fcc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x49, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x49, 4) | inferred |
| 25 | 0x418fcc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x418fcc | (unique, 0x72200, 1) = cast((unique, 0x10000027, 1)) | (unique, 0x72200, 1) | (unique, 0x10000027, 1) | inferred |
| 27 | 0x418fd0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 28 | 0x418fd0 | if ((unique, 0x31300, 1)) goto (ram, 0x418fc4, 1) |  | (ram, 0x418fc4, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x418fd8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 30 | 0x418fdc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x418fe4 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x418fe4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 33 | 0x418fe4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x418fe4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x418f80\n0x418f94"]
    BB1["Block 1\n0x418fa4\n0x418fb0"]
    BB2["Block 2\n0x418fb4\n0x418fb8"]
    BB3["Block 3\n0x418fbc\n0x418fc0"]
    BB4["Block 4\n0x418fc4\n0x418fc8"]
    BB5["Block 5\n0x418fd8\n0x418fe4"]
    BB6["Block 6\n0x418fcc\n0x418fcc"]
    BB7["Block 7\n0x418fcc\n0x418fcc"]
    BB8["Block 8\n0x418fcc\n0x418fd0"]
    BB9["Block 9\n0x418f98\n0x418fa0"]
    BB10["Block 10\n0x418fdc\n0x418fe4"]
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
| 0 | 0x418f80 | 0x418f94 | 0 | 2 |
| 1 | 0x418fa4 | 0x418fb0 | 1 | 2 |
| 2 | 0x418fb4 | 0x418fb8 | 1 | 1 |
| 3 | 0x418fbc | 0x418fc0 | 2 | 1 |
| 4 | 0x418fc4 | 0x418fc8 | 2 | 2 |
| 5 | 0x418fd8 | 0x418fe4 | 1 | 0 |
| 6 | 0x418fcc | 0x418fcc | 1 | 2 |
| 7 | 0x418fcc | 0x418fcc | 1 | 1 |
| 8 | 0x418fcc | 0x418fd0 | 2 | 2 |
| 9 | 0x418f98 | 0x418fa0 | 1 | 1 |
| 10 | 0x418fdc | 0x418fe4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x418f80\n0x418f97"]
    BB1["Block 1\n0x418f98\n0x418fa3"]
    BB2["Block 2\n0x418fa4\n0x418fb3"]
    BB3["Block 3\n0x418fb4\n0x418fbb"]
    BB4["Block 4\n0x418fbc\n0x418fc3"]
    BB5["Block 5\n0x418fc4\n0x418fcb"]
    BB6["Block 6\n0x418fcc\n0x418fd3"]
    BB7["Block 7\n0x418fd4\n0x418fd7"]
    BB8["Block 8\n0x418fd8\n0x418fdb"]
    BB9["Block 9\n0x418fdc\n0x418fe7"]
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
| 0 | 0x418f80 | 0x418f97 | 6 |
| 1 | 0x418f98 | 0x418fa3 | 3 |
| 2 | 0x418fa4 | 0x418fb3 | 4 |
| 3 | 0x418fb4 | 0x418fbb | 2 |
| 4 | 0x418fbc | 0x418fc3 | 2 |
| 5 | 0x418fc4 | 0x418fcb | 2 |
| 6 | 0x418fcc | 0x418fd3 | 2 |
| 7 | 0x418fd4 | 0x418fd7 | 1 |
| 8 | 0x418fd8 | 0x418fdb | 1 |
| 9 | 0x418fdc | 0x418fe7 | 3 |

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
| parameter | val | ALfloat * |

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
    ded_GetParamf["ded_GetParamf"]
    raise_callee["raise"]
    ded_GetParamf -->|"call"| raise_callee
    None_callee[""]
    ded_GetParamf -->|"call"| None_callee
    None_callee[""]
    ded_GetParamf -->|"call"| None_callee
    None_callee[""]
    ded_GetParamf -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x418fb8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x418fcc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x418fcc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x418fd8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cc98` | — | — | INDIRECTION | No | Yes |
| `0x8a0240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ded_GetParamf | — | WRITE | Yes | Yes |
