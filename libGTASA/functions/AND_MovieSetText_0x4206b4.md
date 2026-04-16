# Function: `AND_MovieSetText`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4206b4` |
| **Signature** | `void AND_MovieSetText(char * text, bool DisplayNow, bool isSubtitle)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x4206b4` .. `0x420733` |

## Function Metadata

**Comment:**

war_media.cpp:314
DWARF DIE: 23c7dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4206b4
 * Signature: void AND_MovieSetText(char * text, bool DisplayNow, bool isSubtitle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 */

/* war_media.cpp:314
   DWARF DIE: 23c7dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_MovieSetText(char *text,bool DisplayNow,bool isSubtitle)

{
  JNIEnv_conflict *this;
  jstring_conflict p_Var1;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jstring.conflict jText@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var1 = (*this->functions->NewStringUTF)(this,text);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  _JNIEnv::CallVoidMethod
            (this,s_event_globalThiz,s_MovieSetText,p_Var1,(ulong)(DisplayNow & 1),
             (ulong)(isSubtitle & 1));
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
                    /* WARNING: Could not recover jumptable at 0x00420730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4206d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x4206d0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4206d0` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4206d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 4 | `0x4206d8` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4206e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4206e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4206e4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x4206e4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4206e4` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x420700` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x420700` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x420700` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x420704` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Bitwise AND |
| 14 | `0x420704` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x420704` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x420710` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 17 | `0x420710` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x420710` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x420714` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 20 | `0x420714` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x420724` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x420724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x420730` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x420730` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 25 | `0x420730` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x420730` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 27 | `0x420730` | **INDIRECT** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x420730` | **COPY** | `(ram, 0x9bd628, 8)` | `(ram, 0x9bd628, 8)` | Direct copy/assignment of a value |
| 29 | `0x420730` | **CAST** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| text | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |
| DisplayNow | (register, 0x4008, 1) | ? | — | 150 | 150 | 0 |
| isSubtitle | (register, 0x4010, 1) | ? | — | 149 | 149 | 0 |
| this | (register, 0x4000, 8) | ? | — | 29 | 187 | 158 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 38 | 189 | 151 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| text | char * | 1 |
| DisplayNow | bool | 1 |
| isSubtitle | bool | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4206b4 | — |
| stmt_0 | StmtNode | call | 0x4206d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4206d0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4206d0 | 2 |
| expr_5 | ExprNode | (ram, 0x9bd628, 8) (ram, 0x9bd628, 8), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4206d8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4206d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4206e0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4206e0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4206e4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_16 | StmtNode | assignment | 0x4206e4 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x26, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4206e4 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd628, 8) (ram, 0x9bd628, 8), (const, 0x26, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x420700 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x420700 | 11 |
| expr_23 | ExprNode | (register, 0x4020, 8) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x420700 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (register, 0x4008, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x420704 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x420704 | 14 |
| expr_29 | ExprNode | (register, 0x4028, 8) (unique, 0x24300, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x420704 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 4) (register, 0x4010, 1) | — | — |
| stmt_32 | StmtNode | call | 0x420710 | 16 |
| expr_33 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9... | — | — |
| stmt_34 | StmtNode | assignment | 0x420710 | 17 |
| expr_35 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x420710 | 18 |
| expr_37 | ExprNode | (ram, 0x9bd628, 8) (ram, 0x9bd628, 8), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | load | 0x420714 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x420714 | 20 |
| expr_41 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x420724 | 21 |
| expr_43 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x420724 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x420730 | 23 |
| expr_47 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8) | — | — |
| stmt_48 | StmtNode | return | 0x420730 | 24 |
| expr_49 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x420730 | 25 |
| expr_51 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x52, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x420730 | 26 |
| expr_53 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x420730 | 27 |
| expr_55 | ExprNode | (ram, 0x9bd628, 8) (ram, 0x9bd628, 8), (const, 0x52, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x420730 | 28 |
| expr_57 | ExprNode | (ram, 0x9bd628, 8) (ram, 0x9bd628, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x420730 | 29 |
| expr_59 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4206d0 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x4206d0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x4206d0 | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0x1d, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0x1d, 4) | inferred |
| 3 | 0x4206d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 4 | 0x4206d8 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4206e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4206e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 7 | 0x4206e4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x4206e4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x26, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x26, 4) | inferred |
| 9 | 0x4206e4 | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0x26, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0x26, 4) | inferred |
| 10 | 0x420700 | (unique, 0x24300, 4) = int_and((register, 0x40a0, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 11 | 0x420700 | (register, 0x4020, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4020, 8) | (unique, 0x24300, 4) | inferred |
| 12 | 0x420700 | (register, 0x40a0, 4) = int_zext((register, 0x4008, 1)) | (register, 0x40a0, 4) | (register, 0x4008, 1) | inferred |
| 13 | 0x420704 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 14 | 0x420704 | (register, 0x4028, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4028, 8) | (unique, 0x24300, 4) | inferred |
| 15 | 0x420704 | (register, 0x4098, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4098, 4) | (register, 0x4010, 1) | inferred |
| 16 | 0x420710 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd628, 8), (register, 0x4000, 8), (register, 0x4020, 8), (register, 0x4028, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 17 | 0x420710 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x37, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x37, 4) | inferred |
| 18 | 0x420710 | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0x37, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0x37, 4) | inferred |
| 19 | 0x420714 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 20 | 0x420714 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x420724 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x420724 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 23 | 0x420730 | (register, 0x4010, 8)((register, 0x4000, 8), (unique, 0x10000044, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (unique, 0x10000044, 8) | inferred |
| 24 | 0x420730 | return  |  | (const, 0x1, 4) | inferred |
| 25 | 0x420730 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x52, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x52, 4) | inferred |
| 26 | 0x420730 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 27 | 0x420730 | (ram, 0x9bd628, 8) = indirect((ram, 0x9bd628, 8), (const, 0x52, 4)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8), (const, 0x52, 4) | inferred |
| 28 | 0x420730 | (ram, 0x9bd628, 8) = copy((ram, 0x9bd628, 8)) | (ram, 0x9bd628, 8) | (ram, 0x9bd628, 8) | inferred |
| 29 | 0x420730 | (unique, 0x10000044, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x4206b4\n0x420730"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4206b4 | 0x420730 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4206b4\n0x420733"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4206b4 | 0x420733 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | text | char * |
| parameter | DisplayNow | bool |
| parameter | isSubtitle | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    AND_MovieSetText["AND_MovieSetText"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_MovieSetText -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    AND_MovieSetText --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    AND_MovieSetText -->|"call"| CallVoidMethod_callee
    None_callee[""]
    AND_MovieSetText --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4206d0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4206e4` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x420710` | No | Yes | CallVoidMethod |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x420730` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d218` | — | — | INDIRECTION | No | Yes |
| `0x8a1930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AND_MovieSetText | — | WRITE | Yes | Yes |
