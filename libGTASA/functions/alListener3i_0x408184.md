# Function: `alListener3i`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408184` |
| **Signature** | `void alListener3i(ALenum param, ALint value1, ALint value2, ALint value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x408184` .. `0x408217` |

## Function Metadata

**Comment:**

alListener.c:185
DWARF DIE: 21b6d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x408184
 * Signature: void alListener3i(ALenum param, ALint value1, ALint value2, ALint value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alListener3f @ 0x407cd4 | (global)
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALint int | typedef ALint int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:185
   DWARF DIE: 21b6d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alListener3i(ALenum param,ALint value1,ALint value2,ALint value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  if ((param | 2U) == 0x1006) {
    alListener3f(param,(float)value1,(float)value2,(float)value3);
    return;
  }
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) {
      ClearExclusiveLocal();
      break;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa002;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x408190` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise OR |
| 1 | `0x408198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x1006, 4)` | Integer equality comparison (==) |
| 2 | `0x40819c` | **CBRANCH** | `` | `(ram, 0x4081b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4081a4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 4 | `0x4081a8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4010, 4)` | P-code operation |
| 5 | `0x4081ac` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4018, 4)` | P-code operation |
| 6 | `0x4081b4` | **CALL** | `` | `(ram, 0x407cd4, 8), (register, 0x4000, 4), (register, 0x5000, 4), (re...` | Direct function call |
| 7 | `0x4081b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x4081b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4081b4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 10 | `0x4081b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 11 | `0x4081b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4081c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x4081c0` | **CBRANCH** | `` | `(ram, 0x4081f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4081d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x4081d0` | **CBRANCH** | `` | `(ram, 0x4081dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4081d8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 17 | `0x4081d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4081dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4081dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4081e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 21 | `0x4081e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4081e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x4081e8` | **CBRANCH** | `` | `(ram, 0x408204, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4081ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x4081ec` | **CALLOTHER** | `(unique, 0x10000033, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x4081ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4081ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 28 | `0x4081ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x4081ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4081ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4081ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4081ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000033, 1)` | Type cast without changing bit representation |
| 33 | `0x4081f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 34 | `0x4081f0` | **CBRANCH** | `` | `(ram, 0x4081e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x408200` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x408200` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 37 | `0x408204` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x408208` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x408214` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x408214` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x408214` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x408214` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT2FLOAT | P-code operation |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 87 | 359 | 272 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 91 | 134 | 43 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 84 | 134 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 89 | 134 | 45 |
| context | (register, 0x4000, 8) | ? | — | 57 | 358 | 301 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 80 | 358 | 278 |
| param | (register, 0x4000, 4) | ? | — | 16 | 54 | 38 |
| value1 | (register, 0x4008, 4) | ? | — | 36 | 36 | 0 |
| value2 | (register, 0x4010, 4) | ? | — | 41 | 41 | 0 |
| value3 | (register, 0x4018, 4) | ? | — | 46 | 46 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef ALenum int | 1 |
| value1 | typedef ALint int | 1 |
| value2 | typedef ALint int | 1 |
| value3 | typedef ALint int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4081ec | INT_NOTEQUAL@0x4081f0 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x408184 | — |
| block_1 | BlockNode | B1 | 0x4081a0 | — |
| block_2 | BlockNode | B2 | 0x4081b8 | — |
| block_3 | BlockNode | B3 | 0x4081f8 | — |
| block_4 | BlockNode | B4 | 0x4081c4 | — |
| block_5 | BlockNode | B5 | 0x4081d4 | — |
| block_6 | BlockNode | B6 | 0x4081dc | — |
| block_7 | BlockNode | B7 | 0x4081e4 | — |
| block_8 | BlockNode | B8 | 0x408204 | — |
| block_9 | BlockNode | B9 | 0x4081ec | — |
| block_10 | BlockNode | B10 | 0x4081ec | — |
| block_11 | BlockNode | B11 | 0x4081ec | — |
| block_12 | BlockNode | B12 | 0x408208 | — |
| stmt_0 | StmtNode | assignment | 0x408190 | 0 |
| expr_1 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x408198 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x1006, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x40819c | 2 |
| expr_5 | ExprNode | None (ram, 0x4081b8, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4081a4 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4081a8 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4081ac | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (register, 0x4018, 4) | — | — |
| stmt_12 | StmtNode | call | 0x4081b4 | 6 |
| expr_13 | ExprNode | None (ram, 0x407cd4, 8), (register, 0x4000, 4), (register, 0x5000, 4), (regis... | — | — |
| stmt_14 | StmtNode | return | 0x4081b4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4081b4 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x36, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4081b4 | 9 |
| expr_19 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_20 | StmtNode | call | 0x4081b8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4081b8 | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x39, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4081c0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4081c0 | 13 |
| expr_27 | ExprNode | None (ram, 0x4081f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4081d0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4081d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x4081dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4081d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4081d8 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x47, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4081dc | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4081dc | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4081e4 | 20 |
| expr_41 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4081e4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4081e8 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4081e8 | 23 |
| expr_47 | ExprNode | None (ram, 0x408204, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4081ec | 24 |
| expr_49 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4081ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000033, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x4081ec | 26 |
| expr_53 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_54 | StmtNode | store | 0x4081ec | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4081ec | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4081ec | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4081ec | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4081ec | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4081ec | 32 |
| expr_65 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000033, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4081f0 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4081f0 | 34 |
| expr_69 | ExprNode | None (ram, 0x4081e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | return | 0x408200 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x408200 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | call | 0x408204 | 37 |
| expr_75 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x408208 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | call | 0x408214 | 39 |
| expr_79 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | return | 0x408214 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x408214 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x68, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x408214 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x408190 | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 1 | 0x408198 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x1006, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x1006, 4) | inferred |
| 2 | 0x40819c | if ((register, 0x108, 1)) goto (ram, 0x4081b8, 1) |  | (ram, 0x4081b8, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4081a4 | (register, 0x5000, 4) = int2float((register, 0x4008, 4)) | (register, 0x5000, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x4081a8 | (register, 0x5020, 4) = int2float((register, 0x4010, 4)) | (register, 0x5020, 4) | (register, 0x4010, 4) | inferred |
| 5 | 0x4081ac | (register, 0x5040, 4) = int2float((register, 0x4018, 4)) | (register, 0x5040, 4) | (register, 0x4018, 4) | inferred |
| 6 | 0x4081b4 | (ram, 0x407cd4, 8)((register, 0x4000, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x407cd4, 8), (register, 0x4000, 4), (register, 0x5000, 4), (... | inferred |
| 7 | 0x4081b4 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x4081b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x36, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x36, 4) | inferred |
| 9 | 0x4081b4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 10 | 0x4081b8 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 11 | 0x4081b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x39, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x39, 4) | inferred |
| 12 | 0x4081c0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4081c0 | if ((unique, 0x31600, 1)) goto (ram, 0x4081f8, 1) |  | (ram, 0x4081f8, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x4081d0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 15 | 0x4081d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4081dc, 1) |  | (ram, 0x4081dc, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x4081d8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 17 | 0x4081d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x47, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x47, 4) | inferred |
| 18 | 0x4081dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 19 | 0x4081dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 20 | 0x4081e4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 21 | 0x4081e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 22 | 0x4081e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 23 | 0x4081e8 | if ((unique, 0x31300, 1)) goto (ram, 0x408204, 1) |  | (ram, 0x408204, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x4081ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x4081ec | (unique, 0x10000033, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000033, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 26 | 0x4081ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 27 | 0x4081ec | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 28 | 0x4081ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 29 | 0x4081ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 30 | 0x4081ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x58, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x58, 4) | inferred |
| 31 | 0x4081ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x4081ec | (unique, 0x72200, 1) = cast((unique, 0x10000033, 1)) | (unique, 0x72200, 1) | (unique, 0x10000033, 1) | inferred |
| 33 | 0x4081f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 34 | 0x4081f0 | if ((unique, 0x31300, 1)) goto (ram, 0x4081e4, 1) |  | (ram, 0x4081e4, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x408200 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x408200 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x408204 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 38 | 0x408208 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x408214 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x408214 | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x408214 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x68, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x68, 4) | inferred |
| 42 | 0x408214 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x408184\n0x40819c"]
    BB1["Block 1\n0x4081a0\n0x4081b4"]
    BB2["Block 2\n0x4081b8\n0x4081c0"]
    BB3["Block 3\n0x4081f8\n0x408200"]
    BB4["Block 4\n0x4081c4\n0x4081d0"]
    BB5["Block 5\n0x4081d4\n0x4081d8"]
    BB6["Block 6\n0x4081dc\n0x4081e0"]
    BB7["Block 7\n0x4081e4\n0x4081e8"]
    BB8["Block 8\n0x408204\n0x408204"]
    BB9["Block 9\n0x4081ec\n0x4081ec"]
    BB10["Block 10\n0x4081ec\n0x4081ec"]
    BB11["Block 11\n0x4081ec\n0x4081f0"]
    BB12["Block 12\n0x408208\n0x408214"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408184 | 0x40819c | 0 | 2 |
| 1 | 0x4081a0 | 0x4081b4 | 1 | 0 |
| 2 | 0x4081b8 | 0x4081c0 | 1 | 2 |
| 3 | 0x4081f8 | 0x408200 | 1 | 0 |
| 4 | 0x4081c4 | 0x4081d0 | 1 | 2 |
| 5 | 0x4081d4 | 0x4081d8 | 1 | 1 |
| 6 | 0x4081dc | 0x4081e0 | 2 | 1 |
| 7 | 0x4081e4 | 0x4081e8 | 2 | 2 |
| 8 | 0x408204 | 0x408204 | 1 | 1 |
| 9 | 0x4081ec | 0x4081ec | 1 | 2 |
| 10 | 0x4081ec | 0x4081ec | 1 | 1 |
| 11 | 0x4081ec | 0x4081f0 | 2 | 2 |
| 12 | 0x408208 | 0x408214 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x408184\n0x40819f"]
    BB1["Block 1\n0x4081a0\n0x4081b7"]
    BB2["Block 2\n0x4081b8\n0x4081c3"]
    BB3["Block 3\n0x4081c4\n0x4081d3"]
    BB4["Block 4\n0x4081d4\n0x4081db"]
    BB5["Block 5\n0x4081dc\n0x4081e3"]
    BB6["Block 6\n0x4081e4\n0x4081eb"]
    BB7["Block 7\n0x4081ec\n0x4081f3"]
    BB8["Block 8\n0x4081f4\n0x4081f7"]
    BB9["Block 9\n0x4081f8\n0x408203"]
    BB10["Block 10\n0x408204\n0x408207"]
    BB11["Block 11\n0x408208\n0x408217"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x408184 | 0x40819f | 7 |
| 1 | 0x4081a0 | 0x4081b7 | 6 |
| 2 | 0x4081b8 | 0x4081c3 | 3 |
| 3 | 0x4081c4 | 0x4081d3 | 4 |
| 4 | 0x4081d4 | 0x4081db | 2 |
| 5 | 0x4081dc | 0x4081e3 | 2 |
| 6 | 0x4081e4 | 0x4081eb | 2 |
| 7 | 0x4081ec | 0x4081f3 | 2 |
| 8 | 0x4081f4 | 0x4081f7 | 1 |
| 9 | 0x4081f8 | 0x408203 | 3 |
| 10 | 0x408204 | 0x408207 | 1 |
| 11 | 0x408208 | 0x408217 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef ALenum int |
| parameter | value1 | typedef ALint int |
| parameter | value2 | typedef ALint int |
| parameter | value3 | typedef ALint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407cd4, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alListener3i["alListener3i"]
    alListener3f_callee["alListener3f"]
    alListener3i -->|"call"| alListener3f_callee
    GetContextRef_callee["GetContextRef"]
    alListener3i -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alListener3i -->|"call"| raise_callee
    None_callee[""]
    alListener3i -->|"call"| None_callee
    None_callee[""]
    alListener3i -->|"call"| None_callee
    None_callee[""]
    alListener3i -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alListener3i -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alListener3f` | `—` | `0x407cd4` | `0x4081b4` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4081b8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4081d8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4081ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4081ec` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x408204` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x408214` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922f58` | — | — | DATA | No | Yes |
| `0x86c710` | — | — | INDIRECTION | No | Yes |
| `0x89eac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alListener3i | — | WRITE | Yes | Yes |
