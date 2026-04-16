# Function: `Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4347c8` |
| **Signature** | `void Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict(JNIEnv.conflict * env, jobject.conflict clazz, jbyteArray.conflict conflict, jbyteArray.conflict latest)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x4347c8` .. `0x4348cb` |

## Function Metadata

**Comment:**

war_game_service.cpp:542
DWARF DIE: 251499
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4347c8
 * Signature: void Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict(JNIEnv.conflict * env, jobject.conflict clazz, jbyteArray.conflict conflict, jbyteArray.conflict latest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jbyteArray.conflict _jbyteArray * | typedef jbyteArray.conflict _jbyteArray
 * TYPE: jbyte * | jbyte
 * TYPE: typedef jsize jint | typedef jsize jint
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 */

/* war_game_service.cpp:542
   DWARF DIE: 251499
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict
               (JNIEnv_conflict *env,jobject_conflict clazz,jbyteArray_conflict conflict,
               jbyteArray_conflict latest)

{
  jboolean jVar1;
  jsize jVar2;
  jbyte *pjVar3;
  
                    /* Unresolved local var: int conflictsize@[???]
                       Unresolved local var: int latestsize@[???]
                       Unresolved local var: uchar * conflictbuffer@[???]
                       Unresolved local var: uchar * latestbuffer@[???] */
  if (conflict != (jbyteArray_conflict)0x0) {
                    /* Begin: inline jsize GetArrayLength(_JNIEnv * this, jarray.conflict array) */
    jVar2 = (*env->functions->GetArrayLength)(env,(jarray_conflict)conflict);
    pjVar3 = operator_new__((long)jVar2);
                    /* Begin: inline void GetByteArrayRegion(_JNIEnv * this, jbyteArray.conflict
                       array, jsize start, jsize len, jbyte * buf) */
    (*env->functions->GetByteArrayRegion)(env,conflict,0,jVar2,pjVar3);
  }
  if (latest != (jbyteArray_conflict)0x0) {
                    /* Begin: inline jsize GetArrayLength(_JNIEnv * this, jarray.conflict array) */
    jVar2 = (*env->functions->GetArrayLength)(env,(jarray_conflict)latest);
    pjVar3 = operator_new__((long)jVar2);
                    /* Begin: inline void GetByteArrayRegion(_JNIEnv * this, jbyteArray.conflict
                       array, jsize start, jsize len, jbyte * buf) */
    (*env->functions->GetByteArrayRegion)(env,latest,0,jVar2,pjVar3);
  }
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
  jVar1 = (*env->functions->ExceptionCheck)(env);
  if (jVar1 != '\0') {
    __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x233);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
                    /* WARNING: Could not recover jumptable at 0x004348b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*env->functions->ExceptionDescribe)(env);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4347e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x4347e4` | **CBRANCH** | `` | `(ram, 0x434828, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4347e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 3 | `0x4347e8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4347f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4347f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x558, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4347f8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000e4, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x4347f8` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 8 | `0x434800` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x434804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x434808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000094, 8)` | Load value from memory address |
| 11 | `0x434808` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x434818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x434818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x434824` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8), ...` | Indirect (virtual/computed) function call |
| 15 | `0x434828` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x434828` | **CBRANCH** | `` | `(ram, 0x43486c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x43482c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 18 | `0x43482c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x434838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x434838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x558, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x43483c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000ec, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x43483c` | **CAST** | `(unique, 0x100000ec, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 23 | `0x434844` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x434848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x43484c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 26 | `0x43484c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x43485c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x43485c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x434868` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8), ...` | Indirect (virtual/computed) function call |
| 30 | `0x43486c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 31 | `0x43486c` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x434874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x434874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x434878` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x434880` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 36 | `0x434880` | **CBRANCH** | `` | `(ram, 0x4348bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x43489c` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000074, 8), (unique...` | Direct function call |
| 38 | `0x43489c` | **COPY** | `(unique, 0x10000074, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 39 | `0x43489c` | **COPY** | `(unique, 0x1000007c, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 40 | `0x4348a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 41 | `0x4348a0` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4348b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4348b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4348b8` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x4348b8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 46 | `0x4348c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |
| conflict | (register, 0x4010, 8) | ? | — | 28 | 418 | 390 |
| latest | (register, 0x4018, 8) | ? | — | 56 | 419 | 363 |
| pjVar3 | (register, 0x4000, 8) | ? | — | 42 | 55 | 13 |
| pjVar3 | (register, 0x4000, 8) | ? | — | 70 | 83 | 13 |
| jVar2 | (register, 0x4000, 4) | ? | — | 38 | 55 | 17 |
| jVar2 | (register, 0x4000, 4) | ? | — | 66 | 83 | 17 |
| jVar1 | (register, 0x4000, 1) | ? | — | 91 | 94 | 3 |
| env | (register, 0x4000, 8) | ? | — | 38 | 416 | 378 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| clazz | typedef jobject.conflict _jobject * | 1 |
| conflict | typedef jbyteArray.conflict _jbyteArray * | 1 |
| latest | typedef jbyteArray.conflict _jbyteArray * | 1 |
| env | JNIEnv.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 30

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4347c8 | — |
| block_1 | BlockNode | B1 | 0x4347e8 | — |
| block_2 | BlockNode | B2 | 0x434828 | — |
| block_3 | BlockNode | B3 | 0x43482c | — |
| block_4 | BlockNode | B4 | 0x43486c | — |
| block_5 | BlockNode | B5 | 0x4348bc | — |
| block_6 | BlockNode | B6 | 0x434884 | — |
| stmt_0 | StmtNode | assignment | 0x4347e4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x4347e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x434828, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x4347e8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4347e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4347f4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4347f4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x558, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4347f8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_14 | StmtNode | assignment | 0x4347f8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x434800 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x434804 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | load | 0x434808 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000094, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x434808 | 11 |
| expr_23 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x434818 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x434818 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x640, 8) | — | — |
| stmt_28 | StmtNode | call | 0x434824 | 14 |
| expr_29 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8), (co... | — | — |
| stmt_30 | StmtNode | assignment | 0x434828 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x434828 | 16 |
| expr_33 | ExprNode | None (ram, 0x43486c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x43482c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43482c | 18 |
| expr_37 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x434838 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x434838 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x558, 8) | — | — |
| stmt_42 | StmtNode | call | 0x43483c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x43483c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4018, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x434844 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | call | 0x434848 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | load | 0x43484c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x43484c | 26 |
| expr_53 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x43485c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43485c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x640, 8) | — | — |
| stmt_58 | StmtNode | call | 0x434868 | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8), (co... | — | — |
| stmt_60 | StmtNode | load | 0x43486c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43486c | 31 |
| expr_63 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x434874 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x434874 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_68 | StmtNode | call | 0x434878 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x434880 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x434880 | 36 |
| expr_73 | ExprNode | None (ram, 0x4348bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | call | 0x43489c | 37 |
| expr_75 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000074, 8), (unique, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x43489c | 38 |
| expr_77 | ExprNode | (unique, 0x10000074, 8) (const, 0x8371e0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43489c | 39 |
| expr_79 | ExprNode | (unique, 0x1000007c, 8) (const, 0x8386aa, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4348a0 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4348a0 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4348b0 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4348b0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_88 | StmtNode | call | 0x4348b8 | 44 |
| expr_89 | ExprNode | None (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x4348b8 | 45 |
| expr_91 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | return | 0x4348c8 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4347e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x4347e4 | if ((unique, 0x31600, 1)) goto (ram, 0x434828, 1) |  | (ram, 0x434828, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x4347e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 3 | 0x4347e8 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4347f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4347f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x558, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x558, 8) | inferred |
| 6 | 0x4347f8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000e4, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000e4, 8) | inferred |
| 7 | 0x4347f8 | (unique, 0x100000e4, 8) = cast((register, 0x4010, 8)) | (unique, 0x100000e4, 8) | (register, 0x4010, 8) | inferred |
| 8 | 0x434800 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x434804 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x434808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000094, 8) | exact |
| 11 | 0x434808 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x434818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x434818 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x640, 8) | inferred |
| 14 | 0x434824 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x0, 4), (register, 0x4000, 4), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4010, 8)... | inferred |
| 15 | 0x434828 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x434828 | if ((unique, 0x31600, 1)) goto (ram, 0x43486c, 1) |  | (ram, 0x43486c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x43482c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 18 | 0x43482c | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x434838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x434838 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x558, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x558, 8) | inferred |
| 21 | 0x43483c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x100000ec, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x100000ec, 8) | inferred |
| 22 | 0x43483c | (unique, 0x100000ec, 8) = cast((register, 0x4018, 8)) | (unique, 0x100000ec, 8) | (register, 0x4018, 8) | inferred |
| 23 | 0x434844 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 24 | 0x434848 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x43484c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 26 | 0x43484c | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x43485c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x43485c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x640, 8) | inferred |
| 29 | 0x434868 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4018, 8), (const, 0x0, 4), (register, 0x4000, 4), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8)... | inferred |
| 30 | 0x43486c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 31 | 0x43486c | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x434874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x434874 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 34 | 0x434878 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x434880 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 36 | 0x434880 | if ((unique, 0x31500, 1)) goto (ram, 0x4348bc, 1) |  | (ram, 0x4348bc, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x43489c | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8), (const, 0x233, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000074, 8), (uniq... | inferred |
| 38 | 0x43489c | (unique, 0x10000074, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000074, 8) | (const, 0x8371e0, 8) | inferred |
| 39 | 0x43489c | (unique, 0x1000007c, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x1000007c, 8) | (const, 0x8386aa, 8) | inferred |
| 40 | 0x4348a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 41 | 0x4348a0 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4348b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4348b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 44 | 0x4348b8 | (register, 0x4008, 8)((register, 0x4000, 8)) |  | (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x4348b8 | return  |  | (const, 0x1, 4) | inferred |
| 46 | 0x4348c8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4347c8\n0x4347e4"]
    BB1["Block 1\n0x4347e8\n0x434824"]
    BB2["Block 2\n0x434828\n0x434828"]
    BB3["Block 3\n0x43482c\n0x434868"]
    BB4["Block 4\n0x43486c\n0x434880"]
    BB5["Block 5\n0x4348bc\n0x4348c8"]
    BB6["Block 6\n0x434884\n0x4348b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4347c8 | 0x4347e4 | 0 | 2 |
| 1 | 0x4347e8 | 0x434824 | 1 | 1 |
| 2 | 0x434828 | 0x434828 | 2 | 2 |
| 3 | 0x43482c | 0x434868 | 1 | 1 |
| 4 | 0x43486c | 0x434880 | 2 | 2 |
| 5 | 0x4348bc | 0x4348c8 | 1 | 0 |
| 6 | 0x434884 | 0x4348b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4347c8\n0x4347e7"]
    BB1["Block 1\n0x4347e8\n0x434827"]
    BB2["Block 2\n0x434828\n0x43482b"]
    BB3["Block 3\n0x43482c\n0x43486b"]
    BB4["Block 4\n0x43486c\n0x434883"]
    BB5["Block 5\n0x434884\n0x4348bb"]
    BB6["Block 6\n0x4348bc\n0x4348cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4347c8 | 0x4347e7 | 8 |
| 1 | 0x4347e8 | 0x434827 | 16 |
| 2 | 0x434828 | 0x43482b | 1 |
| 3 | 0x43482c | 0x43486b | 16 |
| 4 | 0x43486c | 0x434883 | 6 |
| 5 | 0x434884 | 0x4348bb | 14 |
| 6 | 0x4348bc | 0x4348cb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | clazz | typedef jobject.conflict _jobject * |
| parameter | conflict | typedef jbyteArray.conflict _jbyteArr... |
| parameter | latest | typedef jbyteArray.conflict _jbyteArr... |
| parameter | env | JNIEnv.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict["Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict"]
    None_callee[""]
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict --->|"indirect"| None_callee
    operator_new___callee["operator.new[]"]
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict -->|"call"| operator_new___callee
    None_callee[""]
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict --->|"indirect"| None_callee
    None_callee[""]
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict --->|"indirect"| None_callee
    operator_new___callee["operator.new[]"]
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict -->|"call"| operator_new___callee
    None_callee[""]
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict --->|"indirect"| None_callee
    None_callee[""]
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict -->|"call"| __android_log_print_callee
    None_callee[""]
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4347f8` | Yes | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x434804` | No | Yes | operator.new[] |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434824` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43483c` | Yes | No |  |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x434848` | No | Yes | operator.new[] |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434868` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434878` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x43489c` | No | Yes | __android_log_print |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x4348b8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dd28` | — | — | INDIRECTION | No | Yes |
| `0x8a4800` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict | — | WRITE | Yes | Yes |
