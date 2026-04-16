# Function: `lp_GetParamf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41964c` |
| **Signature** | `void lp_GetParamf(ALfilter * filter, ALCcontext * context, ALenum param, ALfloat * val)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x41964c` .. `0x4196c7` |

## Function Metadata

**Comment:**

alFilter.c:385
DWARF DIE: 229a18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41964c
 * Signature: void lp_GetParamf(ALfilter * filter, ALCcontext * context, ALenum param, ALfloat * val)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALfilter * | ALfilter
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alFilter.c:385
   DWARF DIE: 229a18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void lp_GetParamf(ALfilter *filter,ALCcontext *context,ALenum param,ALfloat *val)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  
  if (param == 2) {
    *val = filter->GainHF;
  }
  else if (param == 1) {
    *val = filter->Gain;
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
| 0 | `0x41965c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x419660` | **CBRANCH** | `` | `(ram, 0x419678, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x419664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3 | `0x419668` | **CBRANCH** | `` | `(ram, 0x419684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x41966c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x41966c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x419670` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 7 | `0x419670` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x419674` | **BRANCH** | `` | `(ram, 0x4196bc, 1)` | Unconditional jump to target address |
| 9 | `0x419678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x419678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x41967c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x41967c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x419680` | **BRANCH** | `` | `(ram, 0x4196bc, 1)` | Unconditional jump to target address |
| 14 | `0x419690` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x419690` | **CBRANCH** | `` | `(ram, 0x41969c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x419698` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 17 | `0x419698` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41969c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x41969c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4196a4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 21 | `0x4196a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4196a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x4196a8` | **CBRANCH** | `` | `(ram, 0x4196b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4196ac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x4196ac` | **CALLOTHER** | `(unique, 0x1000002b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x4196ac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4196ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 28 | `0x4196ac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x4196ac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4196ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4196ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4196ac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000002b, 1)` | Type cast without changing bit representation |
| 33 | `0x4196b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x4196b0` | **CBRANCH** | `` | `(ram, 0x4196a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4196b8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 36 | `0x4196bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4196c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x4196c4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 39 | `0x4196c4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 40 | `0x4196c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| bVar3 | (unique, 0x72200, 1) | ? | — | 83 | 224 | 141 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 87 | 117 | 30 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 80 | 117 | 37 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 85 | 117 | 32 |
| filter | (register, 0x4000, 8) | ? | — | 218 | 219 | 1 |
| context | (register, 0x4008, 8) | ? | — | 220 | 220 | 0 |
| param | (register, 0x4010, 4) | ? | — | 22 | 33 | 11 |
| val | (register, 0x4018, 8) | ? | — | 44 | 95 | 51 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 76 | 220 | 144 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter | ALfilter * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |
| val | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4196ac | INT_NOTEQUAL@0x4196b0 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 19

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41964c | — |
| block_1 | BlockNode | B1 | 0x419678 | — |
| block_2 | BlockNode | B2 | 0x419664 | — |
| block_3 | BlockNode | B3 | 0x419684 | — |
| block_4 | BlockNode | B4 | 0x419694 | — |
| block_5 | BlockNode | B5 | 0x41969c | — |
| block_6 | BlockNode | B6 | 0x4196a4 | — |
| block_7 | BlockNode | B7 | 0x4196b8 | — |
| block_8 | BlockNode | B8 | 0x4196ac | — |
| block_9 | BlockNode | B9 | 0x4196ac | — |
| block_10 | BlockNode | B10 | 0x4196ac | — |
| block_11 | BlockNode | B11 | 0x41966c | — |
| block_12 | BlockNode | B12 | 0x4196bc | — |
| stmt_0 | StmtNode | assignment | 0x41965c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x419660 | 1 |
| expr_3 | ExprNode | None (ram, 0x419678, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x419664 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x419668 | 3 |
| expr_7 | ExprNode | None (ram, 0x419684, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x41966c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41966c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | store | 0x419670 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x419670 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x419674 | 8 |
| expr_17 | ExprNode | None (ram, 0x4196bc, 1) | — | — |
| stmt_18 | StmtNode | load | 0x419678 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x419678 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | store | 0x41967c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41967c | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5f, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x419680 | 13 |
| expr_27 | ExprNode | None (ram, 0x4196bc, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x419690 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x419690 | 15 |
| expr_31 | ExprNode | None (ram, 0x41969c, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x419698 | 16 |
| expr_33 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x419698 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41969c | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x41969c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4196a4 | 20 |
| expr_41 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4196a4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4196a8 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4196a8 | 23 |
| expr_47 | ExprNode | None (ram, 0x4196b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4196ac | 24 |
| expr_49 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4196ac | 25 |
| expr_51 | ExprNode | (unique, 0x1000002b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x4196ac | 26 |
| expr_53 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_54 | StmtNode | store | 0x4196ac | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4196ac | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4196ac | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4196ac | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4196ac | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4196ac | 32 |
| expr_65 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000002b, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4196b0 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4196b0 | 34 |
| expr_69 | ExprNode | None (ram, 0x4196a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | call | 0x4196b8 | 35 |
| expr_71 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4196bc | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | return | 0x4196c4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4196c4 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4196c4 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_80 | StmtNode | return | 0x4196c4 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41965c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x419660 | if ((register, 0x108, 1)) goto (ram, 0x419678, 1) |  | (ram, 0x419678, 1), (register, 0x108, 1) | inferred |
| 2 | 0x419664 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 3 | 0x419668 | if ((register, 0x108, 1)) goto (ram, 0x419684, 1) |  | (ram, 0x419684, 1), (register, 0x108, 1) | inferred |
| 4 | 0x41966c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x41966c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x419670 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 7 | 0x419670 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 8 | 0x419674 | branch((ram, 0x4196bc, 1)) |  | (ram, 0x4196bc, 1) | inferred |
| 9 | 0x419678 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x419678 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x41967c | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x41967c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5f, 4) | inferred |
| 13 | 0x419680 | branch((ram, 0x4196bc, 1)) |  | (ram, 0x4196bc, 1) | inferred |
| 14 | 0x419690 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 15 | 0x419690 | if ((unique, 0x31500, 1)) goto (ram, 0x41969c, 1) |  | (ram, 0x41969c, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x419698 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 17 | 0x419698 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x43, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x43, 4) | inferred |
| 18 | 0x41969c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 19 | 0x41969c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 20 | 0x4196a4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 21 | 0x4196a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 22 | 0x4196a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 23 | 0x4196a8 | if ((unique, 0x31300, 1)) goto (ram, 0x4196b8, 1) |  | (ram, 0x4196b8, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x4196ac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x4196ac | (unique, 0x1000002b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000002b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 26 | 0x4196ac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 27 | 0x4196ac | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 28 | 0x4196ac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 29 | 0x4196ac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 30 | 0x4196ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x54, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x54, 4) | inferred |
| 31 | 0x4196ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x4196ac | (unique, 0x72200, 1) = cast((unique, 0x1000002b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000002b, 1) | inferred |
| 33 | 0x4196b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 34 | 0x4196b0 | if ((unique, 0x31300, 1)) goto (ram, 0x4196a4, 1) |  | (ram, 0x4196a4, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x4196b8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 36 | 0x4196bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x4196c4 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x4196c4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x4196c4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 40 | 0x4196c4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x41964c\n0x419660"]
    BB1["Block 1\n0x419678\n0x419680"]
    BB2["Block 2\n0x419664\n0x419668"]
    BB3["Block 3\n0x419684\n0x419690"]
    BB4["Block 4\n0x419694\n0x419698"]
    BB5["Block 5\n0x41969c\n0x4196a0"]
    BB6["Block 6\n0x4196a4\n0x4196a8"]
    BB7["Block 7\n0x4196b8\n0x4196c4"]
    BB8["Block 8\n0x4196ac\n0x4196ac"]
    BB9["Block 9\n0x4196ac\n0x4196ac"]
    BB10["Block 10\n0x4196ac\n0x4196b0"]
    BB11["Block 11\n0x41966c\n0x419674"]
    BB12["Block 12\n0x4196bc\n0x4196c4"]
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
| 0 | 0x41964c | 0x419660 | 0 | 2 |
| 1 | 0x419678 | 0x419680 | 1 | 1 |
| 2 | 0x419664 | 0x419668 | 1 | 2 |
| 3 | 0x419684 | 0x419690 | 1 | 2 |
| 4 | 0x419694 | 0x419698 | 1 | 1 |
| 5 | 0x41969c | 0x4196a0 | 2 | 1 |
| 6 | 0x4196a4 | 0x4196a8 | 2 | 2 |
| 7 | 0x4196b8 | 0x4196c4 | 1 | 0 |
| 8 | 0x4196ac | 0x4196ac | 1 | 2 |
| 9 | 0x4196ac | 0x4196ac | 1 | 1 |
| 10 | 0x4196ac | 0x4196b0 | 2 | 2 |
| 11 | 0x41966c | 0x419674 | 1 | 1 |
| 12 | 0x4196bc | 0x4196c4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x41964c\n0x419663"]
    BB1["Block 1\n0x419664\n0x41966b"]
    BB2["Block 2\n0x41966c\n0x419677"]
    BB3["Block 3\n0x419678\n0x419683"]
    BB4["Block 4\n0x419684\n0x419693"]
    BB5["Block 5\n0x419694\n0x41969b"]
    BB6["Block 6\n0x41969c\n0x4196a3"]
    BB7["Block 7\n0x4196a4\n0x4196ab"]
    BB8["Block 8\n0x4196ac\n0x4196b3"]
    BB9["Block 9\n0x4196b4\n0x4196b7"]
    BB10["Block 10\n0x4196b8\n0x4196bb"]
    BB11["Block 11\n0x4196bc\n0x4196c7"]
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
| 0 | 0x41964c | 0x419663 | 6 |
| 1 | 0x419664 | 0x41966b | 2 |
| 2 | 0x41966c | 0x419677 | 3 |
| 3 | 0x419678 | 0x419683 | 3 |
| 4 | 0x419684 | 0x419693 | 4 |
| 5 | 0x419694 | 0x41969b | 2 |
| 6 | 0x41969c | 0x4196a3 | 2 |
| 7 | 0x4196a4 | 0x4196ab | 2 |
| 8 | 0x4196ac | 0x4196b3 | 2 |
| 9 | 0x4196b4 | 0x4196b7 | 1 |
| 10 | 0x4196b8 | 0x4196bb | 1 |
| 11 | 0x4196bc | 0x4196c7 | 3 |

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
| parameter | filter | ALfilter * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |
| parameter | val | ALfloat * |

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
    lp_GetParamf["lp_GetParamf"]
    raise_callee["raise"]
    lp_GetParamf -->|"call"| raise_callee
    None_callee[""]
    lp_GetParamf -->|"call"| None_callee
    None_callee[""]
    lp_GetParamf -->|"call"| None_callee
    None_callee[""]
    lp_GetParamf -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x419698` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4196ac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4196ac` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4196b8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cd18` | — | — | INDIRECTION | No | Yes |
| `0x8a0440` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | lp_GetParamf | — | WRITE | Yes | Yes |
