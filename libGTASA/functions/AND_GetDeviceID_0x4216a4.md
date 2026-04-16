# Function: `AND_GetDeviceID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4216a4` |
| **Signature** | `char * AND_GetDeviceID(void)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x4216a4` .. `0x421753` |

## Function Metadata

**Comment:**

war_media.cpp:375
DWARF DIE: 23d7ca
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4216a4
 * Signature: char * AND_GetDeviceID(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* war_media.cpp:375
   DWARF DIE: 23d7ca
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * AND_GetDeviceID(void)

{
  JNIEnv_conflict *this;
  jobject_conflict p_Var1;
  char *__src;
  jboolean ajStack_34 [4];
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict str@[???]
                       Unresolved local var: jboolean boolRet@[???]
                       Unresolved local var: char * stringData@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  p_Var1 = _JNIEnv::CallObjectMethod(this,s_event_globalThiz,s_GetDeviceID);
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
  __src = (*this->functions->GetStringUTFChars)(this,(jstring_conflict)p_Var1,ajStack_34);
  strncpy(staticDeviceID,__src,0x80);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
  (*this->functions->ReleaseStringUTFChars)(this,(jstring_conflict)p_Var1,__src);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,p_Var1);
  return staticDeviceID;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4216b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x4216b8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4216b8` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4216d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 4 | `0x4216d4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4216d4` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4216d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 7 | `0x4216d8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4216e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4216e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4216e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4216f0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8)...` | Indirect (virtual/computed) function call |
| 12 | `0x4216f0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4216f0` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4216f0` | **CAST** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x42170c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x1000003e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 16 | `0x42170c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x42170c` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x42170c` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0x9bdae8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x421710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 20 | `0x421710` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x421720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x421720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x421724` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000086, 8)...` | Indirect (virtual/computed) function call |
| 24 | `0x421724` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x421724` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x421724` | **CAST** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x421728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 28 | `0x421728` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x421734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x421734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x421738` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 32 | `0x421738` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x421738` | **INDIRECT** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x42173c` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x9bdae8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x421750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x421750` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 37 | `0x421750` | **COPY** | `(ram, 0x9bd5d8, 8)` | `(ram, 0x9bd5d8, 8)` | Direct copy/assignment of a value |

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
| __src | (register, 0x4000, 8) | ? | — | 55 | 74 | 19 |
| this | (register, 0x4000, 8) | ? | — | 27 | 238 | 211 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 38 | 241 | 203 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __src | char * | (register, 0x4000, 8) |
| this | JNIEnv.conflict * | (register, 0x4000, 8) |
| p_Var1 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 78 | Edges: 77

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4216a4 | — |
| stmt_0 | StmtNode | call | 0x4216b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4216b8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4216b8 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | call | 0x4216d4 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_8 | StmtNode | assignment | 0x4216d4 | 4 |
| expr_9 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4216d4 | 5 |
| expr_11 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8), (const, 0x26, 4) | — | — |
| stmt_12 | StmtNode | load | 0x4216d8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4216d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4216e0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4216e8 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4216e8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4216f0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_24 | StmtNode | assignment | 0x4216f0 | 12 |
| expr_25 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4216f0 | 13 |
| expr_27 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4216f0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x42170c | 15 |
| expr_31 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x1000003e, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_32 | StmtNode | assignment | 0x42170c | 16 |
| expr_33 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x40, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x42170c | 17 |
| expr_35 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8), (const, 0x40, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42170c | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0x9bdae8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x421710 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x421710 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x421720 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x421720 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_46 | StmtNode | call | 0x421724 | 23 |
| expr_47 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000086, 8), (... | — | — |
| stmt_48 | StmtNode | assignment | 0x421724 | 24 |
| expr_49 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x421724 | 25 |
| expr_51 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x421724 | 26 |
| expr_53 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x421728 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x421728 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x421734 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x421734 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x421738 | 31 |
| expr_63 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x421738 | 32 |
| expr_65 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x53, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x421738 | 33 |
| expr_67 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8), (const, 0x53, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x42173c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x9bdae8, 8) | — | — |
| stmt_70 | StmtNode | return | 0x421750 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x421750 | 36 |
| expr_73 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x421750 | 37 |
| expr_75 | ExprNode | (ram, 0x9bd5d8, 8) (ram, 0x9bd5d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4216b8 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x4216b8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1b, 4) | inferred |
| 2 | 0x4216b8 | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x1b, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x1b, 4) | inferred |
| 3 | 0x4216d4 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5d8, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 4 | 0x4216d4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x26, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x26, 4) | inferred |
| 5 | 0x4216d4 | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x26, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x26, 4) | inferred |
| 6 | 0x4216d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 7 | 0x4216d8 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4216e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 9 | 0x4216e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4216e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 11 | 0x4216f0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000007e, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007e, ... | inferred |
| 12 | 0x4216f0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x37, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x37, 4) | inferred |
| 13 | 0x4216f0 | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x37, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x37, 4) | inferred |
| 14 | 0x4216f0 | (unique, 0x1000007e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x42170c | (ram, 0x32f890, 8)((unique, 0x1000003e, 8), (register, 0x4000, 8), (const, 0x80, 8)) |  | (ram, 0x32f890, 8), (unique, 0x1000003e, 8), (register, 0x4000, 8),... | inferred |
| 16 | 0x42170c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x40, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x40, 4) | inferred |
| 17 | 0x42170c | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x40, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x40, 4) | inferred |
| 18 | 0x42170c | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0x9bdae8, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0x9bdae8, 8) | inferred |
| 19 | 0x421710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 20 | 0x421710 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x421720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x421720 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 23 | 0x421724 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000086, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000086, ... | inferred |
| 24 | 0x421724 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4a, 4) | inferred |
| 25 | 0x421724 | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x4a, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x4a, 4) | inferred |
| 26 | 0x421724 | (unique, 0x10000086, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x421728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 28 | 0x421728 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x421734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x421734 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 31 | 0x421738 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x421738 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x53, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x53, 4) | inferred |
| 33 | 0x421738 | (ram, 0x9bd5d8, 8) = indirect((ram, 0x9bd5d8, 8), (const, 0x53, 4)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8), (const, 0x53, 4) | inferred |
| 34 | 0x42173c | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x9bdae8, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x9bdae8, 8) | inferred |
| 35 | 0x421750 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x421750 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 37 | 0x421750 | (ram, 0x9bd5d8, 8) = copy((ram, 0x9bd5d8, 8)) | (ram, 0x9bd5d8, 8) | (ram, 0x9bd5d8, 8) | inferred |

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
    BB0["Block 0\n0x4216a4\n0x421750"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4216a4 | 0x421750 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4216a4\n0x421753"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4216a4 | 0x421753 | 44 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AND_GetDeviceID["AND_GetDeviceID"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GetDeviceID -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallObjectMethod_callee["CallObjectMethod"]
    AND_GetDeviceID -->|"call"| CallObjectMethod_callee
    None_callee[""]
    AND_GetDeviceID --->|"indirect"| None_callee
    strncpy_callee["strncpy"]
    AND_GetDeviceID -->|"call"| strncpy_callee
    None_callee[""]
    AND_GetDeviceID --->|"indirect"| None_callee
    None_callee[""]
    AND_GetDeviceID --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4216b8` | No | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x4216d4` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4216f0` | Yes | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x42170c` | No | Yes | strncpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x421724` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x421738` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d2b0` | — | — | INDIRECTION | No | Yes |
| `0x8a1b80` | — | — | DATA | No | Yes |
