# Function: `WarBilling_LocalizedPrice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423358` |
| **Signature** | `char * WarBilling_LocalizedPrice(char * id)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x423358` .. `0x42341b` |

## Function Metadata

**Comment:**

war_billing.cpp:95
DWARF DIE: 23fd60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x423358
 * Signature: char * WarBilling_LocalizedPrice(char * id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: char * | char
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* war_billing.cpp:95
   DWARF DIE: 23fd60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * WarBilling_LocalizedPrice(char *id)

{
  JNIEnv_conflict *this;
  jstring_conflict p_Var1;
  jobject_conflict p_Var2;
  char *__src;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict idString@[???]
                       Unresolved local var: jstring.conflict ret@[???]
                       Unresolved local var: char * chars@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var1 = (*this->functions->NewStringUTF)(this,id);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  p_Var2 = _JNIEnv::CallObjectMethod(this,s_event_globalThiz,s_localizedPrice,p_Var1);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var1);
                    /* Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
  __src = (*this->functions->GetStringUTFChars)(this,(jstring_conflict)p_Var2,(jboolean *)0x0);
  strcpy(priceBuffer,__src);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
  (*this->functions->ReleaseStringUTFChars)(this,(jstring_conflict)p_Var2,__src);
  return priceBuffer;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42336c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x42336c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42336c` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x423374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000047, 8)` | Load value from memory address |
| 4 | `0x423374` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x42337c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x42337c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x423380` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x423380` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x423380` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4233a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 11 | `0x4233a4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4233a4` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4233a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 14 | `0x4233a8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4233b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x4233b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4233bc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000087, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x4233bc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4233bc` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4233bc` | **CAST** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x4233c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 22 | `0x4233c0` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4233d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4233d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4233d4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000008f, 8)...` | Indirect (virtual/computed) function call |
| 26 | `0x4233d4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4233d4` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4233d4` | **CAST** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x4233ec` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000003f, 8), (register, 0x4000, 8)` | Direct function call |
| 30 | `0x4233ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4233ec` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4233ec` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x9bdc10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4233f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 34 | `0x4233f0` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x423400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x423400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x423404` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000097, 8)...` | Indirect (virtual/computed) function call |
| 38 | `0x423404` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x423404` | **INDIRECT** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x423404` | **CAST** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x423410` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x9bdc10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x423418` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 43 | `0x423418` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 44 | `0x423418` | **COPY** | `(ram, 0x9bdc00, 8)` | `(ram, 0x9bdc00, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 27 | 263 | 236 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 36 | 265 | 229 |
| id | (register, 0x4000, 8) | ? | — | 36 | 36 | 0 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 49 | 267 | 218 |
| __src | (register, 0x4000, 8) | ? | — | 69 | 87 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | JNIEnv.conflict * | (register, 0x4000, 8) |
| p_Var1 | typedef jstring.conflict _jstring * | (register, 0x4000, 8) |
| id | char * | (register, 0x4000, 8) |
| p_Var2 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |
| __src | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 20

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x423358 | — |
| stmt_0 | StmtNode | call | 0x42336c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42336c | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42336c | 2 |
| expr_5 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | load | 0x423374 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000047, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x423374 | 4 |
| expr_9 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x42337c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42337c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x423380 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x423380 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x423380 | 9 |
| expr_19 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4233a4 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_22 | StmtNode | assignment | 0x4233a4 | 11 |
| expr_23 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x31, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4233a4 | 12 |
| expr_25 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x31, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4233a8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4233a8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4233b8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4233b8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x4233bc | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000087, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4233bc | 18 |
| expr_37 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4233bc | 19 |
| expr_39 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4233bc | 20 |
| expr_41 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4233c0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4233c0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4233d0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4233d0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_50 | StmtNode | call | 0x4233d4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x4233d4 | 26 |
| expr_53 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4233d4 | 27 |
| expr_55 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4233d4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | call | 0x4233ec | 29 |
| expr_59 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x1000003f, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4233ec | 30 |
| expr_61 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4233ec | 31 |
| expr_63 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4233ec | 32 |
| expr_65 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x9bdc10, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4233f0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4233f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x423400 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x423400 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_74 | StmtNode | call | 0x423404 | 37 |
| expr_75 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000097, 8), (... | — | — |
| stmt_76 | StmtNode | assignment | 0x423404 | 38 |
| expr_77 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x423404 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8), (const, 0x57, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x423404 | 40 |
| expr_81 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x423410 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x9bdc10, 8) | — | — |
| stmt_84 | StmtNode | return | 0x423418 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x423418 | 43 |
| expr_87 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x423418 | 44 |
| expr_89 | ExprNode | (ram, 0x9bdc00, 8) (ram, 0x9bdc00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42336c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x42336c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1b, 4) | inferred |
| 2 | 0x42336c | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x1b, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x1b, 4) | inferred |
| 3 | 0x423374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000047, 8) | exact |
| 4 | 0x423374 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x42337c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x42337c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x423380 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x423380 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x24, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x24, 4) | inferred |
| 9 | 0x423380 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x24, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x24, 4) | inferred |
| 10 | 0x4233a4 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bdc00, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 11 | 0x4233a4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x31, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x31, 4) | inferred |
| 12 | 0x4233a4 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x31, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x31, 4) | inferred |
| 13 | 0x4233a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 14 | 0x4233a8 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4233b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x4233b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 17 | 0x4233bc | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000087, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000087, 8) | inferred |
| 18 | 0x4233bc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3b, 4) | inferred |
| 19 | 0x4233bc | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x3b, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x4233bc | (unique, 0x10000087, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x4233c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 22 | 0x4233c0 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4233d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4233d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 25 | 0x4233d4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000008f, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000008f, ... | inferred |
| 26 | 0x4233d4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x45, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x45, 4) | inferred |
| 27 | 0x4233d4 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x45, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x45, 4) | inferred |
| 28 | 0x4233d4 | (unique, 0x1000008f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x4233ec | (ram, 0x32b850, 8)((unique, 0x1000003f, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x1000003f, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x4233ec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4d, 4) | inferred |
| 31 | 0x4233ec | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x4d, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x4d, 4) | inferred |
| 32 | 0x4233ec | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x9bdc10, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x9bdc10, 8) | inferred |
| 33 | 0x4233f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 34 | 0x4233f0 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x423400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x423400 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 37 | 0x423404 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000097, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000097, ... | inferred |
| 38 | 0x423404 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x57, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x57, 4) | inferred |
| 39 | 0x423404 | (ram, 0x9bdc00, 8) = indirect((ram, 0x9bdc00, 8), (const, 0x57, 4)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8), (const, 0x57, 4) | inferred |
| 40 | 0x423404 | (unique, 0x10000097, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x423410 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x9bdc10, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x9bdc10, 8) | inferred |
| 42 | 0x423418 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x423418 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 44 | 0x423418 | (ram, 0x9bdc00, 8) = copy((ram, 0x9bdc00, 8)) | (ram, 0x9bdc00, 8) | (ram, 0x9bdc00, 8) | inferred |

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
    BB0["Block 0\n0x423358\n0x423418"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423358 | 0x423418 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x423358\n0x42341b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x423358 | 0x42341b | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WarBilling_LocalizedPrice["WarBilling_LocalizedPrice"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    WarBilling_LocalizedPrice -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    WarBilling_LocalizedPrice --->|"indirect"| None_callee
    CallObjectMethod_callee["CallObjectMethod"]
    WarBilling_LocalizedPrice -->|"call"| CallObjectMethod_callee
    None_callee[""]
    WarBilling_LocalizedPrice --->|"indirect"| None_callee
    None_callee[""]
    WarBilling_LocalizedPrice --->|"indirect"| None_callee
    strcpy_callee["strcpy"]
    WarBilling_LocalizedPrice -->|"call"| strcpy_callee
    None_callee[""]
    WarBilling_LocalizedPrice --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x42336c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x423380` | Yes | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x4233a4` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4233bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4233d4` | Yes | No |  |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x4233ec` | No | Yes | strcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x423404` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d488` | — | — | INDIRECTION | No | Yes |
| `0x8a2338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WarBilling_LocalizedPrice | — | WRITE | Yes | Yes |
