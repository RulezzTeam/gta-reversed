# Function: `eaxreverb_GetParamiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417670` |
| **Signature** | `void eaxreverb_GetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x417670` .. `0x4176d7` |

## Function Metadata

**Comment:**

alEffect.c:585
DWARF DIE: 227355
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x417670
 * Signature: void eaxreverb_GetParamiv(ALeffect * effect, ALCcontext * context, ALenum param, ALint * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: ALint * | ALint
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:585
   DWARF DIE: 227355
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void eaxreverb_GetParamiv(ALeffect *effect,ALCcontext *context,ALenum param,ALint *vals)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
                    /* Begin: inline void eaxreverb_GetParami(ALeffect * effect, ALCcontext *
                       context, ALenum param, ALint * val) */
  if (param == 0x17) {
    *vals = (uint)(effect->Reverb).DecayHFLimit;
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
| 0 | `0x417680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| 1 | `0x417684` | **CBRANCH** | `` | `(ram, 0x417694, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x417688` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x417688` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x417688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x41768c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 6 | `0x41768c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x41768c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x417690` | **BRANCH** | `` | `(ram, 0x4176cc, 1)` | Unconditional jump to target address |
| 9 | `0x4176a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x4176a0` | **CBRANCH** | `` | `(ram, 0x4176ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4176a8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 12 | `0x4176a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4176ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4176ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4176b4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 16 | `0x4176b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4176b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x4176b8` | **CBRANCH** | `` | `(ram, 0x4176c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4176bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x4176bc` | **CALLOTHER** | `(unique, 0x1000002f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x4176bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4176bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 23 | `0x4176bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 24 | `0x4176bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4176bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4176bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4176bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000002f, 1)` | Type cast without changing bit representation |
| 28 | `0x4176c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x4176c0` | **CBRANCH** | `` | `(ram, 0x4176b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4176c8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 31 | `0x4176cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4176d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x4176d4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 34 | `0x4176d4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 35 | `0x4176d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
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
| bVar3 | (unique, 0x72200, 1) | ? | — | 72 | 196 | 124 |
| vals | (register, 0x4018, 8) | ? | — | 33 | 33 | 0 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 76 | 96 | 20 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 69 | 96 | 27 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 74 | 96 | 22 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 65 | 191 | 126 |
| effect | (register, 0x4000, 8) | ? | — | 189 | 189 | 0 |
| context | (register, 0x4008, 8) | ? | — | 191 | 191 | 0 |
| param | (register, 0x4010, 4) | ? | — | 22 | 22 | 0 |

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
| cVar2 | (unique, 0x71f00, 1) | 0x4176bc | INT_NOTEQUAL@0x4176c0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 16

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x417670 | — |
| block_1 | BlockNode | B1 | 0x417694 | — |
| block_2 | BlockNode | B2 | 0x4176a4 | — |
| block_3 | BlockNode | B3 | 0x4176ac | — |
| block_4 | BlockNode | B4 | 0x4176b4 | — |
| block_5 | BlockNode | B5 | 0x4176c8 | — |
| block_6 | BlockNode | B6 | 0x4176bc | — |
| block_7 | BlockNode | B7 | 0x4176bc | — |
| block_8 | BlockNode | B8 | 0x4176bc | — |
| block_9 | BlockNode | B9 | 0x417688 | — |
| block_10 | BlockNode | B10 | 0x4176cc | — |
| stmt_0 | StmtNode | assignment | 0x417680 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x17, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x417684 | 1 |
| expr_3 | ExprNode | None (ram, 0x417694, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x417688 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x417688 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x417688 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000f, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | store | 0x41768c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41768c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x41768c | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x417690 | 8 |
| expr_17 | ExprNode | None (ram, 0x4176cc, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4176a0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4176a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x4176ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | call | 0x4176a8 | 11 |
| expr_23 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4176a8 | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4176ac | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4176ac | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4176b4 | 15 |
| expr_31 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4176b4 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4176b8 | 17 |
| expr_35 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4176b8 | 18 |
| expr_37 | ExprNode | None (ram, 0x4176c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4176bc | 19 |
| expr_39 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | call | 0x4176bc | 20 |
| expr_41 | ExprNode | (unique, 0x1000002f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4176bc | 21 |
| expr_43 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_44 | StmtNode | store | 0x4176bc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4176bc | 23 |
| expr_47 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4176bc | 24 |
| expr_49 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4176bc | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4176bc | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4176bc | 27 |
| expr_55 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000002f, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4176c0 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4176c0 | 29 |
| expr_59 | ExprNode | None (ram, 0x4176b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4176c8 | 30 |
| expr_61 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4176cc | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | return | 0x4176d4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4176d4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4176d4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | return | 0x4176d4 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x417680 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x17, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x17, 4) | inferred |
| 1 | 0x417684 | if ((register, 0x108, 1)) goto (ram, 0x417694, 1) |  | (ram, 0x417694, 1), (register, 0x108, 1) | inferred |
| 2 | 0x417688 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x417688 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x417688 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000f, 8), (const, 0x30, 8) | inferred |
| 5 | 0x41768c | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 6 | 0x41768c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 7 | 0x41768c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21, 4) | inferred |
| 8 | 0x417690 | branch((ram, 0x4176cc, 1)) |  | (ram, 0x4176cc, 1) | inferred |
| 9 | 0x4176a0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 10 | 0x4176a0 | if ((unique, 0x31500, 1)) goto (ram, 0x4176ac, 1) |  | (ram, 0x4176ac, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4176a8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 12 | 0x4176a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x38, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x38, 4) | inferred |
| 13 | 0x4176ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 14 | 0x4176ac | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 15 | 0x4176b4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 16 | 0x4176b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 17 | 0x4176b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 18 | 0x4176b8 | if ((unique, 0x31300, 1)) goto (ram, 0x4176c8, 1) |  | (ram, 0x4176c8, 1), (unique, 0x31300, 1) | inferred |
| 19 | 0x4176bc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x4176bc | (unique, 0x1000002f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000002f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 21 | 0x4176bc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 22 | 0x4176bc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 23 | 0x4176bc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 24 | 0x4176bc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 25 | 0x4176bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x49, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x49, 4) | inferred |
| 26 | 0x4176bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x4176bc | (unique, 0x72200, 1) = cast((unique, 0x1000002f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000002f, 1) | inferred |
| 28 | 0x4176c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 29 | 0x4176c0 | if ((unique, 0x31300, 1)) goto (ram, 0x4176b4, 1) |  | (ram, 0x4176b4, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x4176c8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 31 | 0x4176cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x4176d4 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x4176d4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x4176d4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x4176d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x417670\n0x417684"]
    BB1["Block 1\n0x417694\n0x4176a0"]
    BB2["Block 2\n0x4176a4\n0x4176a8"]
    BB3["Block 3\n0x4176ac\n0x4176b0"]
    BB4["Block 4\n0x4176b4\n0x4176b8"]
    BB5["Block 5\n0x4176c8\n0x4176d4"]
    BB6["Block 6\n0x4176bc\n0x4176bc"]
    BB7["Block 7\n0x4176bc\n0x4176bc"]
    BB8["Block 8\n0x4176bc\n0x4176c0"]
    BB9["Block 9\n0x417688\n0x417690"]
    BB10["Block 10\n0x4176cc\n0x4176d4"]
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
| 0 | 0x417670 | 0x417684 | 0 | 2 |
| 1 | 0x417694 | 0x4176a0 | 1 | 2 |
| 2 | 0x4176a4 | 0x4176a8 | 1 | 1 |
| 3 | 0x4176ac | 0x4176b0 | 2 | 1 |
| 4 | 0x4176b4 | 0x4176b8 | 2 | 2 |
| 5 | 0x4176c8 | 0x4176d4 | 1 | 0 |
| 6 | 0x4176bc | 0x4176bc | 1 | 2 |
| 7 | 0x4176bc | 0x4176bc | 1 | 1 |
| 8 | 0x4176bc | 0x4176c0 | 2 | 2 |
| 9 | 0x417688 | 0x417690 | 1 | 1 |
| 10 | 0x4176cc | 0x4176d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x417670\n0x417687"]
    BB1["Block 1\n0x417688\n0x417693"]
    BB2["Block 2\n0x417694\n0x4176a3"]
    BB3["Block 3\n0x4176a4\n0x4176ab"]
    BB4["Block 4\n0x4176ac\n0x4176b3"]
    BB5["Block 5\n0x4176b4\n0x4176bb"]
    BB6["Block 6\n0x4176bc\n0x4176c3"]
    BB7["Block 7\n0x4176c4\n0x4176c7"]
    BB8["Block 8\n0x4176c8\n0x4176cb"]
    BB9["Block 9\n0x4176cc\n0x4176d7"]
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
| 0 | 0x417670 | 0x417687 | 6 |
| 1 | 0x417688 | 0x417693 | 3 |
| 2 | 0x417694 | 0x4176a3 | 4 |
| 3 | 0x4176a4 | 0x4176ab | 2 |
| 4 | 0x4176ac | 0x4176b3 | 2 |
| 5 | 0x4176b4 | 0x4176bb | 2 |
| 6 | 0x4176bc | 0x4176c3 | 2 |
| 7 | 0x4176c4 | 0x4176c7 | 1 |
| 8 | 0x4176c8 | 0x4176cb | 1 |
| 9 | 0x4176cc | 0x4176d7 | 3 |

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
| parameter | vals | ALint * |
| parameter | effect | ALeffect * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |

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
    eaxreverb_GetParamiv["eaxreverb_GetParamiv"]
    raise_callee["raise"]
    eaxreverb_GetParamiv -->|"call"| raise_callee
    None_callee[""]
    eaxreverb_GetParamiv -->|"call"| None_callee
    None_callee[""]
    eaxreverb_GetParamiv -->|"call"| None_callee
    None_callee[""]
    eaxreverb_GetParamiv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4176a8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4176bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4176bc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4176c8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb90` | — | — | INDIRECTION | No | Yes |
| `0x89fe28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | eaxreverb_GetParamiv | — | WRITE | Yes | Yes |
