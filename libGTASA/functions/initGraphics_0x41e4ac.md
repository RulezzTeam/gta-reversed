# Function: `initGraphics`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41e4ac` |
| **Signature** | `bool initGraphics(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x41e4ac` .. `0x41e577` |

## Function Metadata

**Comment:**

ANDMain.cpp:80
DWARF DIE: 23a5f6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41e4ac
 * Signature: bool initGraphics(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_init @ 0x331360 | <EXTERNAL>
 * CALLEE: pthread_mutexattr_settype @ 0x32efb0 | <EXTERNAL>
 * CALLEE: pthread_mutex_init @ 0x32df90 | <EXTERNAL>
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * TYPE: _JNIEnv * | _JNIEnv
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* ANDMain.cpp:80
   DWARF DIE: 23a5f6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool initGraphics(void)

{
  pthread_mutex_t *__attr;
  jboolean jVar1;
  _JNIEnv *this;
  pthread_mutex_t *__mutex;
  
  if (AndroidEGLContext == (OSMutex)0x0) {
                    /* Begin: inline OSMutex OS_MutexCreate(char * name)
                       Unresolved local var: ANDMutex * ret@[???] */
    __mutex = operator_new(0x30);
                    /* Begin: inline void ANDMutex(ANDMutex * this) */
    __attr = __mutex + 1;
    pthread_mutexattr_init((pthread_mutexattr_t *)__attr);
    pthread_mutexattr_settype((pthread_mutexattr_t *)__attr,1);
    pthread_mutex_init(__mutex,(pthread_mutexattr_t *)__attr);
    AndroidEGLContext = __mutex;
    this = NVThreadGetCurrentJNIEnv();
  }
  else {
                    /* Begin: inline bool NVEventEGLInit(void)
                       Unresolved local var: int EGLVersion@[???]
                       Unresolved local var: JNIEnv.conflict * jniEnv@[???] */
    this = NVThreadGetCurrentJNIEnv();
  }
  if ((this == (_JNIEnv *)0x0) || (s_event_globalThiz == (jobject_conflict)0x0)) {
    __android_log_print(3,"NVEvent","Error: No valid JNI env in MakeCurrent");
  }
  else {
    jVar1 = _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_initEGL,2);
    if (jVar1 != '\0') {
      IsInitGraphics = true;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41e4c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4e88, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x41e4c8` | **CBRANCH** | `` | `(ram, 0x41e4d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41e4cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x41e4cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41e4cc` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x41e4cc` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41e4cc` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41e4dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x30, 8)` | Direct function call |
| 8 | `0x41e4dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41e4dc` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41e4dc` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41e4dc` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x41e4e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x41e4ec` | **CALL** | `` | `(ram, 0x331360, 8), (unique, 0x1000008f, 8)` | Direct function call |
| 14 | `0x41e4ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41e4ec` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41e4ec` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41e4ec` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x41e4ec` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x41e4f8` | **CALL** | `` | `(ram, 0x32efb0, 8), (unique, 0x10000097, 8), (const, 0x1, 4)` | Direct function call |
| 20 | `0x41e4f8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41e4f8` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41e4f8` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x41e4f8` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41e4f8` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 25 | `0x41e504` | **CALL** | `` | `(ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000009f, 8)` | Direct function call |
| 26 | `0x41e504` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41e504` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x41e504` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x41e504` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x41e504` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x41e50c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 32 | `0x41e50c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x41e50c` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41e50c` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(unique, 0x10000087, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x41e50c` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x41e50c` | **COPY** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 37 | `0x41e510` | **INT_EQUAL** | `(unique, 0x10000063, 1)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x41e510` | **CBRANCH** | `` | `(ram, 0x41e54c, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 39 | `0x41e510` | **MULTIEQUAL** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x41e510` | **MULTIEQUAL** | `(unique, 0x1000006c, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x41e510` | **MULTIEQUAL** | `(unique, 0x10000074, 8)` | `(ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x41e510` | **MULTIEQUAL** | `(unique, 0x1000007c, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x41e510` | **MULTIEQUAL** | `(unique, 0x10000084, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x41e51c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x41e51c` | **CBRANCH** | `` | `(ram, 0x41e54c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x41e52c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8),...` | Direct function call |
| 47 | `0x41e52c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(unique, 0x1000006c, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x41e52c` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(unique, 0x10000074, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x41e52c` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(unique, 0x1000007c, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x41e52c` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(unique, 0x10000084, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x41e534` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x41e534` | **CBRANCH** | `` | `(ram, 0x41e564, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x41e544` | **COPY** | `(ram, 0x9b4e90, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x41e548` | **BRANCH** | `` | `(ram, 0x41e564, 1)` | Unconditional jump to target address |
| 55 | `0x41e560` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000004b, 8), (unique...` | Direct function call |
| 56 | `0x41e560` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(unique, 0x1000006c, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x41e560` | **INDIRECT** | `(ram, 0x9b79b0, 8)` | `(unique, 0x10000074, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x41e560` | **INDIRECT** | `(ram, 0x9b4e88, 8)` | `(unique, 0x1000007c, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x41e560` | **INDIRECT** | `(ram, 0x9b4e90, 1)` | `(unique, 0x10000084, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x41e560` | **COPY** | `(unique, 0x1000004b, 8)` | `(const, 0x83740c, 8)` | Direct copy/assignment of a value |
| 61 | `0x41e560` | **COPY** | `(unique, 0x10000053, 8)` | `(const, 0x837513, 8)` | Direct copy/assignment of a value |
| 62 | `0x41e564` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x41e564` | **MULTIEQUAL** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x41e564` | **MULTIEQUAL** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x41e564` | **MULTIEQUAL** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x41e574` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 67 | `0x41e574` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 68 | `0x41e574` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 69 | `0x41e574` | **COPY** | `(ram, 0x9b79b0, 8)` | `(ram, 0x9b79b0, 8)` | Direct copy/assignment of a value |
| 70 | `0x41e574` | **COPY** | `(ram, 0x9b4e88, 8)` | `(ram, 0x9b4e88, 8)` | Direct copy/assignment of a value |
| 71 | `0x41e574` | **COPY** | `(ram, 0x9b4e90, 1)` | `(ram, 0x9b4e90, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (unique, 0x10000064, 8) | ? | — | 83 | 435 | 352 |
| this | (register, 0x4000, 8) | ? | — | 123 | 435 | 312 |
| this | (register, 0x4000, 8) | ? | — | 30 | 435 | 405 |
| jVar1 | (register, 0x4000, 1) | ? | — | 83 | 86 | 3 |
| __attr | (unique, 0x23700, 8) | ? | — | 433 | 445 | 12 |
| __mutex | (register, 0x4000, 8) | ? | — | 100 | 442 | 342 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (unique, 0x10000064, 8) | 0x41e510 | INT_EQUAL@0x41e510, CALL@0x41e52c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41e4ac | — |
| block_1 | BlockNode | B1 | 0x41e4d8 | — |
| block_2 | BlockNode | B2 | 0x41e4cc | — |
| block_3 | BlockNode | B3 | 0x41e510 | — |
| block_4 | BlockNode | B4 | 0x41e514 | — |
| block_5 | BlockNode | B5 | 0x41e520 | — |
| block_6 | BlockNode | B6 | 0x41e538 | — |
| block_7 | BlockNode | B7 | 0x41e54c | — |
| block_8 | BlockNode | B8 | 0x41e564 | — |
| stmt_0 | StmtNode | assignment | 0x41e4c8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4e88, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x41e4c8 | 1 |
| expr_3 | ExprNode | None (ram, 0x41e4d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x41e4cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41e4cc | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41e4cc | 4 |
| expr_9 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x1e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x41e4cc | 5 |
| expr_11 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41e4cc | 6 |
| expr_13 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | call | 0x41e4dc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41e4dc | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x64, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41e4dc | 9 |
| expr_19 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x64, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41e4dc | 10 |
| expr_21 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x64, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41e4dc | 11 |
| expr_23 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x64, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41e4e4 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | call | 0x41e4ec | 13 |
| expr_27 | ExprNode | None (ram, 0x331360, 8), (unique, 0x1000008f, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41e4ec | 14 |
| expr_29 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41e4ec | 15 |
| expr_31 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x6f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41e4ec | 16 |
| expr_33 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x6f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41e4ec | 17 |
| expr_35 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x6f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41e4ec | 18 |
| expr_37 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | call | 0x41e4f8 | 19 |
| expr_39 | ExprNode | None (ram, 0x32efb0, 8), (unique, 0x10000097, 8), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x41e4f8 | 20 |
| expr_41 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x73, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41e4f8 | 21 |
| expr_43 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x73, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41e4f8 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x73, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41e4f8 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x73, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41e4f8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000097, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | call | 0x41e504 | 25 |
| expr_51 | ExprNode | None (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000009f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x41e504 | 26 |
| expr_53 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x77, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41e504 | 27 |
| expr_55 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x77, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x41e504 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (const, 0x77, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x41e504 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x77, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41e504 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | call | 0x41e50c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41e50c | 32 |
| expr_65 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x41e50c | 33 |
| expr_67 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41e50c | 34 |
| expr_69 | ExprNode | (ram, 0x9b4e88, 8) (unique, 0x10000087, 8), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41e50c | 35 |
| expr_71 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x41e50c | 36 |
| expr_73 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x41e510 | 37 |
| expr_75 | ExprNode | (unique, 0x10000063, 1) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x41e510 | 38 |
| expr_77 | ExprNode | None (ram, 0x41e54c, 1), (unique, 0x10000063, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x41e510 | 39 |
| expr_79 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41e510 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006c, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x41e510 | 41 |
| expr_83 | ExprNode | (unique, 0x10000074, 8) (ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41e510 | 42 |
| expr_85 | ExprNode | (unique, 0x1000007c, 8) (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41e510 | 43 |
| expr_87 | ExprNode | (unique, 0x10000084, 1) (ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x41e51c | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x41e51c | 45 |
| expr_91 | ExprNode | None (ram, 0x41e54c, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x41e52c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (unique, 0x10000064, 8), (unique, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x41e52c | 47 |
| expr_95 | ExprNode | (ram, 0x9b60c0, 8) (unique, 0x1000006c, 8), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41e52c | 48 |
| expr_97 | ExprNode | (ram, 0x9b79b0, 8) (unique, 0x10000074, 8), (const, 0x53, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41e52c | 49 |
| expr_99 | ExprNode | (ram, 0x9b4e88, 8) (unique, 0x1000007c, 8), (const, 0x53, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x41e52c | 50 |
| expr_101 | ExprNode | (ram, 0x9b4e90, 1) (unique, 0x10000084, 1), (const, 0x53, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41e534 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x41e534 | 52 |
| expr_105 | ExprNode | None (ram, 0x41e564, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x41e544 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4e90, 1) (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x41e548 | 54 |
| expr_109 | ExprNode | None (ram, 0x41e564, 1) | — | — |
| stmt_110 | StmtNode | call | 0x41e560 | 55 |
| expr_111 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000004b, 8), (unique, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x41e560 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (unique, 0x1000006c, 8), (const, 0x36, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41e560 | 57 |
| expr_115 | ExprNode | (ram, 0x9b79b0, 8) (unique, 0x10000074, 8), (const, 0x36, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x41e560 | 58 |
| expr_117 | ExprNode | (ram, 0x9b4e88, 8) (unique, 0x1000007c, 8), (const, 0x36, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x41e560 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4e90, 1) (unique, 0x10000084, 1), (const, 0x36, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41e560 | 60 |
| expr_121 | ExprNode | (unique, 0x1000004b, 8) (const, 0x83740c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41e560 | 61 |
| expr_123 | ExprNode | (unique, 0x10000053, 8) (const, 0x837513, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x41e564 | 62 |
| expr_125 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x41e564 | 63 |
| expr_127 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x41e564 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41e564 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1) | — | — |
| stmt_132 | StmtNode | return | 0x41e574 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x41e574 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x41e574 | 68 |
| expr_137 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x41e574 | 69 |
| expr_139 | ExprNode | (ram, 0x9b79b0, 8) (ram, 0x9b79b0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x41e574 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4e88, 8) (ram, 0x9b4e88, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41e574 | 71 |
| expr_143 | ExprNode | (ram, 0x9b4e90, 1) (ram, 0x9b4e90, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41e4c8 | (unique, 0x31600, 1) = int_equal((ram, 0x9b4e88, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4e88, 8), (const, 0x0, 8) | inferred |
| 1 | 0x41e4c8 | if ((unique, 0x31600, 1)) goto (ram, 0x41e4d8, 1) |  | (ram, 0x41e4d8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x41e4cc | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x41e4cc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1e, 4) | inferred |
| 4 | 0x41e4cc | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x1e, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x1e, 4) | inferred |
| 5 | 0x41e4cc | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x1e, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x41e4cc | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x1e, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x1e, 4) | inferred |
| 7 | 0x41e4dc | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x30, 8) | inferred |
| 8 | 0x41e4dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x64, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x64, 4) | inferred |
| 9 | 0x41e4dc | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x64, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x64, 4) | inferred |
| 10 | 0x41e4dc | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x64, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x64, 4) | inferred |
| 11 | 0x41e4dc | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x64, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x64, 4) | inferred |
| 12 | 0x41e4e4 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 13 | 0x41e4ec | (ram, 0x331360, 8)((unique, 0x1000008f, 8)) |  | (ram, 0x331360, 8), (unique, 0x1000008f, 8) | inferred |
| 14 | 0x41e4ec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6f, 4) | inferred |
| 15 | 0x41e4ec | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x6f, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x6f, 4) | inferred |
| 16 | 0x41e4ec | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x6f, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x6f, 4) | inferred |
| 17 | 0x41e4ec | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x6f, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x6f, 4) | inferred |
| 18 | 0x41e4ec | (unique, 0x1000008f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000008f, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x41e4f8 | (ram, 0x32efb0, 8)((unique, 0x10000097, 8), (const, 0x1, 4)) |  | (ram, 0x32efb0, 8), (unique, 0x10000097, 8), (const, 0x1, 4) | inferred |
| 20 | 0x41e4f8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x73, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x73, 4) | inferred |
| 21 | 0x41e4f8 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x73, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x73, 4) | inferred |
| 22 | 0x41e4f8 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x73, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x73, 4) | inferred |
| 23 | 0x41e4f8 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x73, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x73, 4) | inferred |
| 24 | 0x41e4f8 | (unique, 0x10000097, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000097, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x41e504 | (ram, 0x32df90, 8)((register, 0x4000, 8), (unique, 0x1000009f, 8)) |  | (ram, 0x32df90, 8), (register, 0x4000, 8), (unique, 0x1000009f, 8) | inferred |
| 26 | 0x41e504 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x77, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x77, 4) | inferred |
| 27 | 0x41e504 | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x77, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x77, 4) | inferred |
| 28 | 0x41e504 | (ram, 0x9b4e88, 8) = indirect((ram, 0x9b4e88, 8), (const, 0x77, 4)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (const, 0x77, 4) | inferred |
| 29 | 0x41e504 | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x77, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x77, 4) | inferred |
| 30 | 0x41e504 | (unique, 0x1000009f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000009f, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x41e50c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 32 | 0x41e50c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7b, 4) | inferred |
| 33 | 0x41e50c | (ram, 0x9b79b0, 8) = indirect((ram, 0x9b79b0, 8), (const, 0x7b, 4)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (const, 0x7b, 4) | inferred |
| 34 | 0x41e50c | (ram, 0x9b4e88, 8) = indirect((unique, 0x10000087, 8), (const, 0x7b, 4)) | (ram, 0x9b4e88, 8) | (unique, 0x10000087, 8), (const, 0x7b, 4) | inferred |
| 35 | 0x41e50c | (ram, 0x9b4e90, 1) = indirect((ram, 0x9b4e90, 1), (const, 0x7b, 4)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (const, 0x7b, 4) | inferred |
| 36 | 0x41e50c | (unique, 0x10000087, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x41e510 | (unique, 0x10000063, 1) = int_equal((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x10000063, 1) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 38 | 0x41e510 | if ((unique, 0x10000063, 1)) goto (ram, 0x41e54c, 1) |  | (ram, 0x41e54c, 1), (unique, 0x10000063, 1) | inferred |
| 39 | 0x41e510 | (unique, 0x10000064, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x41e510 | (unique, 0x1000006c, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (unique, 0x1000006c, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 41 | 0x41e510 | (unique, 0x10000074, 8) = phi((ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8)) | (unique, 0x10000074, 8) | (ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8) | inferred |
| 42 | 0x41e510 | (unique, 0x1000007c, 8) = phi((ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)) | (unique, 0x1000007c, 8) | (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8) | inferred |
| 43 | 0x41e510 | (unique, 0x10000084, 1) = phi((ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)) | (unique, 0x10000084, 1) | (ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1) | inferred |
| 44 | 0x41e51c | (unique, 0x31600, 1) = int_equal((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 45 | 0x41e51c | if ((unique, 0x31600, 1)) goto (ram, 0x41e54c, 1) |  | (ram, 0x41e54c, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x41e52c | (register, 0x4000, 1) = (ram, 0x326a70, 8)((unique, 0x10000064, 8), (unique, 0x1000006c, 8), (unique, 0x10000074, 8), (const, 0x2, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (unique, 0x10000064, 8), (unique, 0x1000006c, 8... | inferred |
| 47 | 0x41e52c | (ram, 0x9b60c0, 8) = indirect((unique, 0x1000006c, 8), (const, 0x53, 4)) | (ram, 0x9b60c0, 8) | (unique, 0x1000006c, 8), (const, 0x53, 4) | inferred |
| 48 | 0x41e52c | (ram, 0x9b79b0, 8) = indirect((unique, 0x10000074, 8), (const, 0x53, 4)) | (ram, 0x9b79b0, 8) | (unique, 0x10000074, 8), (const, 0x53, 4) | inferred |
| 49 | 0x41e52c | (ram, 0x9b4e88, 8) = indirect((unique, 0x1000007c, 8), (const, 0x53, 4)) | (ram, 0x9b4e88, 8) | (unique, 0x1000007c, 8), (const, 0x53, 4) | inferred |
| 50 | 0x41e52c | (ram, 0x9b4e90, 1) = indirect((unique, 0x10000084, 1), (const, 0x53, 4)) | (ram, 0x9b4e90, 1) | (unique, 0x10000084, 1), (const, 0x53, 4) | inferred |
| 51 | 0x41e534 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 52 | 0x41e534 | if ((unique, 0x31500, 1)) goto (ram, 0x41e564, 1) |  | (ram, 0x41e564, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x41e544 | (ram, 0x9b4e90, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4e90, 1) | (const, 0x1, 1) | inferred |
| 54 | 0x41e548 | branch((ram, 0x41e564, 1)) |  | (ram, 0x41e564, 1) | inferred |
| 55 | 0x41e560 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000004b, 8), (unique, 0x10000053, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000004b, 8), (uniq... | inferred |
| 56 | 0x41e560 | (ram, 0x9b60c0, 8) = indirect((unique, 0x1000006c, 8), (const, 0x36, 4)) | (ram, 0x9b60c0, 8) | (unique, 0x1000006c, 8), (const, 0x36, 4) | inferred |
| 57 | 0x41e560 | (ram, 0x9b79b0, 8) = indirect((unique, 0x10000074, 8), (const, 0x36, 4)) | (ram, 0x9b79b0, 8) | (unique, 0x10000074, 8), (const, 0x36, 4) | inferred |
| 58 | 0x41e560 | (ram, 0x9b4e88, 8) = indirect((unique, 0x1000007c, 8), (const, 0x36, 4)) | (ram, 0x9b4e88, 8) | (unique, 0x1000007c, 8), (const, 0x36, 4) | inferred |
| 59 | 0x41e560 | (ram, 0x9b4e90, 1) = indirect((unique, 0x10000084, 1), (const, 0x36, 4)) | (ram, 0x9b4e90, 1) | (unique, 0x10000084, 1), (const, 0x36, 4) | inferred |
| 60 | 0x41e560 | (unique, 0x1000004b, 8) = copy((const, 0x83740c, 8)) | (unique, 0x1000004b, 8) | (const, 0x83740c, 8) | inferred |
| 61 | 0x41e560 | (unique, 0x10000053, 8) = copy((const, 0x837513, 8)) | (unique, 0x10000053, 8) | (const, 0x837513, 8) | inferred |
| 62 | 0x41e564 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 63 | 0x41e564 | (ram, 0x9b79b0, 8) = phi((ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8), (ram, 0x9b79b0, 8) | inferred |
| 64 | 0x41e564 | (ram, 0x9b4e88, 8) = phi((ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8), (ram, 0x9b4e88, 8) | inferred |
| 65 | 0x41e564 | (ram, 0x9b4e90, 1) = phi((ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1), (ram, 0x9b4e90, 1) | inferred |
| 66 | 0x41e574 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 67 | 0x41e574 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 68 | 0x41e574 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 69 | 0x41e574 | (ram, 0x9b79b0, 8) = copy((ram, 0x9b79b0, 8)) | (ram, 0x9b79b0, 8) | (ram, 0x9b79b0, 8) | inferred |
| 70 | 0x41e574 | (ram, 0x9b4e88, 8) = copy((ram, 0x9b4e88, 8)) | (ram, 0x9b4e88, 8) | (ram, 0x9b4e88, 8) | inferred |
| 71 | 0x41e574 | (ram, 0x9b4e90, 1) = copy((ram, 0x9b4e90, 1)) | (ram, 0x9b4e90, 1) | (ram, 0x9b4e90, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x41e4ac\n0x41e4c8"]
    BB1["Block 1\n0x41e4d8\n0x41e510"]
    BB2["Block 2\n0x41e4cc\n0x41e4d0"]
    BB3["Block 3\n0x41e510\n0x41e510"]
    BB4["Block 4\n0x41e514\n0x41e51c"]
    BB5["Block 5\n0x41e520\n0x41e534"]
    BB6["Block 6\n0x41e538\n0x41e548"]
    BB7["Block 7\n0x41e54c\n0x41e560"]
    BB8["Block 8\n0x41e564\n0x41e574"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41e4ac | 0x41e4c8 | 0 | 2 |
| 1 | 0x41e4d8 | 0x41e510 | 1 | 1 |
| 2 | 0x41e4cc | 0x41e4d0 | 1 | 1 |
| 3 | 0x41e510 | 0x41e510 | 2 | 2 |
| 4 | 0x41e514 | 0x41e51c | 1 | 2 |
| 5 | 0x41e520 | 0x41e534 | 1 | 2 |
| 6 | 0x41e538 | 0x41e548 | 1 | 1 |
| 7 | 0x41e54c | 0x41e560 | 2 | 1 |
| 8 | 0x41e564 | 0x41e574 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x41e4ac\n0x41e4cb"]
    BB1["Block 1\n0x41e4cc\n0x41e4d3"]
    BB2["Block 2\n0x41e4d4\n0x41e4d7"]
    BB3["Block 3\n0x41e4d8\n0x41e513"]
    BB4["Block 4\n0x41e514\n0x41e51f"]
    BB5["Block 5\n0x41e520\n0x41e537"]
    BB6["Block 6\n0x41e538\n0x41e54b"]
    BB7["Block 7\n0x41e54c\n0x41e563"]
    BB8["Block 8\n0x41e564\n0x41e577"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41e4ac | 0x41e4cb | 8 |
| 1 | 0x41e4cc | 0x41e4d3 | 2 |
| 2 | 0x41e4d4 | 0x41e4d7 | 1 |
| 3 | 0x41e4d8 | 0x41e513 | 15 |
| 4 | 0x41e514 | 0x41e51f | 3 |
| 5 | 0x41e520 | 0x41e537 | 6 |
| 6 | 0x41e538 | 0x41e54b | 5 |
| 7 | 0x41e54c | 0x41e563 | 6 |
| 8 | 0x41e564 | 0x41e577 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x331360, 8) |
| call_arg | callee: (ram, 0x32efb0, 8) |
| call_arg | callee: (ram, 0x32df90, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    initGraphics["initGraphics"]
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> initGraphics
    ProcessEvents_caller["ProcessEvents"]
    ProcessEvents_caller --> initGraphics
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    initGraphics -->|"call"| NVThreadGetCurrentJNIEnv_callee
    operator_new_callee["operator.new"]
    initGraphics -->|"call"| operator_new_callee
    pthread_mutexattr_init_callee["pthread_mutexattr_init"]
    initGraphics -->|"call"| pthread_mutexattr_init_callee
    pthread_mutexattr_settype_callee["pthread_mutexattr_settype"]
    initGraphics -->|"call"| pthread_mutexattr_settype_callee
    pthread_mutex_init_callee["pthread_mutex_init"]
    initGraphics -->|"call"| pthread_mutex_init_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    initGraphics -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    initGraphics -->|"call"| CallBooleanMethod_callee
    __android_log_print_callee["__android_log_print"]
    initGraphics -->|"call"| __android_log_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `ProcessEvents` | `—` | `0x41e778` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41e4cc` | No | No |  |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x41e4dc` | No | Yes | operator.new |
| `pthread_mutexattr_init` | `<EXTERNAL>` | `0x331360` | `0x41e4ec` | No | Yes | pthread_mutexattr_init |
| `pthread_mutexattr_settype` | `<EXTERNAL>` | `0x32efb0` | `0x41e4f8` | No | Yes | pthread_mutexattr_settype |
| `pthread_mutex_init` | `<EXTERNAL>` | `0x32df90` | `0x41e504` | No | Yes | pthread_mutex_init |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41e50c` | No | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41e52c` | No | Yes | CallBooleanMethod |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x41e560` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d0b8` | — | — | INDIRECTION | No | Yes |
| `0x8a1338` | — | — | DATA | No | Yes |
| `0x41f098` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e964` | ProcessEvents | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | initGraphics | — | WRITE | Yes | Yes |
