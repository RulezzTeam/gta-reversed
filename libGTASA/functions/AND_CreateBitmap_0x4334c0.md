# Function: `AND_CreateBitmap`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4334c0` |
| **Signature** | `bool AND_CreateBitmap(char * bytes, int length)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x4334c0` .. `0x433567` |

## Function Metadata

**Comment:**

war_media.cpp:520
DWARF DIE: 24f9aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4334c0
 * Signature: bool AND_CreateBitmap(char * bytes, int length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallBooleanMethod @ 0x326a70 | _JNIEnv
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef jbyteArray.conflict _jbyteArray * | typedef jbyteArray.conflict _jbyteArray
 */

/* war_media.cpp:520
   DWARF DIE: 24f9aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool AND_CreateBitmap(char *bytes,int length)

{
  jboolean jVar1;
  JNIEnv_conflict *this;
  jbyteArray_conflict p_Var2;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???]
                       Unresolved local var: jbyteArray.conflict buffer@[???]
                       Unresolved local var: bool ret@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jbyteArray.conflict NewByteArray(_JNIEnv * this, jsize length)
                        */
  p_Var2 = (*this->functions->NewByteArray)(this,length);
                    /* Begin: inline void SetByteArrayRegion(_JNIEnv * this, jbyteArray.conflict
                       array, jsize start, jsize len, jbyte * buf) */
  (*this->functions->SetByteArrayRegion)(this,p_Var2,0,length,bytes);
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallBooleanMethod
                    (this,s_event_globalThiz,s_ConvertToBitmap,p_Var2,(ulong)(uint)length);
                    /* Begin: inline void DeleteLocalRef(_JNIEnv * this, jobject.conflict localRef)
                        */
  (*this->functions->DeleteLocalRef)(this,(jobject_conflict)p_Var2);
  return jVar1 != '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4334d0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x10000069, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4334d0` | **CAST** | `(unique, 0x10000069, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x4334d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x4334d8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4334d8` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4334e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 6 | `0x4334e0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4334e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4334e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x580, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4334ec` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x4334ec` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4334ec` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4334f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 13 | `0x4334f0` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x433500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x433500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x680, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x433510` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 17 | `0x433510` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x433510` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x433534` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 20 | `0x433534` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x433534` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x433538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 23 | `0x433538` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x43353c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x433548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x433548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x433550` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000006d, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x433550` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x433550` | **INDIRECT** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x433550` | **CAST** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x433564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x433564` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 33 | `0x433564` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 34 | `0x433564` | **COPY** | `(ram, 0x9bd6d0, 8)` | `(ram, 0x9bd6d0, 8)` | Direct copy/assignment of a value |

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
| jVar1 | (register, 0x4000, 1) | ? | — | 64 | 69 | 5 |
| this | (register, 0x4000, 8) | ? | — | 28 | 260 | 232 |
| bytes | (register, 0x4000, 8) | ? | — | 51 | 51 | 0 |
| length | (register, 0x4008, 4) | ? | — | 37 | 262 | 225 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 37 | 263 | 226 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bytes | char * | 1 |
| length | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 18

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4334c0 | — |
| stmt_0 | StmtNode | assignment | 0x4334d0 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (unique, 0x10000069, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4334d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000069, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | call | 0x4334d8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4334d8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4334d8 | 4 |
| expr_9 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8), (const, 0x1c, 4) | — | — |
| stmt_10 | StmtNode | load | 0x4334e0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4334e0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4334e8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4334e8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x580, 8) | — | — |
| stmt_18 | StmtNode | call | 0x4334ec | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x4334ec | 10 |
| expr_21 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4334ec | 11 |
| expr_23 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | load | 0x4334f0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4334f0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x433500 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x433500 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x680, 8) | — | — |
| stmt_32 | StmtNode | call | 0x433510 | 16 |
| expr_33 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co... | — | — |
| stmt_34 | StmtNode | assignment | 0x433510 | 17 |
| expr_35 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x33, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x433510 | 18 |
| expr_37 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8), (const, 0x33, 4) | — | — |
| stmt_38 | StmtNode | call | 0x433534 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_40 | StmtNode | assignment | 0x433534 | 20 |
| expr_41 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x433534 | 21 |
| expr_43 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8), (const, 0x40, 4) | — | — |
| stmt_44 | StmtNode | load | 0x433538 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x433538 | 23 |
| expr_47 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x43353c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | load | 0x433548 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x433548 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x433550 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000006d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x433550 | 28 |
| expr_57 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x52, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x433550 | 29 |
| expr_59 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8), (const, 0x52, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x433550 | 30 |
| expr_61 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x433564 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x433564 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x433564 | 33 |
| expr_67 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x433564 | 34 |
| expr_69 | ExprNode | (ram, 0x9bd6d0, 8) (ram, 0x9bd6d0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4334d0 | (register, 0x4098, 8) = int_zext((unique, 0x10000069, 4)) | (register, 0x4098, 8) | (unique, 0x10000069, 4) | inferred |
| 1 | 0x4334d0 | (unique, 0x10000069, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000069, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x4334d8 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x4334d8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1c, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1c, 4) | inferred |
| 4 | 0x4334d8 | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x1c, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x1c, 4) | inferred |
| 5 | 0x4334e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 6 | 0x4334e0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4334e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4334e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x580, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x580, 8) | inferred |
| 9 | 0x4334ec | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 10 | 0x4334ec | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x25, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x25, 4) | inferred |
| 11 | 0x4334ec | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x25, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x25, 4) | inferred |
| 12 | 0x4334f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 13 | 0x4334f0 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x433500 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x433500 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x680, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x680, 8) | inferred |
| 16 | 0x433510 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0x4008, 4), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 17 | 0x433510 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x33, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x33, 4) | inferred |
| 18 | 0x433510 | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x33, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x33, 4) | inferred |
| 19 | 0x433534 | (register, 0x4000, 1) = (ram, 0x326a70, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd6d0, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x326a70, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 20 | 0x433534 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x40, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x40, 4) | inferred |
| 21 | 0x433534 | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x40, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x40, 4) | inferred |
| 22 | 0x433538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 23 | 0x433538 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x43353c | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x433548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x433548 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 27 | 0x433550 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000006d, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000006d, 8) | inferred |
| 28 | 0x433550 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x52, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x52, 4) | inferred |
| 29 | 0x433550 | (ram, 0x9bd6d0, 8) = indirect((ram, 0x9bd6d0, 8), (const, 0x52, 4)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8), (const, 0x52, 4) | inferred |
| 30 | 0x433550 | (unique, 0x1000006d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x433564 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x433564 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 33 | 0x433564 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 34 | 0x433564 | (ram, 0x9bd6d0, 8) = copy((ram, 0x9bd6d0, 8)) | (ram, 0x9bd6d0, 8) | (ram, 0x9bd6d0, 8) | inferred |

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
    BB0["Block 0\n0x4334c0\n0x433564"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4334c0 | 0x433564 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4334c0\n0x433567"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4334c0 | 0x433567 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bytes | char * |
| parameter | length | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326a70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AND_CreateBitmap["AND_CreateBitmap"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    AND_CreateBitmap -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    AND_CreateBitmap --->|"indirect"| None_callee
    None_callee[""]
    AND_CreateBitmap --->|"indirect"| None_callee
    CallBooleanMethod_callee["CallBooleanMethod"]
    AND_CreateBitmap -->|"call"| CallBooleanMethod_callee
    None_callee[""]
    AND_CreateBitmap --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x4334d8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4334ec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433510` | Yes | No |  |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` | `0x433534` | No | Yes | CallBooleanMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x433550` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc80` | — | — | INDIRECTION | No | Yes |
| `0x8a4508` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AND_CreateBitmap | — | WRITE | Yes | Yes |
