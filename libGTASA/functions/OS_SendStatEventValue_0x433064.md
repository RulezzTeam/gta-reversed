# Function: `OS_SendStatEventValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x433064` |
| **Signature** | `void OS_SendStatEventValue(char * eventId, char * pName, char * pValue, bool timedEvent)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x433064` .. `0x43314b` |

## Function Metadata

**Comment:**

war_media.cpp:413
DWARF DIE: 24f1a8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x433064
 * Signature: void OS_SendStatEventValue(char * eventId, char * pName, char * pValue, bool timedEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: char * | char
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: bool | bool
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 */

/* war_media.cpp:413
   DWARF DIE: 24f1a8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_SendStatEventValue(char *eventId,char *pName,char *pValue,bool timedEvent)

{
  JNIEnv_conflict *this;
  jstring_conflict p_Var1;
  jstring_conflict p_Var2;
  jstring_conflict p_Var3;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict jeventId@[???]
                       Unresolved local var: jstring.conflict jpName@[???]
                       Unresolved local var: jstring.conflict jpValue@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var1 = (*this->functions->NewStringUTF)(this,eventId);
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,pName);
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var3 = (*this->functions->NewStringUTF)(this,pValue);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod
            (this,s_event_globalThiz,s_SendStatEventParam,p_Var1,p_Var2,p_Var3,
             (ulong)(timedEvent & 1));
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var3);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var2);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x00433148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x433088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x433088` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x433088` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x433090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 4 | `0x433090` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x433098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x433098` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x43309c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x43309c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x43309c` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4330a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 11 | `0x4330a0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4330b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4330b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4330b4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x4330b4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4330b4` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4330b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 18 | `0x4330b8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4330c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x4330c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4330cc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x4330cc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4330cc` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4330e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Bitwise AND |
| 25 | `0x4330e8` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4330e8` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4330fc` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 28 | `0x4330fc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4330fc` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x433100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 31 | `0x433100` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x43310c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x43310c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x433110` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000a8, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x433110` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x433110` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x433110` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x433114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 39 | `0x433114` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x433120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x433120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x433124` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000b0, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x433124` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x433124` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x433124` | **CAST** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 46 | `0x433128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 47 | `0x433128` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x433138` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x433138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x433148` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x100000b8, 8)` | Indirect (virtual/computed) function call |
| 51 | `0x433148` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 52 | `0x433148` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x433148` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 54 | `0x433148` | **INDIRECT** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x433148` | **COPY** | `(ram, 0x9bd658, 8)` | `(ram, 0x9bd658, 8)` | Direct copy/assignment of a value |
| 56 | `0x433148` | **CAST** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eventId | (register, 0x4000, 8) | ? | — | 42 | 42 | 0 |
| pName | (register, 0x4008, 8) | ? | — | 52 | 52 | 0 |
| pValue | (register, 0x4010, 8) | ? | — | 62 | 62 | 0 |
| this | (register, 0x4000, 8) | ? | — | 33 | 343 | 310 |
| timedEvent | (register, 0x4018, 1) | ? | — | 258 | 258 | 0 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 62 | 345 | 283 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 42 | 347 | 305 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 52 | 346 | 294 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| eventId | char * | 1 |
| pName | char * | 1 |
| pValue | char * | 1 |
| timedEvent | bool | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 27

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x433064 | — |
| stmt_0 | StmtNode | call | 0x433088 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x433088 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x433088 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x21, 4) | — | — |
| stmt_6 | StmtNode | load | 0x433090 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x433090 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x433098 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x433098 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x43309c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x43309c | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43309c | 9 |
| expr_19 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x2a, 4) | — | — |
| stmt_20 | StmtNode | load | 0x4330a0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4330a0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4330b0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4330b0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4330b4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x4330b4 | 15 |
| expr_31 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4330b4 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | load | 0x4330b8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4330b8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4330c8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4330c8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4330cc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_44 | StmtNode | assignment | 0x4330cc | 22 |
| expr_45 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4330cc | 23 |
| expr_47 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4330e8 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4330e8 | 25 |
| expr_51 | ExprNode | (register, 0x4030, 8) (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4330e8 | 26 |
| expr_53 | ExprNode | (register, 0x4098, 4) (register, 0x4018, 1) | — | — |
| stmt_54 | StmtNode | call | 0x4330fc | 27 |
| expr_55 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_56 | StmtNode | assignment | 0x4330fc | 28 |
| expr_57 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4330fc | 29 |
| expr_59 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | load | 0x433100 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x433100 | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x43310c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43310c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x433110 | 34 |
| expr_69 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x433110 | 35 |
| expr_71 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x58, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x433110 | 36 |
| expr_73 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x58, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x433110 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | load | 0x433114 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x433114 | 39 |
| expr_79 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x433120 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x433120 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x433124 | 42 |
| expr_85 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x433124 | 43 |
| expr_87 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x61, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x433124 | 44 |
| expr_89 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x61, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x433124 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | load | 0x433128 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x433128 | 47 |
| expr_95 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x433138 | 48 |
| expr_97 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x433138 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x433148 | 50 |
| expr_101 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_102 | StmtNode | return | 0x433148 | 51 |
| expr_103 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x433148 | 52 |
| expr_105 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x7e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x433148 | 53 |
| expr_107 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x433148 | 54 |
| expr_109 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8), (const, 0x7e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x433148 | 55 |
| expr_111 | ExprNode | (ram, 0x9bd658, 8) (ram, 0x9bd658, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x433148 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x433088 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x433088 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x21, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x21, 4) | inferred |
| 2 | 0x433088 | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x21, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x21, 4) | inferred |
| 3 | 0x433090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 4 | 0x433090 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x433098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x433098 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x43309c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x43309c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2a, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2a, 4) | inferred |
| 9 | 0x43309c | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x2a, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x2a, 4) | inferred |
| 10 | 0x4330a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 11 | 0x4330a0 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4330b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4330b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 14 | 0x4330b4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x4330b4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x34, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x34, 4) | inferred |
| 16 | 0x4330b4 | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x34, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x34, 4) | inferred |
| 17 | 0x4330b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 18 | 0x4330b8 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4330c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x4330c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 21 | 0x4330cc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 22 | 0x4330cc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3e, 4) | inferred |
| 23 | 0x4330cc | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x3e, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x3e, 4) | inferred |
| 24 | 0x4330e8 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 25 | 0x4330e8 | (register, 0x4030, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4030, 8) | (unique, 0x24300, 4) | inferred |
| 26 | 0x4330e8 | (register, 0x4098, 4) = int_zext((register, 0x4018, 1)) | (register, 0x4098, 4) | (register, 0x4018, 1) | inferred |
| 27 | 0x4330fc | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd658, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4030, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 28 | 0x4330fc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4f, 4) | inferred |
| 29 | 0x4330fc | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x4f, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x4f, 4) | inferred |
| 30 | 0x433100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 31 | 0x433100 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x43310c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x43310c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 34 | 0x433110 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000a8, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000a8, 8) | inferred |
| 35 | 0x433110 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x58, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x58, 4) | inferred |
| 36 | 0x433110 | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x58, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x58, 4) | inferred |
| 37 | 0x433110 | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x433114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 39 | 0x433114 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x433120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x433120 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 42 | 0x433124 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000b0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000b0, 8) | inferred |
| 43 | 0x433124 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x61, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x61, 4) | inferred |
| 44 | 0x433124 | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x61, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x61, 4) | inferred |
| 45 | 0x433124 | (unique, 0x100000b0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x433128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 47 | 0x433128 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x433138 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x433138 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 50 | 0x433148 | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x100000b8, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x100000b8, 8) | inferred |
| 51 | 0x433148 | return  |  | (const, 0x1, 4) | inferred |
| 52 | 0x433148 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x7e, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x7e, 4) | inferred |
| 53 | 0x433148 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 54 | 0x433148 | (ram, 0x9bd658, 8) = indirect((ram, 0x9bd658, 8), (const, 0x7e, 4)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8), (const, 0x7e, 4) | inferred |
| 55 | 0x433148 | (ram, 0x9bd658, 8) = copy((ram, 0x9bd658, 8)) | (ram, 0x9bd658, 8) | (ram, 0x9bd658, 8) | inferred |
| 56 | 0x433148 | (unique, 0x100000b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x433064\n0x433148"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x433064 | 0x433148 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x433064\n0x43314b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x433064 | 0x43314b | 58 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | eventId | char * |
| parameter | pName | char * |
| parameter | pValue | char * |
| parameter | timedEvent | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    OS_SendStatEventValue["OS_SendStatEventValue"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_SendStatEventValue -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    OS_SendStatEventValue --->|"indirect"| None_callee
    None_callee[""]
    OS_SendStatEventValue --->|"indirect"| None_callee
    None_callee[""]
    OS_SendStatEventValue --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    OS_SendStatEventValue -->|"call"| CallVoidMethod_callee
    None_callee[""]
    OS_SendStatEventValue --->|"indirect"| None_callee
    None_callee[""]
    OS_SendStatEventValue --->|"indirect"| None_callee
    None_callee[""]
    OS_SendStatEventValue --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x433088` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43309c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4330b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4330cc` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4330fc` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433110` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433124` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x433148` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc10` | — | — | INDIRECTION | No | Yes |
| `0x8a4350` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | OS_SendStatEventValue | — | WRITE | Yes | Yes |
