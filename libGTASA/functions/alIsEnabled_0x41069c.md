# Function: `alIsEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41069c` |
| **Signature** | `ALboolean alIsEnabled(ALenum capability)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x41069c` .. `0x410723` |

## Function Metadata

**Comment:**

alState.c:95
DWARF DIE: 221a58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41069c
 * Signature: ALboolean alIsEnabled(ALenum capability)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alState.c:95
   DWARF DIE: 221a58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean alIsEnabled(ALenum capability)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALboolean AVar4;
  
                    /* Unresolved local var: ALboolean value@[???]
                       Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    AVar4 = '\0';
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: int _al_err@[???] */
    if (capability == 0x200) {
      AVar4 = context->SourceDistanceModel;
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
          break;
        }
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa002;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      AVar4 = '\0';
    }
    ALCcontext_DecRef(context);
  }
  return AVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4106ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4106ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4106b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x4106b4` | **CBRANCH** | `` | `(ram, 0x4106c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4106b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| 5 | `0x4106bc` | **CBRANCH** | `` | `(ram, 0x4106d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4106c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x4106c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4106c4` | **BRANCH** | `` | `(ram, 0x41070c, 1)` | Unconditional jump to target address |
| 9 | `0x4106c8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x4106cc` | **BRANCH** | `` | `(ram, 0x410714, 1)` | Unconditional jump to target address |
| 11 | `0x4106dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x4106dc` | **CBRANCH** | `` | `(ram, 0x4106e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4106e4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 14 | `0x4106e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4106e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4106e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4106f0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 18 | `0x4106f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4106f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x4106f4` | **CBRANCH** | `` | `(ram, 0x410704, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4106f8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x4106f8` | **CALLOTHER** | `(unique, 0x10000031, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x4106f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4106f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 25 | `0x4106f8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x4106f8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4106f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4106f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4106f8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000031, 1)` | Type cast without changing bit representation |
| 30 | `0x4106fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x4106fc` | **CBRANCH** | `` | `(ram, 0x4106f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x410704` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 33 | `0x410708` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x410708` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x41070c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x4a100, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x41070c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x410710` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 38 | `0x410710` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x410714` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x410714` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x410720` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x410720` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 43 | `0x410720` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| context | (register, 0x4000, 8) | ? | — | 21 | 300 | 279 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 86 | 301 | 215 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 90 | 133 | 43 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 83 | 133 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 88 | 133 | 45 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 79 | 300 | 221 |
| AVar4 | (unique, 0x4a100, 1) | ? | — | 38 | 248 | 210 |
| AVar4 | (register, 0x40a0, 1) | ? | — | 201 | 249 | 48 |
| AVar4 | (register, 0x40a0, 1) | ? | — | 248 | 249 | 1 |
| AVar4 | (register, 0x40a0, 1) | ? | — | 248 | 254 | 6 |
| AVar4 | (register, 0x40a0, 1) | ? | — | 249 | 252 | 3 |
| capability | (register, 0x4000, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| capability | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x4106f8 | INT_NOTEQUAL@0x4106fc |
| AVar4 | (register, 0x40a0, 1) | 0x410714 | COPY@0x410720 |
| AVar4 | (register, 0x40a0, 1) | 0x41070c | MULTIEQUAL@0x410714 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41069c | — |
| block_1 | BlockNode | B1 | 0x4106c8 | — |
| block_2 | BlockNode | B2 | 0x4106b8 | — |
| block_3 | BlockNode | B3 | 0x4106d0 | — |
| block_4 | BlockNode | B4 | 0x4106e0 | — |
| block_5 | BlockNode | B5 | 0x4106e8 | — |
| block_6 | BlockNode | B6 | 0x4106f0 | — |
| block_7 | BlockNode | B7 | 0x410704 | — |
| block_8 | BlockNode | B8 | 0x4106f8 | — |
| block_9 | BlockNode | B9 | 0x4106f8 | — |
| block_10 | BlockNode | B10 | 0x4106f8 | — |
| block_11 | BlockNode | B11 | 0x410708 | — |
| block_12 | BlockNode | B12 | 0x4106c0 | — |
| block_13 | BlockNode | B13 | 0x41070c | — |
| block_14 | BlockNode | B14 | 0x410714 | — |
| stmt_0 | StmtNode | call | 0x4106ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4106ac | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4106b4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4106b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4106c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4106b8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x200, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4106bc | 5 |
| expr_11 | ExprNode | None (ram, 0x4106d0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4106c0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4106c0 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4106c4 | 8 |
| expr_17 | ExprNode | None (ram, 0x41070c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4106c8 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4106cc | 10 |
| expr_21 | ExprNode | None (ram, 0x410714, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4106dc | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4106dc | 12 |
| expr_25 | ExprNode | None (ram, 0x4106e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x4106e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4106e4 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4106e8 | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4106e8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4106f0 | 17 |
| expr_35 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4106f0 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4106f4 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4106f4 | 20 |
| expr_41 | ExprNode | None (ram, 0x410704, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4106f8 | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | call | 0x4106f8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000031, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x4106f8 | 23 |
| expr_47 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_48 | StmtNode | store | 0x4106f8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_50 | StmtNode | call | 0x4106f8 | 25 |
| expr_51 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4106f8 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4106f8 | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4106f8 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4106f8 | 29 |
| expr_59 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000031, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4106fc | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4106fc | 31 |
| expr_63 | ExprNode | None (ram, 0x4106f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | call | 0x410704 | 32 |
| expr_65 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x410708 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x410708 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x41070c | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 1) (unique, 0x4a100, 1), (register, 0x40a0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x41070c | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | call | 0x410710 | 37 |
| expr_75 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x410710 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x410714 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x410714 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | return | 0x410720 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x410720 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x410720 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4106ac | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4106ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x4106b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4106b4 | if ((unique, 0x31600, 1)) goto (ram, 0x4106c8, 1) |  | (ram, 0x4106c8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x4106b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x200, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x200, 4) | inferred |
| 5 | 0x4106bc | if ((register, 0x108, 1)) goto (ram, 0x4106d0, 1) |  | (ram, 0x4106d0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x4106c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x4106c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 8 | 0x4106c4 | branch((ram, 0x41070c, 1)) |  | (ram, 0x41070c, 1) | inferred |
| 9 | 0x4106c8 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x4106cc | branch((ram, 0x410714, 1)) |  | (ram, 0x410714, 1) | inferred |
| 11 | 0x4106dc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 12 | 0x4106dc | if ((unique, 0x31500, 1)) goto (ram, 0x4106e8, 1) |  | (ram, 0x4106e8, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x4106e4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 14 | 0x4106e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x46, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x46, 4) | inferred |
| 15 | 0x4106e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 16 | 0x4106e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 17 | 0x4106f0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 18 | 0x4106f0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 19 | 0x4106f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 20 | 0x4106f4 | if ((unique, 0x31300, 1)) goto (ram, 0x410704, 1) |  | (ram, 0x410704, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x4106f8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x4106f8 | (unique, 0x10000031, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000031, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 23 | 0x4106f8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 24 | 0x4106f8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 25 | 0x4106f8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 26 | 0x4106f8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 27 | 0x4106f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x57, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x57, 4) | inferred |
| 28 | 0x4106f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x4106f8 | (unique, 0x72200, 1) = cast((unique, 0x10000031, 1)) | (unique, 0x72200, 1) | (unique, 0x10000031, 1) | inferred |
| 30 | 0x4106fc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 31 | 0x4106fc | if ((unique, 0x31300, 1)) goto (ram, 0x4106f0, 1) |  | (ram, 0x4106f0, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x410704 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 33 | 0x410708 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x410708 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x41070c | (register, 0x40a0, 1) = phi((unique, 0x4a100, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (unique, 0x4a100, 1), (register, 0x40a0, 1) | inferred |
| 36 | 0x41070c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x410710 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 38 | 0x410710 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2b, 4) | inferred |
| 39 | 0x410714 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 40 | 0x410714 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x410720 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x410720 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 43 | 0x410720 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x41069c\n0x4106b4"]
    BB1["Block 1\n0x4106c8\n0x4106cc"]
    BB2["Block 2\n0x4106b8\n0x4106bc"]
    BB3["Block 3\n0x4106d0\n0x4106dc"]
    BB4["Block 4\n0x4106e0\n0x4106e4"]
    BB5["Block 5\n0x4106e8\n0x4106ec"]
    BB6["Block 6\n0x4106f0\n0x4106f4"]
    BB7["Block 7\n0x410704\n0x410704"]
    BB8["Block 8\n0x4106f8\n0x4106f8"]
    BB9["Block 9\n0x4106f8\n0x4106f8"]
    BB10["Block 10\n0x4106f8\n0x4106fc"]
    BB11["Block 11\n0x410708\n0x410708"]
    BB12["Block 12\n0x4106c0\n0x4106c4"]
    BB13["Block 13\n0x41070c\n0x410710"]
    BB14["Block 14\n0x410714\n0x410720"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41069c | 0x4106b4 | 0 | 2 |
| 1 | 0x4106c8 | 0x4106cc | 1 | 1 |
| 2 | 0x4106b8 | 0x4106bc | 1 | 2 |
| 3 | 0x4106d0 | 0x4106dc | 1 | 2 |
| 4 | 0x4106e0 | 0x4106e4 | 1 | 1 |
| 5 | 0x4106e8 | 0x4106ec | 2 | 1 |
| 6 | 0x4106f0 | 0x4106f4 | 2 | 2 |
| 7 | 0x410704 | 0x410704 | 1 | 1 |
| 8 | 0x4106f8 | 0x4106f8 | 1 | 2 |
| 9 | 0x4106f8 | 0x4106f8 | 1 | 1 |
| 10 | 0x4106f8 | 0x4106fc | 2 | 2 |
| 11 | 0x410708 | 0x410708 | 2 | 1 |
| 12 | 0x4106c0 | 0x4106c4 | 1 | 1 |
| 13 | 0x41070c | 0x410710 | 2 | 1 |
| 14 | 0x410714 | 0x410720 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x41069c\n0x4106b7"]
    BB1["Block 1\n0x4106b8\n0x4106bf"]
    BB2["Block 2\n0x4106c0\n0x4106c7"]
    BB3["Block 3\n0x4106c8\n0x4106cf"]
    BB4["Block 4\n0x4106d0\n0x4106df"]
    BB5["Block 5\n0x4106e0\n0x4106e7"]
    BB6["Block 6\n0x4106e8\n0x4106ef"]
    BB7["Block 7\n0x4106f0\n0x4106f7"]
    BB8["Block 8\n0x4106f8\n0x4106ff"]
    BB9["Block 9\n0x410700\n0x410703"]
    BB10["Block 10\n0x410704\n0x410707"]
    BB11["Block 11\n0x410708\n0x41070b"]
    BB12["Block 12\n0x41070c\n0x410713"]
    BB13["Block 13\n0x410714\n0x410723"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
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
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41069c | 0x4106b7 | 7 |
| 1 | 0x4106b8 | 0x4106bf | 2 |
| 2 | 0x4106c0 | 0x4106c7 | 2 |
| 3 | 0x4106c8 | 0x4106cf | 2 |
| 4 | 0x4106d0 | 0x4106df | 4 |
| 5 | 0x4106e0 | 0x4106e7 | 2 |
| 6 | 0x4106e8 | 0x4106ef | 2 |
| 7 | 0x4106f0 | 0x4106f7 | 2 |
| 8 | 0x4106f8 | 0x4106ff | 2 |
| 9 | 0x410700 | 0x410703 | 1 |
| 10 | 0x410704 | 0x410707 | 1 |
| 11 | 0x410708 | 0x41070b | 1 |
| 12 | 0x41070c | 0x410713 | 2 |
| 13 | 0x410714 | 0x410723 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 6 | 7 |
| 2 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | capability | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alIsEnabled["alIsEnabled"]
    GetContextRef_callee["GetContextRef"]
    alIsEnabled -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alIsEnabled -->|"call"| raise_callee
    None_callee[""]
    alIsEnabled -->|"call"| None_callee
    None_callee[""]
    alIsEnabled -->|"call"| None_callee
    None_callee[""]
    alIsEnabled -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alIsEnabled -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4106ac` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4106e4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4106f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4106f8` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x410704` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x410710` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922e38` | — | — | DATA | No | Yes |
| `0x86c8e0` | — | — | INDIRECTION | No | Yes |
| `0x89f380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alIsEnabled | — | WRITE | Yes | Yes |
