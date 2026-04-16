# Function: `alGetError`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4069f0` |
| **Signature** | `ALenum alGetError(void)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x4069f0` .. `0x406a47` |

## Function Metadata

**Comment:**

alError.c:46
DWARF DIE: 21a1af
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4069f0
 * Signature: ALenum alGetError(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alError.c:46
   DWARF DIE: 21a1af
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum alGetError(void)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALenum AVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALenum errorCode@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    if (TrapALError != '\0') {
      raise(5);
    }
    AVar4 = 0xa004;
  }
  else {
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
      AVar4 = *pAVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    ALCcontext_DecRef(context);
  }
  return AVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4069fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4069fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x406a00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x406a00` | **CBRANCH** | `` | `(ram, 0x406a1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x406a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x406a08` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 6 | `0x406a08` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x406a0c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x406a0c` | **CALLOTHER** | `(unique, 0x10000025, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x406a0c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 10 | `0x406a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x406a0c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x406a0c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x406a0c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x406a0c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x406a0c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000025, 1)` | Type cast without changing bit representation |
| 16 | `0x406a10` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x406a10` | **CBRANCH** | `` | `(ram, 0x406a08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x406a14` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x406a14` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x406a18` | **BRANCH** | `` | `(ram, 0x406a38, 1)` | Unconditional jump to target address |
| 21 | `0x406a28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x406a28` | **CBRANCH** | `` | `(ram, 0x406a34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x406a30` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 24 | `0x406a30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x406a34` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 26 | `0x406a34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x406a38` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x46200, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x406a38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x406a44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 30 | `0x406a44` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 31 | `0x406a44` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x72200, 1) | ? | — | 33 | 174 | 141 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 37 | 85 | 48 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 30 | 85 | 55 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 35 | 85 | 50 |
| AVar4 | (unique, 0x46200, 4) | ? | — | 27 | 145 | 118 |
| AVar4 | (register, 0x4098, 4) | ? | — | 117 | 145 | 28 |
| AVar4 | (register, 0x4098, 4) | ? | — | 145 | 146 | 1 |
| context | (register, 0x4000, 8) | ? | — | 17 | 173 | 156 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 27 | 173 | 146 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x406a0c | INT_NOTEQUAL@0x406a10 |
| AVar4 | (register, 0x4098, 4) | 0x406a38 | COPY@0x406a44 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4069f0 | — |
| block_1 | BlockNode | B1 | 0x406a1c | — |
| block_2 | BlockNode | B2 | 0x406a2c | — |
| block_3 | BlockNode | B3 | 0x406a34 | — |
| block_4 | BlockNode | B4 | 0x406a04 | — |
| block_5 | BlockNode | B5 | 0x406a08 | — |
| block_6 | BlockNode | B6 | 0x406a0c | — |
| block_7 | BlockNode | B7 | 0x406a0c | — |
| block_8 | BlockNode | B8 | 0x406a14 | — |
| block_9 | BlockNode | B9 | 0x406a38 | — |
| stmt_0 | StmtNode | call | 0x4069fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4069fc | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x406a00 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x406a00 | 3 |
| expr_7 | ExprNode | None (ram, 0x406a1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x406a04 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_10 | StmtNode | load | 0x406a08 | 5 |
| expr_11 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x406a08 | 6 |
| expr_13 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x406a0c | 7 |
| expr_15 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | call | 0x406a0c | 8 |
| expr_17 | ExprNode | (unique, 0x10000025, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x406a0c | 9 |
| expr_19 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_20 | StmtNode | store | 0x406a0c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x406a0c | 11 |
| expr_23 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x406a0c | 12 |
| expr_25 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x406a0c | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x406a0c | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x406a0c | 15 |
| expr_31 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000025, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x406a10 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x406a10 | 17 |
| expr_35 | ExprNode | None (ram, 0x406a08, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | call | 0x406a14 | 18 |
| expr_37 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x406a14 | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x28, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x406a18 | 20 |
| expr_41 | ExprNode | None (ram, 0x406a38, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x406a28 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x406a28 | 22 |
| expr_45 | ExprNode | None (ram, 0x406a34, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x406a30 | 23 |
| expr_47 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x406a30 | 24 |
| expr_49 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x40, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x406a34 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 4) (const, 0xa004, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x406a34 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x406a38 | 27 |
| expr_55 | ExprNode | (register, 0x4098, 4) (unique, 0x46200, 4), (register, 0x4098, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x406a38 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | return | 0x406a44 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x406a44 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x406a44 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4069fc | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4069fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11, 4) | inferred |
| 2 | 0x406a00 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x406a00 | if ((unique, 0x31600, 1)) goto (ram, 0x406a1c, 1) |  | (ram, 0x406a1c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x406a04 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 5 | 0x406a08 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 6 | 0x406a08 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 7 | 0x406a0c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x406a0c | (unique, 0x10000025, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000025, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 9 | 0x406a0c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 10 | 0x406a0c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 11 | 0x406a0c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 12 | 0x406a0c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 13 | 0x406a0c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x22, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x22, 4) | inferred |
| 14 | 0x406a0c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 15 | 0x406a0c | (unique, 0x72200, 1) = cast((unique, 0x10000025, 1)) | (unique, 0x72200, 1) | (unique, 0x10000025, 1) | inferred |
| 16 | 0x406a10 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 17 | 0x406a10 | if ((unique, 0x31300, 1)) goto (ram, 0x406a08, 1) |  | (ram, 0x406a08, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x406a14 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x406a14 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28, 4) | inferred |
| 20 | 0x406a18 | branch((ram, 0x406a38, 1)) |  | (ram, 0x406a38, 1) | inferred |
| 21 | 0x406a28 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 22 | 0x406a28 | if ((unique, 0x31500, 1)) goto (ram, 0x406a34, 1) |  | (ram, 0x406a34, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x406a30 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 24 | 0x406a30 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x40, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x40, 4) | inferred |
| 25 | 0x406a34 | (register, 0x4098, 4) = copy((const, 0xa004, 4)) | (register, 0x4098, 4) | (const, 0xa004, 4) | inferred |
| 26 | 0x406a34 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 27 | 0x406a38 | (register, 0x4098, 4) = phi((unique, 0x46200, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x46200, 4), (register, 0x4098, 4) | inferred |
| 28 | 0x406a38 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x406a44 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 30 | 0x406a44 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 31 | 0x406a44 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4069f0\n0x406a00"]
    BB1["Block 1\n0x406a1c\n0x406a28"]
    BB2["Block 2\n0x406a2c\n0x406a30"]
    BB3["Block 3\n0x406a34\n0x406a34"]
    BB4["Block 4\n0x406a04\n0x406a04"]
    BB5["Block 5\n0x406a08\n0x406a0c"]
    BB6["Block 6\n0x406a0c\n0x406a0c"]
    BB7["Block 7\n0x406a0c\n0x406a10"]
    BB8["Block 8\n0x406a14\n0x406a18"]
    BB9["Block 9\n0x406a38\n0x406a44"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4069f0 | 0x406a00 | 0 | 2 |
| 1 | 0x406a1c | 0x406a28 | 1 | 2 |
| 2 | 0x406a2c | 0x406a30 | 1 | 1 |
| 3 | 0x406a34 | 0x406a34 | 2 | 1 |
| 4 | 0x406a04 | 0x406a04 | 1 | 1 |
| 5 | 0x406a08 | 0x406a0c | 2 | 2 |
| 6 | 0x406a0c | 0x406a0c | 1 | 1 |
| 7 | 0x406a0c | 0x406a10 | 2 | 2 |
| 8 | 0x406a14 | 0x406a18 | 1 | 1 |
| 9 | 0x406a38 | 0x406a44 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4069f0\n0x406a03"]
    BB1["Block 1\n0x406a04\n0x406a07"]
    BB2["Block 2\n0x406a08\n0x406a13"]
    BB3["Block 3\n0x406a14\n0x406a1b"]
    BB4["Block 4\n0x406a1c\n0x406a2b"]
    BB5["Block 5\n0x406a2c\n0x406a33"]
    BB6["Block 6\n0x406a34\n0x406a37"]
    BB7["Block 7\n0x406a38\n0x406a47"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4069f0 | 0x406a03 | 5 |
| 1 | 0x406a04 | 0x406a07 | 1 |
| 2 | 0x406a08 | 0x406a13 | 3 |
| 3 | 0x406a14 | 0x406a1b | 2 |
| 4 | 0x406a1c | 0x406a2b | 4 |
| 5 | 0x406a2c | 0x406a33 | 2 |
| 6 | 0x406a34 | 0x406a37 | 1 |
| 7 | 0x406a38 | 0x406a47 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alGetError["alGetError"]
    GetContextRef_callee["GetContextRef"]
    alGetError -->|"call"| GetContextRef_callee
    None_callee[""]
    alGetError -->|"call"| None_callee
    None_callee[""]
    alGetError -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetError -->|"call"| ALCcontext_DecRef_callee
    raise_callee["raise"]
    alGetError -->|"call"| raise_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4069fc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x406a0c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x406a0c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x406a14` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x406a30` | No | Yes | raise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922ed8` | — | — | DATA | No | Yes |
| `0x86c668` | — | — | INDIRECTION | No | Yes |
| `0x89e798` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alGetError | — | WRITE | Yes | Yes |
