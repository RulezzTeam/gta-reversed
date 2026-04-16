# Function: `OS_ServiceAppCommandInt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4332b4` |
| **Signature** | `bool OS_ServiceAppCommandInt(char * cmd, int args)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x4332b4` .. `0x43333b` |

## Function Metadata

**Comment:**

war_media.cpp:451
DWARF DIE: 24f5ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4332b4
 * Signature: bool OS_ServiceAppCommandInt(char * cmd, int args)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: char * | char
 * TYPE: int | int
 */

/* war_media.cpp:451
   DWARF DIE: 24f5ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool OS_ServiceAppCommandInt(char *cmd,int args)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  jstring_conflict p_Var2;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict jcmd@[???]
                       Unresolved local var: bool ret@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,cmd);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallBooleanMethod
                    (this,s_event_globalThiz,s_ServiceAppCommandInt,p_Var2,(ulong)(uint)args);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var2);
  return jVar1 != '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4332c4` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000044, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4332c4` | **CAST** | `(unique, 0x10000044, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x4332cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x4332cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4332cc` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4332d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 6 | `0x4332d4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4332dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4332dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4332e0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x4332e0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4332e0` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x433308` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 13 | `0x433308` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x433308` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x43330c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 16 | `0x43330c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x433310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x43331c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x43331c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x433324` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000048, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x433324` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x433324` | **INDIRECT** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x433324` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x433338` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x433338` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 26 | `0x433338` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 27 | `0x433338` | **COPY** | `(ram, 0x9bd6a8, 8)` | `(ram, 0x9bd6a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var2 | (register, 0x4000, 8) | ? | — | 34 | 206 | 172 |
| this | (register, 0x4000, 8) | ? | — | 25 | 203 | 178 |
| jVar1 | (register, 0x4000, 1) | ? | — | 48 | 53 | 5 |
| cmd | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| args | (register, 0x4008, 4) | ? | — | 205 | 205 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cmd | char * | 1 |
| args | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 13

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4332b4 | — |
| stmt_0 | StmtNode | assignment | 0x4332c4 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000044, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4332c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000044, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4332cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4332cc | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x19, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4332cc | 4 |
| expr_9 | ExprNode | (ram, 0x9bd6a8, 8) (ram, 0x9bd6a8, 8), (const, 0x19, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4332d4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4332d4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4332dc | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4332dc | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4332e0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x4332e0 | 10 |
| expr_21 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4332e0 | 11 |
| expr_23 | ExprNode | (ram, 0x9bd6a8, 8) (ram, 0x9bd6a8, 8), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | call | 0x433308 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_26 | StmtNode | assignment | 0x433308 | 13 |
| expr_27 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x433308 | 14 |
| expr_29 | ExprNode | (ram, 0x9bd6a8, 8) (ram, 0x9bd6a8, 8), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | load | 0x43330c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x43330c | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x433310 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | load | 0x43331c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43331c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x433324 | 20 |
| expr_41 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000048, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x433324 | 21 |
| expr_43 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x433324 | 22 |
| expr_45 | ExprNode | (ram, 0x9bd6a8, 8) (ram, 0x9bd6a8, 8), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x433324 | 23 |
| expr_47 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | return | 0x433338 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x433338 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x433338 | 26 |
| expr_53 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x433338 | 27 |
| expr_55 | ExprNode | (ram, 0x9bd6a8, 8) (ram, 0x9bd6a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4332c4 | (register, 0x4098, 8) = int_zext((unique, 0x10000044, 4)) | (register, 0x4098, 8) | (unique, 0x10000044, 4) | inferred |
| 1 | 0x4332c4 | (unique, 0x10000044, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000044, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x4332cc | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x4332cc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x19, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x19, 4) | inferred |
| 4 | 0x4332cc | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0x19, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0x19, 4) | inferred |
| 5 | 0x4332d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 6 | 0x4332d4 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4332dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4332dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 9 | 0x4332e0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x4332e0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x22, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x22, 4) | inferred |
| 11 | 0x4332e0 | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0x22, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0x22, 4) | inferred |
| 12 | 0x433308 | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd6a8, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 13 | 0x433308 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x30, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x30, 4) | inferred |
| 14 | 0x433308 | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0x30, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0x30, 4) | inferred |
| 15 | 0x43330c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 16 | 0x43330c | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x433310 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 18 | 0x43331c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x43331c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 20 | 0x433324 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000048, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000048, 8) | inferred |
| 21 | 0x433324 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x42, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x42, 4) | inferred |
| 22 | 0x433324 | (ram, 0x9bd6a8, 8) = indirect((ram, 0x9bd6a8, 8), (const, 0x42, 4)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8), (const, 0x42, 4) | inferred |
| 23 | 0x433324 | (unique, 0x10000048, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x433338 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x433338 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 26 | 0x433338 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 27 | 0x433338 | (ram, 0x9bd6a8, 8) = copy((ram, 0x9bd6a8, 8)) | (ram, 0x9bd6a8, 8) | (ram, 0x9bd6a8, 8) | inferred |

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
    BB0["Block 0\n0x4332b4\n0x433338"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4332b4 | 0x433338 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4332b4\n0x43333b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4332b4 | 0x43333b | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cmd | char * |
| parameter | args | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ServiceAppCommandInt["OS_ServiceAppCommandInt"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ServiceAppCommandInt -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_ServiceAppCommandInt --->|"indirect"| None_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    OS_ServiceAppCommandInt -->|"call"| CallBooleanMethod_callee
    None_callee[""]
    OS_ServiceAppCommandInt --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4332cc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4332e0` | Yes | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x433308` | No | Yes | CallBooleanMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433324` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc30` | — | — | INDIRECTION | No | Yes |
| `0x8a43e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_ServiceAppCommandInt | — | WRITE | Yes | Yes |
