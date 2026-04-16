# Function: `alBuffer3i`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f7fa8` |
| **Signature** | `void alBuffer3i(ALuint buffer, ALenum param, ALint value1, ALint value2, ALint value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x3f7fa8` .. `0x3f8053` |

## Function Metadata

**Comment:**

alBuffer.c:723
DWARF DIE: 20f89e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f7fa8
 * Signature: void alBuffer3i(ALuint buffer, ALenum param, ALint value1, ALint value2, ALint value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALvoid * | ALvoid
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALint int | typedef ALint int
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:723
   DWARF DIE: 20f89e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alBuffer3i(ALuint buffer,ALenum param,ALint value1,ALint value2,ALint value3)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALCcontext *context;
  ALvoid *pAVar4;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???] */
  pAVar4 = LookupUIntMapKey(&context->Device->BufferMap,buffer);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (pAVar4 == (ALvoid *)0x0) {
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f8040;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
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
      if (*pAVar1 != 0) goto LAB_003f8040;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_003f8044:
  ALCcontext_DecRef(context);
  return;
LAB_003f8040:
  ClearExclusiveLocal();
  goto LAB_003f8044;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f7fb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3f7fb8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f7fc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3f7fc0` | **CBRANCH** | `` | `(ram, 0x3f800c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f7fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3f7fc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3f7fcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3f7fd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3f7fd0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f7fe0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3f7fe0` | **CBRANCH** | `` | `(ram, 0x3f8018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3f7fe4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3f7fe4` | **CBRANCH** | `` | `(ram, 0x3f7ff0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3f7fec` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 14 | `0x3f7fec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3f7ff0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3f7ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3f7ff8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 18 | `0x3f7ff8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3f7ffc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x3f7ffc` | **CBRANCH** | `` | `(ram, 0x3f8040, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3f8000` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x3f8000` | **CALLOTHER** | `(unique, 0x10000052, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x3f8000` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3f8000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 25 | `0x3f8000` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x3f8000` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3f8000` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3f8000` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3f8000` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000052, 1)` | Type cast without changing bit representation |
| 30 | `0x3f8004` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x3f8004` | **CBRANCH** | `` | `(ram, 0x3f7ff8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3f8014` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 33 | `0x3f8014` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 34 | `0x3f8018` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x3f8018` | **CBRANCH** | `` | `(ram, 0x3f8024, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3f8020` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 37 | `0x3f8020` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3f8024` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3f8024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3f802c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x3f802c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3f8030` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x3f8030` | **CBRANCH** | `` | `(ram, 0x3f8040, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3f8034` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 45 | `0x3f8034` | **CALLOTHER** | `(unique, 0x10000051, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x3f8034` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3f8034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 48 | `0x3f8034` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x3f8034` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3f8034` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3f8034` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3f8034` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000051, 1)` | Type cast without changing bit representation |
| 53 | `0x3f8038` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 54 | `0x3f8038` | **CBRANCH** | `` | `(ram, 0x3f802c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3f8040` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x3f8040` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3f8044` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3f8050` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x3f8050` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x3f8050` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3f8050` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar4 | (register, 0x4000, 8) | ? | — | 36 | 43 | 7 |
| buffer | (register, 0x4000, 4) | ? | — | 36 | 36 | 0 |
| param | (register, 0x4008, 4) | ? | — | — | — | — |
| value1 | (register, 0x4010, 4) | ? | — | — | — | — |
| value2 | (register, 0x4018, 4) | ? | — | — | — | — |
| value3 | (register, 0x4020, 4) | ? | — | — | — | — |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 113 | 162 | 49 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 106 | 162 | 56 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 111 | 162 | 51 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 69 | 165 | 96 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 62 | 165 | 103 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 67 | 165 | 98 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 102 | 386 | 284 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 58 | 385 | 327 |
| context | (register, 0x4000, 8) | ? | — | 21 | 386 | 365 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 109 | 387 | 278 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 65 | 388 | 323 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value1 | typedef ALint int | 1 |
| value2 | typedef ALint int | 1 |
| value3 | typedef ALint int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x3f8034 | INT_NOTEQUAL@0x3f8038 |
| cVar2 | (unique, 0x71f00, 1) | 0x3f8000 | INT_NOTEQUAL@0x3f8004 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 33

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f7fa8 | — |
| block_1 | BlockNode | B1 | 0x3f800c | — |
| block_2 | BlockNode | B2 | 0x3f7fc4 | — |
| block_3 | BlockNode | B3 | 0x3f8018 | — |
| block_4 | BlockNode | B4 | 0x3f801c | — |
| block_5 | BlockNode | B5 | 0x3f8024 | — |
| block_6 | BlockNode | B6 | 0x3f802c | — |
| block_7 | BlockNode | B7 | 0x3f8034 | — |
| block_8 | BlockNode | B8 | 0x3f8034 | — |
| block_9 | BlockNode | B9 | 0x3f8034 | — |
| block_10 | BlockNode | B10 | 0x3f7fe4 | — |
| block_11 | BlockNode | B11 | 0x3f7fe8 | — |
| block_12 | BlockNode | B12 | 0x3f7ff0 | — |
| block_13 | BlockNode | B13 | 0x3f7ff8 | — |
| block_14 | BlockNode | B14 | 0x3f8040 | — |
| block_15 | BlockNode | B15 | 0x3f8000 | — |
| block_16 | BlockNode | B16 | 0x3f8000 | — |
| block_17 | BlockNode | B17 | 0x3f8000 | — |
| block_18 | BlockNode | B18 | 0x3f8044 | — |
| stmt_0 | StmtNode | call | 0x3f7fb8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f7fb8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f7fc0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3f7fc0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3f800c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3f7fc4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f7fc4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f7fcc | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3f7fd0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3f7fd0 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f7fe0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3f7fe0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3f8018, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f7fe4 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3f7fe4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3f7ff0, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x3f7fec | 13 |
| expr_27 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f7fec | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x31, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f7ff0 | 15 |
| expr_31 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f7ff0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3f7ff8 | 17 |
| expr_35 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f7ff8 | 18 |
| expr_37 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f7ffc | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3f7ffc | 20 |
| expr_41 | ExprNode | None (ram, 0x3f8040, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f8000 | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | call | 0x3f8000 | 22 |
| expr_45 | ExprNode | (unique, 0x10000052, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x3f8000 | 23 |
| expr_47 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_48 | StmtNode | store | 0x3f8000 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_50 | StmtNode | call | 0x3f8000 | 25 |
| expr_51 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f8000 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f8000 | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x42, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f8000 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f8000 | 29 |
| expr_59 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000052, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f8004 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x3f8004 | 31 |
| expr_63 | ExprNode | None (ram, 0x3f7ff8, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | return | 0x3f8014 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f8014 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f8018 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x3f8018 | 35 |
| expr_71 | ExprNode | None (ram, 0x3f8024, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x3f8020 | 36 |
| expr_73 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3f8020 | 37 |
| expr_75 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f8024 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f8024 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_80 | StmtNode | load | 0x3f802c | 40 |
| expr_81 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f802c | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f8030 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3f8030 | 43 |
| expr_87 | ExprNode | None (ram, 0x3f8040, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f8034 | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | call | 0x3f8034 | 45 |
| expr_91 | ExprNode | (unique, 0x10000051, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3f8034 | 46 |
| expr_93 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_94 | StmtNode | store | 0x3f8034 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_96 | StmtNode | call | 0x3f8034 | 48 |
| expr_97 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f8034 | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f8034 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f8034 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f8034 | 52 |
| expr_105 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000051, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f8038 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x3f8038 | 54 |
| expr_109 | ExprNode | None (ram, 0x3f802c, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | call | 0x3f8040 | 55 |
| expr_111 | ExprNode | None (const, 0x1a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3f8040 | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f8044 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | call | 0x3f8050 | 58 |
| expr_117 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | return | 0x3f8050 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f8050 | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x56, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f8050 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f7fb8 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3f7fb8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15, 4) | inferred |
| 2 | 0x3f7fc0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3f7fc0 | if ((unique, 0x31600, 1)) goto (ram, 0x3f800c, 1) |  | (ram, 0x3f800c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3f7fc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3f7fc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3f7fcc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3f7fd0 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3f7fd0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x24, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x24, 4) | inferred |
| 9 | 0x3f7fe0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3f7fe0 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8018, 1) |  | (ram, 0x3f8018, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3f7fe4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 12 | 0x3f7fe4 | if ((unique, 0x31500, 1)) goto (ram, 0x3f7ff0, 1) |  | (ram, 0x3f7ff0, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3f7fec | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 14 | 0x3f7fec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x31, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x31, 4) | inferred |
| 15 | 0x3f7ff0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 16 | 0x3f7ff0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 17 | 0x3f7ff8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 18 | 0x3f7ff8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 19 | 0x3f7ffc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 20 | 0x3f7ffc | if ((unique, 0x31300, 1)) goto (ram, 0x3f8040, 1) |  | (ram, 0x3f8040, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x3f8000 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x3f8000 | (unique, 0x10000052, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000052, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 23 | 0x3f8000 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 24 | 0x3f8000 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 25 | 0x3f8000 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 26 | 0x3f8000 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 27 | 0x3f8000 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x42, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x42, 4) | inferred |
| 28 | 0x3f8000 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x3f8000 | (unique, 0x72200, 1) = cast((unique, 0x10000052, 1)) | (unique, 0x72200, 1) | (unique, 0x10000052, 1) | inferred |
| 30 | 0x3f8004 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 31 | 0x3f8004 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7ff8, 1) |  | (ram, 0x3f7ff8, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x3f8014 | return  |  | (const, 0x0, 8) | inferred |
| 33 | 0x3f8014 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 34 | 0x3f8018 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 35 | 0x3f8018 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8024, 1) |  | (ram, 0x3f8024, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x3f8020 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 37 | 0x3f8020 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5d, 4) | inferred |
| 38 | 0x3f8024 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x3f8024 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 40 | 0x3f802c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x3f802c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 42 | 0x3f8030 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 43 | 0x3f8030 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8040, 1) |  | (ram, 0x3f8040, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x3f8034 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 45 | 0x3f8034 | (unique, 0x10000051, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000051, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 46 | 0x3f8034 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 47 | 0x3f8034 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 48 | 0x3f8034 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 49 | 0x3f8034 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 50 | 0x3f8034 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 51 | 0x3f8034 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x3f8034 | (unique, 0x72200, 1) = cast((unique, 0x10000051, 1)) | (unique, 0x72200, 1) | (unique, 0x10000051, 1) | inferred |
| 53 | 0x3f8038 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 54 | 0x3f8038 | if ((unique, 0x31300, 1)) goto (ram, 0x3f802c, 1) |  | (ram, 0x3f802c, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x3f8040 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 56 | 0x3f8040 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 57 | 0x3f8044 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x3f8050 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x3f8050 | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x3f8050 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x56, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x56, 4) | inferred |
| 61 | 0x3f8050 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7fa8\n0x3f7fc0"]
    BB1["Block 1\n0x3f800c\n0x3f8014"]
    BB2["Block 2\n0x3f7fc4\n0x3f7fe0"]
    BB3["Block 3\n0x3f8018\n0x3f8018"]
    BB4["Block 4\n0x3f801c\n0x3f8020"]
    BB5["Block 5\n0x3f8024\n0x3f8028"]
    BB6["Block 6\n0x3f802c\n0x3f8030"]
    BB7["Block 7\n0x3f8034\n0x3f8034"]
    BB8["Block 8\n0x3f8034\n0x3f8034"]
    BB9["Block 9\n0x3f8034\n0x3f8038"]
    BB10["Block 10\n0x3f7fe4\n0x3f7fe4"]
    BB11["Block 11\n0x3f7fe8\n0x3f7fec"]
    BB12["Block 12\n0x3f7ff0\n0x3f7ff4"]
    BB13["Block 13\n0x3f7ff8\n0x3f7ffc"]
    BB14["Block 14\n0x3f8040\n0x3f8040"]
    BB15["Block 15\n0x3f8000\n0x3f8000"]
    BB16["Block 16\n0x3f8000\n0x3f8000"]
    BB17["Block 17\n0x3f8000\n0x3f8004"]
    BB18["Block 18\n0x3f8044\n0x3f8050"]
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
| 0 | 0x3f7fa8 | 0x3f7fc0 | 0 | 2 |
| 1 | 0x3f800c | 0x3f8014 | 1 | 0 |
| 2 | 0x3f7fc4 | 0x3f7fe0 | 1 | 2 |
| 3 | 0x3f8018 | 0x3f8018 | 1 | 2 |
| 4 | 0x3f801c | 0x3f8020 | 1 | 1 |
| 5 | 0x3f8024 | 0x3f8028 | 2 | 1 |
| 6 | 0x3f802c | 0x3f8030 | 2 | 2 |
| 7 | 0x3f8034 | 0x3f8034 | 1 | 2 |
| 8 | 0x3f8034 | 0x3f8034 | 1 | 1 |
| 9 | 0x3f8034 | 0x3f8038 | 2 | 2 |
| 10 | 0x3f7fe4 | 0x3f7fe4 | 1 | 2 |
| 11 | 0x3f7fe8 | 0x3f7fec | 1 | 1 |
| 12 | 0x3f7ff0 | 0x3f7ff4 | 2 | 1 |
| 13 | 0x3f7ff8 | 0x3f7ffc | 2 | 2 |
| 14 | 0x3f8040 | 0x3f8040 | 2 | 1 |
| 15 | 0x3f8000 | 0x3f8000 | 1 | 2 |
| 16 | 0x3f8000 | 0x3f8000 | 1 | 1 |
| 17 | 0x3f8000 | 0x3f8004 | 2 | 2 |
| 18 | 0x3f8044 | 0x3f8050 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7fa8\n0x3f7fc3"]
    BB1["Block 1\n0x3f7fc4\n0x3f7fe3"]
    BB2["Block 2\n0x3f7fe4\n0x3f7fe7"]
    BB3["Block 3\n0x3f7fe8\n0x3f7fef"]
    BB4["Block 4\n0x3f7ff0\n0x3f7ff7"]
    BB5["Block 5\n0x3f7ff8\n0x3f7fff"]
    BB6["Block 6\n0x3f8000\n0x3f8007"]
    BB7["Block 7\n0x3f8008\n0x3f800b"]
    BB8["Block 8\n0x3f800c\n0x3f8017"]
    BB9["Block 9\n0x3f8018\n0x3f801b"]
    BB10["Block 10\n0x3f801c\n0x3f8023"]
    BB11["Block 11\n0x3f8024\n0x3f802b"]
    BB12["Block 12\n0x3f802c\n0x3f8033"]
    BB13["Block 13\n0x3f8034\n0x3f803b"]
    BB14["Block 14\n0x3f803c\n0x3f803f"]
    BB15["Block 15\n0x3f8040\n0x3f8043"]
    BB16["Block 16\n0x3f8044\n0x3f8053"]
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
| 0 | 0x3f7fa8 | 0x3f7fc3 | 7 |
| 1 | 0x3f7fc4 | 0x3f7fe3 | 8 |
| 2 | 0x3f7fe4 | 0x3f7fe7 | 1 |
| 3 | 0x3f7fe8 | 0x3f7fef | 2 |
| 4 | 0x3f7ff0 | 0x3f7ff7 | 2 |
| 5 | 0x3f7ff8 | 0x3f7fff | 2 |
| 6 | 0x3f8000 | 0x3f8007 | 2 |
| 7 | 0x3f8008 | 0x3f800b | 1 |
| 8 | 0x3f800c | 0x3f8017 | 3 |
| 9 | 0x3f8018 | 0x3f801b | 1 |
| 10 | 0x3f801c | 0x3f8023 | 2 |
| 11 | 0x3f8024 | 0x3f802b | 2 |
| 12 | 0x3f802c | 0x3f8033 | 2 |
| 13 | 0x3f8034 | 0x3f803b | 2 |
| 14 | 0x3f803c | 0x3f803f | 1 |
| 15 | 0x3f8040 | 0x3f8043 | 1 |
| 16 | 0x3f8044 | 0x3f8053 | 4 |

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
| parameter | buffer | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value1 | typedef ALint int |
| parameter | value2 | typedef ALint int |
| parameter | value3 | typedef ALint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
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
    alBuffer3i["alBuffer3i"]
    GetContextRef_callee["GetContextRef"]
    alBuffer3i -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alBuffer3i -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alBuffer3i -->|"call"| raise_callee
    None_callee[""]
    alBuffer3i -->|"call"| None_callee
    None_callee[""]
    alBuffer3i -->|"call"| None_callee
    raise_callee["raise"]
    alBuffer3i -->|"call"| raise_callee
    None_callee[""]
    alBuffer3i -->|"call"| None_callee
    None_callee[""]
    alBuffer3i -->|"call"| None_callee
    None_callee[""]
    alBuffer3i -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alBuffer3i -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f7fb8` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f7fd0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f7fec` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8000` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8000` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8020` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8034` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8034` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f8040` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f8050` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9231e8` | — | — | DATA | No | Yes |
| `0x86c2c0` | — | — | INDIRECTION | No | Yes |
| `0x89d728` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alBuffer3i | — | WRITE | Yes | Yes |
