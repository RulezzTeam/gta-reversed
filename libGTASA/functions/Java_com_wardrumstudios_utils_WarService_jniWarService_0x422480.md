# Function: `Java_com_wardrumstudios_utils_WarService_jniWarService`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422480` |
| **Signature** | `void Java_com_wardrumstudios_utils_WarService_jniWarService(JNIEnv.conflict * env, jobject.conflict clazz)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x422480` .. `0x422533` |

## Function Metadata

**Comment:**

ANDService.cpp:71
DWARF DIE: 23e91b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422480
 * Signature: void Java_com_wardrumstudios_utils_WarService_jniWarService(JNIEnv.conflict * env, jobject.conflict clazz)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef jclass.conflict _jclass * | typedef jclass.conflict _jclass
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* ANDService.cpp:71
   DWARF DIE: 23e91b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Java_com_wardrumstudios_utils_WarService_jniWarService
               (JNIEnv_conflict *env,jobject_conflict clazz)

{
  jclass_conflict p_Var1;
  
                    /* Unresolved local var: jclass.conflict WarService_class@[???] */
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var1 = (*env->functions->FindClass)(env,"com/wardrumstudios/utils/WarService");
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
  WarService_thiz = (*env->functions->NewGlobalRef)(env,clazz);
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_LocalPushNotification =
       (*env->functions->GetMethodID)
                 (env,p_Var1,"LocalPushNotification","(ILjava/lang/String;Ljava/lang/String;)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_LocalPushNotificationCancel =
       (*env->functions->GetMethodID)(env,p_Var1,"LocalPushNotificationCancel","()V");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 1 | `0x422494` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4224a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4224a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4224a8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x4224a8` | **INDIRECT** | `(ram, 0x9b4f50, 8)` | `(ram, 0x9b4f50, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4224a8` | **INDIRECT** | `(ram, 0x9b4f58, 8)` | `(ram, 0x9b4f58, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4224a8` | **INDIRECT** | `(ram, 0x9b4f60, 8)` | `(ram, 0x9b4f60, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4224a8` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x837291, 8)` | Direct copy/assignment of a value |
| 9 | `0x4224ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 10 | `0x4224ac` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4224bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4224bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4224c0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x4224c0` | **INDIRECT** | `(ram, 0x9b4f50, 8)` | `(ram, 0x9b4f50, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4224c0` | **INDIRECT** | `(ram, 0x9b4f58, 8)` | `(ram, 0x9b4f58, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4224c0` | **INDIRECT** | `(ram, 0x9b4f60, 8)` | `(ram, 0x9b4f60, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4224cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 18 | `0x4224cc` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4224dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4224dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4224ec` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 22 | `0x4224ec` | **INDIRECT** | `(ram, 0x9b4f50, 8)` | `(register, 0x4000, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4224ec` | **INDIRECT** | `(ram, 0x9b4f58, 8)` | `(ram, 0x9b4f58, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4224ec` | **INDIRECT** | `(ram, 0x9b4f60, 8)` | `(ram, 0x9b4f60, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4224ec` | **COPY** | `(unique, 0x10000034, 8)` | `(const, 0x8372b5, 8)` | Direct copy/assignment of a value |
| 26 | `0x4224ec` | **COPY** | `(unique, 0x1000003c, 8)` | `(const, 0x8372cb, 8)` | Direct copy/assignment of a value |
| 27 | `0x4224f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 28 | `0x4224f8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x422508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x422508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x422518` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 32 | `0x422518` | **INDIRECT** | `(ram, 0x9b4f50, 8)` | `(ram, 0x9b4f50, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x422518` | **INDIRECT** | `(ram, 0x9b4f58, 8)` | `(register, 0x4000, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x422518` | **INDIRECT** | `(ram, 0x9b4f60, 8)` | `(ram, 0x9b4f60, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x422518` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x836799, 8)` | Direct copy/assignment of a value |
| 36 | `0x422518` | **COPY** | `(unique, 0x10000044, 8)` | `(const, 0x8372f4, 8)` | Direct copy/assignment of a value |
| 37 | `0x422528` | **COPY** | `(ram, 0x9b4f60, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x422530` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x422530` | **COPY** | `(ram, 0x9b4f50, 8)` | `(ram, 0x9b4f50, 8)` | Direct copy/assignment of a value |
| 40 | `0x422530` | **COPY** | `(ram, 0x9b4f58, 8)` | `(ram, 0x9b4f58, 8)` | Direct copy/assignment of a value |
| 41 | `0x422530` | **COPY** | `(ram, 0x9b4f60, 8)` | `(ram, 0x9b4f60, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var1 | (register, 0x4000, 8) | ? | — | 38 | 104 | 66 |
| env | (register, 0x4000, 8) | ? | — | 38 | 219 | 181 |
| clazz | (register, 0x4008, 8) | ? | — | 48 | 48 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422480 | — |
| stmt_0 | StmtNode | load | 0x422494 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x422494 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4224a4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4224a4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4224a8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x4224a8 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4f50, 8) (ram, 0x9b4f50, 8), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4224a8 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f58, 8) (ram, 0x9b4f58, 8), (const, 0x26, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4224a8 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4f60, 8) (ram, 0x9b4f60, 8), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4224a8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (const, 0x837291, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4224ac | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4224ac | 10 |
| expr_21 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4224bc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4224bc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4224c0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x4224c0 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4f50, 8) (ram, 0x9b4f50, 8), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4224c0 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f58, 8) (ram, 0x9b4f58, 8), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4224c0 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4f60, 8) (ram, 0x9b4f60, 8), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4224cc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4224cc | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4224dc | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4224dc | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4224ec | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x4224ec | 22 |
| expr_45 | ExprNode | (ram, 0x9b4f50, 8) (register, 0x4000, 8), (const, 0x4c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4224ec | 23 |
| expr_47 | ExprNode | (ram, 0x9b4f58, 8) (ram, 0x9b4f58, 8), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4224ec | 24 |
| expr_49 | ExprNode | (ram, 0x9b4f60, 8) (ram, 0x9b4f60, 8), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4224ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000034, 8) (const, 0x8372b5, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4224ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000003c, 8) (const, 0x8372cb, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4224f8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4224f8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x422508 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x422508 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_62 | StmtNode | call | 0x422518 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x422518 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4f50, 8) (ram, 0x9b4f50, 8), (const, 0x68, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x422518 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4f58, 8) (register, 0x4000, 8), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x422518 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4f60, 8) (ram, 0x9b4f60, 8), (const, 0x68, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x422518 | 35 |
| expr_71 | ExprNode | (unique, 0x10000024, 8) (const, 0x836799, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x422518 | 36 |
| expr_73 | ExprNode | (unique, 0x10000044, 8) (const, 0x8372f4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x422528 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f60, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x422530 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x422530 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4f50, 8) (ram, 0x9b4f50, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x422530 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4f58, 8) (ram, 0x9b4f58, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x422530 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4f60, 8) (ram, 0x9b4f60, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 1 | 0x422494 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4224a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4224a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 4 | 0x4224a8 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000002c, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8) | inferred |
| 5 | 0x4224a8 | (ram, 0x9b4f50, 8) = indirect((ram, 0x9b4f50, 8), (const, 0x26, 4)) | (ram, 0x9b4f50, 8) | (ram, 0x9b4f50, 8), (const, 0x26, 4) | inferred |
| 6 | 0x4224a8 | (ram, 0x9b4f58, 8) = indirect((ram, 0x9b4f58, 8), (const, 0x26, 4)) | (ram, 0x9b4f58, 8) | (ram, 0x9b4f58, 8), (const, 0x26, 4) | inferred |
| 7 | 0x4224a8 | (ram, 0x9b4f60, 8) = indirect((ram, 0x9b4f60, 8), (const, 0x26, 4)) | (ram, 0x9b4f60, 8) | (ram, 0x9b4f60, 8), (const, 0x26, 4) | inferred |
| 8 | 0x4224a8 | (unique, 0x1000002c, 8) = copy((const, 0x837291, 8)) | (unique, 0x1000002c, 8) | (const, 0x837291, 8) | inferred |
| 9 | 0x4224ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 10 | 0x4224ac | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4224bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4224bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | inferred |
| 13 | 0x4224c0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x4224c0 | (ram, 0x9b4f50, 8) = indirect((ram, 0x9b4f50, 8), (const, 0x30, 4)) | (ram, 0x9b4f50, 8) | (ram, 0x9b4f50, 8), (const, 0x30, 4) | inferred |
| 15 | 0x4224c0 | (ram, 0x9b4f58, 8) = indirect((ram, 0x9b4f58, 8), (const, 0x30, 4)) | (ram, 0x9b4f58, 8) | (ram, 0x9b4f58, 8), (const, 0x30, 4) | inferred |
| 16 | 0x4224c0 | (ram, 0x9b4f60, 8) = indirect((ram, 0x9b4f60, 8), (const, 0x30, 4)) | (ram, 0x9b4f60, 8) | (ram, 0x9b4f60, 8), (const, 0x30, 4) | inferred |
| 17 | 0x4224cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 18 | 0x4224cc | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4224dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4224dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 21 | 0x4224ec | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000034, 8), (unique, 0x1000003c, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 22 | 0x4224ec | (ram, 0x9b4f50, 8) = indirect((register, 0x4000, 8), (const, 0x4c, 4)) | (ram, 0x9b4f50, 8) | (register, 0x4000, 8), (const, 0x4c, 4) | inferred |
| 23 | 0x4224ec | (ram, 0x9b4f58, 8) = indirect((ram, 0x9b4f58, 8), (const, 0x4c, 4)) | (ram, 0x9b4f58, 8) | (ram, 0x9b4f58, 8), (const, 0x4c, 4) | inferred |
| 24 | 0x4224ec | (ram, 0x9b4f60, 8) = indirect((ram, 0x9b4f60, 8), (const, 0x4c, 4)) | (ram, 0x9b4f60, 8) | (ram, 0x9b4f60, 8), (const, 0x4c, 4) | inferred |
| 25 | 0x4224ec | (unique, 0x10000034, 8) = copy((const, 0x8372b5, 8)) | (unique, 0x10000034, 8) | (const, 0x8372b5, 8) | inferred |
| 26 | 0x4224ec | (unique, 0x1000003c, 8) = copy((const, 0x8372cb, 8)) | (unique, 0x1000003c, 8) | (const, 0x8372cb, 8) | inferred |
| 27 | 0x4224f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 28 | 0x4224f8 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x422508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x422508 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 31 | 0x422518 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000044, 8), (unique, 0x10000024, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 32 | 0x422518 | (ram, 0x9b4f50, 8) = indirect((ram, 0x9b4f50, 8), (const, 0x68, 4)) | (ram, 0x9b4f50, 8) | (ram, 0x9b4f50, 8), (const, 0x68, 4) | inferred |
| 33 | 0x422518 | (ram, 0x9b4f58, 8) = indirect((register, 0x4000, 8), (const, 0x68, 4)) | (ram, 0x9b4f58, 8) | (register, 0x4000, 8), (const, 0x68, 4) | inferred |
| 34 | 0x422518 | (ram, 0x9b4f60, 8) = indirect((ram, 0x9b4f60, 8), (const, 0x68, 4)) | (ram, 0x9b4f60, 8) | (ram, 0x9b4f60, 8), (const, 0x68, 4) | inferred |
| 35 | 0x422518 | (unique, 0x10000024, 8) = copy((const, 0x836799, 8)) | (unique, 0x10000024, 8) | (const, 0x836799, 8) | inferred |
| 36 | 0x422518 | (unique, 0x10000044, 8) = copy((const, 0x8372f4, 8)) | (unique, 0x10000044, 8) | (const, 0x8372f4, 8) | inferred |
| 37 | 0x422528 | (ram, 0x9b4f60, 8) = copy((register, 0x4000, 8)) | (ram, 0x9b4f60, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x422530 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x422530 | (ram, 0x9b4f50, 8) = copy((ram, 0x9b4f50, 8)) | (ram, 0x9b4f50, 8) | (ram, 0x9b4f50, 8) | inferred |
| 40 | 0x422530 | (ram, 0x9b4f58, 8) = copy((ram, 0x9b4f58, 8)) | (ram, 0x9b4f58, 8) | (ram, 0x9b4f58, 8) | inferred |
| 41 | 0x422530 | (ram, 0x9b4f60, 8) = copy((ram, 0x9b4f60, 8)) | (ram, 0x9b4f60, 8) | (ram, 0x9b4f60, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422480\n0x422530"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422480 | 0x422530 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422480\n0x422533"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x422480 | 0x422533 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Java_com_wardrumstudios_utils_WarService_jniWarService["Java_com_wardrumstudios_utils_WarService_jniWarService"]
    None_callee[""]
    Java_com_wardrumstudios_utils_WarService_jniWarService --->|"indirect"| None_callee
    None_callee[""]
    Java_com_wardrumstudios_utils_WarService_jniWarService --->|"indirect"| None_callee
    None_callee[""]
    Java_com_wardrumstudios_utils_WarService_jniWarService --->|"indirect"| None_callee
    None_callee[""]
    Java_com_wardrumstudios_utils_WarService_jniWarService --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4224a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4224c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4224ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422518` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d3b8` | — | — | INDIRECTION | No | Yes |
| `0x8a1fd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | Java_com_wardrumstudios_utils_WarService_jniWarService | — | WRITE | Yes | Yes |
