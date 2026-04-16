# Function: `OS_ServiceAppCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x433150` |
| **Signature** | `bool OS_ServiceAppCommand(char * cmd, char * args)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x433150` .. `0x433203` |

## Function Metadata

**Comment:**

war_media.cpp:431
DWARF DIE: 24f359
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x433150
 * Signature: bool OS_ServiceAppCommand(char * cmd, char * args)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: char * | char
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 */

/* war_media.cpp:431
   DWARF DIE: 24f359
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool OS_ServiceAppCommand(char *cmd,char *args)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  jstring_conflict p_Var2;
  jstring_conflict p_Var3;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict jcmd@[???]
                       Unresolved local var: jstring.conflict jargs@[???]
                       Unresolved local var: bool ret@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,cmd);
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var3 = (*this->functions->NewStringUTF)(this,args);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallBooleanMethod(this,s_event_globalThiz,s_ServiceAppCommand,p_Var2,p_Var3);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var2);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var3);
  return jVar1 != '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x433168` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x433168` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x433168` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x433170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 4 | `0x433170` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x433178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x433178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43317c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x43317c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x43317c` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x433180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 11 | `0x433180` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x433190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x433190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x433194` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x433194` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x433194` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4331bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 18 | `0x4331bc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4331bc` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4331c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000056, 8)` | Load value from memory address |
| 21 | `0x4331c0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4331c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x4331d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4331d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4331d8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000076, 8)` | Indirect (virtual/computed) function call |
| 26 | `0x4331d8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4331d8` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4331d8` | **CAST** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x4331dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 30 | `0x4331dc` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4331e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4331e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4331ec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x4331ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4331ec` | **INDIRECT** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4331ec` | **CAST** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 37 | `0x433200` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 38 | `0x433200` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 39 | `0x433200` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 40 | `0x433200` | **COPY** | `(ram, 0x9bd698, 8)` | `(ram, 0x9bd698, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var3 | (register, 0x4000, 8) | ? | — | 47 | 287 | 240 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 37 | 286 | 249 |
| cmd | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |
| args | (register, 0x4008, 8) | ? | — | 47 | 47 | 0 |
| this | (register, 0x4000, 8) | ? | — | 28 | 284 | 256 |
| jVar1 | (register, 0x4000, 1) | ? | — | 61 | 66 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cmd | char * | 1 |
| args | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x433150 | — |
| stmt_0 | StmtNode | call | 0x433168 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x433168 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x433168 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd698, 8) (ram, 0x9bd698, 8), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | load | 0x433170 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x433170 | 4 |
| expr_9 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x433178 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x433178 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x43317c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x43317c | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43317c | 9 |
| expr_19 | ExprNode | (ram, 0x9bd698, 8) (ram, 0x9bd698, 8), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | load | 0x433180 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x433180 | 11 |
| expr_23 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x433190 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x433190 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | call | 0x433194 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x433194 | 15 |
| expr_31 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x433194 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd698, 8) (ram, 0x9bd698, 8), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | call | 0x4331bc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_36 | StmtNode | assignment | 0x4331bc | 18 |
| expr_37 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4331bc | 19 |
| expr_39 | ExprNode | (ram, 0x9bd698, 8) (ram, 0x9bd698, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | load | 0x4331c0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000056, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4331c0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4331c4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4331d0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4331d0 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x4331d8 | 25 |
| expr_51 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000076, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4331d8 | 26 |
| expr_53 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4331d8 | 27 |
| expr_55 | ExprNode | (ram, 0x9bd698, 8) (ram, 0x9bd698, 8), (const, 0x4f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4331d8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4331dc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4331dc | 30 |
| expr_61 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4331e8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4331e8 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4331ec | 33 |
| expr_67 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4331ec | 34 |
| expr_69 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4331ec | 35 |
| expr_71 | ExprNode | (ram, 0x9bd698, 8) (ram, 0x9bd698, 8), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4331ec | 36 |
| expr_73 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | return | 0x433200 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x433200 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x433200 | 39 |
| expr_79 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x433200 | 40 |
| expr_81 | ExprNode | (ram, 0x9bd698, 8) (ram, 0x9bd698, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x433168 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x433168 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1c, 4) | inferred |
| 2 | 0x433168 | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x1c, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x1c, 4) | inferred |
| 3 | 0x433170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 4 | 0x433170 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x433178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x433178 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x43317c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x43317c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x25, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x25, 4) | inferred |
| 9 | 0x43317c | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x25, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x25, 4) | inferred |
| 10 | 0x433180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 11 | 0x433180 | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x433190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x433190 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 14 | 0x433194 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x433194 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2f, 4) | inferred |
| 16 | 0x433194 | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x2f, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x2f, 4) | inferred |
| 17 | 0x4331bc | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd698, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 18 | 0x4331bc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x4331bc | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x3d, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x4331c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000056, 8) | exact |
| 21 | 0x4331c0 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4331c4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 23 | 0x4331d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4331d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 25 | 0x4331d8 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000076, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000076, 8) | inferred |
| 26 | 0x4331d8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4f, 4) | inferred |
| 27 | 0x4331d8 | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x4f, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x4f, 4) | inferred |
| 28 | 0x4331d8 | (unique, 0x10000076, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x4331dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 30 | 0x4331dc | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4331e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4331e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 33 | 0x4331ec | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000007e, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000007e, 8) | inferred |
| 34 | 0x4331ec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x58, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x58, 4) | inferred |
| 35 | 0x4331ec | (ram, 0x9bd698, 8) = indirect((ram, 0x9bd698, 8), (const, 0x58, 4)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8), (const, 0x58, 4) | inferred |
| 36 | 0x4331ec | (unique, 0x1000007e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8) | inferred |
| 37 | 0x433200 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 38 | 0x433200 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 39 | 0x433200 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 40 | 0x433200 | (ram, 0x9bd698, 8) = copy((ram, 0x9bd698, 8)) | (ram, 0x9bd698, 8) | (ram, 0x9bd698, 8) | inferred |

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
    BB0["Block 0\n0x433150\n0x433200"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x433150 | 0x433200 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x433150\n0x433203"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x433150 | 0x433203 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cmd | char * |
| parameter | args | char * |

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
    OS_ServiceAppCommand["OS_ServiceAppCommand"]
    OS_ServiceAppCommand_caller["OS_ServiceAppCommand"]
    OS_ServiceAppCommand_caller --> OS_ServiceAppCommand
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_ServiceAppCommand -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_ServiceAppCommand --->|"indirect"| None_callee
    None_callee[""]
    OS_ServiceAppCommand --->|"indirect"| None_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    OS_ServiceAppCommand -->|"call"| CallBooleanMethod_callee
    None_callee[""]
    OS_ServiceAppCommand --->|"indirect"| None_callee
    None_callee[""]
    OS_ServiceAppCommand --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_ServiceAppCommand` | `—` | `0x331610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x433168` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43317c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433194` | Yes | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x4331bc` | No | Yes | CallBooleanMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4331d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4331ec` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949bb8` | — | — | DATA | No | Yes |
| `0x33161c` | OS_ServiceAppCommand | — | COMPUTED_CALL | Yes | Yes |
| `0x86dc20` | — | — | INDIRECTION | No | Yes |
| `0x8a4390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_ServiceAppCommand | — | WRITE | Yes | Yes |
