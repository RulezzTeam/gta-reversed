# Function: `OS_FileRename`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c90c` |
| **Signature** | `OSFileError OS_FileRename(OSFileDataArea area, char * oldFilename, char * newFilename, bool overWrite)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x41c90c` .. `0x41c9c3` |

## Function Metadata

**Comment:**

ANDFile.cpp:594
DWARF DIE: 238c2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c90c
 * Signature: OSFileError OS_FileRename(OSFileDataArea area, char * oldFilename, char * newFilename, bool overWrite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: OSFileError | OSFileError
 * TYPE: OSFileDataArea | OSFileDataArea
 * TYPE: char * | char
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: bool | bool
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* ANDFile.cpp:594
   DWARF DIE: 238c2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSFileError OS_FileRename(OSFileDataArea area,char *oldFilename,char *newFilename,bool overWrite)

{
  OSFileError OVar1;
  jboolean jVar2;
  JNIEnv_conflict *this;
  jstring_conflict p_Var3;
  jstring_conflict p_Var4;
  
                    /* Unresolved local var: bool ret@[???] */
                    /* Begin: inline int AND_FileRename(char * oldFilename, char * newFilename, int
                       overWrite)
                       Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict oldfile@[???]
                       Unresolved local var: jstring.conflict newfile@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var3 = (*this->functions->NewStringUTF)(this,oldFilename);
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var4 = (*this->functions->NewStringUTF)(this,newFilename);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar2 = _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_FileRename,p_Var3,p_Var4);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var3);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var4);
  OVar1 = OSFE_NoError;
  if (jVar2 == '\0') {
    OVar1 = OSFE_UnknownError;
  }
  return OVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x41c924` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41c924` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41c92c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 4 | `0x41c92c` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x41c934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x41c934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x41c938` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x41c938` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x41c938` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41c93c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 11 | `0x41c93c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x41c94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x41c94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x41c950` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x41c950` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41c950` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41c978` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 18 | `0x41c978` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x41c978` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x41c97c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 21 | `0x41c97c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x41c98c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x41c98c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x41c990` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007f, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x41c990` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41c990` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41c990` | **CAST** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x41c994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 29 | `0x41c994` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x41c9a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x41c9a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x41c9a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000087, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x41c9a4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x41c9a4` | **INDIRECT** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x41c9a4` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x41c9b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x41c9b4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 38 | `0x41c9b8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x41c9b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x41c9b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x41c9b8` | **COPY** | `(unique, 0x10000077, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 42 | `0x41c9b8` | **COPY** | `(unique, 0x1000007b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 43 | `0x41c9c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x41c9c0` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 45 | `0x41c9c0` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 46 | `0x41c9c0` | **COPY** | `(ram, 0x9bd5b0, 8)` | `(ram, 0x9bd5b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar2 | (register, 0x4000, 1) | ? | — | 61 | 95 | 34 |
| OVar1 | (unique, 0x3b200, 4) | ? | — | 133 | 191 | 58 |
| OVar1 | (unique, 0x10000077, 4) | ? | — | 133 | 299 | 166 |
| OVar1 | (unique, 0x1000007b, 4) | ? | — | 133 | 300 | 167 |
| area | (register, 0x4000, 4) | ? | — | — | — | — |
| oldFilename | (register, 0x4008, 8) | ? | — | 37 | 37 | 0 |
| newFilename | (register, 0x4010, 8) | ? | — | 47 | 47 | 0 |
| p_Var4 | (register, 0x4000, 8) | ? | — | 47 | 302 | 255 |
| overWrite | (register, 0x4018, 1) | ? | — | — | — | — |
| p_Var3 | (register, 0x4000, 8) | ? | — | 37 | 301 | 264 |
| this | (register, 0x4000, 8) | ? | — | 28 | 297 | 269 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| area | OSFileDataArea | 1 |
| oldFilename | char * | 1 |
| newFilename | char * | 1 |
| overWrite | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| area | OSFileDataArea | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| OVar1 | (unique, 0x3b200, 4) | 0x41c9b8 | COPY@0x41c9c0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c90c | — |
| block_1 | BlockNode | B1 | 0x41c9b8 | — |
| block_2 | BlockNode | B2 | 0x41c9b8 | — |
| stmt_0 | StmtNode | call | 0x41c924 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41c924 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c924 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | load | 0x41c92c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c92c | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x41c934 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41c934 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x41c938 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x41c938 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x41c938 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | load | 0x41c93c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41c93c | 11 |
| expr_23 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x41c94c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41c94c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | call | 0x41c950 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x41c950 | 15 |
| expr_31 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41c950 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | call | 0x41c978 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_36 | StmtNode | assignment | 0x41c978 | 18 |
| expr_37 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41c978 | 19 |
| expr_39 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | load | 0x41c97c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41c97c | 21 |
| expr_43 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x41c98c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41c98c | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_48 | StmtNode | call | 0x41c990 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41c990 | 25 |
| expr_51 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41c990 | 26 |
| expr_53 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8), (const, 0x47, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41c990 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | load | 0x41c994 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41c994 | 29 |
| expr_59 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x41c9a0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41c9a0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x41c9a4 | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000087, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41c9a4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x41c9a4 | 34 |
| expr_69 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8), (const, 0x50, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x41c9a4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x41c9b0 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x41c9b4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41c9b8 | 38 |
| expr_77 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x41c9b8 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x41c9b8 | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000077, 4), (unique, 0x1000007b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41c9b8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000077, 4) (unique, 0x3b200, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x41c9b8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000007b, 4) (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | return | 0x41c9c0 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41c9c0 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41c9c0 | 45 |
| expr_91 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x41c9c0 | 46 |
| expr_93 | ExprNode | (ram, 0x9bd5b0, 8) (ram, 0x9bd5b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c924 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x41c924 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1c, 4) | inferred |
| 2 | 0x41c924 | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x1c, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x1c, 4) | inferred |
| 3 | 0x41c92c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 4 | 0x41c92c | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x41c934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x41c934 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x41c938 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x41c938 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x25, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x25, 4) | inferred |
| 9 | 0x41c938 | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x25, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x25, 4) | inferred |
| 10 | 0x41c93c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 11 | 0x41c93c | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x41c94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x41c94c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 14 | 0x41c950 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 15 | 0x41c950 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2f, 4) | inferred |
| 16 | 0x41c950 | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x2f, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x2f, 4) | inferred |
| 17 | 0x41c978 | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5b0, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 18 | 0x41c978 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x41c978 | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x3d, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x41c97c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 21 | 0x41c97c | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x41c98c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x41c98c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 24 | 0x41c990 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000007f, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007f, 8) | inferred |
| 25 | 0x41c990 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x47, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x47, 4) | inferred |
| 26 | 0x41c990 | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x47, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x47, 4) | inferred |
| 27 | 0x41c990 | (unique, 0x1000007f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x41c994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 29 | 0x41c994 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x41c9a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x41c9a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 32 | 0x41c9a4 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000087, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000087, 8) | inferred |
| 33 | 0x41c9a4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x50, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x50, 4) | inferred |
| 34 | 0x41c9a4 | (ram, 0x9bd5b0, 8) = indirect((ram, 0x9bd5b0, 8), (const, 0x50, 4)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8), (const, 0x50, 4) | inferred |
| 35 | 0x41c9a4 | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x41c9b0 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 37 | 0x41c9b4 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 38 | 0x41c9b8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x41c9b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x41c9b8 | (unique, 0x3b200, 4) = phi((unique, 0x10000077, 4), (unique, 0x1000007b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000077, 4), (unique, 0x1000007b, 4) | inferred |
| 41 | 0x41c9b8 | (unique, 0x10000077, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000077, 4) | (unique, 0x3b200, 4) | inferred |
| 42 | 0x41c9b8 | (unique, 0x1000007b, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000007b, 4) | (register, 0x4040, 4) | inferred |
| 43 | 0x41c9c0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x41c9c0 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 45 | 0x41c9c0 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 46 | 0x41c9c0 | (ram, 0x9bd5b0, 8) = copy((ram, 0x9bd5b0, 8)) | (ram, 0x9bd5b0, 8) | (ram, 0x9bd5b0, 8) | inferred |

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
    BB0["Block 0\n0x41c90c\n0x41c9b8"]
    BB1["Block 1\n0x41c9b8\n0x41c9b8"]
    BB2["Block 2\n0x41c9b8\n0x41c9c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c90c | 0x41c9b8 | 0 | 2 |
| 1 | 0x41c9b8 | 0x41c9b8 | 1 | 1 |
| 2 | 0x41c9b8 | 0x41c9c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41c90c\n0x41c9c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c90c | 0x41c9c3 | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | area | OSFileDataArea |
| parameter | oldFilename | char * |
| parameter | newFilename | char * |
| parameter | overWrite | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileRename["OS_FileRename"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_FileRename -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_FileRename --->|"indirect"| None_callee
    None_callee[""]
    OS_FileRename --->|"indirect"| None_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    OS_FileRename -->|"call"| CallBooleanMethod_callee
    None_callee[""]
    OS_FileRename --->|"indirect"| None_callee
    None_callee[""]
    OS_FileRename --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x41c924` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41c938` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41c950` | Yes | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x41c978` | No | Yes | CallBooleanMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41c990` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41c9a4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cf50` | — | — | INDIRECTION | No | Yes |
| `0x8a0d68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_FileRename | — | WRITE | Yes | Yes |
