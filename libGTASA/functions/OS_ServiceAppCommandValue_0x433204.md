# Function: `OS_ServiceAppCommandValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x433204` |
| **Signature** | `int OS_ServiceAppCommandValue(char * cmd, char * args)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x433204` .. `0x4332b3` |

## Function Metadata

**Comment:**

war_media.cpp:441
DWARF DIE: 24f480
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x433204
 * Signature: int OS_ServiceAppCommandValue(char * cmd, char * args)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * TYPE: char * | char
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: typedef jint int32_t | typedef jint int32_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_media.cpp:441
   DWARF DIE: 24f480
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int OS_ServiceAppCommandValue(char *cmd,char *args)

{
  jint jVar1;
  JNIEnv_conflict *this;
  jstring_conflict p_Var2;
  jstring_conflict p_Var3;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict jcmd@[???]
                       Unresolved local var: jstring.conflict jargs@[???]
                       Unresolved local var: int ret@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,cmd);
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var3 = (*this->functions->NewStringUTF)(this,args);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallIntMethod(this,s_event_globalThiz,s_ServiceAppCommandValue,p_Var2,p_Var3);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var2);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var3);
  return jVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43321c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x43321c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43321c` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x433224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 4 | `0x433224` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x43322c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x43322c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x433230` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x433230` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x433230` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x433234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 11 | `0x433234` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x433244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x433244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x433248` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x433248` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x433248` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x433270` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 18 | `0x433270` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x433270` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x433274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 21 | `0x433274` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x433284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x433284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x433288` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000076, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x433288` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x433288` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x433288` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x43328c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 29 | `0x43328c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x433298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x433298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x43329c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x43329c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x43329c` | **INDIRECT** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x43329c` | **CAST** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x4332b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 37 | `0x4332b0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 38 | `0x4332b0` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 39 | `0x4332b0` | **COPY** | `(ram, 0x9bd6a0, 8)` | `(ram, 0x9bd6a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| args | (register, 0x4008, 8) | ? | — | 47 | 47 | 0 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 37 | 253 | 216 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 47 | 254 | 207 |
| jVar1 | (register, 0x4000, 4) | ? | — | 61 | 147 | 86 |
| this | (register, 0x4000, 8) | ? | — | 28 | 251 | 223 |
| cmd | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| args | char * | 1 |
| cmd | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jint int32_t | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x433204 | — |
| stmt_0 | StmtNode | call | 0x43321c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43321c | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43321c | 2 |
| expr_5 | ExprNode | (ram, 0x9bd6a0, 8) (ram, 0x9bd6a0, 8), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | load | 0x433224 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x433224 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x43322c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43322c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x433230 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x433230 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x433230 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd6a0, 8) (ram, 0x9bd6a0, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | load | 0x433234 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x433234 | 11 |
| expr_23 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x433244 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x433244 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | call | 0x433248 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x433248 | 15 |
| expr_31 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x433248 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd6a0, 8) (ram, 0x9bd6a0, 8), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | call | 0x433270 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_36 | StmtNode | assignment | 0x433270 | 18 |
| expr_37 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x433270 | 19 |
| expr_39 | ExprNode | (ram, 0x9bd6a0, 8) (ram, 0x9bd6a0, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | load | 0x433274 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x433274 | 21 |
| expr_43 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x433284 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x433284 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x433288 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000076, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x433288 | 25 |
| expr_51 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x433288 | 26 |
| expr_53 | ExprNode | (ram, 0x9bd6a0, 8) (ram, 0x9bd6a0, 8), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x433288 | 27 |
| expr_55 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x43328c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x43328c | 29 |
| expr_59 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x433298 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x433298 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x43329c | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43329c | 33 |
| expr_67 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43329c | 34 |
| expr_69 | ExprNode | (ram, 0x9bd6a0, 8) (ram, 0x9bd6a0, 8), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43329c | 35 |
| expr_71 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x4332b0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4332b0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4332b0 | 38 |
| expr_77 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4332b0 | 39 |
| expr_79 | ExprNode | (ram, 0x9bd6a0, 8) (ram, 0x9bd6a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43321c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x43321c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1c, 4) | inferred |
| 2 | 0x43321c | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x1c, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x1c, 4) | inferred |
| 3 | 0x433224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 4 | 0x433224 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x43322c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x43322c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x433230 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x433230 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x25, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x25, 4) | inferred |
| 9 | 0x433230 | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x25, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x25, 4) | inferred |
| 10 | 0x433234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 11 | 0x433234 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x433244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x433244 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 14 | 0x433248 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x433248 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2f, 4) | inferred |
| 16 | 0x433248 | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x2f, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x2f, 4) | inferred |
| 17 | 0x433270 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd6a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 18 | 0x433270 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x433270 | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x3d, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x433274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 21 | 0x433274 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x433284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x433284 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 24 | 0x433288 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000076, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000076, 8) | inferred |
| 25 | 0x433288 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x47, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x47, 4) | inferred |
| 26 | 0x433288 | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x47, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x47, 4) | inferred |
| 27 | 0x433288 | (unique, 0x10000076, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x43328c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 29 | 0x43328c | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x433298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x433298 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 32 | 0x43329c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000007e, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8) | inferred |
| 33 | 0x43329c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x50, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x50, 4) | inferred |
| 34 | 0x43329c | (ram, 0x9bd6a0, 8) = indirect((ram, 0x9bd6a0, 8), (const, 0x50, 4)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8), (const, 0x50, 4) | inferred |
| 35 | 0x43329c | (unique, 0x1000007e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x4332b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 37 | 0x4332b0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 38 | 0x4332b0 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 39 | 0x4332b0 | (ram, 0x9bd6a0, 8) = copy((ram, 0x9bd6a0, 8)) | (ram, 0x9bd6a0, 8) | (ram, 0x9bd6a0, 8) | inferred |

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
    BB0["Block 0\n0x433204\n0x4332b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x433204 | 0x4332b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x433204\n0x4332b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x433204 | 0x4332b3 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | args | char * |
| parameter | cmd | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ServiceAppCommandValue["OS_ServiceAppCommandValue"]
    OS_ServiceAppCommandValue_caller["OS_ServiceAppCommandValue"]
    OS_ServiceAppCommandValue_caller --> OS_ServiceAppCommandValue
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ServiceAppCommandValue -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_ServiceAppCommandValue --->|"indirect"| None_callee
    None_callee[""]
    OS_ServiceAppCommandValue --->|"indirect"| None_callee
    CallIntMethod_callee["CallIntMethod"]
    OS_ServiceAppCommandValue -->|"call"| CallIntMethod_callee
    None_callee[""]
    OS_ServiceAppCommandValue --->|"indirect"| None_callee
    None_callee[""]
    OS_ServiceAppCommandValue --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ServiceAppCommandValue` | `—` | `0x327c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x43321c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433230` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433248` | Yes | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x433270` | No | Yes | CallIntMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433288` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43329c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944ec0` | — | — | DATA | No | Yes |
| `0x327c2c` | OS_ServiceAppCommandValue | — | COMPUTED_CALL | Yes | Yes |
| `0x86dc28` | — | — | INDIRECTION | No | Yes |
| `0x8a43b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_ServiceAppCommandValue | — | WRITE | Yes | Yes |
