# Function: `NvUtilGetStringValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432234` |
| **Signature** | `void NvUtilGetStringValue(jmethodID method, char * buffer, int bufferLength, char * name)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x432234` .. `0x432307` |

## Function Metadata

**Comment:**

nv_util.cpp:56
DWARF DIE: 24e0ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x432234
 * Signature: void NvUtilGetStringValue(jmethodID method, char * buffer, int bufferLength, char * name)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CallObjectMethod @ 0x31b2f0 | _JNIEnv
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: typedef jstring.conflict _jstring * | typedef jstring.conflict _jstring
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 */

/* nv_util.cpp:56
   DWARF DIE: 24e0ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void NvUtilGetStringValue(jmethodID method,char *buffer,int bufferLength,char *name)

{
  int iVar1;
  JNIEnv_conflict *this;
  jstring_conflict p_Var2;
  jobject_conflict p_Var3;
  char *__s;
  size_t sVar4;
  
                    /* Unresolved local var: JNIEnv.conflict * jniEnv@[???]
                       Unresolved local var: jstring.conflict nameJava@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: jstring.conflict valueJava@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jstring.conflict NewStringUTF(_JNIEnv * this, char * bytes) */
  p_Var2 = (*this->functions->NewStringUTF)(this,name);
  p_Var3 = _JNIEnv::CallObjectMethod(this,g_globalThiz,method,p_Var2);
  if (p_Var3 == (jobject_conflict)0x0) {
    sVar4 = 0;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: char * string@[???]
                       Begin: inline char * GetStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, jboolean * isCopy) */
    __s = (*this->functions->GetStringUTFChars)(this,(jstring_conflict)p_Var3,(jboolean *)0x0);
    sVar4 = strlen(__s);
    iVar1 = (int)sVar4;
    if (bufferLength <= (int)sVar4) {
      iVar1 = bufferLength + -1;
    }
    sVar4 = (size_t)iVar1;
    strncpy(buffer,__s,sVar4);
                    /* Begin: inline void ReleaseStringUTFChars(_JNIEnv * this, jstring.conflict
                       string, char * utf) */
    (*this->functions->ReleaseStringUTFChars)(this,(jstring_conflict)p_Var3,__s);
  }
  buffer[sVar4] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x432258` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x432258` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x432260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 3 | `0x432260` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x432268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x432268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x43226c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x43226c` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x432284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bd550, 8), (regis...` | Direct function call |
