# Function: `WarGameService_notifySnapshotCountLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x434a18` |
| **Signature** | `void WarGameService_notifySnapshotCountLoaded(JNIEnv.conflict * env, jobject.conflict clazz, jint count)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x434a18` .. `0x434ab3` |

## Function Metadata

**Comment:**

war_game_service.cpp:659
DWARF DIE: 251846
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x434a18
 * Signature: void WarGameService_notifySnapshotCountLoaded(JNIEnv.conflict * env, jobject.conflict clazz, jint count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* war_game_service.cpp:659
   DWARF DIE: 251846
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarGameService_notifySnapshotCountLoaded
               (JNIEnv_conflict *env,jobject_conflict clazz,jint count)

{
  jboolean jVar1;
  
                    /* Begin: inline void AND_OnSnapshotCountLoaded(int count) */
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
  s_snapshotCount = count;
  pthread_mutex_unlock(gameServiceMutex);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*env->functions->ExceptionCheck)(env);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x299);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x00434aa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*env->functions->ExceptionDescribe)(env);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x434a40` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x434a40` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x434a40` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x434a50` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 4 | `0x434a50` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(unique, 0x10000066, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x434a50` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x434a50` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 7 | `0x434a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 8 | `0x434a54` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x434a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x434a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x434a60` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x434a60` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x434a60` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x434a68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x434a68` | **CBRANCH** | `` | `(ram, 0x434aa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x434a84` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000036, 8), (unique...` | Direct function call |
| 17 | `0x434a84` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x434a84` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x434a84` | **COPY** | `(unique, 0x10000036, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 20 | `0x434a84` | **COPY** | `(unique, 0x1000003e, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 21 | `0x434a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 22 | `0x434a88` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x434a98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x434a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x434aa0` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x434aa0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 27 | `0x434aa0` | **INDIRECT** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x434aa0` | **COPY** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4)` | Direct copy/assignment of a value |
| 29 | `0x434aa0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x434aa0` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 31 | `0x434ab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x434ab0` | **COPY** | `(ram, 0x95dc7c, 4)` | `(ram, 0x95dc7c, 4)` | Direct copy/assignment of a value |
| 33 | `0x434ab0` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| count | (register, 0x4010, 4) | ? | — | 238 | 238 | 0 |
| jVar1 | (register, 0x4000, 1) | ? | — | 46 | 49 | 3 |
| env | (register, 0x4000, 8) | ? | — | 46 | 236 | 190 |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| count | typedef jint int32_t | 1 |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x434a18 | — |
| block_1 | BlockNode | B1 | 0x434aa4 | — |
| block_2 | BlockNode | B2 | 0x434a6c | — |
| stmt_0 | StmtNode | call | 0x434a40 | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x434a40 | 1 |
| expr_3 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x434a40 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | call | 0x434a50 | 3 |
| expr_7 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x434a50 | 4 |
| expr_9 | ExprNode | (ram, 0x95dc7c, 4) (unique, 0x10000066, 4), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x434a50 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x434a50 | 6 |
| expr_13 | ExprNode | (unique, 0x10000066, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | load | 0x434a54 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x434a54 | 8 |
| expr_17 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x434a5c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x434a5c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_22 | StmtNode | call | 0x434a60 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x434a60 | 12 |
| expr_25 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x434a60 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x2e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x434a68 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x434a68 | 15 |
| expr_31 | ExprNode | None (ram, 0x434aa4, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x434a84 | 16 |
| expr_33 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000036, 8), (unique, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x434a84 | 17 |
| expr_35 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x48, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x434a84 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x48, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x434a84 | 19 |
| expr_39 | ExprNode | (unique, 0x10000036, 8) (const, 0x8371e0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x434a84 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003e, 8) (const, 0x8386aa, 8) | — | — |
| stmt_42 | StmtNode | load | 0x434a88 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x434a88 | 22 |
| expr_45 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x434a98 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x434a98 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_50 | StmtNode | call | 0x434aa0 | 25 |
| expr_51 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | return | 0x434aa0 | 26 |
| expr_53 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x434aa0 | 27 |
| expr_55 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4), (const, 0x5e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x434aa0 | 28 |
| expr_57 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x434aa0 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x5e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x434aa0 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_62 | StmtNode | return | 0x434ab0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x434ab0 | 32 |
| expr_65 | ExprNode | (ram, 0x95dc7c, 4) (ram, 0x95dc7c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x434ab0 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x434a40 | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x434a40 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x1f, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x1f, 4) | inferred |
| 2 | 0x434a40 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x1f, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x1f, 4) | inferred |
| 3 | 0x434a50 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 4 | 0x434a50 | (ram, 0x95dc7c, 4) = indirect((unique, 0x10000066, 4), (const, 0x26, 4)) | (ram, 0x95dc7c, 4) | (unique, 0x10000066, 4), (const, 0x26, 4) | inferred |
| 5 | 0x434a50 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x26, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x26, 4) | inferred |
| 6 | 0x434a50 | (unique, 0x10000066, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000066, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x434a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 8 | 0x434a54 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x434a5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x434a5c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 11 | 0x434a60 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x434a60 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x2e, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x2e, 4) | inferred |
| 13 | 0x434a60 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x2e, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x2e, 4) | inferred |
| 14 | 0x434a68 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 15 | 0x434a68 | if ((unique, 0x31500, 1)) goto (ram, 0x434aa4, 1) |  | (ram, 0x434aa4, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x434a84 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000036, 8), (unique, 0x1000003e, 8), (const, 0x299, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000036, 8), (uniq... | inferred |
| 17 | 0x434a84 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x48, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x48, 4) | inferred |
| 18 | 0x434a84 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x48, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x48, 4) | inferred |
| 19 | 0x434a84 | (unique, 0x10000036, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000036, 8) | (const, 0x8371e0, 8) | inferred |
| 20 | 0x434a84 | (unique, 0x1000003e, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x1000003e, 8) | (const, 0x8386aa, 8) | inferred |
| 21 | 0x434a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 22 | 0x434a88 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x434a98 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x434a98 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 25 | 0x434aa0 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x434aa0 | return  |  | (const, 0x1, 4) | inferred |
| 27 | 0x434aa0 | (ram, 0x95dc7c, 4) = indirect((ram, 0x95dc7c, 4), (const, 0x5e, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4), (const, 0x5e, 4) | inferred |
| 28 | 0x434aa0 | (ram, 0x95dc7c, 4) = copy((ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4) | inferred |
| 29 | 0x434aa0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x5e, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x5e, 4) | inferred |
| 30 | 0x434aa0 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 31 | 0x434ab0 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x434ab0 | (ram, 0x95dc7c, 4) = copy((ram, 0x95dc7c, 4)) | (ram, 0x95dc7c, 4) | (ram, 0x95dc7c, 4) | inferred |
| 33 | 0x434ab0 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x434a18\n0x434a68"]
    BB1["Block 1\n0x434aa4\n0x434ab0"]
    BB2["Block 2\n0x434a6c\n0x434aa0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x434a18 | 0x434a68 | 0 | 2 |
| 1 | 0x434aa4 | 0x434ab0 | 1 | 0 |
| 2 | 0x434a6c | 0x434aa0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x434a18\n0x434a6b"]
    BB1["Block 1\n0x434a6c\n0x434aa3"]
    BB2["Block 2\n0x434aa4\n0x434ab3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x434a18 | 0x434a6b | 21 |
| 1 | 0x434a6c | 0x434aa3 | 14 |
| 2 | 0x434aa4 | 0x434ab3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | count | typedef jint int32_t |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarGameService_notifySnapshotCountLoaded["WarGameService_notifySnapshotCountLoaded"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    WarGameService_notifySnapshotCountLoaded -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    WarGameService_notifySnapshotCountLoaded -->|"call"| pthread_mutex_unlock_callee
    None_callee[""]
    WarGameService_notifySnapshotCountLoaded --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGameService_notifySnapshotCountLoaded -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGameService_notifySnapshotCountLoaded --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x434a40` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x434a50` | No | Yes | pthread_mutex_unlock |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434a60` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x434a84` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x434aa0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dd40` | — | — | INDIRECTION | No | Yes |
| `0x8a4868` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WarGameService_notifySnapshotCountLoaded | — | WRITE | Yes | Yes |
