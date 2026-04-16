# Function: `WarGameService_EnsureInitialized`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4237a0` |
| **Signature** | `void WarGameService_EnsureInitialized(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x4237a0` .. `0x42385f` |

## Function Metadata

**Comment:**

war_game_service.cpp:192
DWARF DIE: 2401a2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4237a0
 * Signature: void WarGameService_EnsureInitialized(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* war_game_service.cpp:192
   DWARF DIE: 2401a2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_EnsureInitialized(void)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  
  if (s_warGameService == (jobject_conflict)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    s_warGameService =
         _JNIEnv::NewObject(this,s_warGameService_class,s_warGameService_ctor,s_event_globalThiz);
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
    s_warGameService = (*this->functions->NewGlobalRef)(this,s_warGameService);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
    jVar1 = (*this->functions->ExceptionCheck)(this);
    if (jVar1 != '\0') {
      __android_log_print(3,"OSWrapper","JNI Exception (line %d):",200);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x0042385c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*this->functions->ExceptionDescribe)(this);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4237b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9bdc90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x4237b8` | **CBRANCH** | `` | `(ram, 0x4237c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4237bc` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4237bc` | **MULTIEQUAL** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4237bc` | **MULTIEQUAL** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4237bc` | **MULTIEQUAL** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4237c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4237c4` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4237c4` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 9 | `0x4237c4` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 10 | `0x4237c4` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |
| 11 | `0x4237c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 12 | `0x4237c8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4237c8` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4237c8` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4237c8` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4237f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, ...` | Direct function call |
| 17 | `0x4237f0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4237f0` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4237f0` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4237f0` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4237fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 22 | `0x4237fc` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x423808` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x423808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x42380c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x42380c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x42380c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x42380c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x42380c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x423814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 31 | `0x423814` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x42381c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x42381c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x423820` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x423820` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x423820` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(register, 0x4000, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x423820` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x423820` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x423828` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x423828` | **CBRANCH** | `` | `(ram, 0x4237bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x423844` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000003f, 8), (unique...` | Direct function call |
| 42 | `0x423844` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x423844` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x423844` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x423844` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x423844` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 47 | `0x423844` | **COPY** | `(unique, 0x10000047, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 48 | `0x423848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 49 | `0x423848` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x423854` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x423854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x42385c` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x42385c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 54 | `0x42385c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x42385c` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 56 | `0x42385c` | **INDIRECT** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x42385c` | **COPY** | `(ram, 0x9bdc90, 8)` | `(ram, 0x9bdc90, 8)` | Direct copy/assignment of a value |
| 58 | `0x42385c` | **INDIRECT** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x42385c` | **COPY** | `(ram, 0x9bdc98, 8)` | `(ram, 0x9bdc98, 8)` | Direct copy/assignment of a value |
| 60 | `0x42385c` | **INDIRECT** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x42385c` | **COPY** | `(ram, 0x9bdd08, 8)` | `(ram, 0x9bdd08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar1 | (register, 0x4000, 1) | ? | — | 80 | 83 | 3 |
| this | (register, 0x4000, 8) | ? | — | 42 | 307 | 265 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 10

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4237a0 | — |
| block_1 | BlockNode | B1 | 0x4237c8 | — |
| block_2 | BlockNode | B2 | 0x42382c | — |
| block_3 | BlockNode | B3 | 0x4237bc | — |
| stmt_0 | StmtNode | assignment | 0x4237b8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0x9bdc90, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4237b8 | 1 |
| expr_3 | ExprNode | None (ram, 0x4237c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4237bc | 2 |
| expr_5 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4237bc | 3 |
| expr_7 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4237bc | 4 |
| expr_9 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4237bc | 5 |
| expr_11 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | — | — |
| stmt_12 | StmtNode | return | 0x4237c4 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4237c4 | 7 |
| expr_15 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4237c4 | 8 |
| expr_17 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4237c4 | 9 |
| expr_19 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4237c4 | 10 |
| expr_21 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4237c8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4237c8 | 12 |
| expr_25 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4237c8 | 13 |
| expr_27 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4237c8 | 14 |
| expr_29 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x2a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4237c8 | 15 |
| expr_31 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x2a, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4237f0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc... | — | — |
| stmt_34 | StmtNode | assignment | 0x4237f0 | 17 |
| expr_35 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4237f0 | 18 |
| expr_37 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4237f0 | 19 |
| expr_39 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4237f0 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | load | 0x4237fc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4237fc | 22 |
| expr_45 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x423808 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x423808 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x42380c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_52 | StmtNode | assignment | 0x42380c | 26 |
| expr_53 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x46, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x42380c | 27 |
| expr_55 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x42380c | 28 |
| expr_57 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x42380c | 29 |
| expr_59 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | load | 0x423814 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x423814 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x42381c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x42381c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_68 | StmtNode | call | 0x423820 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x423820 | 35 |
| expr_71 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x423820 | 36 |
| expr_73 | ExprNode | (ram, 0x9bdc90, 8) (register, 0x4000, 8), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x423820 | 37 |
| expr_75 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x423820 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x423828 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x423828 | 40 |
| expr_81 | ExprNode | None (ram, 0x4237bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | call | 0x423844 | 41 |
| expr_83 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000003f, 8), (unique, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x423844 | 42 |
| expr_85 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x423844 | 43 |
| expr_87 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x423844 | 44 |
| expr_89 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x6a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x423844 | 45 |
| expr_91 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x6a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x423844 | 46 |
| expr_93 | ExprNode | (unique, 0x1000003f, 8) (const, 0x8371e0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x423844 | 47 |
| expr_95 | ExprNode | (unique, 0x10000047, 8) (const, 0x8386aa, 8) | — | — |
| stmt_96 | StmtNode | load | 0x423848 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x423848 | 49 |
| expr_99 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x423854 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x423854 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_104 | StmtNode | call | 0x42385c | 52 |
| expr_105 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | return | 0x42385c | 53 |
| expr_107 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x42385c | 54 |
| expr_109 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x42385c | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x42385c | 56 |
| expr_113 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8), (const, 0x7e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x42385c | 57 |
| expr_115 | ExprNode | (ram, 0x9bdc90, 8) (ram, 0x9bdc90, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x42385c | 58 |
| expr_117 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8), (const, 0x7e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x42385c | 59 |
| expr_119 | ExprNode | (ram, 0x9bdc98, 8) (ram, 0x9bdc98, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x42385c | 60 |
| expr_121 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8), (const, 0x7e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x42385c | 61 |
| expr_123 | ExprNode | (ram, 0x9bdd08, 8) (ram, 0x9bdd08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4237b8 | (unique, 0x31600, 1) = int_equal((ram, 0x9bdc90, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9bdc90, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4237b8 | if ((unique, 0x31600, 1)) goto (ram, 0x4237c8, 1) |  | (ram, 0x4237c8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4237bc | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 3 | 0x4237bc | (ram, 0x9bdc90, 8) = phi((ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (ram, 0x9bdc90, 8) | inferred |
| 4 | 0x4237bc | (ram, 0x9bdc98, 8) = phi((ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (ram, 0x9bdc98, 8) | inferred |
| 5 | 0x4237bc | (ram, 0x9bdd08, 8) = phi((ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (ram, 0x9bdd08, 8) | inferred |
| 6 | 0x4237c4 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4237c4 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 8 | 0x4237c4 | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 9 | 0x4237c4 | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 10 | 0x4237c4 | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |
| 11 | 0x4237c8 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 12 | 0x4237c8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2a, 4) | inferred |
| 13 | 0x4237c8 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x2a, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x2a, 4) | inferred |
| 14 | 0x4237c8 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x2a, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x2a, 4) | inferred |
| 15 | 0x4237c8 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x2a, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x2a, 4) | inferred |
| 16 | 0x4237f0 | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram, 0x9bdd08, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdc98, 8), (ram... | inferred |
| 17 | 0x4237f0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3a, 4) | inferred |
| 18 | 0x4237f0 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x3a, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x3a, 4) | inferred |
| 19 | 0x4237f0 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x3a, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x3a, 4) | inferred |
| 20 | 0x4237f0 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x3a, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x3a, 4) | inferred |
| 21 | 0x4237fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 22 | 0x4237fc | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x423808 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x423808 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 25 | 0x42380c | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x42380c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x46, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x46, 4) | inferred |
| 27 | 0x42380c | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x46, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x46, 4) | inferred |
| 28 | 0x42380c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x46, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x46, 4) | inferred |
| 29 | 0x42380c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x46, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x46, 4) | inferred |
| 30 | 0x423814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 31 | 0x423814 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x42381c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x42381c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 34 | 0x423820 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x423820 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x50, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x50, 4) | inferred |
| 36 | 0x423820 | (ram, 0x9bdc90, 8) = indirect((register, 0x4000, 8), (const, 0x50, 4)) | (ram, 0x9bdc90, 8) | (register, 0x4000, 8), (const, 0x50, 4) | inferred |
| 37 | 0x423820 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x50, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x50, 4) | inferred |
| 38 | 0x423820 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x50, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x50, 4) | inferred |
| 39 | 0x423828 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 40 | 0x423828 | if ((unique, 0x31500, 1)) goto (ram, 0x4237bc, 1) |  | (ram, 0x4237bc, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x423844 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x1000003f, 8), (unique, 0x10000047, 8), (const, 0xc8, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x1000003f, 8), (uniq... | inferred |
| 42 | 0x423844 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6a, 4) | inferred |
| 43 | 0x423844 | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x6a, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x6a, 4) | inferred |
| 44 | 0x423844 | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x6a, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x6a, 4) | inferred |
| 45 | 0x423844 | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x6a, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x6a, 4) | inferred |
| 46 | 0x423844 | (unique, 0x1000003f, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x1000003f, 8) | (const, 0x8371e0, 8) | inferred |
| 47 | 0x423844 | (unique, 0x10000047, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x10000047, 8) | (const, 0x8386aa, 8) | inferred |
| 48 | 0x423848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 49 | 0x423848 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x423854 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x423854 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 52 | 0x42385c | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x42385c | return  |  | (const, 0x1, 4) | inferred |
| 54 | 0x42385c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7e, 4) | inferred |
| 55 | 0x42385c | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 56 | 0x42385c | (ram, 0x9bdc90, 8) = indirect((ram, 0x9bdc90, 8), (const, 0x7e, 4)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8), (const, 0x7e, 4) | inferred |
| 57 | 0x42385c | (ram, 0x9bdc90, 8) = copy((ram, 0x9bdc90, 8)) | (ram, 0x9bdc90, 8) | (ram, 0x9bdc90, 8) | inferred |
| 58 | 0x42385c | (ram, 0x9bdc98, 8) = indirect((ram, 0x9bdc98, 8), (const, 0x7e, 4)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8), (const, 0x7e, 4) | inferred |
| 59 | 0x42385c | (ram, 0x9bdc98, 8) = copy((ram, 0x9bdc98, 8)) | (ram, 0x9bdc98, 8) | (ram, 0x9bdc98, 8) | inferred |
| 60 | 0x42385c | (ram, 0x9bdd08, 8) = indirect((ram, 0x9bdd08, 8), (const, 0x7e, 4)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8), (const, 0x7e, 4) | inferred |
| 61 | 0x42385c | (ram, 0x9bdd08, 8) = copy((ram, 0x9bdd08, 8)) | (ram, 0x9bdd08, 8) | (ram, 0x9bdd08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4237a0\n0x4237b8"]
    BB1["Block 1\n0x4237c8\n0x423828"]
    BB2["Block 2\n0x42382c\n0x42385c"]
    BB3["Block 3\n0x4237bc\n0x4237c4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4237a0 | 0x4237b8 | 0 | 2 |
| 1 | 0x4237c8 | 0x423828 | 1 | 2 |
| 2 | 0x42382c | 0x42385c | 1 | 0 |
| 3 | 0x4237bc | 0x4237c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4237a0\n0x4237bb"]
    BB1["Block 1\n0x4237bc\n0x4237c7"]
    BB2["Block 2\n0x4237c8\n0x42382b"]
    BB3["Block 3\n0x42382c\n0x42385f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4237a0 | 0x4237bb | 7 |
| 1 | 0x4237bc | 0x4237c7 | 3 |
| 2 | 0x4237c8 | 0x42382b | 25 |
| 3 | 0x42382c | 0x42385f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31cd30, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_EnsureInitialized["WarGameService_EnsureInitialized"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarGameService_EnsureInitialized -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    WarGameService_EnsureInitialized -->|"call"| NewObject_callee
    None_callee[""]
    WarGameService_EnsureInitialized --->|"indirect"| None_callee
    None_callee[""]
    WarGameService_EnsureInitialized --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_EnsureInitialized -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_EnsureInitialized --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4237c8` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x4237f0` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x42380c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x423820` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x423844` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x42385c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d4b8` | — | — | INDIRECTION | No | Yes |
| `0x8a2400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WarGameService_EnsureInitialized | — | WRITE | Yes | Yes |
