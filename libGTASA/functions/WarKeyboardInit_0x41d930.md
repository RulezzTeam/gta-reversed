# Function: `WarKeyboardInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d930` |
| **Signature** | `void WarKeyboardInit(JNIEnv.conflict * env)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x41d930` .. `0x41d9cf` |

## Function Metadata

**Comment:**

ANDKeyboard.cpp:20
DWARF DIE: 239c56
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41d930
 * Signature: void WarKeyboardInit(JNIEnv.conflict * env)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* ANDKeyboard.cpp:20
   DWARF DIE: 239c56
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void WarKeyboardInit(JNIEnv_conflict *env)

{
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  WarKeyboard_class = (*env->functions->FindClass)(env,"com/wardrumstudios/utils/WarMedia");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_ShowKeyboard = (*env->functions->GetMethodID)(env,WarKeyboard_class,"ShowKeyboard","(I)V");
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  s_IsKeyboardShown = (*env->functions->GetMethodID)(env,WarKeyboard_class,"IsKeyboardShown","()Z");
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41d940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 1 | `0x41d940` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x41d94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x41d94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x41d950` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x41d950` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x41d950` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x41d950` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x41d950` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x837207, 8)` | Direct copy/assignment of a value |
| 9 | `0x41d96c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 10 | `0x41d96c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x41d97c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x41d97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x41d984` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 14 | `0x41d984` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x41d984` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x41d984` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(register, 0x4000, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x41d984` | **COPY** | `(unique, 0x10000023, 8)` | `(const, 0x837229, 8)` | Direct copy/assignment of a value |
| 18 | `0x41d984` | **COPY** | `(unique, 0x1000002b, 8)` | `(const, 0x837236, 8)` | Direct copy/assignment of a value |
| 19 | `0x41d9a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 20 | `0x41d9a0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x41d9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x41d9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x41d9b4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9b4938, 8), (un...` | Indirect (virtual/computed) function call |
| 24 | `0x41d9b4` | **INDIRECT** | `(ram, 0x9b4928, 8)` | `(register, 0x4000, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41d9b4` | **INDIRECT** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41d9b4` | **INDIRECT** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x41d9b4` | **COPY** | `(unique, 0x10000033, 8)` | `(const, 0x83723b, 8)` | Direct copy/assignment of a value |
| 28 | `0x41d9b4` | **COPY** | `(unique, 0x1000003b, 8)` | `(const, 0x83724b, 8)` | Direct copy/assignment of a value |
| 29 | `0x41d9c4` | **COPY** | `(ram, 0x9b4930, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 30 | `0x41d9cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x41d9cc` | **COPY** | `(ram, 0x9b4928, 8)` | `(ram, 0x9b4928, 8)` | Direct copy/assignment of a value |
| 32 | `0x41d9cc` | **COPY** | `(ram, 0x9b4930, 8)` | `(ram, 0x9b4930, 8)` | Direct copy/assignment of a value |
| 33 | `0x41d9cc` | **COPY** | `(ram, 0x9b4938, 8)` | `(ram, 0x9b4938, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| env | (register, 0x4000, 8) | ? | — | 34 | 189 | 155 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41d930 | — |
| stmt_0 | StmtNode | load | 0x41d940 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41d940 | 1 |
| expr_3 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x41d94c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41d94c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | call | 0x41d950 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x41d950 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x41d950 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41d950 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4938, 8) (ram, 0x9b4938, 8), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x41d950 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (const, 0x837207, 8) | — | — |
| stmt_18 | StmtNode | load | 0x41d96c | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41d96c | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x41d97c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41d97c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_26 | StmtNode | call | 0x41d984 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x41d984 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8), (const, 0x41, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41d984 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41d984 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4938, 8) (register, 0x4000, 8), (const, 0x41, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41d984 | 17 |
| expr_35 | ExprNode | (unique, 0x10000023, 8) (const, 0x837229, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41d984 | 18 |
| expr_37 | ExprNode | (unique, 0x1000002b, 8) (const, 0x837236, 8) | — | — |
| stmt_38 | StmtNode | load | 0x41d9a0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41d9a0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x41d9b0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41d9b0 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_46 | StmtNode | call | 0x41d9b4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9... | — | — |
| stmt_48 | StmtNode | assignment | 0x41d9b4 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4928, 8) (register, 0x4000, 8), (const, 0x60, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41d9b4 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8), (const, 0x60, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x41d9b4 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4938, 8) (ram, 0x9b4938, 8), (const, 0x60, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x41d9b4 | 27 |
| expr_55 | ExprNode | (unique, 0x10000033, 8) (const, 0x83723b, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41d9b4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003b, 8) (const, 0x83724b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41d9c4 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4930, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | return | 0x41d9cc | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41d9cc | 31 |
| expr_63 | ExprNode | (ram, 0x9b4928, 8) (ram, 0x9b4928, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41d9cc | 32 |
| expr_65 | ExprNode | (ram, 0x9b4930, 8) (ram, 0x9b4930, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41d9cc | 33 |
| expr_67 | ExprNode | (ram, 0x9b4938, 8) (ram, 0x9b4938, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41d940 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 1 | 0x41d940 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x41d94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x41d94c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 4 | 0x41d950 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x1000001b, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000001b, 8) | inferred |
| 5 | 0x41d950 | (ram, 0x9b4928, 8) = indirect((ram, 0x9b4928, 8), (const, 0x22, 4)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8), (const, 0x22, 4) | inferred |
| 6 | 0x41d950 | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x22, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x22, 4) | inferred |
| 7 | 0x41d950 | (ram, 0x9b4938, 8) = indirect((ram, 0x9b4938, 8), (const, 0x22, 4)) | (ram, 0x9b4938, 8) | (ram, 0x9b4938, 8), (const, 0x22, 4) | inferred |
| 8 | 0x41d950 | (unique, 0x1000001b, 8) = copy((const, 0x837207, 8)) | (unique, 0x1000001b, 8) | (const, 0x837207, 8) | inferred |
| 9 | 0x41d96c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 10 | 0x41d96c | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x41d97c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x41d97c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x108, 8) | inferred |
| 13 | 0x41d984 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000023, 8), (unique, 0x1000002b, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 14 | 0x41d984 | (ram, 0x9b4928, 8) = indirect((ram, 0x9b4928, 8), (const, 0x41, 4)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8), (const, 0x41, 4) | inferred |
| 15 | 0x41d984 | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x41, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x41, 4) | inferred |
| 16 | 0x41d984 | (ram, 0x9b4938, 8) = indirect((register, 0x4000, 8), (const, 0x41, 4)) | (ram, 0x9b4938, 8) | (register, 0x4000, 8), (const, 0x41, 4) | inferred |
| 17 | 0x41d984 | (unique, 0x10000023, 8) = copy((const, 0x837229, 8)) | (unique, 0x10000023, 8) | (const, 0x837229, 8) | inferred |
| 18 | 0x41d984 | (unique, 0x1000002b, 8) = copy((const, 0x837236, 8)) | (unique, 0x1000002b, 8) | (const, 0x837236, 8) | inferred |
| 19 | 0x41d9a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 20 | 0x41d9a0 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x41d9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x41d9b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x108, 8) | inferred |
| 23 | 0x41d9b4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (ram, 0x9b4938, 8), (unique, 0x10000033, 8), (unique, 0x1000003b, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (ram, 0x9b4938, 8), (... | inferred |
| 24 | 0x41d9b4 | (ram, 0x9b4928, 8) = indirect((register, 0x4000, 8), (const, 0x60, 4)) | (ram, 0x9b4928, 8) | (register, 0x4000, 8), (const, 0x60, 4) | inferred |
| 25 | 0x41d9b4 | (ram, 0x9b4930, 8) = indirect((ram, 0x9b4930, 8), (const, 0x60, 4)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8), (const, 0x60, 4) | inferred |
| 26 | 0x41d9b4 | (ram, 0x9b4938, 8) = indirect((ram, 0x9b4938, 8), (const, 0x60, 4)) | (ram, 0x9b4938, 8) | (ram, 0x9b4938, 8), (const, 0x60, 4) | inferred |
| 27 | 0x41d9b4 | (unique, 0x10000033, 8) = copy((const, 0x83723b, 8)) | (unique, 0x10000033, 8) | (const, 0x83723b, 8) | inferred |
| 28 | 0x41d9b4 | (unique, 0x1000003b, 8) = copy((const, 0x83724b, 8)) | (unique, 0x1000003b, 8) | (const, 0x83724b, 8) | inferred |
| 29 | 0x41d9c4 | (ram, 0x9b4930, 8) = copy((register, 0x4000, 8)) | (ram, 0x9b4930, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x41d9cc | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x41d9cc | (ram, 0x9b4928, 8) = copy((ram, 0x9b4928, 8)) | (ram, 0x9b4928, 8) | (ram, 0x9b4928, 8) | inferred |
| 32 | 0x41d9cc | (ram, 0x9b4930, 8) = copy((ram, 0x9b4930, 8)) | (ram, 0x9b4930, 8) | (ram, 0x9b4930, 8) | inferred |
| 33 | 0x41d9cc | (ram, 0x9b4938, 8) = copy((ram, 0x9b4938, 8)) | (ram, 0x9b4938, 8) | (ram, 0x9b4938, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41d930\n0x41d9cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41d930 | 0x41d9cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41d930\n0x41d9cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41d930 | 0x41d9cf | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WarKeyboardInit["WarKeyboardInit"]
    None_callee[""]
    WarKeyboardInit --->|"indirect"| None_callee
    None_callee[""]
    WarKeyboardInit --->|"indirect"| None_callee
    None_callee[""]
    WarKeyboardInit --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41d950` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x41d984` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x41d9b4` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cfe8` | — | — | INDIRECTION | No | Yes |
| `0x8a0fe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | WarKeyboardInit | — | WRITE | Yes | Yes |
