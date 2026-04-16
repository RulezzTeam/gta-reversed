# Function: `LoadAllGamesFromCloud`

| Property | Value |
| -------- | ----- |
| **Address** | `0x433400` |
| **Signature** | `void LoadAllGamesFromCloud(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x433400` .. `0x433403` |

## Function Metadata

**Comment:**

war_media.cpp:475
DWARF DIE: 24f7a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x433400
 * Signature: void LoadAllGamesFromCloud(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_getspecific @ 0x329160 | <EXTERNAL>
 * CALLEE: pthread_key_create @ 0x328db0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: pthread_setspecific @ 0x31b790 | <EXTERNAL>
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: void * | void
 * TYPE: char * | char
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* war_media.cpp:475
   DWARF DIE: 24f7a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void LoadAllGamesFromCloud(void)

{
  jint jVar1;
  void *pvVar2;
  char *pcVar3;
  JNIEnv_conflict *pJStack_28;
  
  pJStack_28 = (JNIEnv_conflict *)0x0;
  if (s_jniEnvKey == 0) {
    pthread_key_create((pthread_key_t *)&s_jniEnvKey,(__destr_function *)0x0);
  }
  else {
    pvVar2 = pthread_getspecific(s_jniEnvKey);
    if (pvVar2 != (void *)0x0) {
      return;
    }
    pJStack_28 = (JNIEnv_conflict *)0x0;
  }
  if (s_vm == (JavaVM_conflict *)0x0) {
    pcVar3 = "Error - could not find JVM!";
  }
  else {
    jVar1 = (*s_vm->functions->AttachCurrentThread)(s_vm,&pJStack_28,(void *)0x0);
    __android_log_print(3,"OSWrapper","AttachCurrentThread: %d, 0x%p",jVar1,pJStack_28);
    if ((jVar1 == 0) && (pJStack_28 != (JNIEnv_conflict *)0x0)) {
      pthread_setspecific(s_jniEnvKey,pJStack_28);
      return;
    }
    pcVar3 = "Error - could not attach thread to JVM!";
  }
  __android_log_print(3,"OSWrapper",pcVar3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41df28` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x41df2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bd528, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x41df2c` | **CBRANCH** | `` | `(ram, 0x41df40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x41df30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329160, 8), (ram, 0x9bd528, 4)` | Direct function call |
| 4 | `0x41df30` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41df30` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41df30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41df38` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x41df38` | **CBRANCH** | `` | `(ram, 0x41dfe0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x41df3c` | **BRANCH** | `` | `(ram, 0x41df50, 1)` | Unconditional jump to target address |
| 10 | `0x41df3c` | **COPY** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x41df4c` | **CALL** | `` | `(ram, 0x328db0, 8), (unique, 0x10000090, 8), (const, 0x0, 8)` | Direct function call |
| 12 | `0x41df4c` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41df4c` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x41df4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41df4c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x9bd528, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x41df4c` | **CAST** | `(unique, 0x10000090, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 17 | `0x41df50` | **MULTIEQUAL** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (ram, 0x9bd520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x41df50` | **MULTIEQUAL** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (ram, 0x9bd528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x41df50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(unique, 0x10000040, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x41df58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9bd520, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x41df58` | **CBRANCH** | `` | `(ram, 0x41dfb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x41df5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 23 | `0x41df5c` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(ram, 0x9bd520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x41df60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x41df68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x41df68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x41df6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (ram, 0x9bd520, 8), (unique, 0x23700, 8), (con...` | Indirect (virtual/computed) function call |
| 28 | `0x41df6c` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41df6c` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41df6c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41df90` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000050, 8), (unique...` | Direct function call |
| 32 | `0x41df90` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41df90` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41df90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x41df90` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 36 | `0x41df90` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x837e67, 8)` | Direct copy/assignment of a value |
| 37 | `0x41df94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x41df94` | **CBRANCH** | `` | `(ram, 0x41dfc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x41df9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x41df9c` | **CBRANCH** | `` | `(ram, 0x41dfc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x41dfa4` | **CALL** | `` | `(ram, 0x31b790, 8), (ram, 0x9bd528, 4), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 42 | `0x41dfa4` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x41dfa4` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x41dfa4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x41dfbc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837e4b, 8)` | Direct copy/assignment of a value |
| 46 | `0x41dfc0` | **BRANCH** | `` | `(ram, 0x41dfd4, 1)` | Unconditional jump to target address |
| 47 | `0x41dfd0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837e85, 8)` | Direct copy/assignment of a value |
| 48 | `0x41dfd4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x41dfd4` | **MULTIEQUAL** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (ram, 0x9bd520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x41dfd4` | **MULTIEQUAL** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (ram, 0x9bd528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x41dfd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x41dfd8` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000060, 8), (regist...` | Direct function call |
| 53 | `0x41dfd8` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x41dfd8` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x41dfd8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x41dfd8` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 57 | `0x41dfe0` | **COPY** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8)` | Direct copy/assignment of a value |
| 58 | `0x41dfe0` | **COPY** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4)` | Direct copy/assignment of a value |
| 59 | `0x41dfec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 60 | `0x41dfec` | **COPY** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8)` | Direct copy/assignment of a value |
| 61 | `0x41dfec` | **COPY** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4)` | Direct copy/assignment of a value |
| 62 | `0x41dfec` | **COPY** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8)` | Direct copy/assignment of a value |
| 63 | `0x41dfec` | **COPY** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4)` | Direct copy/assignment of a value |
| 64 | `0x41dfec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 65 | `0x41dfec` | **COPY** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8)` | Direct copy/assignment of a value |
| 66 | `0x41dfec` | **COPY** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4)` | Direct copy/assignment of a value |
| 67 | `0x41dfec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar1 | (register, 0x4000, 4) | ? | — | 56 | 82 | 26 |
| pvVar2 | (register, 0x4000, 8) | ? | — | 31 | 34 | 3 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 129 | 286 | 157 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 151 | 286 | 135 |
| pcVar3 | (register, 0x4010, 8) | ? | — | 137 | 286 | 149 |
| pJStack_28 | (unique, 0x10000040, 8) | ? | — | 353 | 392 | 39 |
| pJStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 27 | 346 | 319 |
| pJStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 346 | 346 | 0 |
| pJStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 345 | 353 | 8 |
| pJStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 347 | 353 | 6 |
| pJStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 81 | 348 | 267 |
| pJStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 86 | 352 | 266 |
| pJStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 350 | 350 | 0 |
| pJStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 349 | 352 | 3 |
| pJStack_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 349 | 349 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (register, 0x4010, 8) | 0x41dfd4 | CALL@0x41dfd8 |
| pJStack_28 | (stack, 0xffffffffffffffd8, 8) | 0x41df50 | INDIRECT@0x41df6c, MULTIEQUAL@0x41dfd4 |
| pJStack_28 | (stack, 0xffffffffffffffd8, 8) | 0x41dfd4 | INDIRECT@0x41dfd8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 34

## Decompiler AST

Nodes: 149 | Edges: 148

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41df10 | — |
| block_1 | BlockNode | B1 | 0x41df40 | — |
| block_2 | BlockNode | B2 | 0x41df30 | — |
| block_3 | BlockNode | B3 | 0x41dfe0 | — |
| block_4 | BlockNode | B4 | 0x41df3c | — |
| block_5 | BlockNode | B5 | 0x41df50 | — |
| block_6 | BlockNode | B6 | 0x41dfb0 | — |
| block_7 | BlockNode | B7 | 0x41df5c | — |
| block_8 | BlockNode | B8 | 0x41df98 | — |
| block_9 | BlockNode | B9 | 0x41dfa0 | — |
| block_10 | BlockNode | B10 | 0x41dfc4 | — |
| block_11 | BlockNode | B11 | 0x41dfd4 | — |
| stmt_0 | StmtNode | assignment | 0x41df28 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41df2c | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x9bd528, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x41df2c | 2 |
| expr_5 | ExprNode | None (ram, 0x41df40, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x41df30 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x329160, 8), (ram, 0x9bd528, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41df30 | 4 |
| expr_9 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41df30 | 5 |
| expr_11 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41df30 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41df38 | 7 |
| expr_15 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x41df38 | 8 |
| expr_17 | ExprNode | None (ram, 0x41dfe0, 1), (unique, 0x31400, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x41df3c | 9 |
| expr_19 | ExprNode | None (ram, 0x41df50, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x41df3c | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x41df4c | 11 |
| expr_23 | ExprNode | None (ram, 0x328db0, 8), (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41df4c | 12 |
| expr_25 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0xa6, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41df4c | 13 |
| expr_27 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0xa6, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x41df4c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xa6, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41df4c | 15 |
| expr_31 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x9bd528, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41df4c | 16 |
| expr_33 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000070, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41df50 | 17 |
| expr_35 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41df50 | 18 |
| expr_37 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41df50 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd8, 8) (unique, 0x10000040, 8), (stack, 0xfffffffffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x41df58 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (ram, 0x9bd520, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x41df58 | 21 |
| expr_43 | ExprNode | None (ram, 0x41dfb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x41df5c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41df5c | 23 |
| expr_47 | ExprNode | (unique, 0x10000078, 8) (ram, 0x9bd520, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41df60 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x41df68 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x41df68 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | call | 0x41df6c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (ram, 0x9bd520, 8), (unique, 0x2... | — | — |
| stmt_56 | StmtNode | assignment | 0x41df6c | 28 |
| expr_57 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41df6c | 29 |
| expr_59 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x38, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41df6c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x38, 4) | — | — |
| stmt_62 | StmtNode | call | 0x41df90 | 31 |
| expr_63 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000050, 8), (unique, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x41df90 | 32 |
| expr_65 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41df90 | 33 |
| expr_67 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x51, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41df90 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41df90 | 35 |
| expr_71 | ExprNode | (unique, 0x10000050, 8) (const, 0x8371e0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x41df90 | 36 |
| expr_73 | ExprNode | (unique, 0x10000068, 8) (const, 0x837e67, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x41df94 | 37 |
| expr_75 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x41df94 | 38 |
| expr_77 | ExprNode | None (ram, 0x41dfc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x41df9c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x41df9c | 40 |
| expr_81 | ExprNode | None (ram, 0x41dfc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | call | 0x41dfa4 | 41 |
| expr_83 | ExprNode | None (ram, 0x31b790, 8), (ram, 0x9bd528, 4), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41dfa4 | 42 |
| expr_85 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x5c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x41dfa4 | 43 |
| expr_87 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x5c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41dfa4 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41dfbc | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (const, 0x837e4b, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x41dfc0 | 46 |
| expr_93 | ExprNode | None (ram, 0x41dfd4, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x41dfd0 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (const, 0x837e85, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41dfd4 | 48 |
| expr_97 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x41dfd4 | 49 |
| expr_99 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x41dfd4 | 50 |
| expr_101 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41dfd4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | call | 0x41dfd8 | 52 |
| expr_105 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000060, 8), (register,... | — | — |
| stmt_106 | StmtNode | assignment | 0x41dfd8 | 53 |
| expr_107 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x89, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41dfd8 | 54 |
| expr_109 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x89, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x41dfd8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x89, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x41dfd8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000060, 8) (const, 0x8371e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x41dfe0 | 57 |
| expr_115 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x41dfe0 | 58 |
| expr_117 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4) | — | — |
| stmt_118 | StmtNode | return | 0x41dfec | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x41dfec | 60 |
| expr_121 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41dfec | 61 |
| expr_123 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x41dfec | 62 |
| expr_125 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x41dfec | 63 |
| expr_127 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4) | — | — |
| stmt_128 | StmtNode | return | 0x41dfec | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41dfec | 65 |
| expr_131 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41dfec | 66 |
| expr_133 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4) | — | — |
| stmt_134 | StmtNode | return | 0x41dfec | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41df28 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x41df2c | (unique, 0x31500, 1) = int_equal((ram, 0x9bd528, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bd528, 4), (const, 0x0, 4) | inferred |
| 2 | 0x41df2c | if ((unique, 0x31500, 1)) goto (ram, 0x41df40, 1) |  | (ram, 0x41df40, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x41df30 | (register, 0x4000, 8) = (ram, 0x329160, 8)((ram, 0x9bd528, 4)) | (register, 0x4000, 8) | (ram, 0x329160, 8), (ram, 0x9bd528, 4) | inferred |
| 4 | 0x41df30 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x1f, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x41df30 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x1f, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x41df30 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x1f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x41df38 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x41df38 | if ((unique, 0x31400, 1)) goto (ram, 0x41dfe0, 1) |  | (ram, 0x41dfe0, 1), (unique, 0x31400, 1) | inferred |
| 9 | 0x41df3c | branch((ram, 0x41df50, 1)) |  | (ram, 0x41df50, 1) | inferred |
| 10 | 0x41df3c | (unique, 0x10000040, 8) = copy((const, 0x0, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x41df4c | (ram, 0x328db0, 8)((unique, 0x10000090, 8), (const, 0x0, 8)) |  | (ram, 0x328db0, 8), (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 12 | 0x41df4c | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0xa6, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0xa6, 4) | inferred |
| 13 | 0x41df4c | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0xa6, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0xa6, 4) | inferred |
| 14 | 0x41df4c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa6, 4) | inferred |
| 15 | 0x41df4c | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd528, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x9bd528, 8) | inferred |
| 16 | 0x41df4c | (unique, 0x10000090, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000070, 8) | inferred |
| 17 | 0x41df50 | (ram, 0x9bd520, 8) = phi((ram, 0x9bd520, 8), (ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | inferred |
| 18 | 0x41df50 | (ram, 0x9bd528, 4) = phi((ram, 0x9bd528, 4), (ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | inferred |
| 19 | 0x41df50 | (stack, 0xffffffffffffffd8, 8) = phi((unique, 0x10000040, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (unique, 0x10000040, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 20 | 0x41df58 | (unique, 0x31600, 1) = int_equal((ram, 0x9bd520, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9bd520, 8), (const, 0x0, 8) | inferred |
| 21 | 0x41df58 | if ((unique, 0x31600, 1)) goto (ram, 0x41dfb0, 1) |  | (ram, 0x41dfb0, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x41df5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 23 | 0x41df5c | (unique, 0x10000078, 8) = ptrsub((ram, 0x9bd520, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (ram, 0x9bd520, 8), (const, 0x0, 8) | inferred |
| 24 | 0x41df60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 25 | 0x41df68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x41df68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 27 | 0x41df6c | (register, 0x4000, 4) = (register, 0x4040, 8)((ram, 0x9bd520, 8), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (ram, 0x9bd520, 8), (unique, 0x23700, 8), (c... | inferred |
| 28 | 0x41df6c | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x38, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x38, 4) | inferred |
| 29 | 0x41df6c | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x38, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x38, 4) | inferred |
| 30 | 0x41df6c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x38, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x38, 4) | inferred |
| 31 | 0x41df90 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000050, 8), (unique, 0x10000068, 8), (register, 0x4000, 4), (stack, 0xffffffffffffffd8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000050, 8), (uniq... | inferred |
| 32 | 0x41df90 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x51, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x51, 4) | inferred |
| 33 | 0x41df90 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x51, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x51, 4) | inferred |
| 34 | 0x41df90 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x51, 4) | inferred |
| 35 | 0x41df90 | (unique, 0x10000050, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000050, 8) | (const, 0x8371e0, 8) | inferred |
| 36 | 0x41df90 | (unique, 0x10000068, 8) = copy((const, 0x837e67, 8)) | (unique, 0x10000068, 8) | (const, 0x837e67, 8) | inferred |
| 37 | 0x41df94 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 38 | 0x41df94 | if ((unique, 0x31300, 1)) goto (ram, 0x41dfc4, 1) |  | (ram, 0x41dfc4, 1), (unique, 0x31300, 1) | inferred |
| 39 | 0x41df9c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x41df9c | if ((unique, 0x31600, 1)) goto (ram, 0x41dfc4, 1) |  | (ram, 0x41dfc4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x41dfa4 | (ram, 0x31b790, 8)((ram, 0x9bd528, 4), (stack, 0xffffffffffffffd8, 8)) |  | (ram, 0x31b790, 8), (ram, 0x9bd528, 4), (stack, 0xffffffffffffffd8, 8) | inferred |
| 42 | 0x41dfa4 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x5c, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x5c, 4) | inferred |
| 43 | 0x41dfa4 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x5c, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x5c, 4) | inferred |
| 44 | 0x41dfa4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5c, 4) | inferred |
| 45 | 0x41dfbc | (unique, 0x23700, 8) = copy((const, 0x837e4b, 8)) | (unique, 0x23700, 8) | (const, 0x837e4b, 8) | inferred |
| 46 | 0x41dfc0 | branch((ram, 0x41dfd4, 1)) |  | (ram, 0x41dfd4, 1) | inferred |
| 47 | 0x41dfd0 | (unique, 0x23700, 8) = copy((const, 0x837e85, 8)) | (unique, 0x23700, 8) | (const, 0x837e85, 8) | inferred |
| 48 | 0x41dfd4 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x41dfd4 | (ram, 0x9bd520, 8) = phi((ram, 0x9bd520, 8), (ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | inferred |
| 50 | 0x41dfd4 | (ram, 0x9bd528, 4) = phi((ram, 0x9bd528, 4), (ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | inferred |
| 51 | 0x41dfd4 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 52 | 0x41dfd8 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000060, 8), (register, 0x4010, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000060, 8), (regi... | inferred |
| 53 | 0x41dfd8 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x89, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x89, 4) | inferred |
| 54 | 0x41dfd8 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x89, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x89, 4) | inferred |
| 55 | 0x41dfd8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x89, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x89, 4) | inferred |
| 56 | 0x41dfd8 | (unique, 0x10000060, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000060, 8) | (const, 0x8371e0, 8) | inferred |
| 57 | 0x41dfe0 | (ram, 0x9bd520, 8) = copy((ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8) | inferred |
| 58 | 0x41dfe0 | (ram, 0x9bd528, 4) = copy((ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4) | inferred |
| 59 | 0x41dfec | return  |  | (const, 0x0, 8) | inferred |
| 60 | 0x41dfec | (ram, 0x9bd520, 8) = copy((ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8) | inferred |
| 61 | 0x41dfec | (ram, 0x9bd528, 4) = copy((ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4) | inferred |
| 62 | 0x41dfec | (ram, 0x9bd520, 8) = copy((ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8) | inferred |
| 63 | 0x41dfec | (ram, 0x9bd528, 4) = copy((ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4) | inferred |
| 64 | 0x41dfec | return  |  | (const, 0x0, 8) | inferred |
| 65 | 0x41dfec | (ram, 0x9bd520, 8) = copy((ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8) | inferred |
| 66 | 0x41dfec | (ram, 0x9bd528, 4) = copy((ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4) | inferred |
| 67 | 0x41dfec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x41df10\n0x433400"]
    BB1["Block 1\n0x41df40\n0x41df4c"]
    BB2["Block 2\n0x41df30\n0x41df38"]
    BB3["Block 3\n0x41dfe0\n0x41dfec"]
    BB4["Block 4\n0x41df3c\n0x41df3c"]
    BB5["Block 5\n0x41df50\n0x41df58"]
    BB6["Block 6\n0x41dfb0\n0x41dfc0"]
    BB7["Block 7\n0x41df5c\n0x41df94"]
    BB8["Block 8\n0x41df98\n0x41df9c"]
    BB9["Block 9\n0x41dfa0\n0x41dfec"]
    BB10["Block 10\n0x41dfc4\n0x41dfd0"]
    BB11["Block 11\n0x41dfd4\n0x41dfec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41df10 | 0x433400 | 0 | 2 |
| 1 | 0x41df40 | 0x41df4c | 1 | 1 |
| 2 | 0x41df30 | 0x41df38 | 1 | 2 |
| 3 | 0x41dfe0 | 0x41dfec | 1 | 0 |
| 4 | 0x41df3c | 0x41df3c | 1 | 1 |
| 5 | 0x41df50 | 0x41df58 | 2 | 2 |
| 6 | 0x41dfb0 | 0x41dfc0 | 1 | 1 |
| 7 | 0x41df5c | 0x41df94 | 1 | 2 |
| 8 | 0x41df98 | 0x41df9c | 1 | 2 |
| 9 | 0x41dfa0 | 0x41dfec | 1 | 0 |
| 10 | 0x41dfc4 | 0x41dfd0 | 2 | 1 |
| 11 | 0x41dfd4 | 0x41dfec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x433400\n0x433403"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x433400 | 0x433403 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 5 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329160, 8) |
| call_arg | callee: (ram, 0x328db0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (ram, 0x31b790, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAllGamesFromCloud["LoadAllGamesFromCloud"]
    pthread_getspecific_callee["pthread_getspecific"]
    LoadAllGamesFromCloud -->|"call"| pthread_getspecific_callee
    pthread_key_create_callee["pthread_key_create"]
    LoadAllGamesFromCloud -->|"call"| pthread_key_create_callee
    None_callee[""]
    LoadAllGamesFromCloud --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    LoadAllGamesFromCloud -->|"call"| __android_log_print_callee
    pthread_setspecific_callee["pthread_setspecific"]
    LoadAllGamesFromCloud -->|"call"| pthread_setspecific_callee
    __android_log_print_callee["__android_log_print"]
    LoadAllGamesFromCloud -->|"call"| __android_log_print_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_getspecific` | `<EXTERNAL>` | `0x329160` | `0x41df30` | No | Yes | pthread_getspecific |
| `pthread_key_create` | `<EXTERNAL>` | `0x328db0` | `0x41df4c` | No | Yes | pthread_key_create |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41df6c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41df90` | No | Yes | __android_log_print |
| `pthread_setspecific` | `<EXTERNAL>` | `0x31b790` | `0x41dfa4` | No | Yes | pthread_setspecific |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41dfd8` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc48` | — | — | INDIRECTION | No | Yes |
| `0x8a4448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41df10` | NVThreadGetCurrentJNIEnv | LoadAllGamesFromCloud | — | UNCONDITIONAL_JUMP | No | Yes |
