# Function: `NVDefaultLogMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42ea04` |
| **Signature** | `char * NVDefaultLogMessage(ENVLogLevel inLevel, char * inTag, char * inMessage, char * inDetails)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x42ea04` .. `0x42eb1f` |

## Function Metadata

**Comment:**

nv_log.cpp:166
DWARF DIE: 232613
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42ea04
 * Signature: char * NVDefaultLogMessage(ENVLogLevel inLevel, char * inTag, char * inMessage, char * inDetails)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x95dcc0, 8) | (global)
 * TYPE: ENVLogLevel | ENVLogLevel
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char[6] * | char[6
 */

/* nv_log.cpp:166
   DWARF DIE: 232613
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * NVDefaultLogMessage(ENVLogLevel inLevel,char *inTag,char *inMessage,char *inDetails)

{
  char *param3;
  char *param4;
  char *param5;
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  char (*param2) [6];
  
                    /* Unresolved local var: size_t theLength@[???] */
  sVar1 = strlen(inTag);
  param3 = "(Tag too big)";
  if (sVar1 < 0x3f9d) {
    param3 = inTag;
  }
  sVar2 = strlen(inMessage);
  param4 = "(Message too long)";
  if (sVar2 + sVar1 < 0x3f9d) {
    param4 = inMessage;
  }
  sVar3 = strlen(inDetails);
                    /* Begin: inline char * NVLogLevelString(ENVLogLevel inLevel) */
  param5 = "(Details too long)";
  if (sVar2 + sVar1 + sVar3 < 0x3f9d) {
    param5 = inDetails;
  }
  param2 = NVLogLevelString::theLevelString;
  switch(inLevel) {
  case NVLOGLEVEL_DEBUG:
    break;
  case NVLOGLEVEL_TRACE:
    param2 = NVLogLevelString::theLevelString + 1;
    break;
  default:
    param2 = NVLogLevelString::theLevelString + 6;
    break;
  case NVLOGLEVEL_INFO:
    param2 = NVLogLevelString::theLevelString + 2;
    break;
  case NVLOGLEVEL_WARN:
    param2 = NVLogLevelString::theLevelString + 3;
    break;
  case NVLOGLEVEL_ERROR:
    param2 = NVLogLevelString::theLevelString + 4;
    break;
  case NVLOGLEVEL_FATAL:
    param2 = NVLogLevelString::theLevelString + 5;
  }
  sprintf(NVDefaultLogMessage::s_FormattedMesage,"%s(%s): %s - %s\n",*param2,param3,param4,param5);
  (*NVLogOutput)(NVDefaultLogMessage::s_FormattedMesage);
  return NVDefaultLogMessage::s_FormattedMesage;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42ea2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x42ea2c` | **INDIRECT** | `(ram, 0x95dcc0, 8)` | `(ram, 0x95dcc0, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42ea3c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837b44, 8)` | Direct copy/assignment of a value |
| 3 | `0x42ea48` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4000, 8), (const, 0x3f9d, 8)` | Unsigned integer less-than (<) |
| 4 | `0x42ea48` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x42ea48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000e8, 8), (unique, 0x100000f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x42ea48` | **COPY** | `(unique, 0x100000e8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 7 | `0x42ea48` | **COPY** | `(unique, 0x100000f0, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 8 | `0x42ea4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4010, 8)` | Direct function call |
| 9 | `0x42ea4c` | **INDIRECT** | `(ram, 0x95dcc0, 8)` | `(ram, 0x95dcc0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x42ea50` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer addition |
| 11 | `0x42ea58` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837b52, 8)` | Direct copy/assignment of a value |
| 12 | `0x42ea64` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x24100, 8), (const, 0x3f9d, 8)` | Unsigned integer less-than (<) |
| 13 | `0x42ea64` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x42ea64` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000d8, 8), (unique, 0x100000e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x42ea64` | **COPY** | `(unique, 0x100000d8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x42ea64` | **COPY** | `(unique, 0x100000e0, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 17 | `0x42ea68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4018, 8)` | Direct function call |
| 18 | `0x42ea68` | **INDIRECT** | `(ram, 0x95dcc0, 8)` | `(ram, 0x95dcc0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42ea6c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4000, 8)` | Integer addition |
| 20 | `0x42ea74` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x837b65, 8)` | Direct copy/assignment of a value |
| 21 | `0x42ea84` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x24100, 8), (const, 0x3f9d, 8)` | Unsigned integer less-than (<) |
| 22 | `0x42ea84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x42ea84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000c8, 8), (unique, 0x100000d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x42ea84` | **COPY** | `(unique, 0x100000c8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x42ea84` | **COPY** | `(unique, 0x100000d0, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 26 | `0x42ea8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x42eaa4` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 28 | `0x42eaa8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x42eaa8` | **PTRADD** | `(register, 0x4010, 8)` | `(unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x42eaac` | **BRANCH** | `` | `(ram, 0x42ead4, 1)` | Unconditional jump to target address |
| 31 | `0x42eab0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x42eab0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000078, 8), (const, 0x6, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x42eab4` | **BRANCH** | `` | `(ram, 0x42ead4, 1)` | Unconditional jump to target address |
| 34 | `0x42eab8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x42eab8` | **PTRADD** | `(register, 0x4010, 8)` | `(unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x42eabc` | **BRANCH** | `` | `(ram, 0x42ead4, 1)` | Unconditional jump to target address |
| 37 | `0x42eac0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x42eac0` | **PTRADD** | `(register, 0x4010, 8)` | `(unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x42eac4` | **BRANCH** | `` | `(ram, 0x42ead4, 1)` | Unconditional jump to target address |
| 40 | `0x42eac8` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x42eac8` | **PTRADD** | `(register, 0x4010, 8)` | `(unique, 0x10000068, 8), (const, 0x4, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x42eacc` | **BRANCH** | `` | `(ram, 0x42ead4, 1)` | Unconditional jump to target address |
| 43 | `0x42ead0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x42ead0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000070, 8), (const, 0x5, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x42ead4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x42eaf0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000088, 8), (unique, 0x10000080, 8),...` | Direct function call |
| 47 | `0x42eaf0` | **INDIRECT** | `(ram, 0x95dcc0, 8)` | `(ram, 0x95dcc0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x42eaf0` | **COPY** | `(unique, 0x10000080, 8)` | `(const, 0x837b78, 8)` | Direct copy/assignment of a value |
| 49 | `0x42eaf0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0x9b84a0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x42eaf0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x42eb04` | **CALLIND** | `` | `(ram, 0x95dcc0, 8), (unique, 0x10000090, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x42eb04` | **INDIRECT** | `(ram, 0x95dcc0, 8)` | `(ram, 0x95dcc0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x42eb04` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0x9b84a0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x42eb08` | **PTRSUB** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x9b84a0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x42eb1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 56 | `0x42eb1c` | **COPY** | `(ram, 0x95dcc0, 8)` | `(ram, 0x95dcc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inLevel | (register, 0x4000, 4) | ? | — | 174 | 174 | 0 |
| inTag | (register, 0x4008, 8) | ? | — | 37 | 497 | 460 |
| inMessage | (register, 0x4010, 8) | ? | — | 65 | 495 | 430 |
| inDetails | (register, 0x4018, 8) | ? | — | 98 | 493 | 395 |
| sVar2 | (register, 0x4000, 8) | ? | — | 65 | 69 | 4 |
| sVar3 | (register, 0x4000, 8) | ? | — | 98 | 102 | 4 |
| param2 | (unique, 0x23700, 8) | ? | — | 145 | 383 | 238 |
| param2 | (unique, 0x23700, 8) | ? | — | 383 | 487 | 104 |
| param2 | (unique, 0x23700, 8) | ? | — | 383 | 491 | 108 |
| param2 | (register, 0x4010, 8) | ? | — | 383 | 498 | 115 |
| param2 | (register, 0x4010, 8) | ? | — | 383 | 490 | 107 |
| param2 | (register, 0x4010, 8) | ? | — | 383 | 489 | 106 |
| param2 | (register, 0x4010, 8) | ? | — | 383 | 488 | 105 |
| param2 | (register, 0x4010, 8) | ? | — | 383 | 486 | 103 |
| param3 | (unique, 0x3b500, 8) | ? | — | 203 | 308 | 105 |
| param3 | (unique, 0x100000e8, 8) | ? | — | 308 | 496 | 188 |
| param3 | (unique, 0x100000f0, 8) | ? | — | 308 | 497 | 189 |
| param4 | (unique, 0x3b500, 8) | ? | — | 203 | 307 | 104 |
| param4 | (unique, 0x100000d8, 8) | ? | — | 307 | 494 | 187 |
| param4 | (unique, 0x100000e0, 8) | ? | — | 307 | 495 | 188 |
| param5 | (unique, 0x3b500, 8) | ? | — | 203 | 306 | 103 |
| param5 | (unique, 0x100000c8, 8) | ? | — | 306 | 492 | 186 |
| param5 | (unique, 0x100000d0, 8) | ? | — | 306 | 493 | 187 |
| sVar1 | (register, 0x4000, 8) | ? | — | 37 | 69 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inLevel | ENVLogLevel | 1 |
| inTag | char * | 1 |
| inMessage | char * | 1 |
| inDetails | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar2 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar3 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar1 | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| param2 | (register, 0x4010, 8) | 0x42ead4 | PTRSUB@0x42eaf0 |
| param3 | (unique, 0x3b500, 8) | 0x42ea48 | CALL@0x42eaf0 |
| param4 | (unique, 0x3b500, 8) | 0x42ea64 | CALL@0x42eaf0 |
| param5 | (unique, 0x3b500, 8) | 0x42ea84 | CALL@0x42eaf0 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 48

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42ea04 | — |
| block_1 | BlockNode | B1 | 0x42ea48 | — |
| block_2 | BlockNode | B2 | 0x42ea48 | — |
| block_3 | BlockNode | B3 | 0x42ea64 | — |
| block_4 | BlockNode | B4 | 0x42ea64 | — |
| block_5 | BlockNode | B5 | 0x42ea84 | — |
| block_6 | BlockNode | B6 | 0x42ea84 | — |
| block_7 | BlockNode | B7 | 0x42ead0 | — |
| block_8 | BlockNode | B8 | 0x42eac8 | — |
| block_9 | BlockNode | B9 | 0x42eac0 | — |
| block_10 | BlockNode | B10 | 0x42eab8 | — |
| block_11 | BlockNode | B11 | 0x42eab0 | — |
| block_12 | BlockNode | B12 | 0x42eaa8 | — |
| block_13 | BlockNode | B13 | 0x42ead4 | — |
| stmt_0 | StmtNode | call | 0x42ea2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42ea2c | 1 |
| expr_3 | ExprNode | (ram, 0x95dcc0, 8) (ram, 0x95dcc0, 8), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42ea3c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (const, 0x837b44, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42ea48 | 3 |
| expr_7 | ExprNode | (unique, 0x3600, 1) (register, 0x4000, 8), (const, 0x3f9d, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x42ea48 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x42ea48 | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000e8, 8), (unique, 0x100000f0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x42ea48 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42ea48 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | call | 0x42ea4c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x42ea4c | 9 |
| expr_19 | ExprNode | (ram, 0x95dcc0, 8) (ram, 0x95dcc0, 8), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x42ea50 | 10 |
| expr_21 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42ea58 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (const, 0x837b52, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x42ea64 | 12 |
| expr_25 | ExprNode | (unique, 0x3600, 1) (unique, 0x24100, 8), (const, 0x3f9d, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x42ea64 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x42ea64 | 14 |
| expr_29 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000d8, 8), (unique, 0x100000e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x42ea64 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x42ea64 | 16 |
| expr_33 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4010, 8) | — | — |
| stmt_34 | StmtNode | call | 0x42ea68 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4018, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x42ea68 | 18 |
| expr_37 | ExprNode | (ram, 0x95dcc0, 8) (ram, 0x95dcc0, 8), (const, 0x62, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42ea6c | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x42ea74 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (const, 0x837b65, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x42ea84 | 21 |
| expr_43 | ExprNode | (unique, 0x3600, 1) (unique, 0x24100, 8), (const, 0x3f9d, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x42ea84 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x42ea84 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000c8, 8), (unique, 0x100000d0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x42ea84 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x42ea84 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4018, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x42ea8c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x42eaa4 | 27 |
| expr_55 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x42eaa8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42eaa8 | 29 |
| expr_59 | ExprNode | (register, 0x4010, 8) (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x6, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x42eaac | 30 |
| expr_61 | ExprNode | None (ram, 0x42ead4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x42eab0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x42eab0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000078, 8), (const, 0x6, 8), (const, 0x6, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x42eab4 | 33 |
| expr_67 | ExprNode | None (ram, 0x42ead4, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x42eab8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x42eab8 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x6, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x42eabc | 36 |
| expr_73 | ExprNode | None (ram, 0x42ead4, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x42eac0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x42eac0 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x6, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x42eac4 | 39 |
| expr_79 | ExprNode | None (ram, 0x42ead4, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x42eac8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000068, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x42eac8 | 41 |
| expr_83 | ExprNode | (register, 0x4010, 8) (unique, 0x10000068, 8), (const, 0x4, 8), (const, 0x6, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x42eacc | 42 |
| expr_85 | ExprNode | None (ram, 0x42ead4, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x42ead0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x42ead0 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000070, 8), (const, 0x5, 8), (const, 0x6, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x42ead4 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_92 | StmtNode | call | 0x42eaf0 | 46 |
| expr_93 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000088, 8), (unique, 0x10000080, 8), (u... | — | — |
| stmt_94 | StmtNode | assignment | 0x42eaf0 | 47 |
| expr_95 | ExprNode | (ram, 0x95dcc0, 8) (ram, 0x95dcc0, 8), (const, 0xcb, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x42eaf0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000080, 8) (const, 0x837b78, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x42eaf0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0x9b84a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x42eaf0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | call | 0x42eb04 | 51 |
| expr_103 | ExprNode | None (ram, 0x95dcc0, 8), (unique, 0x10000090, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x42eb04 | 52 |
| expr_105 | ExprNode | (ram, 0x95dcc0, 8) (ram, 0x95dcc0, 8), (const, 0xd4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x42eb04 | 53 |
| expr_107 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0x9b84a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x42eb08 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x9b84a0, 8) | — | — |
| stmt_110 | StmtNode | return | 0x42eb1c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x42eb1c | 56 |
| expr_113 | ExprNode | (ram, 0x95dcc0, 8) (ram, 0x95dcc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42ea2c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x42ea2c | (ram, 0x95dcc0, 8) = indirect((ram, 0x95dcc0, 8), (const, 0x25, 4)) | (ram, 0x95dcc0, 8) | (ram, 0x95dcc0, 8), (const, 0x25, 4) | inferred |
| 2 | 0x42ea3c | (unique, 0x23700, 8) = copy((const, 0x837b44, 8)) | (unique, 0x23700, 8) | (const, 0x837b44, 8) | inferred |
| 3 | 0x42ea48 | (unique, 0x3600, 1) = int_less((register, 0x4000, 8), (const, 0x3f9d, 8)) | (unique, 0x3600, 1) | (register, 0x4000, 8), (const, 0x3f9d, 8) | inferred |
| 4 | 0x42ea48 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 5 | 0x42ea48 | (unique, 0x3b500, 8) = phi((unique, 0x100000e8, 8), (unique, 0x100000f0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000e8, 8), (unique, 0x100000f0, 8) | inferred |
| 6 | 0x42ea48 | (unique, 0x100000e8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000e8, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x42ea48 | (unique, 0x100000f0, 8) = copy((register, 0x4008, 8)) | (unique, 0x100000f0, 8) | (register, 0x4008, 8) | inferred |
| 8 | 0x42ea4c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4010, 8) | inferred |
| 9 | 0x42ea4c | (ram, 0x95dcc0, 8) = indirect((ram, 0x95dcc0, 8), (const, 0x41, 4)) | (ram, 0x95dcc0, 8) | (ram, 0x95dcc0, 8), (const, 0x41, 4) | inferred |
| 10 | 0x42ea50 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 11 | 0x42ea58 | (unique, 0x23700, 8) = copy((const, 0x837b52, 8)) | (unique, 0x23700, 8) | (const, 0x837b52, 8) | inferred |
| 12 | 0x42ea64 | (unique, 0x3600, 1) = int_less((unique, 0x24100, 8), (const, 0x3f9d, 8)) | (unique, 0x3600, 1) | (unique, 0x24100, 8), (const, 0x3f9d, 8) | inferred |
| 13 | 0x42ea64 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 14 | 0x42ea64 | (unique, 0x3b500, 8) = phi((unique, 0x100000d8, 8), (unique, 0x100000e0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000d8, 8), (unique, 0x100000e0, 8) | inferred |
| 15 | 0x42ea64 | (unique, 0x100000d8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000d8, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x42ea64 | (unique, 0x100000e0, 8) = copy((register, 0x4010, 8)) | (unique, 0x100000e0, 8) | (register, 0x4010, 8) | inferred |
| 17 | 0x42ea68 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4018, 8) | inferred |
| 18 | 0x42ea68 | (ram, 0x95dcc0, 8) = indirect((ram, 0x95dcc0, 8), (const, 0x62, 4)) | (ram, 0x95dcc0, 8) | (ram, 0x95dcc0, 8), (const, 0x62, 4) | inferred |
| 19 | 0x42ea6c | (unique, 0x24100, 8) = (unique, 0x24100, 8) + (register, 0x4000, 8) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 20 | 0x42ea74 | (unique, 0x23700, 8) = copy((const, 0x837b65, 8)) | (unique, 0x23700, 8) | (const, 0x837b65, 8) | inferred |
| 21 | 0x42ea84 | (unique, 0x3600, 1) = int_less((unique, 0x24100, 8), (const, 0x3f9d, 8)) | (unique, 0x3600, 1) | (unique, 0x24100, 8), (const, 0x3f9d, 8) | inferred |
| 22 | 0x42ea84 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 23 | 0x42ea84 | (unique, 0x3b500, 8) = phi((unique, 0x100000c8, 8), (unique, 0x100000d0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000c8, 8), (unique, 0x100000d0, 8) | inferred |
| 24 | 0x42ea84 | (unique, 0x100000c8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000c8, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x42ea84 | (unique, 0x100000d0, 8) = copy((register, 0x4018, 8)) | (unique, 0x100000d0, 8) | (register, 0x4018, 8) | inferred |
| 26 | 0x42ea8c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 27 | 0x42eaa4 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 28 | 0x42eaa8 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 29 | 0x42eaa8 | (register, 0x4010, 8) = ptradd((unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x6, 8)) | (register, 0x4010, 8) | (unique, 0x10000050, 8), (const, 0x1, 8), (const, 0x6, 8) | inferred |
| 30 | 0x42eaac | branch((ram, 0x42ead4, 1)) |  | (ram, 0x42ead4, 1) | inferred |
| 31 | 0x42eab0 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 32 | 0x42eab0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000078, 8), (const, 0x6, 8), (const, 0x6, 8)) | (unique, 0x23700, 8) | (unique, 0x10000078, 8), (const, 0x6, 8), (const, 0x6, 8) | inferred |
| 33 | 0x42eab4 | branch((ram, 0x42ead4, 1)) |  | (ram, 0x42ead4, 1) | inferred |
| 34 | 0x42eab8 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 35 | 0x42eab8 | (register, 0x4010, 8) = ptradd((unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x6, 8)) | (register, 0x4010, 8) | (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x6, 8) | inferred |
| 36 | 0x42eabc | branch((ram, 0x42ead4, 1)) |  | (ram, 0x42ead4, 1) | inferred |
| 37 | 0x42eac0 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 38 | 0x42eac0 | (register, 0x4010, 8) = ptradd((unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x6, 8)) | (register, 0x4010, 8) | (unique, 0x10000060, 8), (const, 0x3, 8), (const, 0x6, 8) | inferred |
| 39 | 0x42eac4 | branch((ram, 0x42ead4, 1)) |  | (ram, 0x42ead4, 1) | inferred |
| 40 | 0x42eac8 | (unique, 0x10000068, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000068, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 41 | 0x42eac8 | (register, 0x4010, 8) = ptradd((unique, 0x10000068, 8), (const, 0x4, 8), (const, 0x6, 8)) | (register, 0x4010, 8) | (unique, 0x10000068, 8), (const, 0x4, 8), (const, 0x6, 8) | inferred |
| 42 | 0x42eacc | branch((ram, 0x42ead4, 1)) |  | (ram, 0x42ead4, 1) | inferred |
| 43 | 0x42ead0 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 44 | 0x42ead0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000070, 8), (const, 0x5, 8), (const, 0x6, 8)) | (unique, 0x23700, 8) | (unique, 0x10000070, 8), (const, 0x5, 8), (const, 0x6, 8) | inferred |
| 45 | 0x42ead4 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 46 | 0x42eaf0 | (ram, 0x32ef30, 8)((unique, 0x10000088, 8), (unique, 0x10000080, 8), (unique, 0x100000f8, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000088, 8), (unique, 0x10000080, 8... | inferred |
| 47 | 0x42eaf0 | (ram, 0x95dcc0, 8) = indirect((ram, 0x95dcc0, 8), (const, 0xcb, 4)) | (ram, 0x95dcc0, 8) | (ram, 0x95dcc0, 8), (const, 0xcb, 4) | inferred |
| 48 | 0x42eaf0 | (unique, 0x10000080, 8) = copy((const, 0x837b78, 8)) | (unique, 0x10000080, 8) | (const, 0x837b78, 8) | inferred |
| 49 | 0x42eaf0 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0x9b84a0, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0x9b84a0, 8) | inferred |
| 50 | 0x42eaf0 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100000f8, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 51 | 0x42eb04 | (ram, 0x95dcc0, 8)((unique, 0x10000090, 8)) |  | (ram, 0x95dcc0, 8), (unique, 0x10000090, 8) | inferred |
| 52 | 0x42eb04 | (ram, 0x95dcc0, 8) = indirect((ram, 0x95dcc0, 8), (const, 0xd4, 4)) | (ram, 0x95dcc0, 8) | (ram, 0x95dcc0, 8), (const, 0xd4, 4) | inferred |
| 53 | 0x42eb04 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0x9b84a0, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0x9b84a0, 8) | inferred |
| 54 | 0x42eb08 | (register, 0x4000, 8) = ptrsub((const, 0x0, 8), (const, 0x9b84a0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x9b84a0, 8) | inferred |
| 55 | 0x42eb1c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x42eb1c | (ram, 0x95dcc0, 8) = copy((ram, 0x95dcc0, 8)) | (ram, 0x95dcc0, 8) | (ram, 0x95dcc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x42ea04\n0x42ea48"]
    BB1["Block 1\n0x42ea48\n0x42ea48"]
    BB2["Block 2\n0x42ea48\n0x42ea64"]
    BB3["Block 3\n0x42ea64\n0x42ea64"]
    BB4["Block 4\n0x42ea64\n0x42ea84"]
    BB5["Block 5\n0x42ea84\n0x42ea84"]
    BB6["Block 6\n0x42ea84\n0x42eaa4"]
    BB7["Block 7\n0x42ead0\n0x42ead0"]
    BB8["Block 8\n0x42eac8\n0x42eacc"]
    BB9["Block 9\n0x42eac0\n0x42eac4"]
    BB10["Block 10\n0x42eab8\n0x42eabc"]
    BB11["Block 11\n0x42eab0\n0x42eab4"]
    BB12["Block 12\n0x42eaa8\n0x42eaac"]
    BB13["Block 13\n0x42ead4\n0x42eb1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB12
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42ea04 | 0x42ea48 | 0 | 2 |
| 1 | 0x42ea48 | 0x42ea48 | 1 | 1 |
| 2 | 0x42ea48 | 0x42ea64 | 2 | 2 |
| 3 | 0x42ea64 | 0x42ea64 | 1 | 1 |
| 4 | 0x42ea64 | 0x42ea84 | 2 | 2 |
| 5 | 0x42ea84 | 0x42ea84 | 1 | 1 |
| 6 | 0x42ea84 | 0x42eaa4 | 2 | 7 |
| 7 | 0x42ead0 | 0x42ead0 | 1 | 1 |
| 8 | 0x42eac8 | 0x42eacc | 1 | 1 |
| 9 | 0x42eac0 | 0x42eac4 | 1 | 1 |
| 10 | 0x42eab8 | 0x42eabc | 1 | 1 |
| 11 | 0x42eab0 | 0x42eab4 | 1 | 1 |
| 12 | 0x42eaa8 | 0x42eaac | 1 | 1 |
| 13 | 0x42ead4 | 0x42eb1c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x42ea04\n0x42ea93"]
    BB1["Block 1\n0x42ea94\n0x42eaa3"]
    BB2["Block 2\n0x42eaa4\n0x42eaa7"]
    BB3["Block 3\n0x42eaa8\n0x42eaaf"]
    BB4["Block 4\n0x42eab0\n0x42eab7"]
    BB5["Block 5\n0x42eab8\n0x42eabf"]
    BB6["Block 6\n0x42eac0\n0x42eac7"]
    BB7["Block 7\n0x42eac8\n0x42eacf"]
    BB8["Block 8\n0x42ead0\n0x42ead3"]
    BB9["Block 9\n0x42ead4\n0x42eaef"]
    BB10["Block 10\n0x42eaf0\n0x42eb1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42ea04 | 0x42ea93 | 36 |
| 1 | 0x42ea94 | 0x42eaa3 | 4 |
| 2 | 0x42eaa4 | 0x42eaa7 | 1 |
| 3 | 0x42eaa8 | 0x42eaaf | 2 |
| 4 | 0x42eab0 | 0x42eab7 | 2 |
| 5 | 0x42eab8 | 0x42eabf | 2 |
| 6 | 0x42eac0 | 0x42eac7 | 2 |
| 7 | 0x42eac8 | 0x42eacf | 2 |
| 8 | 0x42ead0 | 0x42ead3 | 1 |
| 9 | 0x42ead4 | 0x42eaef | 7 |
| 10 | 0x42eaf0 | 0x42eb1f | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 6 | 10 |
| 6 | 11 |
| 6 | 12 |
| 6 | 13 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 6 | — | 7 | 0..6 | 13, 12, 11, 10, 9, 8, 7 | out_edges=7 |
| indirect_branch | 6 | 0x42eaa4 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inLevel | ENVLogLevel |
| parameter | inTag | char * |
| parameter | inMessage | char * |
| parameter | inDetails | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x95dcc0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NVDefaultLogMessage["NVDefaultLogMessage"]
    NVDefaultLogInfo_caller["NVDefaultLogInfo"]
    NVDefaultLogInfo_caller --> NVDefaultLogMessage
    NVDefaultLogTrace_caller["NVDefaultLogTrace"]
    NVDefaultLogTrace_caller --> NVDefaultLogMessage
    NVDefaultLogError_caller["NVDefaultLogError"]
    NVDefaultLogError_caller --> NVDefaultLogMessage
    NVDefaultLogFatal_caller["NVDefaultLogFatal"]
    NVDefaultLogFatal_caller --> NVDefaultLogMessage
    NVDefaultLog_caller["NVDefaultLog"]
    NVDefaultLog_caller --> NVDefaultLogMessage
    NVDefaultLogWarn_caller["NVDefaultLogWarn"]
    NVDefaultLogWarn_caller --> NVDefaultLogMessage
    NVDefaultLogDebug_caller["NVDefaultLogDebug"]
    NVDefaultLogDebug_caller --> NVDefaultLogMessage
    strlen_callee["strlen"]
    NVDefaultLogMessage -->|"call"| strlen_callee
    strlen_callee["strlen"]
    NVDefaultLogMessage -->|"call"| strlen_callee
    strlen_callee["strlen"]
    NVDefaultLogMessage -->|"call"| strlen_callee
    sprintf_callee["sprintf"]
    NVDefaultLogMessage -->|"call"| sprintf_callee
    None_callee[""]
    NVDefaultLogMessage --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVDefaultLogInfo` | `—` | `0x42ec64` |
| `NVDefaultLogTrace` | `—` | `0x42f110` |
| `NVDefaultLogError` | `—` | `0x42ee44` |
| `NVDefaultLogFatal` | `—` | `0x42ef34` |
| `NVDefaultLog` | `—` | `0x42e904` |
| `NVDefaultLogWarn` | `—` | `0x42ed54` |
| `NVDefaultLogDebug` | `—` | `0x42eb74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x42ea2c` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x42ea4c` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x42ea68` | No | Yes | strlen |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x42eaf0` | No | Yes | sprintf |
| `(ram, 0x95dcc0, 8)` | `—` | `(ram, 0x95dcc0, 8)` | `0x42eb04` | Yes | No |  |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x95dcc0` | 0042eb20 | utf-8 | 1 |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95dcb8` | — | — | DATA | No | Yes |
| `0x86d928` | — | — | INDIRECTION | No | Yes |
| `0x8a3720` | — | — | DATA | No | Yes |
| `0x42f1d0` | NVDefaultLogTrace | — | COMPUTED_CALL | Yes | Yes |
| `0x42e9d0` | NVDefaultLog | — | COMPUTED_CALL | Yes | Yes |
| `0x42ec34` | NVDefaultLogDebug | — | COMPUTED_CALL | Yes | Yes |
| `0x42ed24` | NVDefaultLogInfo | — | COMPUTED_CALL | Yes | Yes |
| `0x42ee14` | NVDefaultLogWarn | — | COMPUTED_CALL | Yes | Yes |
| `0x42ef04` | NVDefaultLogError | — | COMPUTED_CALL | Yes | Yes |
| `0x42eff4` | NVDefaultLogFatal | — | COMPUTED_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | NVDefaultLogMessage | — | WRITE | Yes | Yes |
