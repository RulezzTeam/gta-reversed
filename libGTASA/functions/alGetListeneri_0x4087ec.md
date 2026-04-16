# Function: `alGetListeneri`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4087ec` |
| **Signature** | `void alGetListeneri(ALenum param, ALint * value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x4087ec` .. `0x408887` |

## Function Metadata

**Comment:**

alListener.c:373
DWARF DIE: 21bc3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4087ec
 * Signature: void alGetListeneri(ALenum param, ALint * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALint * | ALint
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alListener.c:373
   DWARF DIE: 21bc3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetListeneri(ALenum param,ALint *value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (value == (ALint *)0x0) {
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00408874;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00408874;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_00408878:
  ALCcontext_DecRef(context);
  return;
LAB_00408874:
  ClearExclusiveLocal();
  goto LAB_00408878;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4087fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4087fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x408804` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x408804` | **CBRANCH** | `` | `(ram, 0x408840, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x408814` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x408814` | **CBRANCH** | `` | `(ram, 0x40884c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x408818` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x408818` | **CBRANCH** | `` | `(ram, 0x408824, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x408820` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 9 | `0x408820` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x408824` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x408824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x40882c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 13 | `0x40882c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x408830` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x408830` | **CBRANCH** | `` | `(ram, 0x408874, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x408834` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x408834` | **CALLOTHER** | `(unique, 0x10000039, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x408834` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 19 | `0x408834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 20 | `0x408834` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x408834` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x408834` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x408834` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x408834` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000039, 1)` | Type cast without changing bit representation |
| 25 | `0x408838` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x408838` | **CBRANCH** | `` | `(ram, 0x40882c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 27 | `0x408848` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x408848` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 29 | `0x40884c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x40884c` | **CBRANCH** | `` | `(ram, 0x408858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x408854` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 32 | `0x408854` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x408858` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x408858` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x408860` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 36 | `0x408860` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x408864` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x408864` | **CBRANCH** | `` | `(ram, 0x408874, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x408868` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x408868` | **CALLOTHER** | `(unique, 0x10000038, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x408868` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 42 | `0x408868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 43 | `0x408868` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x408868` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x408868` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x408868` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x408868` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000038, 1)` | Type cast without changing bit representation |
| 48 | `0x40886c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x40886c` | **CBRANCH** | `` | `(ram, 0x408860, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x408874` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x408874` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x408878` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x408884` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x408884` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x408884` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x408884` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param | (register, 0x4000, 4) | ? | — | — | — | — |
| value | (register, 0x4008, 8) | ? | — | 31 | 31 | 0 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 97 | 318 | 221 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 53 | 319 | 266 |
| context | (register, 0x4000, 8) | ? | — | 21 | 317 | 296 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 90 | 317 | 227 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 46 | 316 | 270 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 101 | 144 | 43 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 94 | 144 | 50 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 99 | 144 | 45 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 57 | 147 | 90 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 50 | 147 | 97 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 55 | 147 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef ALenum int | 1 |
| value | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x408868 | INT_NOTEQUAL@0x40886c |
| cVar2 | (unique, 0x71f00, 1) | 0x408834 | INT_NOTEQUAL@0x408838 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 30

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4087ec | — |
| block_1 | BlockNode | B1 | 0x408840 | — |
| block_2 | BlockNode | B2 | 0x408808 | — |
| block_3 | BlockNode | B3 | 0x40884c | — |
| block_4 | BlockNode | B4 | 0x408850 | — |
| block_5 | BlockNode | B5 | 0x408858 | — |
| block_6 | BlockNode | B6 | 0x408860 | — |
| block_7 | BlockNode | B7 | 0x408868 | — |
| block_8 | BlockNode | B8 | 0x408868 | — |
| block_9 | BlockNode | B9 | 0x408868 | — |
| block_10 | BlockNode | B10 | 0x408818 | — |
| block_11 | BlockNode | B11 | 0x40881c | — |
| block_12 | BlockNode | B12 | 0x408824 | — |
| block_13 | BlockNode | B13 | 0x40882c | — |
| block_14 | BlockNode | B14 | 0x408874 | — |
| block_15 | BlockNode | B15 | 0x408834 | — |
| block_16 | BlockNode | B16 | 0x408834 | — |
| block_17 | BlockNode | B17 | 0x408834 | — |
| block_18 | BlockNode | B18 | 0x408878 | — |
| stmt_0 | StmtNode | call | 0x4087fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4087fc | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x408804 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x408804 | 3 |
| expr_7 | ExprNode | None (ram, 0x408840, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x408814 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x408814 | 5 |
| expr_11 | ExprNode | None (ram, 0x40884c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x408818 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x408818 | 7 |
| expr_15 | ExprNode | None (ram, 0x408824, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x408820 | 8 |
| expr_17 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x408820 | 9 |
| expr_19 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x408824 | 10 |
| expr_21 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x408824 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | load | 0x40882c | 12 |
| expr_25 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x40882c | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x408830 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x408830 | 15 |
| expr_31 | ExprNode | None (ram, 0x408874, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x408834 | 16 |
| expr_33 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | call | 0x408834 | 17 |
| expr_35 | ExprNode | (unique, 0x10000039, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x408834 | 18 |
| expr_37 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_38 | StmtNode | store | 0x408834 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_40 | StmtNode | call | 0x408834 | 20 |
| expr_41 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x408834 | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x408834 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x36, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x408834 | 23 |
| expr_47 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x408834 | 24 |
| expr_49 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000039, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x408838 | 25 |
| expr_51 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x408838 | 26 |
| expr_53 | ExprNode | None (ram, 0x40882c, 1), (unique, 0x31300, 1) | — | — |
| stmt_54 | StmtNode | return | 0x408848 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x408848 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x40884c | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x40884c | 30 |
| expr_61 | ExprNode | None (ram, 0x408858, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | call | 0x408854 | 31 |
| expr_63 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x408854 | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x408858 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x408858 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_70 | StmtNode | load | 0x408860 | 35 |
| expr_71 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x408860 | 36 |
| expr_73 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x408864 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x408864 | 38 |
| expr_77 | ExprNode | None (ram, 0x408874, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x408868 | 39 |
| expr_79 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | call | 0x408868 | 40 |
| expr_81 | ExprNode | (unique, 0x10000038, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x408868 | 41 |
| expr_83 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_84 | StmtNode | store | 0x408868 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_86 | StmtNode | call | 0x408868 | 43 |
| expr_87 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x408868 | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x408868 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x62, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x408868 | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x408868 | 47 |
| expr_95 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000038, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x40886c | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x40886c | 49 |
| expr_99 | ExprNode | None (ram, 0x408860, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | call | 0x408874 | 50 |
| expr_101 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x408874 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x408878 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | call | 0x408884 | 53 |
| expr_107 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | return | 0x408884 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x408884 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x408884 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4087fc | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4087fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x408804 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x408804 | if ((unique, 0x31600, 1)) goto (ram, 0x408840, 1) |  | (ram, 0x408840, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x408814 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x408814 | if ((unique, 0x31600, 1)) goto (ram, 0x40884c, 1) |  | (ram, 0x40884c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x408818 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 7 | 0x408818 | if ((unique, 0x31500, 1)) goto (ram, 0x408824, 1) |  | (ram, 0x408824, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x408820 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 9 | 0x408820 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x25, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x25, 4) | inferred |
| 10 | 0x408824 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 11 | 0x408824 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 12 | 0x40882c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 13 | 0x40882c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 14 | 0x408830 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 15 | 0x408830 | if ((unique, 0x31300, 1)) goto (ram, 0x408874, 1) |  | (ram, 0x408874, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x408834 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x408834 | (unique, 0x10000039, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000039, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 18 | 0x408834 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 19 | 0x408834 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 20 | 0x408834 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 21 | 0x408834 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 22 | 0x408834 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x36, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x36, 4) | inferred |
| 23 | 0x408834 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 24 | 0x408834 | (unique, 0x72200, 1) = cast((unique, 0x10000039, 1)) | (unique, 0x72200, 1) | (unique, 0x10000039, 1) | inferred |
| 25 | 0x408838 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 26 | 0x408838 | if ((unique, 0x31300, 1)) goto (ram, 0x40882c, 1) |  | (ram, 0x40882c, 1), (unique, 0x31300, 1) | inferred |
| 27 | 0x408848 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x408848 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x40884c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 30 | 0x40884c | if ((unique, 0x31500, 1)) goto (ram, 0x408858, 1) |  | (ram, 0x408858, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x408854 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 32 | 0x408854 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x51, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x51, 4) | inferred |
| 33 | 0x408858 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x408858 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 35 | 0x408860 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 36 | 0x408860 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x408864 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 38 | 0x408864 | if ((unique, 0x31300, 1)) goto (ram, 0x408874, 1) |  | (ram, 0x408874, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x408868 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x408868 | (unique, 0x10000038, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000038, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 41 | 0x408868 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 42 | 0x408868 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 43 | 0x408868 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 44 | 0x408868 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 45 | 0x408868 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x62, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x62, 4) | inferred |
| 46 | 0x408868 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 47 | 0x408868 | (unique, 0x72200, 1) = cast((unique, 0x10000038, 1)) | (unique, 0x72200, 1) | (unique, 0x10000038, 1) | inferred |
| 48 | 0x40886c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 49 | 0x40886c | if ((unique, 0x31300, 1)) goto (ram, 0x408860, 1) |  | (ram, 0x408860, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x408874 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 51 | 0x408874 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x408878 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x408884 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x408884 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x408884 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4a, 4) | inferred |
| 56 | 0x408884 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4087ec\n0x408804"]
    BB1["Block 1\n0x408840\n0x408848"]
    BB2["Block 2\n0x408808\n0x408814"]
    BB3["Block 3\n0x40884c\n0x40884c"]
    BB4["Block 4\n0x408850\n0x408854"]
    BB5["Block 5\n0x408858\n0x40885c"]
    BB6["Block 6\n0x408860\n0x408864"]
    BB7["Block 7\n0x408868\n0x408868"]
    BB8["Block 8\n0x408868\n0x408868"]
    BB9["Block 9\n0x408868\n0x40886c"]
    BB10["Block 10\n0x408818\n0x408818"]
    BB11["Block 11\n0x40881c\n0x408820"]
    BB12["Block 12\n0x408824\n0x408828"]
    BB13["Block 13\n0x40882c\n0x408830"]
    BB14["Block 14\n0x408874\n0x408874"]
    BB15["Block 15\n0x408834\n0x408834"]
    BB16["Block 16\n0x408834\n0x408834"]
    BB17["Block 17\n0x408834\n0x408838"]
    BB18["Block 18\n0x408878\n0x408884"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4087ec | 0x408804 | 0 | 2 |
| 1 | 0x408840 | 0x408848 | 1 | 0 |
| 2 | 0x408808 | 0x408814 | 1 | 2 |
| 3 | 0x40884c | 0x40884c | 1 | 2 |
| 4 | 0x408850 | 0x408854 | 1 | 1 |
| 5 | 0x408858 | 0x40885c | 2 | 1 |
| 6 | 0x408860 | 0x408864 | 2 | 2 |
| 7 | 0x408868 | 0x408868 | 1 | 2 |
| 8 | 0x408868 | 0x408868 | 1 | 1 |
| 9 | 0x408868 | 0x40886c | 2 | 2 |
| 10 | 0x408818 | 0x408818 | 1 | 2 |
| 11 | 0x40881c | 0x408820 | 1 | 1 |
| 12 | 0x408824 | 0x408828 | 2 | 1 |
| 13 | 0x40882c | 0x408830 | 2 | 2 |
| 14 | 0x408874 | 0x408874 | 2 | 1 |
| 15 | 0x408834 | 0x408834 | 1 | 2 |
| 16 | 0x408834 | 0x408834 | 1 | 1 |
| 17 | 0x408834 | 0x408838 | 2 | 2 |
| 18 | 0x408878 | 0x408884 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4087ec\n0x408807"]
    BB1["Block 1\n0x408808\n0x408817"]
    BB2["Block 2\n0x408818\n0x40881b"]
    BB3["Block 3\n0x40881c\n0x408823"]
    BB4["Block 4\n0x408824\n0x40882b"]
    BB5["Block 5\n0x40882c\n0x408833"]
    BB6["Block 6\n0x408834\n0x40883b"]
    BB7["Block 7\n0x40883c\n0x40883f"]
    BB8["Block 8\n0x408840\n0x40884b"]
    BB9["Block 9\n0x40884c\n0x40884f"]
    BB10["Block 10\n0x408850\n0x408857"]
    BB11["Block 11\n0x408858\n0x40885f"]
    BB12["Block 12\n0x408860\n0x408867"]
    BB13["Block 13\n0x408868\n0x40886f"]
    BB14["Block 14\n0x408870\n0x408873"]
    BB15["Block 15\n0x408874\n0x408877"]
    BB16["Block 16\n0x408878\n0x408887"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB16
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4087ec | 0x408807 | 7 |
| 1 | 0x408808 | 0x408817 | 4 |
| 2 | 0x408818 | 0x40881b | 1 |
| 3 | 0x40881c | 0x408823 | 2 |
| 4 | 0x408824 | 0x40882b | 2 |
| 5 | 0x40882c | 0x408833 | 2 |
| 6 | 0x408834 | 0x40883b | 2 |
| 7 | 0x40883c | 0x40883f | 1 |
| 8 | 0x408840 | 0x40884b | 3 |
| 9 | 0x40884c | 0x40884f | 1 |
| 10 | 0x408850 | 0x408857 | 2 |
| 11 | 0x408858 | 0x40885f | 2 |
| 12 | 0x408860 | 0x408867 | 2 |
| 13 | 0x408868 | 0x40886f | 2 |
| 14 | 0x408870 | 0x408873 | 1 |
| 15 | 0x408874 | 0x408877 | 1 |
| 16 | 0x408878 | 0x408887 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef ALenum int |
| parameter | value | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alGetListeneri["alGetListeneri"]
    GetContextRef_callee["GetContextRef"]
    alGetListeneri -->|"call"| GetContextRef_callee
    raise_callee["raise"]
    alGetListeneri -->|"call"| raise_callee
    None_callee[""]
    alGetListeneri -->|"call"| None_callee
    None_callee[""]
    alGetListeneri -->|"call"| None_callee
    raise_callee["raise"]
    alGetListeneri -->|"call"| raise_callee
    None_callee[""]
    alGetListeneri -->|"call"| None_callee
    None_callee[""]
    alGetListeneri -->|"call"| None_callee
    None_callee[""]
    alGetListeneri -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetListeneri -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4087fc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408820` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408834` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408834` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x408854` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x408868` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x408868` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x408874` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x408884` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922fa8` | — | — | DATA | No | Yes |
| `0x86c738` | — | — | INDIRECTION | No | Yes |
| `0x89eb68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alGetListeneri | — | WRITE | Yes | Yes |
