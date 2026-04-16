# Function: `War_AddHttpGetLineFeeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x434f10` |
| **Signature** | `void War_AddHttpGetLineFeeds(bool value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x434f10` .. `0x434feb` |

## Function Metadata

**Comment:**

war_http.cpp:53
DWARF DIE: 251e2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x434f10
 * Signature: void War_AddHttpGetLineFeeds(bool value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: NewObject @ 0x31cd30 | _JNIEnv
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __android_log_print @ 0x31ef90 | <EXTERNAL>
 * CALLEE: CallVoidMethod @ 0x323610 | _JNIEnv
 * TYPE: typedef jboolean uint8_t | typedef jboolean uint8_t
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: bool | bool
 */

/* war_http.cpp:53
   DWARF DIE: 251e2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void War_AddHttpGetLineFeeds(bool value)

{
  jboolean jVar1;
  JNIEnv_conflict *pJVar2;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
                    /* Begin: inline void WarHttp_EnsureInitialized(void) */
  if (s_warHttp == (jobject_conflict)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: JNIEnv.conflict * env@[???] */
    pJVar2 = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
    s_warHttp = _JNIEnv::NewObject(pJVar2,s_warHttp_class,s_warHttp_ctor,s_event_globalThiz);
                    /* Begin: inline jobject.conflict NewGlobalRef(_JNIEnv * this, jobject.conflict
                       obj) */
    s_warHttp = (*pJVar2->functions->NewGlobalRef)(pJVar2,s_warHttp);
                    /* Begin: inline jboolean ExceptionCheck(_JNIEnv * this) */
    jVar1 = (*pJVar2->functions->ExceptionCheck)(pJVar2);
    if (jVar1 != '\0') {
      __android_log_print(3,"OSWrapper","JNI Exception (line %d):",0x31);
                    /* Begin: inline void ExceptionDescribe(_JNIEnv * this) */
      (*pJVar2->functions->ExceptionDescribe)(pJVar2);
    }
  }
  pJVar2 = NVThreadGetCurrentJNIEnv();
  _JNIEnv::CallVoidMethod(pJVar2,s_warHttp,s_warAddLineFeeds,(ulong)(value & 1));
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x434f30` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9bdda0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x434f30` | **CBRANCH** | `` | `(ram, 0x434fc4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x434f34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 3 | `0x434f34` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x434f34` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x434f34` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x434f34` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x434f34` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x434f5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (ram, ...` | Direct function call |
| 9 | `0x434f5c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x434f5c` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x434f5c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x434f5c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x434f5c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x434f68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 15 | `0x434f68` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x434f74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x434f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x434f78` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x434f78` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x434f78` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(register, 0x4000, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x434f78` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x434f78` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x434f78` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x434f80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 25 | `0x434f80` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x434f88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x434f88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x434f8c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x434f8c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x434f8c` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(register, 0x4000, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x434f8c` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x434f8c` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x434f8c` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x434f94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x434f94` | **CBRANCH** | `` | `(ram, 0x434fc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x434fb0` | **CALL** | `` | `(ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000052, 8), (unique...` | Direct function call |
| 37 | `0x434fb0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x434fb0` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x434fb0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x434fb0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x434fb0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x434fb0` | **COPY** | `(unique, 0x10000052, 8)` | `(const, 0x8371e0, 8)` | Direct copy/assignment of a value |
| 43 | `0x434fb0` | **COPY** | `(unique, 0x1000005a, 8)` | `(const, 0x8386aa, 8)` | Direct copy/assignment of a value |
| 44 | `0x434fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 45 | `0x434fb4` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x434fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x434fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x434fc0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x434fc0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x434fc0` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x434fc0` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x434fc0` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x434fc0` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x434fc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 55 | `0x434fc4` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x434fc4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x434fc4` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x434fc4` | **MULTIEQUAL** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x434fc4` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x434fc4` | **MULTIEQUAL** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x434fc4` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x434fc4` | **MULTIEQUAL** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x434fc4` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x434fc4` | **MULTIEQUAL** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x434fd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Bitwise AND |
| 66 | `0x434fd4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x434fd4` | **INT_ZEXT** | `(register, 0x4098, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 68 | `0x434fe8` | **CALL** | `` | `(ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdda0, 8), (ram, ...` | Direct function call |
| 69 | `0x434fe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x434fe8` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x434fe8` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 72 | `0x434fe8` | **INDIRECT** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x434fe8` | **COPY** | `(ram, 0x9bdda0, 8)` | `(ram, 0x9bdda0, 8)` | Direct copy/assignment of a value |
| 74 | `0x434fe8` | **INDIRECT** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x434fe8` | **COPY** | `(ram, 0x9bdda8, 8)` | `(ram, 0x9bdda8, 8)` | Direct copy/assignment of a value |
| 76 | `0x434fe8` | **INDIRECT** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x434fe8` | **COPY** | `(ram, 0x9bddc8, 8)` | `(ram, 0x9bddc8, 8)` | Direct copy/assignment of a value |
| 78 | `0x434fe8` | **INDIRECT** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x434fe8` | **COPY** | `(ram, 0x9bddd0, 8)` | `(ram, 0x9bddd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| jVar1 | (register, 0x4000, 1) | ? | — | 69 | 72 | 3 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 31 | 378 | 347 |
| pJVar2 | (register, 0x4000, 8) | ? | — | 105 | 130 | 25 |
| value | (register, 0x4000, 1) | ? | — | 266 | 266 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | bool | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 165 | Edges: 164

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x434f10 | — |
| block_1 | BlockNode | B1 | 0x434f34 | — |
| block_2 | BlockNode | B2 | 0x434f98 | — |
| block_3 | BlockNode | B3 | 0x434fc4 | — |
| stmt_0 | StmtNode | assignment | 0x434f30 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0x9bdda0, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x434f30 | 1 |
| expr_3 | ExprNode | None (ram, 0x434fc4, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x434f34 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x434f34 | 3 |
| expr_7 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x434f34 | 4 |
| expr_9 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x434f34 | 5 |
| expr_11 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x434f34 | 6 |
| expr_13 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x434f34 | 7 |
| expr_15 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | call | 0x434f5c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdd... | — | — |
| stmt_18 | StmtNode | assignment | 0x434f5c | 9 |
| expr_19 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x434f5c | 10 |
| expr_21 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x2f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x434f5c | 11 |
| expr_23 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x2f, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x434f5c | 12 |
| expr_25 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x2f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x434f5c | 13 |
| expr_27 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | load | 0x434f68 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x434f68 | 15 |
| expr_31 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x434f74 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x434f74 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0xa8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x434f78 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_38 | StmtNode | assignment | 0x434f78 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x434f78 | 20 |
| expr_41 | ExprNode | (ram, 0x9bdda0, 8) (register, 0x4000, 8), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x434f78 | 21 |
| expr_43 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x434f78 | 22 |
| expr_45 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x434f78 | 23 |
| expr_47 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | load | 0x434f80 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x434f80 | 25 |
| expr_51 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x434f88 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x434f88 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x720, 8) | — | — |
| stmt_56 | StmtNode | call | 0x434f8c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x434f8c | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x434f8c | 30 |
| expr_61 | ExprNode | (ram, 0x9bdda0, 8) (register, 0x4000, 8), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x434f8c | 31 |
| expr_63 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x434f8c | 32 |
| expr_65 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x434f8c | 33 |
| expr_67 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x434f94 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x434f94 | 35 |
| expr_71 | ExprNode | None (ram, 0x434fc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x434fb0 | 36 |
| expr_73 | ExprNode | None (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000052, 8), (unique, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x434fb0 | 37 |
| expr_75 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x434fb0 | 38 |
| expr_77 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x434fb0 | 39 |
| expr_79 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x5f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x434fb0 | 40 |
| expr_81 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x434fb0 | 41 |
| expr_83 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x5f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x434fb0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000052, 8) (const, 0x8371e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x434fb0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000005a, 8) (const, 0x8386aa, 8) | — | — |
| stmt_88 | StmtNode | load | 0x434fb4 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x434fb4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x434fbc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x434fbc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_96 | StmtNode | call | 0x434fc0 | 48 |
| expr_97 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x434fc0 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x67, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x434fc0 | 50 |
| expr_101 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x67, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x434fc0 | 51 |
| expr_103 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x67, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x434fc0 | 52 |
| expr_105 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x67, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x434fc0 | 53 |
| expr_107 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x67, 4) | — | — |
| stmt_108 | StmtNode | call | 0x434fc4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x434fc4 | 55 |
| expr_111 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x69, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x434fc4 | 56 |
| expr_113 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x434fc4 | 57 |
| expr_115 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x434fc4 | 58 |
| expr_117 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x434fc4 | 59 |
| expr_119 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x69, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x434fc4 | 60 |
| expr_121 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x434fc4 | 61 |
| expr_123 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x69, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x434fc4 | 62 |
| expr_125 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x434fc4 | 63 |
| expr_127 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x69, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x434fc4 | 64 |
| expr_129 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x434fd4 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x434fd4 | 66 |
| expr_133 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x434fd4 | 67 |
| expr_135 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | call | 0x434fe8 | 68 |
| expr_137 | ExprNode | None (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdda0, 8), (ram, 0x9... | — | — |
| stmt_138 | StmtNode | return | 0x434fe8 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x434fe8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x82, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x434fe8 | 71 |
| expr_143 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x434fe8 | 72 |
| expr_145 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8), (const, 0x82, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x434fe8 | 73 |
| expr_147 | ExprNode | (ram, 0x9bdda0, 8) (ram, 0x9bdda0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x434fe8 | 74 |
| expr_149 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8), (const, 0x82, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x434fe8 | 75 |
| expr_151 | ExprNode | (ram, 0x9bdda8, 8) (ram, 0x9bdda8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x434fe8 | 76 |
| expr_153 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8), (const, 0x82, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x434fe8 | 77 |
| expr_155 | ExprNode | (ram, 0x9bddc8, 8) (ram, 0x9bddc8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x434fe8 | 78 |
| expr_157 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8), (const, 0x82, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x434fe8 | 79 |
| expr_159 | ExprNode | (ram, 0x9bddd0, 8) (ram, 0x9bddd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x434f30 | (unique, 0x31400, 1) = int_equal((ram, 0x9bdda0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9bdda0, 8), (const, 0x0, 8) | inferred |
| 1 | 0x434f30 | if ((unique, 0x31400, 1)) goto (ram, 0x434fc4, 1) |  | (ram, 0x434fc4, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x434f34 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 3 | 0x434f34 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x1f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x434f34 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x1f, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x434f34 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x1f, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x434f34 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x1f, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x1f, 4) | inferred |
| 7 | 0x434f34 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x1f, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x1f, 4) | inferred |
| 8 | 0x434f5c | (register, 0x4000, 8) = (ram, 0x31cd30, 8)((register, 0x4000, 8), (ram, 0x9bdda8, 8), (ram, 0x9bddd0, 8), (ram, 0x9b60c0, 8)) | (register, 0x4000, 8) | (ram, 0x31cd30, 8), (register, 0x4000, 8), (ram, 0x9bdda8, 8), (ram... | inferred |
| 9 | 0x434f5c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2f, 4) | inferred |
| 10 | 0x434f5c | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x2f, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x2f, 4) | inferred |
| 11 | 0x434f5c | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x2f, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x2f, 4) | inferred |
| 12 | 0x434f5c | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x2f, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x2f, 4) | inferred |
| 13 | 0x434f5c | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x2f, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x434f68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 15 | 0x434f68 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x434f74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x434f74 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0xa8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa8, 8) | inferred |
| 18 | 0x434f78 | (register, 0x4000, 8) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x434f78 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3b, 4) | inferred |
| 20 | 0x434f78 | (ram, 0x9bdda0, 8) = indirect((register, 0x4000, 8), (const, 0x3b, 4)) | (ram, 0x9bdda0, 8) | (register, 0x4000, 8), (const, 0x3b, 4) | inferred |
| 21 | 0x434f78 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x3b, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x3b, 4) | inferred |
| 22 | 0x434f78 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x3b, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x3b, 4) | inferred |
| 23 | 0x434f78 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x3b, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x3b, 4) | inferred |
| 24 | 0x434f80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 25 | 0x434f80 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x434f88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x434f88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x720, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x720, 8) | inferred |
| 28 | 0x434f8c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x434f8c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x45, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x45, 4) | inferred |
| 30 | 0x434f8c | (ram, 0x9bdda0, 8) = indirect((register, 0x4000, 8), (const, 0x45, 4)) | (ram, 0x9bdda0, 8) | (register, 0x4000, 8), (const, 0x45, 4) | inferred |
| 31 | 0x434f8c | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x45, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x45, 4) | inferred |
| 32 | 0x434f8c | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x45, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x45, 4) | inferred |
| 33 | 0x434f8c | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x45, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x45, 4) | inferred |
| 34 | 0x434f94 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x434f94 | if ((unique, 0x31500, 1)) goto (ram, 0x434fc4, 1) |  | (ram, 0x434fc4, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x434fb0 | (ram, 0x31ef90, 8)((const, 0x3, 8), (unique, 0x10000052, 8), (unique, 0x1000005a, 8), (const, 0x31, 8)) |  | (ram, 0x31ef90, 8), (const, 0x3, 8), (unique, 0x10000052, 8), (uniq... | inferred |
| 37 | 0x434fb0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x5f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x5f, 4) | inferred |
| 38 | 0x434fb0 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x5f, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x5f, 4) | inferred |
| 39 | 0x434fb0 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x5f, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x5f, 4) | inferred |
| 40 | 0x434fb0 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x5f, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x5f, 4) | inferred |
| 41 | 0x434fb0 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x5f, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x5f, 4) | inferred |
| 42 | 0x434fb0 | (unique, 0x10000052, 8) = copy((const, 0x8371e0, 8)) | (unique, 0x10000052, 8) | (const, 0x8371e0, 8) | inferred |
| 43 | 0x434fb0 | (unique, 0x1000005a, 8) = copy((const, 0x8386aa, 8)) | (unique, 0x1000005a, 8) | (const, 0x8386aa, 8) | inferred |
| 44 | 0x434fb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 45 | 0x434fb4 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x434fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x434fbc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 48 | 0x434fc0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x434fc0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x67, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x67, 4) | inferred |
| 50 | 0x434fc0 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x67, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x67, 4) | inferred |
| 51 | 0x434fc0 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x67, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x67, 4) | inferred |
| 52 | 0x434fc0 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x67, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x67, 4) | inferred |
| 53 | 0x434fc0 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x67, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x67, 4) | inferred |
| 54 | 0x434fc4 | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 55 | 0x434fc4 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x69, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x69, 4) | inferred |
| 56 | 0x434fc4 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 57 | 0x434fc4 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x69, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x69, 4) | inferred |
| 58 | 0x434fc4 | (ram, 0x9bdda0, 8) = phi((ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8), (ram, 0x9bdda0, 8) | inferred |
| 59 | 0x434fc4 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x69, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x69, 4) | inferred |
| 60 | 0x434fc4 | (ram, 0x9bdda8, 8) = phi((ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8), (ram, 0x9bdda8, 8) | inferred |
| 61 | 0x434fc4 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x69, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x69, 4) | inferred |
| 62 | 0x434fc4 | (ram, 0x9bddc8, 8) = phi((ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8), (ram, 0x9bddc8, 8) | inferred |
| 63 | 0x434fc4 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x69, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x69, 4) | inferred |
| 64 | 0x434fc4 | (ram, 0x9bddd0, 8) = phi((ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8), (ram, 0x9bddd0, 8) | inferred |
| 65 | 0x434fd4 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 66 | 0x434fd4 | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 67 | 0x434fd4 | (register, 0x4098, 4) = int_zext((register, 0x4000, 1)) | (register, 0x4098, 4) | (register, 0x4000, 1) | inferred |
| 68 | 0x434fe8 | (ram, 0x323610, 8)((register, 0x4000, 8), (ram, 0x9bdda0, 8), (ram, 0x9bddc8, 8), (register, 0x4018, 8)) |  | (ram, 0x323610, 8), (register, 0x4000, 8), (ram, 0x9bdda0, 8), (ram... | inferred |
| 69 | 0x434fe8 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x434fe8 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x82, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x82, 4) | inferred |
| 71 | 0x434fe8 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 72 | 0x434fe8 | (ram, 0x9bdda0, 8) = indirect((ram, 0x9bdda0, 8), (const, 0x82, 4)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8), (const, 0x82, 4) | inferred |
| 73 | 0x434fe8 | (ram, 0x9bdda0, 8) = copy((ram, 0x9bdda0, 8)) | (ram, 0x9bdda0, 8) | (ram, 0x9bdda0, 8) | inferred |
| 74 | 0x434fe8 | (ram, 0x9bdda8, 8) = indirect((ram, 0x9bdda8, 8), (const, 0x82, 4)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8), (const, 0x82, 4) | inferred |
| 75 | 0x434fe8 | (ram, 0x9bdda8, 8) = copy((ram, 0x9bdda8, 8)) | (ram, 0x9bdda8, 8) | (ram, 0x9bdda8, 8) | inferred |
| 76 | 0x434fe8 | (ram, 0x9bddc8, 8) = indirect((ram, 0x9bddc8, 8), (const, 0x82, 4)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8), (const, 0x82, 4) | inferred |
| 77 | 0x434fe8 | (ram, 0x9bddc8, 8) = copy((ram, 0x9bddc8, 8)) | (ram, 0x9bddc8, 8) | (ram, 0x9bddc8, 8) | inferred |
| 78 | 0x434fe8 | (ram, 0x9bddd0, 8) = indirect((ram, 0x9bddd0, 8), (const, 0x82, 4)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8), (const, 0x82, 4) | inferred |
| 79 | 0x434fe8 | (ram, 0x9bddd0, 8) = copy((ram, 0x9bddd0, 8)) | (ram, 0x9bddd0, 8) | (ram, 0x9bddd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x434f10\n0x434f30"]
    BB1["Block 1\n0x434f34\n0x434f94"]
    BB2["Block 2\n0x434f98\n0x434fc0"]
    BB3["Block 3\n0x434fc4\n0x434fe8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x434f10 | 0x434f30 | 0 | 2 |
| 1 | 0x434f34 | 0x434f94 | 1 | 2 |
| 2 | 0x434f98 | 0x434fc0 | 1 | 1 |
| 3 | 0x434fc4 | 0x434fe8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x434f10\n0x434f33"]
    BB1["Block 1\n0x434f34\n0x434f97"]
    BB2["Block 2\n0x434f98\n0x434fc3"]
    BB3["Block 3\n0x434fc4\n0x434feb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x434f10 | 0x434f33 | 9 |
| 1 | 0x434f34 | 0x434f97 | 25 |
| 2 | 0x434f98 | 0x434fc3 | 11 |
| 3 | 0x434fc4 | 0x434feb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31cd30, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ef90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x323610, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    War_AddHttpGetLineFeeds["War_AddHttpGetLineFeeds"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    War_AddHttpGetLineFeeds -->|"call"| NVThreadGetCurrentJNIEnv_callee
    NewObject_callee["NewObject"]
    War_AddHttpGetLineFeeds -->|"call"| NewObject_callee
    None_callee[""]
    War_AddHttpGetLineFeeds --->|"indirect"| None_callee
    None_callee[""]
    War_AddHttpGetLineFeeds --->|"indirect"| None_callee
    __android_log_print_callee["__android_log_print"]
    War_AddHttpGetLineFeeds -->|"call"| __android_log_print_callee
    None_callee[""]
    War_AddHttpGetLineFeeds --->|"indirect"| None_callee
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    War_AddHttpGetLineFeeds -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallVoidMethod_callee["CallVoidMethod"]
    War_AddHttpGetLineFeeds -->|"call"| CallVoidMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x434f34` | No | No |  |
| `NewObject` | `_JNIEnv` | `0x31cd30` | `0x434f5c` | No | Yes | NewObject |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x434f78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434f8c` | Yes | No |  |
| `__android_log_print` | `<EXTERNAL>` | `0x31ef90` | `0x434fb0` | No | Yes | __android_log_print |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x434fc0` | Yes | No |  |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x434fc4` | No | No |  |
| `CallVoidMethod` | `_JNIEnv` | `0x323610` | `0x434fe8` | No | Yes | CallVoidMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dd60` | — | — | INDIRECTION | No | Yes |
| `0x8a48f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | War_AddHttpGetLineFeeds | — | WRITE | Yes | Yes |
