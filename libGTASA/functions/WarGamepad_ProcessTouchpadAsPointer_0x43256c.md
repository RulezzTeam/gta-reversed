# Function: `WarGamepad_ProcessTouchpadAsPointer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43256c` |
| **Signature** | `jboolean WarGamepad_ProcessTouchpadAsPointer(JNIEnv.conflict * env, jobject.conflict clazz, jobject.conflict viewRoot, jboolean processTouchpad)` |
| **Return Type** | `typedef jboolean uint8_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x43256c` .. `0x432673` |

## Function Metadata

**Comment:**

war_gamepad.cpp:86
DWARF DIE: 24e4b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43256c
 * Signature: jboolean WarGamepad_ProcessTouchpadAsPointer(JNIEnv.conflict * env, jobject.conflict clazz, jobject.conflict viewRoot, jboolean processTouchpad)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 * TYPE: typedef jclass.conflict _jclass * | typedef jclass.conflict _jclass
 */

/* war_gamepad.cpp:86
   DWARF DIE: 24e4b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

jboolean WarGamepad_ProcessTouchpadAsPointer
                   (JNIEnv_conflict *env,jobject_conflict clazz,jobject_conflict viewRoot,
                   jboolean processTouchpad)

{
  jboolean jVar1;
  jclass_conflict p_Var2;
  jmethodID methodID;
  char *pcVar3;
  
                    /* Unresolved local var: jclass.conflict viewRootClass@[???]
                       Unresolved local var: jmethodID viewRootClassProcessTouchpad@[???] */
                    /* Begin: inline jclass.conflict FindClass(_JNIEnv * this, char * name) */
  p_Var2 = (*env->functions->FindClass)(env,"android/view/ViewRoot");
  if (p_Var2 == (jclass_conflict)0x0) {
    return '\0';
  }
                    /* Begin: inline jmethodID GetMethodID(_JNIEnv * this, jclass.conflict clazz,
                       char * name, char * sig) */
  methodID = (*env->functions->GetMethodID)(env,p_Var2,"setProcessPositionEvents","(Z)V");
  if (methodID == (jmethodID)0x0) {
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
    jVar1 = (*env->functions->ExceptionCheck)(env);
    if (jVar1 == '\0') {
      return '\0';
    }
    pcVar3 = "%s - GetMethodID( \'setProcessPositionEvents\' ) threw exception!";
  }
  else {
    _JNIEnv::CallVoidMethod(env,viewRoot,methodID,(ulong)processTouchpad);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
    jVar1 = (*env->functions->ExceptionCheck)(env);
    if (jVar1 == '\0') {
      return '\x01';
    }
    pcVar3 = "%s - setProcessPositionEvents() threw exception!";
  }
  __android_log_print(3,"WarGamepad",pcVar3,"WarGamepad_ProcessTouchpadAsPointer");
                    /* Begin: inline void ExceptionClear(_JNIEnv * this) */
  (*env->functions->ExceptionClear)(env);
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43256c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x432580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 2 | `0x432580` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x432590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x432590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x432598` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000058, 8)` | Indirect (virtual/computed) function call |
| 6 | `0x432598` | **COPY** | `(unique, 0x10000058, 8)` | `(const, 0x838080, 8)` | Direct copy/assignment of a value |
| 7 | `0x4325a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x4325a0` | **CBRANCH** | `` | `(ram, 0x432664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4325a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 10 | `0x4325a4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4325b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4325b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4325c4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 14 | `0x4325c4` | **COPY** | `(unique, 0x10000060, 8)` | `(const, 0x838096, 8)` | Direct copy/assignment of a value |
| 15 | `0x4325c4` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x8380af, 8)` | Direct copy/assignment of a value |
| 16 | `0x4325cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x4325cc` | **CBRANCH** | `` | `(ram, 0x432610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4325e0` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 19 | `0x4325e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 20 | `0x4325e4` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4325ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x4325ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4325f0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x4325f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 25 | `0x4325f8` | **CBRANCH** | `` | `(ram, 0x432660, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x432608` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x838118, 8)` | Direct copy/assignment of a value |
| 27 | `0x43260c` | **BRANCH** | `` | `(ram, 0x432638, 1)` | Unconditional jump to target address |
| 28 | `0x432610` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 29 | `0x432610` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x432618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x432618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x43261c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x432624` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x432624` | **CBRANCH** | `` | `(ram, 0x432658, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x432634` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8380b4, 8)` | Direct copy/assignment of a value |
| 36 | `0x432638` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x432644` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000050, 8), (regist...` | Direct function call |
| 38 | `0x432644` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x837fea, 8)` | Direct copy/assignment of a value |
| 39 | `0x432644` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x8380f4, 8)` | Direct copy/assignment of a value |
| 40 | `0x432648` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b8, 8)` | Load value from memory address |
| 41 | `0x432648` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x432650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x432650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x432654` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 45 | `0x432670` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x432670` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x432670` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 48 | `0x432670` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x432670` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 50 | `0x432670` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x432670` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 52 | `0x432670` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 102 | 296 | 194 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 173 | 296 | 123 |
| pcVar3 | (register, 0x4010, 8) | ? | — | 119 | 296 | 177 |
| env | (register, 0x4000, 8) | ? | — | 39 | 420 | 381 |
| clazz | (register, 0x4008, 8) | ? | — | — | — | — |
| viewRoot | (register, 0x4010, 8) | ? | — | 77 | 77 | 0 |
| processTouchpad | (register, 0x4018, 1) | ? | — | 177 | 177 | 0 |
| methodID | (register, 0x4000, 8) | ? | — | 67 | 77 | 10 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 39 | 67 | 28 |
| jVar1 | (register, 0x4000, 1) | ? | — | 156 | 159 | 3 |
| jVar1 | (register, 0x4000, 1) | ? | — | 85 | 88 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| env | JNIEnv.conflict * | 1 |
| clazz | typedef jobject.conflict _jobject * | 1 |
| viewRoot | typedef jobject.conflict _jobject * | 1 |
| processTouchpad | typedef jboolean uint8_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |
| jVar1 | typedef jboolean uint8_t | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (register, 0x4010, 8) | 0x432638 | CALL@0x432644 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 29

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43256c | — |
| block_1 | BlockNode | B1 | 0x432664 | — |
| block_2 | BlockNode | B2 | 0x4325a4 | — |
| block_3 | BlockNode | B3 | 0x432610 | — |
| block_4 | BlockNode | B4 | 0x432658 | — |
| block_5 | BlockNode | B5 | 0x432628 | — |
| block_6 | BlockNode | B6 | 0x4325d0 | — |
| block_7 | BlockNode | B7 | 0x432660 | — |
| block_8 | BlockNode | B8 | 0x4325fc | — |
| block_9 | BlockNode | B9 | 0x432638 | — |
| stmt_0 | StmtNode | assignment | 0x43256c | 0 |
| expr_1 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 1) | — | — |
| stmt_2 | StmtNode | load | 0x432580 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x432580 | 2 |
| expr_5 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x432590 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x432590 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | call | 0x432598 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_12 | StmtNode | assignment | 0x432598 | 6 |
| expr_13 | ExprNode | (unique, 0x10000058, 8) (const, 0x838080, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4325a0 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4325a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x432664, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4325a4 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4325a4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4325b4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4325b4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x108, 8) | — | — |
| stmt_26 | StmtNode | call | 0x4325c4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x4325c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (const, 0x838096, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4325c4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000068, 8) (const, 0x8380af, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4325cc | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4325cc | 17 |
| expr_35 | ExprNode | None (ram, 0x432610, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4325e0 | 18 |
| expr_37 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (register, 0x4010, 8), (regis... | — | — |
| stmt_38 | StmtNode | load | 0x4325e4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4325e4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4325ec | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4325ec | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4325f0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4325f8 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x4325f8 | 25 |
| expr_51 | ExprNode | None (ram, 0x432660, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x432608 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (const, 0x838118, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x43260c | 27 |
| expr_55 | ExprNode | None (ram, 0x432638, 1) | — | — |
| stmt_56 | StmtNode | load | 0x432610 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x432610 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x432618 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x432618 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_64 | StmtNode | call | 0x43261c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x432624 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x432624 | 34 |
| expr_69 | ExprNode | None (ram, 0x432658, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x432634 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (const, 0x8380b4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x432638 | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | call | 0x432644 | 37 |
| expr_75 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000050, 8), (register,... | — | — |
| stmt_76 | StmtNode | assignment | 0x432644 | 38 |
| expr_77 | ExprNode | (unique, 0x10000050, 8) (const, 0x837fea, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x432644 | 39 |
| expr_79 | ExprNode | (unique, 0x10000070, 8) (const, 0x8380f4, 8) | — | — |
| stmt_80 | StmtNode | load | 0x432648 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x432648 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | load | 0x432650 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x432650 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_88 | StmtNode | call | 0x432654 | 44 |
| expr_89 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | return | 0x432670 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x432670 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x432670 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | return | 0x432670 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x432670 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | return | 0x432670 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x432670 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | return | 0x432670 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43256c | (register, 0x4018, 8) = int_zext((register, 0x4018, 1)) | (register, 0x4018, 8) | (register, 0x4018, 1) | inferred |
| 1 | 0x432580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 2 | 0x432580 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x432590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x432590 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 5 | 0x432598 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000058, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000058, 8) | inferred |
| 6 | 0x432598 | (unique, 0x10000058, 8) = copy((const, 0x838080, 8)) | (unique, 0x10000058, 8) | (const, 0x838080, 8) | inferred |
| 7 | 0x4325a0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4325a0 | if ((unique, 0x31600, 1)) goto (ram, 0x432664, 1) |  | (ram, 0x432664, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4325a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 10 | 0x4325a4 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x4325b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4325b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x108, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x108, 8) | inferred |
| 13 | 0x4325c4 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000060, 8), (unique, 0x10000068, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 14 | 0x4325c4 | (unique, 0x10000060, 8) = copy((const, 0x838096, 8)) | (unique, 0x10000060, 8) | (const, 0x838096, 8) | inferred |
| 15 | 0x4325c4 | (unique, 0x10000068, 8) = copy((const, 0x8380af, 8)) | (unique, 0x10000068, 8) | (const, 0x8380af, 8) | inferred |
| 16 | 0x4325cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4325cc | if ((unique, 0x31600, 1)) goto (ram, 0x432610, 1) |  | (ram, 0x432610, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x4325e0 | (ram, 0x323610, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 19 | 0x4325e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 20 | 0x4325e4 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4325ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x4325ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 23 | 0x4325f0 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x4325f8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 25 | 0x4325f8 | if ((unique, 0x31500, 1)) goto (ram, 0x432660, 1) |  | (ram, 0x432660, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x432608 | (unique, 0x23700, 8) = copy((const, 0x838118, 8)) | (unique, 0x23700, 8) | (const, 0x838118, 8) | inferred |
| 27 | 0x43260c | branch((ram, 0x432638, 1)) |  | (ram, 0x432638, 1) | inferred |
| 28 | 0x432610 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 29 | 0x432610 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x432618 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x432618 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 32 | 0x43261c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x432624 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 34 | 0x432624 | if ((unique, 0x31500, 1)) goto (ram, 0x432658, 1) |  | (ram, 0x432658, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x432634 | (unique, 0x23700, 8) = copy((const, 0x8380b4, 8)) | (unique, 0x23700, 8) | (const, 0x8380b4, 8) | inferred |
| 36 | 0x432638 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x432644 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000050, 8), (register, 0x4010, 8), (unique, 0x10000070, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000050, 8), (regi... | inferred |
| 38 | 0x432644 | (unique, 0x10000050, 8) = copy((const, 0x837fea, 8)) | (unique, 0x10000050, 8) | (const, 0x837fea, 8) | inferred |
| 39 | 0x432644 | (unique, 0x10000070, 8) = copy((const, 0x8380f4, 8)) | (unique, 0x10000070, 8) | (const, 0x8380f4, 8) | inferred |
| 40 | 0x432648 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b8, 8) | exact |
| 41 | 0x432648 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x432650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x432650 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 44 | 0x432654 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x432670 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x432670 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 47 | 0x432670 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 48 | 0x432670 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x432670 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 50 | 0x432670 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x432670 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 52 | 0x432670 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x43256c\n0x4325a0"]
    BB1["Block 1\n0x432664\n0x432670"]
    BB2["Block 2\n0x4325a4\n0x4325cc"]
    BB3["Block 3\n0x432610\n0x432624"]
    BB4["Block 4\n0x432658\n0x432670"]
    BB5["Block 5\n0x432628\n0x432634"]
    BB6["Block 6\n0x4325d0\n0x4325f8"]
    BB7["Block 7\n0x432660\n0x432670"]
    BB8["Block 8\n0x4325fc\n0x43260c"]
    BB9["Block 9\n0x432638\n0x432670"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43256c | 0x4325a0 | 0 | 2 |
| 1 | 0x432664 | 0x432670 | 1 | 0 |
| 2 | 0x4325a4 | 0x4325cc | 1 | 2 |
| 3 | 0x432610 | 0x432624 | 1 | 2 |
| 4 | 0x432658 | 0x432670 | 1 | 0 |
| 5 | 0x432628 | 0x432634 | 1 | 1 |
| 6 | 0x4325d0 | 0x4325f8 | 1 | 2 |
| 7 | 0x432660 | 0x432670 | 1 | 0 |
| 8 | 0x4325fc | 0x43260c | 1 | 1 |
| 9 | 0x432638 | 0x432670 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x43256c\n0x4325a3"]
    BB1["Block 1\n0x4325a4\n0x4325cf"]
    BB2["Block 2\n0x4325d0\n0x4325fb"]
    BB3["Block 3\n0x4325fc\n0x43260f"]
    BB4["Block 4\n0x432610\n0x432627"]
    BB5["Block 5\n0x432628\n0x432637"]
    BB6["Block 6\n0x432638\n0x432657"]
    BB7["Block 7\n0x432658\n0x43265f"]
    BB8["Block 8\n0x432660\n0x432663"]
    BB9["Block 9\n0x432664\n0x432673"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43256c | 0x4325a3 | 14 |
| 1 | 0x4325a4 | 0x4325cf | 11 |
| 2 | 0x4325d0 | 0x4325fb | 11 |
| 3 | 0x4325fc | 0x43260f | 5 |
| 4 | 0x432610 | 0x432627 | 6 |
| 5 | 0x432628 | 0x432637 | 4 |
| 6 | 0x432638 | 0x432657 | 8 |
| 7 | 0x432658 | 0x43265f | 2 |
| 8 | 0x432660 | 0x432663 | 1 |
| 9 | 0x432664 | 0x432673 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | env | JNIEnv.conflict * |
| parameter | clazz | typedef jobject.conflict _jobject * |
| parameter | viewRoot | typedef jobject.conflict _jobject * |
| parameter | processTouchpad | typedef jboolean uint8_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WarGamepad_ProcessTouchpadAsPointer["WarGamepad_ProcessTouchpadAsPointer"]
    None_callee[""]
    WarGamepad_ProcessTouchpadAsPointer --->|"indirect"| None_callee
    None_callee[""]
    WarGamepad_ProcessTouchpadAsPointer --->|"indirect"| None_callee
    CallVoidMethod_callee["CallVoidMethod"]
    WarGamepad_ProcessTouchpadAsPointer -->|"call"| CallVoidMethod_callee
    None_callee[""]
    WarGamepad_ProcessTouchpadAsPointer --->|"indirect"| None_callee
    None_callee[""]
    WarGamepad_ProcessTouchpadAsPointer --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    WarGamepad_ProcessTouchpadAsPointer -->|"call"| __android_log_print_callee
    None_callee[""]
    WarGamepad_ProcessTouchpadAsPointer --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432598` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x4325c4` | Yes | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x4325e0` | No | Yes | CallVoidMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4325f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43261c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x432644` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x432654` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dbc8` | — | — | INDIRECTION | No | Yes |
| `0x8a4220` | — | — | DATA | No | Yes |
| `0x432464` | WarGamepadInit | — | DATA | No | Yes |
| `0x42a08c` | NVEventJNIInit | — | DATA | No | Yes |
| `0x924d30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | WarGamepad_ProcessTouchpadAsPointer | — | WRITE | Yes | Yes |
