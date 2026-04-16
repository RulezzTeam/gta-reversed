# Function: `Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422534` |
| **Signature** | `void Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob(JNIEnv.conflict * env, jobject.conflict clazz)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x422534` .. `0x4225e3` |

## Function Metadata

**Comment:**

ANDService.cpp:80
DWARF DIE: 23ea0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422534
 * Signature: void Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob(JNIEnv.conflict * env, jobject.conflict clazz)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef jclass.conflict _jclass * | typedef jclass.conflict _jclass
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* ANDService.cpp:80
   DWARF DIE: 23ea0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob(JNIEnv_conflict *env,jobject_conflict clazz)

{
  jclass_conflict p_Var1;
  
                    /* Unresolved local var: jclass.conflict WarAdMob_class@[???] */
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
  WarAdMob_thiz = (*env->functions->NewGlobalRef)(env,clazz);
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var1 = (*env->functions->FindClass)(env,"com/wardrumstudios/utils/WarAdMob");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_showAdPopup = (*env->functions->GetMethodID)(env,p_Var1,"ShowAdPopup","()V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_getAdState = (*env->functions->GetMethodID)(env,p_Var1,"GetAdState","(I)I");
  AdMobInitialized = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8)` | Load value from memory address |
| 1 | `0x422544` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x422548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x422548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x42254c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x42254c` | **INDIRECT** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x42254c` | **INDIRECT** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x42254c` | **INDIRECT** | `(ram, 0x9b4f40, 8)` | `(ram, 0x9b4f40, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x42254c` | **INDIRECT** | `(ram, 0x9b4f48, 8)` | `(ram, 0x9b4f48, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x422558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 10 | `0x422558` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x422568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x422568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x42256c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x42256c` | **INDIRECT** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x42256c` | **INDIRECT** | `(ram, 0x9b4f38, 8)` | `(register, 0x4000, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x42256c` | **INDIRECT** | `(ram, 0x9b4f40, 8)` | `(ram, 0x9b4f40, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x42256c` | **INDIRECT** | `(ram, 0x9b4f48, 8)` | `(ram, 0x9b4f48, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x42256c` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x837310, 8)` | Direct copy/assignment of a value |
| 19 | `0x422570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 20 | `0x422570` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x422580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x422580` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x422594` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 24 | `0x422594` | **INDIRECT** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x422594` | **INDIRECT** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x422594` | **INDIRECT** | `(ram, 0x9b4f40, 8)` | `(ram, 0x9b4f40, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x422594` | **INDIRECT** | `(ram, 0x9b4f48, 8)` | `(ram, 0x9b4f48, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x422594` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x836799, 8)` | Direct copy/assignment of a value |
| 29 | `0x422594` | **COPY** | `(unique, 0x10000034, 8)` | `(const, 0x837332, 8)` | Direct copy/assignment of a value |
| 30 | `0x4225a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 31 | `0x4225a0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4225b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4225b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4225c0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 35 | `0x4225c0` | **INDIRECT** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4225c0` | **INDIRECT** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4225c0` | **INDIRECT** | `(ram, 0x9b4f40, 8)` | `(register, 0x4000, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4225c0` | **INDIRECT** | `(ram, 0x9b4f48, 8)` | `(ram, 0x9b4f48, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4225c0` | **COPY** | `(unique, 0x1000003c, 8)` | `(const, 0x83733e, 8)` | Direct copy/assignment of a value |
| 40 | `0x4225c0` | **COPY** | `(unique, 0x10000044, 8)` | `(const, 0x837349, 8)` | Direct copy/assignment of a value |
| 41 | `0x4225d4` | **COPY** | `(ram, 0x9b4f48, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x4225d8` | **COPY** | `(ram, 0x9b4f30, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x4225e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x4225e0` | **COPY** | `(ram, 0x9b4f30, 1)` | `(ram, 0x9b4f30, 1)` | Direct copy/assignment of a value |
| 45 | `0x4225e0` | **COPY** | `(ram, 0x9b4f38, 8)` | `(ram, 0x9b4f38, 8)` | Direct copy/assignment of a value |
| 46 | `0x4225e0` | **COPY** | `(ram, 0x9b4f40, 8)` | `(ram, 0x9b4f40, 8)` | Direct copy/assignment of a value |
| 47 | `0x4225e0` | **COPY** | `(ram, 0x9b4f48, 8)` | `(ram, 0x9b4f48, 8)` | Direct copy/assignment of a value |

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
| p_Var1 | (register, 0x4000, 8) | ? | — | 45 | 99 | 54 |
| env | (register, 0x4000, 8) | ? | — | 26 | 227 | 201 |
| clazz | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 12

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422534 | — |
| stmt_0 | StmtNode | load | 0x422544 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x422544 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x422548 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x422548 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x42254c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_10 | StmtNode | assignment | 0x42254c | 5 |
| expr_11 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42254c | 6 |
| expr_13 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x42254c | 7 |
| expr_15 | ExprNode | (ram, 0x9b4f40, 8) (ram, 0x9b4f40, 8), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x42254c | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f48, 8) (ram, 0x9b4f48, 8), (const, 0x1a, 4) | — | — |
| stmt_18 | StmtNode | load | 0x422558 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x422558 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x422568 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x422568 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | call | 0x42256c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_28 | StmtNode | assignment | 0x42256c | 14 |
| expr_29 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42256c | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f38, 8) (register, 0x4000, 8), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x42256c | 16 |
| expr_33 | ExprNode | (ram, 0x9b4f40, 8) (ram, 0x9b4f40, 8), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42256c | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f48, 8) (ram, 0x9b4f48, 8), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42256c | 18 |
| expr_37 | ExprNode | (unique, 0x1000002c, 8) (const, 0x837310, 8) | — | — |
| stmt_38 | StmtNode | load | 0x422570 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x422570 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x422580 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x422580 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_46 | StmtNode | call | 0x422594 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_48 | StmtNode | assignment | 0x422594 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x422594 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x422594 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4f40, 8) (ram, 0x9b4f40, 8), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x422594 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4f48, 8) (ram, 0x9b4f48, 8), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x422594 | 28 |
| expr_57 | ExprNode | (unique, 0x10000024, 8) (const, 0x836799, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x422594 | 29 |
| expr_59 | ExprNode | (unique, 0x10000034, 8) (const, 0x837332, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4225a0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4225a0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4225b0 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4225b0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4225c0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_70 | StmtNode | assignment | 0x4225c0 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1), (const, 0x63, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4225c0 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8), (const, 0x63, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4225c0 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f40, 8) (register, 0x4000, 8), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4225c0 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4f48, 8) (ram, 0x9b4f48, 8), (const, 0x63, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4225c0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000003c, 8) (const, 0x83733e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4225c0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000044, 8) (const, 0x837349, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4225d4 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4f48, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4225d8 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4f30, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | return | 0x4225e0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4225e0 | 44 |
| expr_89 | ExprNode | (ram, 0x9b4f30, 1) (ram, 0x9b4f30, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4225e0 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4f38, 8) (ram, 0x9b4f38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4225e0 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4f40, 8) (ram, 0x9b4f40, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4225e0 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4f48, 8) (ram, 0x9b4f48, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004c, 8) | exact |
| 1 | 0x422544 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x422548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x422548 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | inferred |
| 4 | 0x42254c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x42254c | (ram, 0x9b4f30, 1) = indirect((ram, 0x9b4f30, 1), (const, 0x1a, 4)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1), (const, 0x1a, 4) | inferred |
| 6 | 0x42254c | (ram, 0x9b4f38, 8) = indirect((ram, 0x9b4f38, 8), (const, 0x1a, 4)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x42254c | (ram, 0x9b4f40, 8) = indirect((ram, 0x9b4f40, 8), (const, 0x1a, 4)) | (ram, 0x9b4f40, 8) | (ram, 0x9b4f40, 8), (const, 0x1a, 4) | inferred |
| 8 | 0x42254c | (ram, 0x9b4f48, 8) = indirect((ram, 0x9b4f48, 8), (const, 0x1a, 4)) | (ram, 0x9b4f48, 8) | (ram, 0x9b4f48, 8), (const, 0x1a, 4) | inferred |
| 9 | 0x422558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 10 | 0x422558 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x422568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x422568 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x42256c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000002c, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000002c, 8) | inferred |
| 14 | 0x42256c | (ram, 0x9b4f30, 1) = indirect((ram, 0x9b4f30, 1), (const, 0x2d, 4)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1), (const, 0x2d, 4) | inferred |
| 15 | 0x42256c | (ram, 0x9b4f38, 8) = indirect((register, 0x4000, 8), (const, 0x2d, 4)) | (ram, 0x9b4f38, 8) | (register, 0x4000, 8), (const, 0x2d, 4) | inferred |
| 16 | 0x42256c | (ram, 0x9b4f40, 8) = indirect((ram, 0x9b4f40, 8), (const, 0x2d, 4)) | (ram, 0x9b4f40, 8) | (ram, 0x9b4f40, 8), (const, 0x2d, 4) | inferred |
| 17 | 0x42256c | (ram, 0x9b4f48, 8) = indirect((ram, 0x9b4f48, 8), (const, 0x2d, 4)) | (ram, 0x9b4f48, 8) | (ram, 0x9b4f48, 8), (const, 0x2d, 4) | inferred |
| 18 | 0x42256c | (unique, 0x1000002c, 8) = copy((const, 0x837310, 8)) | (unique, 0x1000002c, 8) | (const, 0x837310, 8) | inferred |
| 19 | 0x422570 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 20 | 0x422570 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x422580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x422580 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 23 | 0x422594 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000034, 8), (unique, 0x10000024, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 24 | 0x422594 | (ram, 0x9b4f30, 1) = indirect((ram, 0x9b4f30, 1), (const, 0x47, 4)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1), (const, 0x47, 4) | inferred |
| 25 | 0x422594 | (ram, 0x9b4f38, 8) = indirect((ram, 0x9b4f38, 8), (const, 0x47, 4)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8), (const, 0x47, 4) | inferred |
| 26 | 0x422594 | (ram, 0x9b4f40, 8) = indirect((ram, 0x9b4f40, 8), (const, 0x47, 4)) | (ram, 0x9b4f40, 8) | (ram, 0x9b4f40, 8), (const, 0x47, 4) | inferred |
| 27 | 0x422594 | (ram, 0x9b4f48, 8) = indirect((ram, 0x9b4f48, 8), (const, 0x47, 4)) | (ram, 0x9b4f48, 8) | (ram, 0x9b4f48, 8), (const, 0x47, 4) | inferred |
| 28 | 0x422594 | (unique, 0x10000024, 8) = copy((const, 0x836799, 8)) | (unique, 0x10000024, 8) | (const, 0x836799, 8) | inferred |
| 29 | 0x422594 | (unique, 0x10000034, 8) = copy((const, 0x837332, 8)) | (unique, 0x10000034, 8) | (const, 0x837332, 8) | inferred |
| 30 | 0x4225a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 31 | 0x4225a0 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4225b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4225b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 34 | 0x4225c0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x1000003c, 8), (unique, 0x10000044, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 35 | 0x4225c0 | (ram, 0x9b4f30, 1) = indirect((ram, 0x9b4f30, 1), (const, 0x63, 4)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1), (const, 0x63, 4) | inferred |
| 36 | 0x4225c0 | (ram, 0x9b4f38, 8) = indirect((ram, 0x9b4f38, 8), (const, 0x63, 4)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8), (const, 0x63, 4) | inferred |
| 37 | 0x4225c0 | (ram, 0x9b4f40, 8) = indirect((register, 0x4000, 8), (const, 0x63, 4)) | (ram, 0x9b4f40, 8) | (register, 0x4000, 8), (const, 0x63, 4) | inferred |
| 38 | 0x4225c0 | (ram, 0x9b4f48, 8) = indirect((ram, 0x9b4f48, 8), (const, 0x63, 4)) | (ram, 0x9b4f48, 8) | (ram, 0x9b4f48, 8), (const, 0x63, 4) | inferred |
| 39 | 0x4225c0 | (unique, 0x1000003c, 8) = copy((const, 0x83733e, 8)) | (unique, 0x1000003c, 8) | (const, 0x83733e, 8) | inferred |
| 40 | 0x4225c0 | (unique, 0x10000044, 8) = copy((const, 0x837349, 8)) | (unique, 0x10000044, 8) | (const, 0x837349, 8) | inferred |
| 41 | 0x4225d4 | (ram, 0x9b4f48, 8) = copy((register, 0x4000, 8)) | (ram, 0x9b4f48, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x4225d8 | (ram, 0x9b4f30, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4f30, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x4225e0 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x4225e0 | (ram, 0x9b4f30, 1) = copy((ram, 0x9b4f30, 1)) | (ram, 0x9b4f30, 1) | (ram, 0x9b4f30, 1) | inferred |
| 45 | 0x4225e0 | (ram, 0x9b4f38, 8) = copy((ram, 0x9b4f38, 8)) | (ram, 0x9b4f38, 8) | (ram, 0x9b4f38, 8) | inferred |
| 46 | 0x4225e0 | (ram, 0x9b4f40, 8) = copy((ram, 0x9b4f40, 8)) | (ram, 0x9b4f40, 8) | (ram, 0x9b4f40, 8) | inferred |
| 47 | 0x4225e0 | (ram, 0x9b4f48, 8) = copy((ram, 0x9b4f48, 8)) | (ram, 0x9b4f48, 8) | (ram, 0x9b4f48, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422534\n0x4225e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x422534 | 0x4225e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x422534\n0x4225e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x422534 | 0x4225e3 | 44 |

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
    Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob["Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob"]
    None_callee[""]
    Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob --->|"indirect"| None_callee
    None_callee[""]
    Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob --->|"indirect"| None_callee
    None_callee[""]
    Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob --->|"indirect"| None_callee
    None_callee[""]
    Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42254c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42256c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x422594` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4225c0` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d3c0` | — | — | INDIRECTION | No | Yes |
| `0x8a1ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob | — | WRITE | Yes | Yes |
