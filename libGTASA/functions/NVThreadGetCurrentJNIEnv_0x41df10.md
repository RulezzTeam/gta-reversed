# Function: `NVThreadGetCurrentJNIEnv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41df10` |
| **Signature** | `JNIEnv.conflict * NVThreadGetCurrentJNIEnv(void)` |
| **Return Type** | `JNIEnv.conflict *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x41df10` .. `0x41dfef` |

## Function Metadata

**Comment:**

nv_thread.cpp:41
DWARF DIE: 23a061
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41df10
 * Signature: JNIEnv.conflict * NVThreadGetCurrentJNIEnv(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_getspecific @ 0x329160 | <EXTERNAL>
 * CALLEE: pthread_key_create @ 0x328db0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: pthread_setspecific @ 0x31b790 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* nv_thread.cpp:41
   DWARF DIE: 23a061
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

JNIEnv_conflict * NVThreadGetCurrentJNIEnv(void)

{
  jint jVar1;
  char *pcVar2;
  JNIEnv_conflict *local_28;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  local_28 = (JNIEnv_conflict *)0x0;
  if (s_jniEnvKey == 0) {
    pthread_key_create((pthread_key_t *)&s_jniEnvKey,(__destr_function *)0x0);
  }
  else {
    local_28 = pthread_getspecific(s_jniEnvKey);
    if (local_28 != (JNIEnv_conflict *)0x0) {
      return local_28;
    }
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: int error@[???] */
  if (s_vm == (JavaVM_conflict *)0x0) {
    pcVar2 = "Error - could not find JVM!";
  }
  else {
                    /* Begin: inline jint AttachCurrentThread(_JavaVM * this, JNIEnv.conflict * *
                       p_env, void * thr_args) */
    jVar1 = (*s_vm->functions->AttachCurrentThread)(s_vm,&local_28,(void *)0x0);
    __android_log_print(3,"OSWrapper","AttachCurrentThread: %d, 0x%p",jVar1,local_28);
    if ((jVar1 == 0) && (local_28 != (JNIEnv_conflict *)0x0)) {
      pthread_setspecific(s_jniEnvKey,local_28);
      return local_28;
    }
    pcVar2 = "Error - could not attach thread to JVM!";
  }
  __android_log_print(3,"OSWrapper",pcVar2);
  return (JNIEnv_conflict *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41df28` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x41df2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bd528, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x41df2c` | **CBRANCH** | `` | `(ram, 0x41df40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x41df30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329160, 8), (ram, 0x9bd528, 4)` | Direct function call |
| 4 | `0x41df30` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41df30` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41df30` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41df38` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x41df38` | **CBRANCH** | `` | `(ram, 0x41dfe0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x41df4c` | **CALL** | `` | `(ram, 0x328db0, 8), (unique, 0x10000088, 8), (const, 0x0, 8)` | Direct function call |
| 10 | `0x41df4c` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41df4c` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41df4c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x41df4c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x9bd528, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x41df4c` | **CAST** | `(unique, 0x10000088, 8)` | `(unique, 0x10000068, 8)` | Type cast without changing bit representation |
| 15 | `0x41df50` | **MULTIEQUAL** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (ram, 0x9bd520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x41df50` | **MULTIEQUAL** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (ram, 0x9bd528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x41df50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x41df58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9bd520, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x41df58` | **CBRANCH** | `` | `(ram, 0x41dfb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x41df5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 21 | `0x41df5c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(ram, 0x9bd520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x41df60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x41df68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x41df68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x41df6c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (ram, 0x9bd520, 8), (unique, 0x23700, 8), (con...` | Indirect (virtual/computed) function call |
| 26 | `0x41df6c` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41df6c` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41df6c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41df90` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000048, 8), (unique...` | Direct function call |
| 30 | `0x41df90` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x41df90` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x41df90` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41df90` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 34 | `0x41df90` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x837e67, 8)` | Direct copy/assignment of a value |
| 35 | `0x41df94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x41df94` | **CBRANCH** | `` | `(ram, 0x41dfc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x41df9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x41df9c` | **CBRANCH** | `` | `(ram, 0x41dfc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x41dfa4` | **CALL** | `` | `(ram, 0x31b790, 8), (ram, 0x9bd528, 4), (stack, 0xffffffffffffffd8, 8)` | Direct function call |
| 40 | `0x41dfa4` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x41dfa4` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x41dfa4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x41dfbc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837e4b, 8)` | Direct copy/assignment of a value |
| 44 | `0x41dfc0` | **BRANCH** | `` | `(ram, 0x41dfd4, 1)` | Unconditional jump to target address |
| 45 | `0x41dfd0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837e85, 8)` | Direct copy/assignment of a value |
| 46 | `0x41dfd4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x41dfd4` | **MULTIEQUAL** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (ram, 0x9bd520, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x41dfd4` | **MULTIEQUAL** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (ram, 0x9bd528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x41dfd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x41dfd8` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000058, 8), (regist...` | Direct function call |
| 51 | `0x41dfd8` | **INDIRECT** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x41dfd8` | **INDIRECT** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x41dfd8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x41dfd8` | **COPY** | `(unique, 0x10000058, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 55 | `0x41dfe0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x41dfe0` | **COPY** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8)` | Direct copy/assignment of a value |
| 57 | `0x41dfe0` | **COPY** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4)` | Direct copy/assignment of a value |
| 58 | `0x41dfe0` | **COPY** | `(register, 0x4000, 8)` | `(stack, 0xffffffffffffffd8, 8)` | Direct copy/assignment of a value |
| 59 | `0x41dfe0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 60 | `0x41dfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 61 | `0x41dfec` | **COPY** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8)` | Direct copy/assignment of a value |
| 62 | `0x41dfec` | **COPY** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4)` | Direct copy/assignment of a value |
| 63 | `0x41dfec` | **COPY** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8)` | Direct copy/assignment of a value |
| 64 | `0x41dfec` | **COPY** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4)` | Direct copy/assignment of a value |
| 65 | `0x41dfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 66 | `0x41dfec` | **COPY** | `(ram, 0x9bd520, 8)` | `(ram, 0x9bd520, 8)` | Direct copy/assignment of a value |
| 67 | `0x41dfec` | **COPY** | `(ram, 0x9bd528, 4)` | `(ram, 0x9bd528, 4)` | Direct copy/assignment of a value |
| 68 | `0x41dfec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 128 | 285 | 157 |
| pcVar2 | (unique, 0x23700, 8) | ? | — | 150 | 285 | 135 |
| pcVar2 | (register, 0x4010, 8) | ? | — | 136 | 285 | 149 |
| jVar1 | (register, 0x4000, 4) | ? | — | 55 | 81 | 26 |
| local_28 | (register, 0x4000, 8) | ? | — | 30 | 410 | 380 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 26 | 345 | 319 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 345 | 345 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 344 | 352 | 8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 346 | 352 | 6 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 80 | 347 | 267 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 85 | 351 | 266 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 349 | 404 | 55 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 348 | 351 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 348 | 348 | 0 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_28 | JNIEnv.conflict * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar2 | (register, 0x4010, 8) | 0x41dfd4 | CALL@0x41dfd8 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x41df50 | INDIRECT@0x41df6c, MULTIEQUAL@0x41dfd4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x41dfd4 | INDIRECT@0x41dfd8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 35

## Decompiler AST

Nodes: 150 | Edges: 149

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41df10 | — |
| block_1 | BlockNode | B1 | 0x41df40 | — |
| block_2 | BlockNode | B2 | 0x41df30 | — |
| block_3 | BlockNode | B3 | 0x41dfe0 | — |
| block_4 | BlockNode | B4 | 0x41df50 | — |
| block_5 | BlockNode | B5 | 0x41dfb0 | — |
| block_6 | BlockNode | B6 | 0x41df5c | — |
| block_7 | BlockNode | B7 | 0x41df98 | — |
| block_8 | BlockNode | B8 | 0x41dfa0 | — |
| block_9 | BlockNode | B9 | 0x41dfc4 | — |
| block_10 | BlockNode | B10 | 0x41dfd4 | — |
| stmt_0 | StmtNode | assignment | 0x41df28 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffffd8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41df2c | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0x9bd528, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x41df2c | 2 |
| expr_5 | ExprNode | None (ram, 0x41df40, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x41df30 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x329160, 8), (ram, 0x9bd528, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41df30 | 4 |
| expr_9 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41df30 | 5 |
| expr_11 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41df30 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41df38 | 7 |
| expr_15 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x41df38 | 8 |
| expr_17 | ExprNode | None (ram, 0x41dfe0, 1), (unique, 0x31400, 1) | — | — |
| stmt_18 | StmtNode | call | 0x41df4c | 9 |
| expr_19 | ExprNode | None (ram, 0x328db0, 8), (unique, 0x10000088, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41df4c | 10 |
| expr_21 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0xa5, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41df4c | 11 |
| expr_23 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0xa5, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41df4c | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0xa5, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x41df4c | 13 |
| expr_27 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x9bd528, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41df4c | 14 |
| expr_29 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000068, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41df50 | 15 |
| expr_31 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41df50 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41df50 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (register, 0x4... | — | — |
| stmt_36 | StmtNode | assignment | 0x41df58 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (ram, 0x9bd520, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x41df58 | 19 |
| expr_39 | ExprNode | None (ram, 0x41dfb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x41df5c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41df5c | 21 |
| expr_43 | ExprNode | (unique, 0x10000070, 8) (ram, 0x9bd520, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41df60 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_46 | StmtNode | load | 0x41df68 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41df68 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | call | 0x41df6c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (ram, 0x9bd520, 8), (unique, 0x2... | — | — |
| stmt_52 | StmtNode | assignment | 0x41df6c | 26 |
| expr_53 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41df6c | 27 |
| expr_55 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x37, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41df6c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x37, 4) | — | — |
| stmt_58 | StmtNode | call | 0x41df90 | 29 |
| expr_59 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000048, 8), (unique, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x41df90 | 30 |
| expr_61 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x41df90 | 31 |
| expr_63 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41df90 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41df90 | 33 |
| expr_67 | ExprNode | (unique, 0x10000048, 8) (const, 0x8371e0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41df90 | 34 |
| expr_69 | ExprNode | (unique, 0x10000060, 8) (const, 0x837e67, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41df94 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x41df94 | 36 |
| expr_73 | ExprNode | None (ram, 0x41dfc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x41df9c | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x41df9c | 38 |
| expr_77 | ExprNode | None (ram, 0x41dfc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | call | 0x41dfa4 | 39 |
| expr_79 | ExprNode | None (ram, 0x31b790, 8), (ram, 0x9bd528, 4), (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41dfa4 | 40 |
| expr_81 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41dfa4 | 41 |
| expr_83 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x41dfa4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x41dfbc | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (const, 0x837e4b, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x41dfc0 | 44 |
| expr_89 | ExprNode | None (ram, 0x41dfd4, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x41dfd0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (const, 0x837e85, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x41dfd4 | 46 |
| expr_93 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41dfd4 | 47 |
| expr_95 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41dfd4 | 48 |
| expr_97 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41dfd4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | call | 0x41dfd8 | 50 |
| expr_101 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000058, 8), (register,... | — | — |
| stmt_102 | StmtNode | assignment | 0x41dfd8 | 51 |
| expr_103 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8), (const, 0x88, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x41dfd8 | 52 |
| expr_105 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4), (const, 0x88, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41dfd8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x88, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41dfd8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000058, 8) (const, 0x8371e0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x41dfe0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x41dfe0 | 56 |
| expr_113 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x41dfe0 | 57 |
| expr_115 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41dfe0 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (stack, 0xffffffffffffffd8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41dfe0 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | return | 0x41dfec | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41dfec | 61 |
| expr_123 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x41dfec | 62 |
| expr_125 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x41dfec | 63 |
| expr_127 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x41dfec | 64 |
| expr_129 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4) | — | — |
| stmt_130 | StmtNode | return | 0x41dfec | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41dfec | 66 |
| expr_133 | ExprNode | (ram, 0x9bd520, 8) (ram, 0x9bd520, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x41dfec | 67 |
| expr_135 | ExprNode | (ram, 0x9bd528, 4) (ram, 0x9bd528, 4) | — | — |
| stmt_136 | StmtNode | return | 0x41dfec | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41df28 | (stack, 0xffffffffffffffd8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffd8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x41df2c | (unique, 0x31500, 1) = int_equal((ram, 0x9bd528, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bd528, 4), (const, 0x0, 4) | inferred |
| 2 | 0x41df2c | if ((unique, 0x31500, 1)) goto (ram, 0x41df40, 1) |  | (ram, 0x41df40, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x41df30 | (register, 0x4000, 8) = (ram, 0x329160, 8)((ram, 0x9bd528, 4)) | (register, 0x4000, 8) | (ram, 0x329160, 8), (ram, 0x9bd528, 4) | inferred |
| 4 | 0x41df30 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x1e, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x1e, 4) | inferred |
| 5 | 0x41df30 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x1e, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x1e, 4) | inferred |
| 6 | 0x41df30 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x1e, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x1e, 4) | inferred |
| 7 | 0x41df38 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x41df38 | if ((unique, 0x31400, 1)) goto (ram, 0x41dfe0, 1) |  | (ram, 0x41dfe0, 1), (unique, 0x31400, 1) | inferred |
| 9 | 0x41df4c | (ram, 0x328db0, 8)((unique, 0x10000088, 8), (const, 0x0, 8)) |  | (ram, 0x328db0, 8), (unique, 0x10000088, 8), (const, 0x0, 8) | inferred |
| 10 | 0x41df4c | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0xa5, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0xa5, 4) | inferred |
| 11 | 0x41df4c | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0xa5, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0xa5, 4) | inferred |
| 12 | 0x41df4c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0xa5, 4) | inferred |
| 13 | 0x41df4c | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd528, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x9bd528, 8) | inferred |
| 14 | 0x41df4c | (unique, 0x10000088, 8) = cast((unique, 0x10000068, 8)) | (unique, 0x10000088, 8) | (unique, 0x10000068, 8) | inferred |
| 15 | 0x41df50 | (ram, 0x9bd520, 8) = phi((ram, 0x9bd520, 8), (ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | inferred |
| 16 | 0x41df50 | (ram, 0x9bd528, 4) = phi((ram, 0x9bd528, 4), (ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | inferred |
| 17 | 0x41df50 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (register, 0x4000, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x41df58 | (unique, 0x31600, 1) = int_equal((ram, 0x9bd520, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9bd520, 8), (const, 0x0, 8) | inferred |
| 19 | 0x41df58 | if ((unique, 0x31600, 1)) goto (ram, 0x41dfb0, 1) |  | (ram, 0x41dfb0, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x41df5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 21 | 0x41df5c | (unique, 0x10000070, 8) = ptrsub((ram, 0x9bd520, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (ram, 0x9bd520, 8), (const, 0x0, 8) | inferred |
| 22 | 0x41df60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 23 | 0x41df68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x41df68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x41df6c | (register, 0x4000, 4) = (register, 0x4040, 8)((ram, 0x9bd520, 8), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (ram, 0x9bd520, 8), (unique, 0x23700, 8), (c... | inferred |
| 26 | 0x41df6c | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x37, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x37, 4) | inferred |
| 27 | 0x41df6c | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x37, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x37, 4) | inferred |
| 28 | 0x41df6c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x37, 4) | inferred |
| 29 | 0x41df90 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000048, 8), (unique, 0x10000060, 8), (register, 0x4000, 4), (stack, 0xffffffffffffffd8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000048, 8), (uniq... | inferred |
| 30 | 0x41df90 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x50, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x50, 4) | inferred |
| 31 | 0x41df90 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x50, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x50, 4) | inferred |
| 32 | 0x41df90 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x50, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x50, 4) | inferred |
| 33 | 0x41df90 | (unique, 0x10000048, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000048, 8) | (const, 0x8371e0, 8) | inferred |
| 34 | 0x41df90 | (unique, 0x10000060, 8) = copy((const, 0x837e67, 8)) | (unique, 0x10000060, 8) | (const, 0x837e67, 8) | inferred |
| 35 | 0x41df94 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x41df94 | if ((unique, 0x31300, 1)) goto (ram, 0x41dfc4, 1) |  | (ram, 0x41dfc4, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x41df9c | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x41df9c | if ((unique, 0x31600, 1)) goto (ram, 0x41dfc4, 1) |  | (ram, 0x41dfc4, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x41dfa4 | (ram, 0x31b790, 8)((ram, 0x9bd528, 4), (stack, 0xffffffffffffffd8, 8)) |  | (ram, 0x31b790, 8), (ram, 0x9bd528, 4), (stack, 0xffffffffffffffd8, 8) | inferred |
| 40 | 0x41dfa4 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x5b, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x5b, 4) | inferred |
| 41 | 0x41dfa4 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x5b, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x5b, 4) | inferred |
| 42 | 0x41dfa4 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x5b, 4) | inferred |
| 43 | 0x41dfbc | (unique, 0x23700, 8) = copy((const, 0x837e4b, 8)) | (unique, 0x23700, 8) | (const, 0x837e4b, 8) | inferred |
| 44 | 0x41dfc0 | branch((ram, 0x41dfd4, 1)) |  | (ram, 0x41dfd4, 1) | inferred |
| 45 | 0x41dfd0 | (unique, 0x23700, 8) = copy((const, 0x837e85, 8)) | (unique, 0x23700, 8) | (const, 0x837e85, 8) | inferred |
| 46 | 0x41dfd4 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x41dfd4 | (ram, 0x9bd520, 8) = phi((ram, 0x9bd520, 8), (ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (ram, 0x9bd520, 8) | inferred |
| 48 | 0x41dfd4 | (ram, 0x9bd528, 4) = phi((ram, 0x9bd528, 4), (ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (ram, 0x9bd528, 4) | inferred |
| 49 | 0x41dfd4 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 50 | 0x41dfd8 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000058, 8), (register, 0x4010, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000058, 8), (regi... | inferred |
| 51 | 0x41dfd8 | (ram, 0x9bd520, 8) = indirect((ram, 0x9bd520, 8), (const, 0x88, 4)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8), (const, 0x88, 4) | inferred |
| 52 | 0x41dfd8 | (ram, 0x9bd528, 4) = indirect((ram, 0x9bd528, 4), (const, 0x88, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4), (const, 0x88, 4) | inferred |
| 53 | 0x41dfd8 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x88, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x88, 4) | inferred |
| 54 | 0x41dfd8 | (unique, 0x10000058, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000058, 8) | (const, 0x8371e0, 8) | inferred |
| 55 | 0x41dfe0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x41dfe0 | (ram, 0x9bd520, 8) = copy((ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8) | inferred |
| 57 | 0x41dfe0 | (ram, 0x9bd528, 4) = copy((ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4) | inferred |
| 58 | 0x41dfe0 | (register, 0x4000, 8) = copy((stack, 0xffffffffffffffd8, 8)) | (register, 0x4000, 8) | (stack, 0xffffffffffffffd8, 8) | inferred |
| 59 | 0x41dfe0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x41dfec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x41dfec | (ram, 0x9bd520, 8) = copy((ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8) | inferred |
| 62 | 0x41dfec | (ram, 0x9bd528, 4) = copy((ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4) | inferred |
| 63 | 0x41dfec | (ram, 0x9bd520, 8) = copy((ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8) | inferred |
| 64 | 0x41dfec | (ram, 0x9bd528, 4) = copy((ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4) | inferred |
| 65 | 0x41dfec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x41dfec | (ram, 0x9bd520, 8) = copy((ram, 0x9bd520, 8)) | (ram, 0x9bd520, 8) | (ram, 0x9bd520, 8) | inferred |
| 67 | 0x41dfec | (ram, 0x9bd528, 4) = copy((ram, 0x9bd528, 4)) | (ram, 0x9bd528, 4) | (ram, 0x9bd528, 4) | inferred |
| 68 | 0x41dfec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x41df10\n0x41df2c"]
    BB1["Block 1\n0x41df40\n0x41df4c"]
    BB2["Block 2\n0x41df30\n0x41df38"]
    BB3["Block 3\n0x41dfe0\n0x41dfec"]
    BB4["Block 4\n0x41df50\n0x41df58"]
    BB5["Block 5\n0x41dfb0\n0x41dfc0"]
    BB6["Block 6\n0x41df5c\n0x41df94"]
    BB7["Block 7\n0x41df98\n0x41df9c"]
    BB8["Block 8\n0x41dfa0\n0x41dfec"]
    BB9["Block 9\n0x41dfc4\n0x41dfd0"]
    BB10["Block 10\n0x41dfd4\n0x41dfec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41df10 | 0x41df2c | 0 | 2 |
| 1 | 0x41df40 | 0x41df4c | 1 | 1 |
| 2 | 0x41df30 | 0x41df38 | 1 | 2 |
| 3 | 0x41dfe0 | 0x41dfec | 1 | 0 |
| 4 | 0x41df50 | 0x41df58 | 2 | 2 |
| 5 | 0x41dfb0 | 0x41dfc0 | 1 | 1 |
| 6 | 0x41df5c | 0x41df94 | 1 | 2 |
| 7 | 0x41df98 | 0x41df9c | 1 | 2 |
| 8 | 0x41dfa0 | 0x41dfec | 1 | 0 |
| 9 | 0x41dfc4 | 0x41dfd0 | 2 | 1 |
| 10 | 0x41dfd4 | 0x41dfec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x41df10\n0x41df2f"]
    BB1["Block 1\n0x41df30\n0x41df3b"]
    BB2["Block 2\n0x41df3c\n0x41df3f"]
    BB3["Block 3\n0x41df40\n0x41df4f"]
    BB4["Block 4\n0x41df50\n0x41df5b"]
    BB5["Block 5\n0x41df5c\n0x41df97"]
    BB6["Block 6\n0x41df98\n0x41df9f"]
    BB7["Block 7\n0x41dfa0\n0x41dfaf"]
    BB8["Block 8\n0x41dfb0\n0x41dfc3"]
    BB9["Block 9\n0x41dfc4\n0x41dfd3"]
    BB10["Block 10\n0x41dfd4\n0x41dfdf"]
    BB11["Block 11\n0x41dfe0\n0x41dfef"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41df10 | 0x41df2f | 8 |
| 1 | 0x41df30 | 0x41df3b | 3 |
| 2 | 0x41df3c | 0x41df3f | 1 |
| 3 | 0x41df40 | 0x41df4f | 4 |
| 4 | 0x41df50 | 0x41df5b | 3 |
| 5 | 0x41df5c | 0x41df97 | 15 |
| 6 | 0x41df98 | 0x41df9f | 2 |
| 7 | 0x41dfa0 | 0x41dfaf | 4 |
| 8 | 0x41dfb0 | 0x41dfc3 | 5 |
| 9 | 0x41dfc4 | 0x41dfd3 | 4 |
| 10 | 0x41dfd4 | 0x41dfdf | 3 |
| 11 | 0x41dfe0 | 0x41dfef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 4 | 10 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVThreadGetCurrentJNIEnv["NVThreadGetCurrentJNIEnv"]
    AND_ScreenSetWakeLock_caller["AND_ScreenSetWakeLock"]
    AND_ScreenSetWakeLock_caller --> NVThreadGetCurrentJNIEnv
    NvUtilSetLocalAppValue_caller["NvUtilSetLocalAppValue"]
    NvUtilSetLocalAppValue_caller --> NVThreadGetCurrentJNIEnv
    OS_SystemGetBuildinfo_caller["OS_SystemGetBuildinfo"]
    OS_SystemGetBuildinfo_caller --> NVThreadGetCurrentJNIEnv
    OS_BillingPurchasePrice_caller["OS_BillingPurchasePrice"]
    OS_BillingPurchasePrice_caller --> NVThreadGetCurrentJNIEnv
    NvUtilHasLocalAppValue_caller["NvUtilHasLocalAppValue"]
    NvUtilHasLocalAppValue_caller --> NVThreadGetCurrentJNIEnv
    WarGameService_EnsureInitialized_caller["WarGameService_EnsureInitialized"]
    WarGameService_EnsureInitialized_caller --> NVThreadGetCurrentJNIEnv
    WarGameService_GetPlayerName_caller["WarGameService_GetPlayerName"]
    WarGameService_GetPlayerName_caller --> NVThreadGetCurrentJNIEnv
    AND_MovieDisplayText_caller["AND_MovieDisplayText"]
    AND_MovieDisplayText_caller --> NVThreadGetCurrentJNIEnv
    AND_IsAppInstalled_caller["AND_IsAppInstalled"]
    AND_IsAppInstalled_caller --> NVThreadGetCurrentJNIEnv
    OS_MovieSetSkippable_caller["OS_MovieSetSkippable"]
    OS_MovieSetSkippable_caller --> NVThreadGetCurrentJNIEnv
    OS_ServiceIsAppInstalled_caller["OS_ServiceIsAppInstalled"]
    OS_ServiceIsAppInstalled_caller --> NVThreadGetCurrentJNIEnv
    WarGamepad_GetGamepadTrack_caller["WarGamepad_GetGamepadTrack"]
    WarGamepad_GetGamepadTrack_caller --> NVThreadGetCurrentJNIEnv
    OS_ServiceLocalNotification_caller["OS_ServiceLocalNotification"]
    OS_ServiceLocalNotification_caller --> NVThreadGetCurrentJNIEnv
    NVEventEGLUnmakeCurrent_caller["NVEventEGLUnmakeCurrent"]
    NVEventEGLUnmakeCurrent_caller --> NVThreadGetCurrentJNIEnv
    WarGamepad_GetGamepadAxis_caller["WarGamepad_GetGamepadAxis"]
    WarGamepad_GetGamepadAxis_caller --> NVThreadGetCurrentJNIEnv
    OS_SendStatEvent_caller["OS_SendStatEvent"]
    OS_SendStatEvent_caller --> NVThreadGetCurrentJNIEnv
    NVEventEGLMakeCurrent_caller["NVEventEGLMakeCurrent"]
    NVEventEGLMakeCurrent_caller --> NVThreadGetCurrentJNIEnv
    OS_MovieStop_caller["OS_MovieStop"]
    OS_MovieStop_caller --> NVThreadGetCurrentJNIEnv
    OS_ThreadMakeCurrent_caller["OS_ThreadMakeCurrent"]
    OS_ThreadMakeCurrent_caller --> NVThreadGetCurrentJNIEnv
    OS_SendTimedStatEventEnd_caller["OS_SendTimedStatEventEnd"]
    OS_SendTimedStatEventEnd_caller --> NVThreadGetCurrentJNIEnv
    WarGamepad_GetGamepadType_caller["WarGamepad_GetGamepadType"]
    WarGamepad_GetGamepadType_caller --> NVThreadGetCurrentJNIEnv
    OS_GamepadTouchpad_caller["OS_GamepadTouchpad"]
    OS_GamepadTouchpad_caller --> NVThreadGetCurrentJNIEnv
    NVEventEGLInit_caller["NVEventEGLInit"]
    NVEventEGLInit_caller --> NVThreadGetCurrentJNIEnv
    NVEventGetOrientation_caller["NVEventGetOrientation"]
    NVEventGetOrientation_caller --> NVThreadGetCurrentJNIEnv
    AND_DeviceIsTV_caller["AND_DeviceIsTV"]
    AND_DeviceIsTV_caller --> NVThreadGetCurrentJNIEnv
    OS_GetDeviceInfo_caller["OS_GetDeviceInfo"]
    OS_GetDeviceInfo_caller --> NVThreadGetCurrentJNIEnv
    WarGameService_LoadFromCloud_caller["WarGameService_LoadFromCloud"]
    WarGameService_LoadFromCloud_caller --> NVThreadGetCurrentJNIEnv
    initGraphics_caller["initGraphics"]
    initGraphics_caller --> NVThreadGetCurrentJNIEnv
    WarBilling_LocalizedPrice_caller["WarBilling_LocalizedPrice"]
    WarBilling_LocalizedPrice_caller --> NVThreadGetCurrentJNIEnv
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> NVThreadGetCurrentJNIEnv
    WarBilling_AddSku_caller["WarBilling_AddSku"]
    WarBilling_AddSku_caller --> NVThreadGetCurrentJNIEnv
    OS_ScreenGetInches_caller["OS_ScreenGetInches"]
    OS_ScreenGetInches_caller --> NVThreadGetCurrentJNIEnv
    OS_ServiceAppCommandValue_caller["OS_ServiceAppCommandValue"]
    OS_ServiceAppCommandValue_caller --> NVThreadGetCurrentJNIEnv
    AND_StartQuickGame_caller["AND_StartQuickGame"]
    AND_StartQuickGame_caller --> NVThreadGetCurrentJNIEnv
    OS_MovieClearText_caller["OS_MovieClearText"]
    OS_MovieClearText_caller --> NVThreadGetCurrentJNIEnv
    AND_VibratePhoneEffect_caller["AND_VibratePhoneEffect"]
    AND_VibratePhoneEffect_caller --> NVThreadGetCurrentJNIEnv
    WarGameService_SignOut_caller["WarGameService_SignOut"]
    WarGameService_SignOut_caller --> NVThreadGetCurrentJNIEnv
    AND_CreateTextBox_caller["AND_CreateTextBox"]
    AND_CreateTextBox_caller --> NVThreadGetCurrentJNIEnv
    WarGameService_SaveToCloud_caller["WarGameService_SaveToCloud"]
    WarGameService_SaveToCloud_caller --> NVThreadGetCurrentJNIEnv
    WarHttp_EnsureInitialized_caller["WarHttp_EnsureInitialized"]
    WarHttp_EnsureInitialized_caller --> NVThreadGetCurrentJNIEnv
    AND_StopMovie_caller["AND_StopMovie"]
    AND_StopMovie_caller --> NVThreadGetCurrentJNIEnv
    OS_MovieTextScale_caller["OS_MovieTextScale"]
    OS_MovieTextScale_caller --> NVThreadGetCurrentJNIEnv
    NvUtilInit_caller["NvUtilInit"]
    NvUtilInit_caller --> NVThreadGetCurrentJNIEnv
    AND_FileDelete_caller["AND_FileDelete"]
    AND_FileDelete_caller --> NVThreadGetCurrentJNIEnv
    WarGameService_CancelLeaderboardQuery_caller["WarGameService_CancelLeaderboardQuery"]
    WarGameService_CancelLeaderboardQuery_caller --> NVThreadGetCurrentJNIEnv
    NvUtilGetStringValue_caller["NvUtilGetStringValue"]
    NvUtilGetStringValue_caller --> NVThreadGetCurrentJNIEnv
    AND_GetAppId_caller["AND_GetAppId"]
    AND_GetAppId_caller --> NVThreadGetCurrentJNIEnv
    AND_InvitePLayers_caller["AND_InvitePLayers"]
    AND_InvitePLayers_caller --> NVThreadGetCurrentJNIEnv
    OS_BillingSubmitPurchaseIDs_caller["OS_BillingSubmitPurchaseIDs"]
    OS_BillingSubmitPurchaseIDs_caller --> NVThreadGetCurrentJNIEnv
    OS_DeviceIsTV_caller["OS_DeviceIsTV"]
    OS_DeviceIsTV_caller --> NVThreadGetCurrentJNIEnv
    OS_ServiceAppCommandInt_caller["OS_ServiceAppCommandInt"]
    OS_ServiceAppCommandInt_caller --> NVThreadGetCurrentJNIEnv
    OS_KeyboardIsSoftVisible_caller["OS_KeyboardIsSoftVisible"]
    OS_KeyboardIsSoftVisible_caller --> NVThreadGetCurrentJNIEnv
    OS_BillingPurchaseRequest_caller["OS_BillingPurchaseRequest"]
    OS_BillingPurchaseRequest_caller --> NVThreadGetCurrentJNIEnv
    OS_ServiceAppCommand_caller["OS_ServiceAppCommand"]
    OS_ServiceAppCommand_caller --> NVThreadGetCurrentJNIEnv
    OS_ThreadUnmakeCurrent_caller["OS_ThreadUnmakeCurrent"]
    OS_ThreadUnmakeCurrent_caller --> NVThreadGetCurrentJNIEnv
    NVThreadSpawnProc_caller["NVThreadSpawnProc"]
    NVThreadSpawnProc_caller --> NVThreadGetCurrentJNIEnv
    WarGameService_SubmitLeaderboardQuery_caller["WarGameService_SubmitLeaderboardQuery"]
    WarGameService_SubmitLeaderboardQuery_caller --> NVThreadGetCurrentJNIEnv
    WarGameService_ShowLeaderboards_caller["WarGameService_ShowLeaderboards"]
    WarGameService_ShowLeaderboards_caller --> NVThreadGetCurrentJNIEnv
    OS_MoviePlay_caller["OS_MoviePlay"]
    OS_MoviePlay_caller --> NVThreadGetCurrentJNIEnv
    OS_MovieSetText_caller["OS_MovieSetText"]
    OS_MovieSetText_caller --> NVThreadGetCurrentJNIEnv
    WarGameService_GameServiceExists_caller["WarGameService_GameServiceExists"]
    WarGameService_GameServiceExists_caller --> NVThreadGetCurrentJNIEnv
    WarGameService_GetConnectionStatus_caller["WarGameService_GetConnectionStatus"]
    WarGameService_GetConnectionStatus_caller --> NVThreadGetCurrentJNIEnv
    War_HttpGet_caller["War_HttpGet"]
    War_HttpGet_caller --> NVThreadGetCurrentJNIEnv
    NVEventLoadFile_caller["NVEventLoadFile"]
    NVEventLoadFile_caller --> NVThreadGetCurrentJNIEnv
    AND_DeviceLocale_caller["AND_DeviceLocale"]
    AND_DeviceLocale_caller --> NVThreadGetCurrentJNIEnv
    WarGameService_LoadSnapshot_caller["WarGameService_LoadSnapshot"]
    WarGameService_LoadSnapshot_caller --> NVThreadGetCurrentJNIEnv
    OS_SystemMemoryStats_caller["OS_SystemMemoryStats"]
    OS_SystemMemoryStats_caller --> NVThreadGetCurrentJNIEnv
    pthread_getspecific_callee["pthread_getspecific"]
    NVThreadGetCurrentJNIEnv -->|"call"| pthread_getspecific_callee
    pthread_key_create_callee["pthread_key_create"]
    NVThreadGetCurrentJNIEnv -->|"call"| pthread_key_create_callee
    None_callee[""]
    NVThreadGetCurrentJNIEnv --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    NVThreadGetCurrentJNIEnv -->|"call"| __android_log_print_callee
    pthread_setspecific_callee["pthread_setspecific"]
    NVThreadGetCurrentJNIEnv -->|"call"| pthread_setspecific_callee
    __android_log_print_callee["__android_log_print"]
    NVThreadGetCurrentJNIEnv -->|"call"| __android_log_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_ScreenSetWakeLock` | `—` | `0x41fd54` |
| `NvUtilSetLocalAppValue` | `—` | `0x432364` |
| `OS_SystemGetBuildinfo` | `—` | `0x42147c` |
| `OS_BillingPurchasePrice` | `—` | `0x423214` |
| `NvUtilHasLocalAppValue` | `—` | `0x432308` |
| `WarGameService_EnsureInitialized` | `—` | `0x4237a0` |
| `WarGameService_GetPlayerName` | `—` | `0x425f7c` |
| `AND_MovieDisplayText` | `—` | `0x4207ac` |
| `AND_IsAppInstalled` | `—` | `0x42213c` |
| `OS_MovieSetSkippable` | `—` | `0x420510` |
| `OS_ServiceIsAppInstalled` | `—` | `0x4220bc` |
| `WarGamepad_GetGamepadTrack` | `—` | `0x41d868` |
| `OS_ServiceLocalNotification` | `—` | `0x4225e4` |
| `NVEventEGLUnmakeCurrent` | `—` | `0x41e23c` |
| `WarGamepad_GetGamepadAxis` | `—` | `0x41d698` |
| `OS_SendStatEvent` | `—` | `0x432f84` |
| `NVEventEGLMakeCurrent` | `—` | `0x41e164` |
| `OS_MovieStop` | `—` | `0x420580` |
| `OS_ThreadMakeCurrent` | `—` | `0x41e0ec` |
| `OS_SendTimedStatEventEnd` | `—` | `0x432ffc` |
| `WarGamepad_GetGamepadType` | `—` | `0x41cf14` |
| `OS_GamepadTouchpad` | `—` | `0x41d794` |
| `NVEventEGLInit` | `—` | `0x41e578` |
| `NVEventGetOrientation` | `—` | `0x4278bc` |
| `AND_DeviceIsTV` | `—` | `0x4219c0` |
| `OS_GetDeviceInfo` | `—` | `0x421584` |
| `WarGameService_LoadFromCloud` | `—` | `0x424cf8` |
| `initGraphics` | `—` | `0x41e4ac` |
| `WarBilling_LocalizedPrice` | `—` | `0x423358` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `WarBilling_AddSku` | `—` | `0x422e94` |
| `OS_ScreenGetInches` | `—` | `0x4333d8` |
| `OS_ServiceAppCommandValue` | `—` | `0x433204` |
| `AND_StartQuickGame` | `—` | `0x433a40` |
| `OS_MovieClearText` | `—` | `0x420734` |
| `AND_VibratePhoneEffect` | `—` | `0x4335a0` |
| `WarGameService_SignOut` | `—` | `0x42399c` |
| `AND_CreateTextBox` | `—` | `0x433458` |
| `WarGameService_SaveToCloud` | `—` | `0x424b64` |
| `WarHttp_EnsureInitialized` | `—` | `0x434e50` |
| `AND_StopMovie` | `—` | `0x4205a8` |
| `OS_MovieTextScale` | `—` | `0x4207d4` |
| `NvUtilInit` | `—` | `0x41e5f4` |
| `AND_FileDelete` | `—` | `0x41c600` |
| `WarGameService_CancelLeaderboardQuery` | `—` | `0x425928` |
| `NvUtilGetStringValue` | `—` | `0x432234` |
| `AND_GetAppId` | `—` | `0x4218d8` |
| `AND_InvitePLayers` | `—` | `0x433ec0` |
| `OS_BillingSubmitPurchaseIDs` | `—` | `0x422d4c` |
| `OS_DeviceIsTV` | `—` | `0x42198c` |
| `OS_ServiceAppCommandInt` | `—` | `0x4332b4` |
| `OS_KeyboardIsSoftVisible` | `—` | `0x41dea4` |
| `OS_BillingPurchaseRequest` | `—` | `0x423004` |
| `OS_ServiceAppCommand` | `—` | `0x433150` |
| `OS_ThreadUnmakeCurrent` | `—` | `0x41e1cc` |
| `NVThreadSpawnProc` | `—` | `0x432040` |
| `WarGameService_SubmitLeaderboardQuery` | `—` | `0x425a68` |
| `WarGameService_ShowLeaderboards` | `—` | `0x424770` |
| `OS_MoviePlay` | `—` | `0x41fe1c` |
| `OS_MovieSetText` | `—` | `0x420634` |
| `WarGameService_GameServiceExists` | `—` | `0x423ac4` |
| `WarGameService_GetConnectionStatus` | `—` | `0x423bf0` |
| `War_HttpGet` | `—` | `0x422844` |
| `NVEventLoadFile` | `—` | `0x4278e0` |
| `AND_DeviceLocale` | `—` | `0x41e080` |
| `WarGameService_LoadSnapshot` | `—` | `0x4251e4` |
| `OS_SystemMemoryStats` | `—` | `0x43333c` |
| `OS_KeyboardRequest` | `—` | `0x41ddec` |
| `NVEventEGLSwapBuffers` | `—` | `0x41e320` |
| `AND_MovieTextScale` | `—` | `0x42080c` |
| `AND_PlayMovie` | `—` | `0x42018c` |
| `OS_ServiceUpdateApp` | `—` | `0x422340` |
| `AND_MoviePlayInWindow` | `—` | `0x420408` |
| `War_AddHttpGetLineFeeds` | `—` | `0x434f10` |
| `OS_SystemGetAppId` | `—` | `0x421824` |
| `AND_CreateBitmap` | `—` | `0x4334c0` |
| `AND_OpenLink` | `—` | `0x422224` |
| `AND_GetDeviceInfo` | `—` | `0x4215bc` |
| `OS_ServiceShowAd` | `—` | `0x4223f4` |
| `WarGameService_IncrementAchievement` | `—` | `0x424210` |
| `WarGameService_LoadSnapshotCount` | `—` | `0x425308` |
| `OS_SendStatEventValue` | `—` | `0x433064` |
| `OS_MovieIsPlaying` | `—` | `0x4205d0` |
| `NVEventGetTextureData` | `—` | `0x4279f8` |
| `NVEventMainLoopThreadFunc` | `—` | `0x434fec` |
| `OS_ScreenSetWakeLock` | `—` | `0x41fcf8` |
| `AND_MovieIsSkippable` | `—` | `0x420548` |
| `AND_IsMoviePlaying` | `—` | `0x42060c` |
| `WarGameService_ShowAchievementList` | `—` | `0x423d8c` |
| `OS_SystemGetDeviceID` | `—` | `0x4215f4` |
| `NVEventReleaseTextureData` | `—` | `0x427b1c` |
| `AND_GetAndroidBuildinfo` | `—` | `0x421754` |
| `OS_ServiceOpenLink` | `—` | `0x4221bc` |
| `OS_BillingSetKey` | `—` | `0x422f30` |
| `OS_LanguageUserSelected` | `—` | `0x41e02c` |
| `OS_MovieDisplayText` | `—` | `0x420784` |
| `War_HttpGetData` | `—` | `0x4229f8` |
| `AND_PlayMovie` | `—` | `0x4200a0` |
| `AND_UpdateMuliplayer` | `—` | `0x433da0` |
| `AND_GamepadUpdate` | `—` | `0x41ccd4` |
| `AND_FileGetArchiveName` | `—` | `0x41b6a0` |
| `OS_FileRename` | `—` | `0x41c90c` |
| `WarGameService_SaveSnapshot` | `—` | `0x424ec8` |
| `AND_DeviceType` | `—` | `0x41f944` |
| `War_HttpPost` | `—` | `0x422690` |
| `OS_ServiceLocalNotificationCancel` | `—` | `0x422664` |
| `WarGameService_DeleteSnapshot` | `—` | `0x42542c` |
| `AND_FileRename` | `—` | `0x41c9c4` |
| `AND_LeaveRoom` | `—` | `0x433c80` |
| `AND_MovieSetText` | `—` | `0x4206b4` |
| `WarGameService_ShowSnapshotList` | `—` | `0x4250c0` |
| `AND_StartInvitedGame` | `—` | `0x43390c` |
| `WarBilling_RequestPurchase` | `—` | `0x423190` |
| `AND_SendData` | `—` | `0x433fe0` |
| `AND_MovieClearText` | `—` | `0x42075c` |
| `AND_VibratePhone` | `—` | `0x433568` |
| `OS_ServiceRateApp` | `—` | `0x42228c` |
| `NVEventCleanup` | `—` | `0x42ad64` |
| `WarGameService_DeleteAllSnapshots` | `—` | `0x425580` |
| `OS_ServiceGetAdState` | `—` | `0x42242c` |
| `NvAPKInit` | `—` | `0x4272fc` |
| `AND_GetSpecialBuildType` | `—` | `0x432f5c` |
| `OS_MoviePlayinWindow` | `—` | `0x420240` |
| `WarGameService_ShowLeaderboard` | `—` | `0x424894` |
| `WarGameService_SaveScreenshot` | `—` | `0x425dd8` |
| `WarBilling_SetBillingKey` | `—` | `0x422f98` |
| `OS_FileDelete` | `—` | `0x41c590` |
| `AND_SystemInitialize` | `—` | `0x41f5f0` |
| `WarBilling_InitBilling` | `—` | `0x422efc` |
| `AND_SetPopupView` | `—` | `0x433b60` |
| `OS_MovieKeepAspectRatio` | `—` | `0x433420` |
| `LIB_GameServiceUpdate` | `—` | `0x4235a4` |
| `WarGameService_ShowSignInUI` | `—` | `0x423864` |
| `WarGameService_RefreshData` | `—` | `0x424638` |
| `WarGamepad_GetGamepadButtons` | `—` | `0x41cf4c` |
| `OS_ServiceIsWifiAvailable` | `—` | `0x41fa1c` |
| `OS_ServiceIsNetworkAvailable` | `—` | `0x41fa50` |
| `WarGameService_SubmitScore` | `—` | `0x4249f8` |
| `WarGameService_UnlockAchievement` | `—` | `0x423f44` |
| `AND_GetDeviceID` | `—` | `0x4216a4` |
| `OS_ScreenSwapBuffers` | `—` | `0x41e2a4` |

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

**Incoming:** 202 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e078` | — | — | DATA | No | Yes |
| `0x86d018` | — | — | INDIRECTION | No | Yes |
| `0x8a10b8` | — | — | DATA | No | Yes |
| `0x41b6b8` | AND_FileGetArchiveName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c5a0` | OS_FileDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c614` | AND_FileDelete | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c924` | OS_FileRename | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c9dc` | AND_FileRename | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cd2c` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cd64` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cd90` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ce30` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ce5c` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ce78` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ce94` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ceb0` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cecc` | AND_GamepadUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cf24` | WarGamepad_GetGamepadType | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cf5c` | WarGamepad_GetGamepadButtons | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d6ac` | WarGamepad_GetGamepadAxis | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d7dc` | OS_GamepadTouchpad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d890` | WarGamepad_GetGamepadTrack | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41de08` | OS_KeyboardRequest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41de5c` | OS_KeyboardRequest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41deb4` | OS_KeyboardIsSoftVisible | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e034` | OS_LanguageUserSelected | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e088` | AND_DeviceLocale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e104` | OS_ThreadMakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e16c` | NVEventEGLMakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e1d4` | OS_ThreadUnmakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e244` | NVEventEGLUnmakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e2c0` | OS_ScreenSwapBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e328` | NVEventEGLSwapBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e4cc` | initGraphics | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e50c` | initGraphics | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e580` | NVEventEGLInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e604` | NvUtilInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432258` | NvUtilGetStringValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f10c` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f164` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f240` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f268` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f29c` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f668` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f694` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f714` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f784` | AND_SystemInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f94c` | AND_DeviceType | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fa24` | OS_ServiceIsWifiAvailable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fa58` | OS_ServiceIsNetworkAvailable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fd2c` | OS_ScreenSetWakeLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fd64` | AND_ScreenSetWakeLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fe74` | OS_MoviePlay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ff04` | OS_MoviePlay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4200d8` | AND_PlayMovie | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4201b0` | AND_PlayMovie | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4202bc` | OS_MoviePlayinWindow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420340` | OS_MoviePlayinWindow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420454` | AND_MoviePlayInWindow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420520` | OS_MovieSetSkippable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420558` | AND_MovieIsSkippable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420588` | OS_MovieStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4205b0` | AND_StopMovie | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4205ec` | OS_MovieIsPlaying | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420614` | AND_IsMoviePlaying | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420650` | OS_MovieSetText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4206d0` | AND_MovieSetText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42073c` | OS_MovieClearText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420764` | AND_MovieClearText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42078c` | OS_MovieDisplayText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4207b4` | AND_MovieDisplayText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4207e4` | OS_MovieTextScale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42081c` | AND_MovieTextScale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4214a8` | OS_SystemGetBuildinfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421594` | OS_GetDeviceInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4215cc` | AND_GetDeviceInfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421608` | OS_SystemGetDeviceID | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4216b8` | AND_GetDeviceID | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421780` | AND_GetAndroidBuildinfo | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421844` | OS_SystemGetAppId | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4218f8` | AND_GetAppId | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421994` | OS_DeviceIsTV | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4219c8` | AND_DeviceIsTV | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4220d0` | OS_ServiceIsAppInstalled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422150` | AND_IsAppInstalled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4221cc` | OS_ServiceOpenLink | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422234` | AND_OpenLink | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4222c8` | OS_ServiceRateApp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42237c` | OS_ServiceUpdateApp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42240c` | OS_ServiceShowAd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42244c` | OS_ServiceGetAdState | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422600` | OS_ServiceLocalNotification | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42266c` | OS_ServiceLocalNotificationCancel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4226b4` | War_HttpPost | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422744` | War_HttpPost | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422868` | War_HttpGet | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4228f8` | War_HttpGet | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422a24` | War_HttpGetData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422ab4` | War_HttpGetData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422e04` | OS_BillingSubmitPurchaseIDs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422e64` | OS_BillingSubmitPurchaseIDs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422ea4` | WarBilling_AddSku | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422f04` | WarBilling_InitBilling | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422f40` | OS_BillingSetKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422fa8` | WarBilling_SetBillingKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423098` | OS_BillingPurchaseRequest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4231a4` | WarBilling_RequestPurchase | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423294` | OS_BillingPurchasePrice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42336c` | WarBilling_LocalizedPrice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4235c4` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4237c8` | WarGameService_EnsureInitialized | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423880` | WarGameService_ShowSignInUI | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423910` | WarGameService_ShowSignInUI | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4239b8` | WarGameService_SignOut | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423a48` | WarGameService_SignOut | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423ae0` | WarGameService_GameServiceExists | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423b70` | WarGameService_GameServiceExists | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423c0c` | WarGameService_GetConnectionStatus | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423c9c` | WarGameService_GetConnectionStatus | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423da8` | WarGameService_ShowAchievementList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423e38` | WarGameService_ShowAchievementList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423f68` | WarGameService_UnlockAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423ff8` | WarGameService_UnlockAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424238` | WarGameService_IncrementAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4242c8` | WarGameService_IncrementAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42465c` | WarGameService_RefreshData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4246ec` | WarGameService_RefreshData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42478c` | WarGameService_ShowLeaderboards | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42481c` | WarGameService_ShowLeaderboards | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4248b8` | WarGameService_ShowLeaderboard | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424948` | WarGameService_ShowLeaderboard | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424a20` | WarGameService_SubmitScore | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424ab0` | WarGameService_SubmitScore | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424b90` | WarGameService_SaveToCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424c20` | WarGameService_SaveToCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424d14` | WarGameService_LoadFromCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424da4` | WarGameService_LoadFromCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424f04` | WarGameService_SaveSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424f94` | WarGameService_SaveSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4250dc` | WarGameService_ShowSnapshotList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42516c` | WarGameService_ShowSnapshotList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425200` | WarGameService_LoadSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425290` | WarGameService_LoadSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425324` | WarGameService_LoadSnapshotCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4253b4` | WarGameService_LoadSnapshotCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425450` | WarGameService_DeleteSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4254e0` | WarGameService_DeleteSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42559c` | WarGameService_DeleteAllSnapshots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42562c` | WarGameService_DeleteAllSnapshots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42594c` | WarGameService_CancelLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4259dc` | WarGameService_CancelLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425aac` | WarGameService_SubmitLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425b3c` | WarGameService_SubmitLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425e04` | WarGameService_SaveScreenshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425e94` | WarGameService_SaveScreenshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425fa0` | WarGameService_GetPlayerName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426030` | WarGameService_GetPlayerName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42731c` | NvAPKInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4278c4` | NVEventGetOrientation | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4278f8` | NVEventLoadFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427a28` | NVEventGetTextureData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427b34` | NVEventReleaseTextureData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ad70` | NVEventCleanup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432060` | NVThreadSpawnProc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432318` | NvUtilHasLocalAppValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43237c` | NvUtilSetLocalAppValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432684` | AND_GetJNI | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x432f64` | AND_GetSpecialBuildType | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432f9c` | OS_SendStatEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43300c` | OS_SendTimedStatEventEnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433088` | OS_SendStatEventValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433168` | OS_ServiceAppCommand | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43321c` | OS_ServiceAppCommandValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4332cc` | OS_ServiceAppCommandInt | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43335c` | OS_SystemMemoryStats | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4333e0` | OS_ScreenGetInches | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433400` | LoadAllGamesFromCloud | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x433430` | OS_MovieKeepAspectRatio | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433480` | AND_CreateTextBox | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4334d8` | AND_CreateBitmap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433578` | AND_VibratePhone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4335b0` | AND_VibratePhoneEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433930` | AND_StartInvitedGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4339c0` | AND_StartInvitedGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433a5c` | AND_StartQuickGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433aec` | AND_StartQuickGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433b7c` | AND_SetPopupView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433c0c` | AND_SetPopupView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433c9c` | AND_LeaveRoom | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433d2c` | AND_LeaveRoom | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433dbc` | AND_UpdateMuliplayer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433e4c` | AND_UpdateMuliplayer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433edc` | AND_InvitePLayers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433f6c` | AND_InvitePLayers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434018` | AND_SendData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4340a8` | AND_SendData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434e78` | WarHttp_EnsureInitialized | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434f34` | War_AddHttpGetLineFeeds | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434fc4` | War_AddHttpGetLineFeeds | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435020` | NVEventMainLoopThreadFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43267c` | AND_GetJNIFunc | — | DATA | No | Yes |
