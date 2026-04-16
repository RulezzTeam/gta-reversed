# Function: `CallBooleanMethod`

> **Qualified Name:** `_JNIEnv::CallBooleanMethod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x436728` |
| **Signature** | `jboolean CallBooleanMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)` |
| **Return Type** | `typedef jboolean uint8_t` |
| **Namespace** | `_JNIEnv` |
| **Class** | `_JNIEnv` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x436728` .. `0x4367a3` |

## Function Metadata

**Comment:**

jni.h:620
DWARF DIE: 23a14c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: jboolean CallBooleanMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x436728
 * Qualified namespace: _JNIEnv
 * Class / struct (namespace): _JNIEnv
 * Signature: jboolean CallBooleanMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 * TYPE: undefined8 | undefined8
 * TYPE: typedef va_list __builtin_va_list | typedef va_list __builtin_va_list
 * TYPE: _JNIEnv * | _JNIEnv
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 */

/* jni.h:620
   DWARF DIE: 23a14c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: jboolean CallBooleanMethod(_JNIEnv * this, jobject.conflict obj,
   jmethodID methodID, ...) */

jboolean __thiscall
_JNIEnv::CallBooleanMethod(_JNIEnv *this,jobject_conflict obj,jmethodID methodID,...)

{
  jboolean jVar1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1[8] auStack_90 [8];
  ulonglong local_88;
  ulonglong local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  undefined8 uStack_68;
  va_list local_60;
  
                    /* Unresolved local var: jboolean result@[???]
                       Unresolved local var: va_list args@[???] */
  local_60.__vr_top = auStack_90;
  local_60.__gr_top = &local_60;
  local_60.__gr_offs = -0x28;
  local_60.__vr_offs = -0x80;
  local_88 = in_x3;
  local_80 = in_x4;
  uStack_78 = in_x5;
  local_70 = in_x6;
  uStack_68 = in_x7;
  local_60.__stack = register0x00000008;
  jVar1 = (*this->functions->CallBooleanMethodV)(this,obj,methodID,&local_60);
  return jVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x436750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x436754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x43677c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 3 | `0x43677c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x436780` | **PIECE** | `(unique, 0x10000081, 8)` | `(unique, 0x10000085, 4), (unique, 0x10000081, 4)` | Concatenate two values into a larger one |
| 5 | `0x436780` | **COPY** | `(unique, 0x10000081, 4)` | `(const, 0xffffffd8, 4)` | Direct copy/assignment of a value |
| 6 | `0x436780` | **COPY** | `(unique, 0x10000085, 4)` | `(const, 0xffffff80, 4)` | Direct copy/assignment of a value |
| 7 | `0x436784` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x436788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x436788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x436790` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 11 | `0x436790` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100000b1, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x436790` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100000b9, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x436790` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100000c1, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x436790` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100000c9, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x436790` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100000d1, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x436790` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000d9, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x436790` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x23700, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x436790` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x23700, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x436790` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(unique, 0x10000081, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x436790` | **COPY** | `(unique, 0x100000b1, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 21 | `0x436790` | **COPY** | `(unique, 0x100000b9, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 22 | `0x436790` | **COPY** | `(unique, 0x100000c1, 8)` | `(register, 0x4028, 8)` | Direct copy/assignment of a value |
| 23 | `0x436790` | **COPY** | `(unique, 0x100000c9, 8)` | `(register, 0x4030, 8)` | Direct copy/assignment of a value |
| 24 | `0x436790` | **COPY** | `(unique, 0x100000d1, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 25 | `0x436790` | **COPY** | `(unique, 0x100000d9, 8)` | `(register, 0x8, 8)` | Direct copy/assignment of a value |
| 26 | `0x4367a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x4367a0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| obj | (register, 0x4008, 8) | ? | — | 108 | 108 | 0 |
| methodID | (register, 0x4010, 8) | ? | — | 108 | 108 | 0 |
| local_88 | (unique, 0x100000b1, 8) | ? | — | 231 | 257 | 26 |
| local_88 | (stack, 0xffffffffffffff78, 8) | ? | — | 231 | 231 | 0 |
| local_80 | (unique, 0x100000b9, 8) | ? | — | 232 | 258 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 232 | 232 | 0 |
| uStack_68 | (unique, 0x100000d1, 8) | ? | — | 235 | 261 | 26 |
| uStack_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 235 | 235 | 0 |
| local_70 | (unique, 0x100000c9, 8) | ? | — | 234 | 260 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 234 | 234 | 0 |
| local_60 | (unique, 0x23700, 8) | ? | — | 238 | 249 | 11 |
| local_60 | (stack, 0xffffffffffffffb0, 8) | ? | — | 238 | 238 | 0 |
| uStack_78 | (unique, 0x100000c1, 8) | ? | — | 233 | 259 | 26 |
| uStack_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 233 | 233 | 0 |
| in_x7 | (register, 0x4038, 8) | ? | — | 261 | 261 | 0 |
| in_x5 | (register, 0x4028, 8) | ? | — | 259 | 259 | 0 |
| in_x6 | (register, 0x4030, 8) | ? | — | 260 | 260 | 0 |
| in_x3 | (register, 0x4018, 8) | ? | — | 257 | 257 | 0 |
| in_x4 | (register, 0x4020, 8) | ? | — | 258 | 258 | 0 |
| this | (register, 0x4000, 8) | ? | — | 108 | 251 | 143 |
| jVar1 | (register, 0x4000, 1) | ? | — | 108 | 170 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| obj | typedef jobject.conflict _jobject * | 1 |
| methodID | typedef jmethodID _jmethodID * | 1 |
| this | _JNIEnv * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 21 | Edges: 29

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x436728 | — |
| stmt_0 | StmtNode | assignment | 0x436750 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x436754 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x43677c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43677c | 3 |
| expr_7 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x436780 | 4 |
| expr_9 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000085, 4), (unique, 0x10000081, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x436780 | 5 |
| expr_11 | ExprNode | (unique, 0x10000081, 4) (const, 0xffffffd8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x436780 | 6 |
| expr_13 | ExprNode | (unique, 0x10000085, 4) (const, 0xffffff80, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x436784 | 7 |
| expr_15 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x436788 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x436788 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x130, 8) | — | — |
| stmt_20 | StmtNode | call | 0x436790 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_22 | StmtNode | assignment | 0x436790 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff78, 8) (unique, 0x100000b1, 8), (const, 0x6c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x436790 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x100000b9, 8), (const, 0x6c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x436790 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x100000c1, 8), (const, 0x6c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x436790 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x100000c9, 8), (const, 0x6c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x436790 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 8) (unique, 0x100000d1, 8), (const, 0x6c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x436790 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000d9, 8), (const, 0x6c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x436790 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa8, 8) (unique, 0x23700, 8), (const, 0x6c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x436790 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x23700, 8), (const, 0x6c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x436790 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb8, 8) (unique, 0x10000081, 8), (const, 0x6c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x436790 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4018, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x436790 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4020, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x436790 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4028, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x436790 | 23 |
| expr_47 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4030, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x436790 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4038, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x436790 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d9, 8) (register, 0x8, 8) | — | — |
| stmt_52 | StmtNode | return | 0x4367a0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4367a0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x436750 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x436754 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x43677c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 3 | 0x43677c | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x436780 | (unique, 0x10000081, 8) = piece((unique, 0x10000085, 4), (unique, 0x10000081, 4)) | (unique, 0x10000081, 8) | (unique, 0x10000085, 4), (unique, 0x10000081, 4) | inferred |
| 5 | 0x436780 | (unique, 0x10000081, 4) = copy((const, 0xffffffd8, 4)) | (unique, 0x10000081, 4) | (const, 0xffffffd8, 4) | inferred |
| 6 | 0x436780 | (unique, 0x10000085, 4) = copy((const, 0xffffff80, 4)) | (unique, 0x10000085, 4) | (const, 0xffffff80, 4) | inferred |
| 7 | 0x436784 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 8 | 0x436788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x436788 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x130, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x130, 8) | inferred |
| 10 | 0x436790 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 11 | 0x436790 | (stack, 0xffffffffffffff78, 8) = indirect((unique, 0x100000b1, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff78, 8) | (unique, 0x100000b1, 8), (const, 0x6c, 4) | inferred |
| 12 | 0x436790 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x100000b9, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100000b9, 8), (const, 0x6c, 4) | inferred |
| 13 | 0x436790 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x100000c1, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x100000c1, 8), (const, 0x6c, 4) | inferred |
| 14 | 0x436790 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x100000c9, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x100000c9, 8), (const, 0x6c, 4) | inferred |
| 15 | 0x436790 | (stack, 0xffffffffffffff98, 8) = indirect((unique, 0x100000d1, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff98, 8) | (unique, 0x100000d1, 8), (const, 0x6c, 4) | inferred |
| 16 | 0x436790 | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100000d9, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000d9, 8), (const, 0x6c, 4) | inferred |
| 17 | 0x436790 | (stack, 0xffffffffffffffa8, 8) = indirect((unique, 0x23700, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x23700, 8), (const, 0x6c, 4) | inferred |
| 18 | 0x436790 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x23700, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x23700, 8), (const, 0x6c, 4) | inferred |
| 19 | 0x436790 | (stack, 0xffffffffffffffb8, 8) = indirect((unique, 0x10000081, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffffb8, 8) | (unique, 0x10000081, 8), (const, 0x6c, 4) | inferred |
| 20 | 0x436790 | (unique, 0x100000b1, 8) = copy((register, 0x4018, 8)) | (unique, 0x100000b1, 8) | (register, 0x4018, 8) | inferred |
| 21 | 0x436790 | (unique, 0x100000b9, 8) = copy((register, 0x4020, 8)) | (unique, 0x100000b9, 8) | (register, 0x4020, 8) | inferred |
| 22 | 0x436790 | (unique, 0x100000c1, 8) = copy((register, 0x4028, 8)) | (unique, 0x100000c1, 8) | (register, 0x4028, 8) | inferred |
| 23 | 0x436790 | (unique, 0x100000c9, 8) = copy((register, 0x4030, 8)) | (unique, 0x100000c9, 8) | (register, 0x4030, 8) | inferred |
| 24 | 0x436790 | (unique, 0x100000d1, 8) = copy((register, 0x4038, 8)) | (unique, 0x100000d1, 8) | (register, 0x4038, 8) | inferred |
| 25 | 0x436790 | (unique, 0x100000d9, 8) = copy((register, 0x8, 8)) | (unique, 0x100000d9, 8) | (register, 0x8, 8) | inferred |
| 26 | 0x4367a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x4367a0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x436728\n0x4367a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x436728 | 0x4367a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x436728\n0x4367a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x436728 | 0x4367a3 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | obj | typedef jobject.conflict _jobject * |
| parameter | methodID | typedef jmethodID _jmethodID * |
| parameter | this | _JNIEnv * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CallBooleanMethod["CallBooleanMethod"]
    CallBooleanMethod_caller["CallBooleanMethod"]
    CallBooleanMethod_caller --> CallBooleanMethod
    None_callee[""]
    CallBooleanMethod --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CallBooleanMethod` | `_JNIEnv` | `0x326a70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x436790` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9445e8` | — | — | DATA | No | Yes |
| `0x326a7c` | _JNIEnv::CallBooleanMethod | _JNIEnv | COMPUTED_CALL | Yes | Yes |
| `0x86dda8` | — | — | INDIRECTION | No | Yes |
| `0x8a1110` | — | — | DATA | No | Yes |

## Class Context: `_JNIEnv`

```mermaid
classDiagram
    class _JNIEnv {
        JNINativeInterface.conflict * functions
        CallIntMethod()
        CallStaticObjectMethod()
        CallObjectMethod()
        NewObject()
        CallVoidMethod()
    }
    note "No inheritance relations found"
```