| 9 | `0x432284` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43228c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x43228c` | **CBRANCH** | `` | `(ram, 0x4322ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x432290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 13 | `0x432290` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4322a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4322a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4322a4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000080, 8)...` | Indirect (virtual/computed) function call |
| 17 | `0x4322a4` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4322a4` | **CAST** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x4322ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x4322ac` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4322b0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x4322b4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x4322b8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4010, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 24 | `0x4322b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4322b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4322b8` | **COPY** | `(unique, 0x10000078, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 27 | `0x4322b8` | **COPY** | `(unique, 0x1000007c, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 28 | `0x4322bc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4322cc` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4008, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 30 | `0x4322cc` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4322d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 32 | `0x4322d0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4322e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4322e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4322e4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000088, 8)...` | Indirect (virtual/computed) function call |
| 36 | `0x4322e4` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4322e4` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x4322e8` | **BRANCH** | `` | `(ram, 0x4322f0, 1)` | Unconditional jump to target address |
| 39 | `0x4322ec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x4322f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4322f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x4322f0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4322f0` | **INDIRECT** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4322f0` | **MULTIEQUAL** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8), (ram, 0x9bd550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x432304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x432304` | **COPY** | `(ram, 0x9bd550, 8)` | `(ram, 0x9bd550, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| method | (register, 0x4000, 8) | ? | — | 50 | 50 | 0 |
| sVar4 | (register, 0x4000, 8) | ? | — | 66 | 227 | 161 |
| sVar4 | (register, 0x40a8, 8) | ? | — | 105 | 274 | 169 |
| sVar4 | (register, 0x40a8, 8) | ? | — | 83 | 274 | 191 |
| sVar4 | (register, 0x40a8, 8) | ? | — | 130 | 274 | 144 |
| buffer | (register, 0x4008, 8) | ? | — | 88 | 105 | 17 |
| bufferLength | (register, 0x4010, 4) | ? | — | 67 | 78 | 11 |
| name | (register, 0x4018, 8) | ? | — | 42 | 42 | 0 |
| this | (register, 0x4000, 8) | ? | — | 33 | 353 | 320 |
| p_Var2 | (register, 0x4000, 8) | ? | — | 42 | 50 | 8 |
| p_Var3 | (register, 0x4000, 8) | ? | — | 50 | 358 | 308 |
| __s | (register, 0x4000, 8) | ? | — | 63 | 98 | 35 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 83 | 150 | 67 |
| iVar1 | (unique, 0x10000078, 4) | ? | — | 150 | 355 | 205 |
| iVar1 | (unique, 0x1000007c, 4) | ? | — | 150 | 356 | 206 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| method | typedef jmethodID _jmethodID * | 1 |
| buffer | char * | 1 |
| bufferLength | int | 1 |
| name | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar4 | (register, 0x40a8, 8) | 0x4322f0 | PTRADD@0x4322f0 |
| iVar1 | (unique, 0x3b200, 4) | 0x4322b8 | INT_SEXT@0x4322bc |

### SSA Def-Use Graph

Nodes: 15 | Edges: 39

## Decompiler AST

Nodes: 101 | Edges: 100

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x432234 | — |
| block_1 | BlockNode | B1 | 0x4322ec | — |
| block_2 | BlockNode | B2 | 0x432290 | — |
| block_3 | BlockNode | B3 | 0x4322b8 | — |
| block_4 | BlockNode | B4 | 0x4322b8 | — |
| block_5 | BlockNode | B5 | 0x4322f0 | — |
| stmt_0 | StmtNode | call | 0x432258 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x432258 | 1 |
| expr_3 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x21, 4) | — | — |
| stmt_4 | StmtNode | load | 0x432260 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x432260 | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x432268 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x432268 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | call | 0x43226c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_14 | StmtNode | assignment | 0x43226c | 7 |
| expr_15 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x2a, 4) | — | — |
| stmt_16 | StmtNode | call | 0x432284 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bd5... | — | — |
| stmt_18 | StmtNode | assignment | 0x432284 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43228c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x43228c | 11 |
| expr_23 | ExprNode | None (ram, 0x4322ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x432290 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x432290 | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4322a0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4322a0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4322a4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x4322a4 | 17 |
| expr_35 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x3f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4322a4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4322ac | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4322ac | 20 |
| expr_41 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4322b0 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0xffffffff, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4322b4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4322b8 | 23 |
| expr_47 | ExprNode | (unique, 0x3d00, 1) (register, 0x4010, 4), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4322b8 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4322b8 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000078, 4), (unique, 0x1000007c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4322b8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000078, 4) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4322b8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x78c00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4322bc | 28 |
| expr_57 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_58 | StmtNode | call | 0x4322cc | 29 |
| expr_59 | ExprNode | None (ram, 0x32f890, 8), (register, 0x4008, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_60 | StmtNode | assignment | 0x4322cc | 30 |
| expr_61 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x58, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4322d0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4322d0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x4322e0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4322e0 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x550, 8) | — | — |
| stmt_70 | StmtNode | call | 0x4322e4 | 35 |
| expr_71 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000088, 8), (... | — | — |
| stmt_72 | StmtNode | assignment | 0x4322e4 | 36 |
| expr_73 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4322e4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4322e8 | 38 |
| expr_77 | ExprNode | None (ram, 0x4322f0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4322ec | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4322f0 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | store | 0x4322f0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4322f0 | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4322f0 | 43 |
| expr_87 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4322f0 | 44 |
| expr_89 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8), (ram, 0x9bd550, 8) | — | — |
| stmt_90 | StmtNode | return | 0x432304 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x432304 | 46 |
| expr_93 | ExprNode | (ram, 0x9bd550, 8) (ram, 0x9bd550, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x432258 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x432258 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x21, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x21, 4) | inferred |
| 2 | 0x432260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 3 | 0x432260 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x432268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x432268 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 6 | 0x43226c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4018, 8) | inferred |
| 7 | 0x43226c | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x2a, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x2a, 4) | inferred |
| 8 | 0x432284 | (register, 0x4000, 8) = (ram, 0x31b2f0, 8)((register, 0x4000, 8), (ram, 0x9bd550, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31b2f0, 8), (register, 0x4000, 8), (ram, 0x9bd550, 8), (reg... | inferred |
| 9 | 0x432284 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x32, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x32, 4) | inferred |
| 10 | 0x43228c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x43228c | if ((unique, 0x31600, 1)) goto (ram, 0x4322ec, 1) |  | (ram, 0x4322ec, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x432290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 13 | 0x432290 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4322a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4322a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 16 | 0x4322a4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000080, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000080, ... | inferred |
| 17 | 0x4322a4 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x3f, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x3f, 4) | inferred |
| 18 | 0x4322a4 | (unique, 0x10000080, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x4322ac | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x4322ac | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x42, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x42, 4) | inferred |
| 21 | 0x4322b0 | (unique, 0x78c00, 4) = (register, 0x4010, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0xffffffff, 4) | exact |
| 22 | 0x4322b4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 23 | 0x4322b8 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4010, 4), (register, 0x4000, 4)) | (unique, 0x3d00, 1) | (register, 0x4010, 4), (register, 0x4000, 4) | inferred |
| 24 | 0x4322b8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 25 | 0x4322b8 | (unique, 0x3b200, 4) = phi((unique, 0x10000078, 4), (unique, 0x1000007c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000078, 4), (unique, 0x1000007c, 4) | inferred |
| 26 | 0x4322b8 | (unique, 0x10000078, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000078, 4) | (register, 0x4000, 4) | inferred |
| 27 | 0x4322b8 | (unique, 0x1000007c, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000007c, 4) | (unique, 0x78c00, 4) | inferred |
| 28 | 0x4322bc | (register, 0x40a8, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 29 | 0x4322cc | (ram, 0x32f890, 8)((register, 0x4008, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x32f890, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 30 | 0x4322cc | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x58, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x58, 4) | inferred |
| 31 | 0x4322d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 32 | 0x4322d0 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4322e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4322e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x550, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x550, 8) | inferred |
| 35 | 0x4322e4 | (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x10000088, 8), (register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x10000088, ... | inferred |
| 36 | 0x4322e4 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x62, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x62, 4) | inferred |
| 37 | 0x4322e4 | (unique, 0x10000088, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x4322e8 | branch((ram, 0x4322f0, 1)) |  | (ram, 0x4322f0, 1) | inferred |
| 39 | 0x4322ec | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x4322f0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 41 | 0x4322f0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 42 | 0x4322f0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 43 | 0x4322f0 | (ram, 0x9bd550, 8) = indirect((ram, 0x9bd550, 8), (const, 0x6a, 4)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (const, 0x6a, 4) | inferred |
| 44 | 0x4322f0 | (ram, 0x9bd550, 8) = phi((ram, 0x9bd550, 8), (ram, 0x9bd550, 8)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8), (ram, 0x9bd550, 8) | inferred |
| 45 | 0x432304 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x432304 | (ram, 0x9bd550, 8) = copy((ram, 0x9bd550, 8)) | (ram, 0x9bd550, 8) | (ram, 0x9bd550, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x432234\n0x43228c"]
    BB1["Block 1\n0x4322ec\n0x4322ec"]
    BB2["Block 2\n0x432290\n0x4322b8"]
    BB3["Block 3\n0x4322b8\n0x4322b8"]
    BB4["Block 4\n0x4322b8\n0x4322e8"]
    BB5["Block 5\n0x4322f0\n0x432304"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432234 | 0x43228c | 0 | 2 |
| 1 | 0x4322ec | 0x4322ec | 1 | 1 |
| 2 | 0x432290 | 0x4322b8 | 1 | 2 |
| 3 | 0x4322b8 | 0x4322b8 | 1 | 1 |
| 4 | 0x4322b8 | 0x4322e8 | 2 | 1 |
| 5 | 0x4322f0 | 0x432304 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x432234\n0x43228f"]
    BB1["Block 1\n0x432290\n0x4322eb"]
    BB2["Block 2\n0x4322ec\n0x4322ef"]
    BB3["Block 3\n0x4322f0\n0x432307"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x432234 | 0x43228f | 23 |
| 1 | 0x432290 | 0x4322eb | 23 |
| 2 | 0x4322ec | 0x4322ef | 1 |
| 3 | 0x4322f0 | 0x432307 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | method | typedef jmethodID _jmethodID * |
| parameter | buffer | char * |
| parameter | bufferLength | int |
| parameter | name | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b2f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NvUtilGetStringValue["NvUtilGetStringValue"]
    NvUtilGetParameter_caller["NvUtilGetParameter"]
    NvUtilGetParameter_caller --> NvUtilGetStringValue
    NvUtilGetLocalAppValue_caller["NvUtilGetLocalAppValue"]
    NvUtilGetLocalAppValue_caller --> NvUtilGetStringValue
    NvUtilInit_caller["NvUtilInit"]
    NvUtilInit_caller --> NvUtilGetStringValue
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    NvUtilGetStringValue -->|"call"| NVThreadGetCurrentJNIEnv_callee
    None_callee[""]
    NvUtilGetStringValue --->|"indirect"| None_callee
    CallObjectMethod_callee["CallObjectMethod"]
    NvUtilGetStringValue -->|"call"| CallObjectMethod_callee
    None_callee[""]
    NvUtilGetStringValue --->|"indirect"| None_callee
    strlen_callee["strlen"]
    NvUtilGetStringValue -->|"call"| strlen_callee
    strncpy_callee["strncpy"]
    NvUtilGetStringValue -->|"call"| strncpy_callee
    None_callee[""]
    NvUtilGetStringValue --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvUtilGetParameter` | `—` | `0x4323d8` |
| `NvUtilGetLocalAppValue` | `—` | `0x43220c` |
| `NvUtilInit` | `—` | `0x41e5f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x432258` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x43226c` | Yes | No |  |
| `CallObjectMethod` | `_JNIEnv` | `0x31b2f0` | `0x432284` | No | Yes | CallObjectMethod |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4322a4` | Yes | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4322ac` | No | Yes | strlen |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x4322cc` | No | Yes | strncpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4322e4` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dba0` | — | — | INDIRECTION | No | Yes |
| `0x8a4178` | — | — | DATA | No | Yes |
| `0x41e730` | NvUtilInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e74c` | NvUtilInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432230` | NvUtilGetLocalAppValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4323fc` | NvUtilGetParameter | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | NvUtilGetStringValue | — | WRITE | Yes | Yes |
