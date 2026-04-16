# Function: `AND_GetAndroidBuildinfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421754` |
| **Signature** | `char * AND_GetAndroidBuildinfo(int index)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x421754` .. `0x421823` |

## Function Metadata

**Comment:**

war_media.cpp:356
DWARF DIE: 23d8a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x421754
 * Signature: char * AND_GetAndroidBuildinfo(int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: char[256] * | char[256
 * TYPE: char * | char
 */

/* war_media.cpp:356
   DWARF DIE: 23d8a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * AND_GetAndroidBuildinfo(int index)

{
  JNIEnv_conflict *this;
  jobject_conflict p_Var1;
  char *__src;
  char (*__dest) [256];
  jboolean ajStack_34 [4];
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict str@[???]
                       Unresolved local var: jboolean boolRet@[???]
                       Unresolved local var: char * stringData@[???] */
  if ((uint)index < 3) {
    this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    p_Var1 = _JNIEnv::CallObjectMethod
                       (this,s_event_globalThiz,s_GetAndroidBuildinfo,(ulong)(uint)index);
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
    __src = (*this->functions->GetStringUTFChars)(this,(jstring_conflict)p_Var1,ajStack_34);
    __dest = staticBuildinfo + index;
    strcpy(*__dest,__src);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
    (*this->functions->ReleaseStringUTFChars)(this,(jstring_conflict)p_Var1,__src);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
    (*this->functions->DeleteLocalRef)(this,p_Var1);
  }
  else {
    __dest = (char (*) [256])0x839440;
  }
  return *__dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x421768` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000092, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x421768` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x421770` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x10000096, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 3 | `0x421770` | **CBRANCH** | `` | `(ram, 0x421780, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x421770` | **CAST** | `(unique, 0x10000096, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x421778` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x839440, 8)` | Direct copy/assignment of a value |
| 6 | `0x42177c` | **BRANCH** | `` | `(ram, 0x42180c, 1)` | Unconditional jump to target address |
| 7 | `0x421780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 8 | `0x421780` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x421780` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4217a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 11 | `0x4217a0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4217a0` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4217a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 14 | `0x4217a4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4217ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4217b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4217b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4217bc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000009a, 8)...` | Indirect (virtual/computed) function call |
| 19 | `0x4217bc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4217bc` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4217bc` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x4217c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4217d4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x9bd7e8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4217d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4217dc` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100000a2, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x4217dc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4217dc` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4217dc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x4217e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 30 | `0x4217e0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4217f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4217f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4217f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8)...` | Indirect (virtual/computed) function call |
| 34 | `0x4217f4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4217f4` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4217f4` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x4217f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 38 | `0x4217f8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x421804` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x421804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x421808` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 42 | `0x421808` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x421808` | **INDIRECT** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x42180c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 45 | `0x42180c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x42180c` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x42180c` | **MULTIEQUAL** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x421820` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000b2, 8)` | Return from current function |
| 49 | `0x421820` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 50 | `0x421820` | **COPY** | `(ram, 0x9bd5d0, 8)` | `(ram, 0x9bd5d0, 8)` | Direct copy/assignment of a value |
| 51 | `0x421820` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var1 | (register, 0x4000, 8) | ? | — | 90 | 353 | 263 |
| index | (register, 0x4000, 4) | ? | — | 111 | 350 | 239 |
| this | (register, 0x4000, 8) | ? | — | 78 | 347 | 269 |
| __dest | (unique, 0x23700, 8) | ? | — | 44 | 273 | 229 |
| __dest | (unique, 0x24100, 8) | ? | — | 273 | 352 | 79 |
| __dest | (register, 0x4098, 8) | ? | — | 49 | 273 | 224 |
| __src | (register, 0x4000, 8) | ? | — | 107 | 134 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (register, 0x4098, 8) | 0x42180c | COPY@0x42180c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 25

## Decompiler AST

Nodes: 109 | Edges: 108

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x421754 | — |
| block_1 | BlockNode | B1 | 0x421780 | — |
| block_2 | BlockNode | B2 | 0x421774 | — |
| block_3 | BlockNode | B3 | 0x42180c | — |
| stmt_0 | StmtNode | assignment | 0x421768 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000092, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x421768 | 1 |
| expr_3 | ExprNode | (unique, 0x10000092, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x421770 | 2 |
| expr_5 | ExprNode | (unique, 0x2000, 1) (unique, 0x10000096, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x421770 | 3 |
| expr_7 | ExprNode | None (ram, 0x421780, 1), (unique, 0x2000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x421770 | 4 |
| expr_9 | ExprNode | (unique, 0x10000096, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x421778 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (const, 0x839440, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x42177c | 6 |
| expr_13 | ExprNode | None (ram, 0x42180c, 1) | — | — |
| stmt_14 | StmtNode | call | 0x421780 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x421780 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x421780 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x4e, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4217a0 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_22 | StmtNode | assignment | 0x4217a0 | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4217a0 | 12 |
| expr_25 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x5a, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4217a4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4217a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4217ac | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4217b4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4217b4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4217bc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_38 | StmtNode | assignment | 0x4217bc | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x6b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4217bc | 20 |
| expr_41 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x6b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4217bc | 21 |
| expr_43 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4217c8 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4217d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x9bd7e8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4217d4 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_50 | StmtNode | call | 0x4217dc | 25 |
| expr_51 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100000a2, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4217dc | 26 |
| expr_53 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4217dc | 27 |
| expr_55 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x7c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4217dc | 28 |
| expr_57 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | load | 0x4217e0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4217e0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4217f0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4217f0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4217f4 | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000aa, 8), (... | — | — |
| stmt_68 | StmtNode | assignment | 0x4217f4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x86, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4217f4 | 35 |
| expr_71 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x86, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4217f4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x4217f8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4217f8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x421804 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x421804 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x421808 | 41 |
| expr_83 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x421808 | 42 |
| expr_85 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x8f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x421808 | 43 |
| expr_87 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (const, 0x8f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x42180c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x42180c | 45 |
| expr_91 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x42180c | 46 |
| expr_93 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x42180c | 47 |
| expr_95 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x421820 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (unique, 0x100000b2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x421820 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x421820 | 50 |
| expr_101 | ExprNode | (ram, 0x9bd5d0, 8) (ram, 0x9bd5d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x421820 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x421768 | (register, 0x4098, 8) = int_zext((unique, 0x10000092, 4)) | (register, 0x4098, 8) | (unique, 0x10000092, 4) | inferred |
| 1 | 0x421768 | (unique, 0x10000092, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000092, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x421770 | (unique, 0x2000, 1) = int_less((unique, 0x10000096, 4), (const, 0x3, 4)) | (unique, 0x2000, 1) | (unique, 0x10000096, 4), (const, 0x3, 4) | inferred |
| 3 | 0x421770 | if ((unique, 0x2000, 1)) goto (ram, 0x421780, 1) |  | (ram, 0x421780, 1), (unique, 0x2000, 1) | inferred |
| 4 | 0x421770 | (unique, 0x10000096, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000096, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x421778 | (unique, 0x23700, 8) = copy((const, 0x839440, 8)) | (unique, 0x23700, 8) | (const, 0x839440, 8) | inferred |
| 6 | 0x42177c | branch((ram, 0x42180c, 1)) |  | (ram, 0x42180c, 1) | inferred |
| 7 | 0x421780 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 8 | 0x421780 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4e, 4) | inferred |
| 9 | 0x421780 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x4e, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x4e, 4) | inferred |
| 10 | 0x4217a0 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd5d0, 8), (register, 0x4098, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 11 | 0x4217a0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5a, 4) | inferred |
| 12 | 0x4217a0 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x5a, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x5a, 4) | inferred |
| 13 | 0x4217a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 14 | 0x4217a4 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4217ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 16 | 0x4217b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4217b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 18 | 0x4217bc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000009a, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000009a, ... | inferred |
| 19 | 0x4217bc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x6b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x6b, 4) | inferred |
| 20 | 0x4217bc | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x6b, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x6b, 4) | inferred |
| 21 | 0x4217bc | (unique, 0x1000009a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x4217c8 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 23 | 0x4217d4 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x9bd7e8, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x9bd7e8, 8) | inferred |
| 24 | 0x4217d4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x100, 8) | inferred |
| 25 | 0x4217dc | (ram, 0x32b850, 8)((unique, 0x100000a2, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100000a2, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x4217dc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7c, 4) | inferred |
| 27 | 0x4217dc | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x7c, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x7c, 4) | inferred |
| 28 | 0x4217dc | (unique, 0x100000a2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100000a2, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 29 | 0x4217e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 30 | 0x4217e0 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4217f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4217f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 33 | 0x4217f4 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000aa, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000aa, ... | inferred |
| 34 | 0x4217f4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x86, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x86, 4) | inferred |
| 35 | 0x4217f4 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x86, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x86, 4) | inferred |
| 36 | 0x4217f4 | (unique, 0x100000aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x4217f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 38 | 0x4217f8 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x421804 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x421804 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 41 | 0x421808 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x421808 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x8f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x8f, 4) | inferred |
| 43 | 0x421808 | (ram, 0x9bd5d0, 8) = indirect((ram, 0x9bd5d0, 8), (const, 0x8f, 4)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (const, 0x8f, 4) | inferred |
| 44 | 0x42180c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 45 | 0x42180c | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 46 | 0x42180c | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 47 | 0x42180c | (ram, 0x9bd5d0, 8) = phi((ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8), (ram, 0x9bd5d0, 8) | inferred |
| 48 | 0x421820 | return (unique, 0x100000b2, 8) |  | (const, 0x0, 8), (unique, 0x100000b2, 8) | inferred |
| 49 | 0x421820 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 50 | 0x421820 | (ram, 0x9bd5d0, 8) = copy((ram, 0x9bd5d0, 8)) | (ram, 0x9bd5d0, 8) | (ram, 0x9bd5d0, 8) | inferred |
| 51 | 0x421820 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x421754\n0x421770"]
    BB1["Block 1\n0x421780\n0x421808"]
    BB2["Block 2\n0x421774\n0x42177c"]
    BB3["Block 3\n0x42180c\n0x421820"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421754 | 0x421770 | 0 | 2 |
| 1 | 0x421780 | 0x421808 | 1 | 1 |
| 2 | 0x421774 | 0x42177c | 1 | 1 |
| 3 | 0x42180c | 0x421820 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x421754\n0x421773"]
    BB1["Block 1\n0x421774\n0x42177f"]
    BB2["Block 2\n0x421780\n0x42180b"]
    BB3["Block 3\n0x42180c\n0x421823"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x421754 | 0x421773 | 8 |
| 1 | 0x421774 | 0x42177f | 3 |
| 2 | 0x421780 | 0x42180b | 35 |
| 3 | 0x42180c | 0x421823 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000b2 |

## Call Graph

```mermaid
flowchart LR
    AND_GetAndroidBuildinfo["AND_GetAndroidBuildinfo"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_GetAndroidBuildinfo -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallObjectMethod_callee["CallObjectMethod"]
    AND_GetAndroidBuildinfo -->|"call"| CallObjectMethod_callee
    None_callee[""]
    AND_GetAndroidBuildinfo --->|"indirect"| None_callee
    strcpy_callee["strcpy"]
    AND_GetAndroidBuildinfo -->|"call"| strcpy_callee
    None_callee[""]
    AND_GetAndroidBuildinfo --->|"indirect"| None_callee
    None_callee[""]
    AND_GetAndroidBuildinfo --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x421780` | No | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x4217a0` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4217bc` | Yes | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4217dc` | No | Yes | strcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4217f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x421808` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d2b8` | — | — | INDIRECTION | No | Yes |
| `0x8a1ba8` | — | — | DATA | No | Yes |
