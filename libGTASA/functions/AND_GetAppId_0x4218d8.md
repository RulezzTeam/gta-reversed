# Function: `AND_GetAppId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4218d8` |
| **Signature** | `char * AND_GetAppId(void)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x4218d8` .. `0x42198b` |

## Function Metadata

**Comment:**

war_media.cpp:210
DWARF DIE: 23dac7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4218d8
 * Signature: char * AND_GetAppId(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* war_media.cpp:210
   DWARF DIE: 23dac7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * AND_GetAppId(void)

{
  JNIEnv_conflict *this;
  jobject_conflict p_Var1;
  char *__src;
  jboolean ajStack_24 [4];
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict str@[???]
                       Unresolved local var: jboolean boolRet@[???]
                       Unresolved local var: char * stringData@[???] */
  if (staticAppId[0] == '\0') {
    this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    p_Var1 = _JNIEnv::CallObjectMethod(this,s_event_globalThiz,s_GetAppId);
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
    __src = (*this->functions->GetStringUTFChars)(this,(jstring_conflict)p_Var1,ajStack_24);
    strcpy(staticAppId,__src);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
    (*this->functions->ReleaseStringUTFChars)(this,(jstring_conflict)p_Var1,__src);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
    (*this->functions->DeleteLocalRef)(this,p_Var1);
  }
  return staticAppId;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4218e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9bd6e8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x4218e4` | **CBRANCH** | `` | `(ram, 0x421980, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4218f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x4218f8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4218f8` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4218f8` | **INDIRECT** | `(ram, 0x9bd6e8, 1)` | `(ram, 0x9bd6e8, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x421914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 7 | `0x421914` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x421914` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x421914` | **INDIRECT** | `(ram, 0x9bd6e8, 1)` | `(ram, 0x9bd6e8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x421918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 11 | `0x421918` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x421920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x421928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x421928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x421930` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000077, 8)...` | Indirect (virtual/computed) function call |
| 16 | `0x421930` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x421930` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x421930` | **INDIRECT** | `(ram, 0x9bd6e8, 1)` | `(ram, 0x9bd6e8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x421930` | **CAST** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x421944` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000037, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x421944` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x421944` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x421944` | **INDIRECT** | `(ram, 0x9bd6e8, 1)` | `(ram, 0x9bd6e8, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x421944` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(const, 0x0, 8), (const, 0x9bd6e8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x421948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 26 | `0x421948` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x421958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x421958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x42195c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007f, 8)...` | Indirect (virtual/computed) function call |
| 30 | `0x42195c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x42195c` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x42195c` | **INDIRECT** | `(ram, 0x9bd6e8, 1)` | `(ram, 0x9bd6e8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x42195c` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x421960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 35 | `0x421960` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x42196c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x42196c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x421970` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x421970` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x421970` | **INDIRECT** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x421970` | **INDIRECT** | `(ram, 0x9bd6e8, 1)` | `(ram, 0x9bd6e8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x421980` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x421980` | **MULTIEQUAL** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8), (ram, 0x9bd688, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x421980` | **MULTIEQUAL** | `(ram, 0x9bd6e8, 1)` | `(ram, 0x9bd6e8, 1), (ram, 0x9bd6e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x421984` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x9bd6e8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x421988` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x421988` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 48 | `0x421988` | **COPY** | `(ram, 0x9bd688, 8)` | `(ram, 0x9bd688, 8)` | Direct copy/assignment of a value |
| 49 | `0x421988` | **COPY** | `(ram, 0x9bd6e8, 1)` | `(ram, 0x9bd6e8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __src | (register, 0x4000, 8) | ? | — | 59 | 76 | 17 |
| this | (register, 0x4000, 8) | ? | — | 31 | 271 | 240 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 42 | 274 | 232 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __src | char * | (register, 0x4000, 8) |
| this | JNIEnv.conflict * | (register, 0x4000, 8) |
| p_Var1 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4218d8 | — |
| block_1 | BlockNode | B1 | 0x4218e8 | — |
| block_2 | BlockNode | B2 | 0x421980 | — |
| stmt_0 | StmtNode | assignment | 0x4218e4 | 0 |
| expr_1 | ExprNode | (unique, 0x31300, 1) (ram, 0x9bd6e8, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x4218e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x421980, 1), (unique, 0x31300, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4218f8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4218f8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4218f8 | 4 |
| expr_9 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4218f8 | 5 |
| expr_11 | ExprNode | (ram, 0x9bd6e8, 1) (ram, 0x9bd6e8, 1), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | call | 0x421914 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_14 | StmtNode | assignment | 0x421914 | 7 |
| expr_15 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x421914 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x421914 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd6e8, 1) (ram, 0x9bd6e8, 1), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | load | 0x421918 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x421918 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x421920 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_26 | StmtNode | load | 0x421928 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x421928 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_30 | StmtNode | call | 0x421930 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_32 | StmtNode | assignment | 0x421930 | 16 |
| expr_33 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x421930 | 17 |
| expr_35 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x421930 | 18 |
| expr_37 | ExprNode | (ram, 0x9bd6e8, 1) (ram, 0x9bd6e8, 1), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x421930 | 19 |
| expr_39 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x421944 | 20 |
| expr_41 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000037, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x421944 | 21 |
| expr_43 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x421944 | 22 |
| expr_45 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x421944 | 23 |
| expr_47 | ExprNode | (ram, 0x9bd6e8, 1) (ram, 0x9bd6e8, 1), (const, 0x42, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x421944 | 24 |
| expr_49 | ExprNode | (unique, 0x10000037, 8) (const, 0x0, 8), (const, 0x9bd6e8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x421948 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x421948 | 26 |
| expr_53 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x421958 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x421958 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_58 | StmtNode | call | 0x42195c | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007f, 8), (... | — | — |
| stmt_60 | StmtNode | assignment | 0x42195c | 30 |
| expr_61 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x42195c | 31 |
| expr_63 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8), (const, 0x4c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x42195c | 32 |
| expr_65 | ExprNode | (ram, 0x9bd6e8, 1) (ram, 0x9bd6e8, 1), (const, 0x4c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x42195c | 33 |
| expr_67 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x421960 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x421960 | 35 |
| expr_71 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x42196c | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x42196c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x421970 | 38 |
| expr_77 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x421970 | 39 |
| expr_79 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x55, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x421970 | 40 |
| expr_81 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x421970 | 41 |
| expr_83 | ExprNode | (ram, 0x9bd6e8, 1) (ram, 0x9bd6e8, 1), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x421980 | 42 |
| expr_85 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x421980 | 43 |
| expr_87 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8), (ram, 0x9bd688, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x421980 | 44 |
| expr_89 | ExprNode | (ram, 0x9bd6e8, 1) (ram, 0x9bd6e8, 1), (ram, 0x9bd6e8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x421984 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x9bd6e8, 8) | — | — |
| stmt_92 | StmtNode | return | 0x421988 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x421988 | 47 |
| expr_95 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x421988 | 48 |
| expr_97 | ExprNode | (ram, 0x9bd688, 8) (ram, 0x9bd688, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x421988 | 49 |
| expr_99 | ExprNode | (ram, 0x9bd6e8, 1) (ram, 0x9bd6e8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4218e4 | (unique, 0x31300, 1) = int_equal((ram, 0x9bd6e8, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9bd6e8, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4218e4 | if ((unique, 0x31300, 1)) goto (ram, 0x421980, 1) |  | (ram, 0x421980, 1), (unique, 0x31300, 1) | inferred |
| 2 | 0x4218f8 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x4218f8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x4218f8 | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x1f, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x4218f8 | (ram, 0x9bd6e8, 1) = indirect((ram, 0x9bd6e8, 1), (const, 0x1f, 4)) | (ram, 0x9bd6e8, 1) | (ram, 0x9bd6e8, 1), (const, 0x1f, 4) | inferred |
| 6 | 0x421914 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd688, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 7 | 0x421914 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2a, 4) | inferred |
| 8 | 0x421914 | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x2a, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x2a, 4) | inferred |
| 9 | 0x421914 | (ram, 0x9bd6e8, 1) = indirect((ram, 0x9bd6e8, 1), (const, 0x2a, 4)) | (ram, 0x9bd6e8, 1) | (ram, 0x9bd6e8, 1), (const, 0x2a, 4) | inferred |
| 10 | 0x421918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 11 | 0x421918 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x421920 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 13 | 0x421928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x421928 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 15 | 0x421930 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000077, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000077, ... | inferred |
| 16 | 0x421930 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x421930 | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x3b, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x3b, 4) | inferred |
| 18 | 0x421930 | (ram, 0x9bd6e8, 1) = indirect((ram, 0x9bd6e8, 1), (const, 0x3b, 4)) | (ram, 0x9bd6e8, 1) | (ram, 0x9bd6e8, 1), (const, 0x3b, 4) | inferred |
| 19 | 0x421930 | (unique, 0x10000077, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x421944 | (ram, 0x32b850, 8)((unique, 0x10000037, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000037, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x421944 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x42, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x42, 4) | inferred |
| 22 | 0x421944 | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x42, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x42, 4) | inferred |
| 23 | 0x421944 | (ram, 0x9bd6e8, 1) = indirect((ram, 0x9bd6e8, 1), (const, 0x42, 4)) | (ram, 0x9bd6e8, 1) | (ram, 0x9bd6e8, 1), (const, 0x42, 4) | inferred |
| 24 | 0x421944 | (unique, 0x10000037, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd6e8, 8)) | (unique, 0x10000037, 8) | (const, 0x0, 8), (const, 0x9bd6e8, 8) | inferred |
| 25 | 0x421948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 26 | 0x421948 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x421958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x421958 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 29 | 0x42195c | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000007f, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007f, ... | inferred |
| 30 | 0x42195c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4c, 4) | inferred |
| 31 | 0x42195c | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x4c, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x4c, 4) | inferred |
| 32 | 0x42195c | (ram, 0x9bd6e8, 1) = indirect((ram, 0x9bd6e8, 1), (const, 0x4c, 4)) | (ram, 0x9bd6e8, 1) | (ram, 0x9bd6e8, 1), (const, 0x4c, 4) | inferred |
| 33 | 0x42195c | (unique, 0x1000007f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x421960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 35 | 0x421960 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x42196c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x42196c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 38 | 0x421970 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x421970 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x55, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x55, 4) | inferred |
| 40 | 0x421970 | (ram, 0x9bd688, 8) = indirect((ram, 0x9bd688, 8), (const, 0x55, 4)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (const, 0x55, 4) | inferred |
| 41 | 0x421970 | (ram, 0x9bd6e8, 1) = indirect((ram, 0x9bd6e8, 1), (const, 0x55, 4)) | (ram, 0x9bd6e8, 1) | (ram, 0x9bd6e8, 1), (const, 0x55, 4) | inferred |
| 42 | 0x421980 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 43 | 0x421980 | (ram, 0x9bd688, 8) = phi((ram, 0x9bd688, 8), (ram, 0x9bd688, 8)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8), (ram, 0x9bd688, 8) | inferred |
| 44 | 0x421980 | (ram, 0x9bd6e8, 1) = phi((ram, 0x9bd6e8, 1), (ram, 0x9bd6e8, 1)) | (ram, 0x9bd6e8, 1) | (ram, 0x9bd6e8, 1), (ram, 0x9bd6e8, 1) | inferred |
| 45 | 0x421984 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd6e8, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x9bd6e8, 8) | inferred |
| 46 | 0x421988 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x421988 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 48 | 0x421988 | (ram, 0x9bd688, 8) = copy((ram, 0x9bd688, 8)) | (ram, 0x9bd688, 8) | (ram, 0x9bd688, 8) | inferred |
| 49 | 0x421988 | (ram, 0x9bd6e8, 1) = copy((ram, 0x9bd6e8, 1)) | (ram, 0x9bd6e8, 1) | (ram, 0x9bd6e8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4218d8\n0x4218e4"]
    BB1["Block 1\n0x4218e8\n0x42197c"]
    BB2["Block 2\n0x421980\n0x421988"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4218d8 | 0x4218e4 | 0 | 2 |
| 1 | 0x4218e8 | 0x42197c | 1 | 1 |
| 2 | 0x421980 | 0x421988 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4218d8\n0x4218e7"]
    BB1["Block 1\n0x4218e8\n0x42197f"]
    BB2["Block 2\n0x421980\n0x42198b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4218d8 | 0x4218e7 | 4 |
| 1 | 0x4218e8 | 0x42197f | 38 |
| 2 | 0x421980 | 0x42198b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AND_GetAppId["AND_GetAppId"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GetAppId -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallObjectMethod_callee["CallObjectMethod"]
    AND_GetAppId -->|"call"| CallObjectMethod_callee
    None_callee[""]
    AND_GetAppId --->|"indirect"| None_callee
    strcpy_callee["strcpy"]
    AND_GetAppId -->|"call"| strcpy_callee
    None_callee[""]
    AND_GetAppId --->|"indirect"| None_callee
    None_callee[""]
    AND_GetAppId --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4218f8` | No | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x421914` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x421930` | Yes | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x421944` | No | Yes | strcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x42195c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x421970` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d2c8` | — | — | INDIRECTION | No | Yes |
| `0x8a1bf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | AND_GetAppId | — | DATA | Yes | Yes |
