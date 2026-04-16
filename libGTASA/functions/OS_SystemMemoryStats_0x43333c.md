# Function: `OS_SystemMemoryStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43333c` |
| **Signature** | `void OS_SystemMemoryStats(int * AvailableMemory, int * TotalMemory, int * LowThreashhold)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x43333c` .. `0x4333d7` |

## Function Metadata

**Comment:**

war_media.cpp:459
DWARF DIE: 24f67c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43333c
 * Signature: void OS_SystemMemoryStats(int * AvailableMemory, int * TotalMemory, int * LowThreashhold)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NVThreadGetCurrentJNIEnv @ 0x41df10 | (global)
 * CALLEE: CallIntMethod @ 0x31ab00 | _JNIEnv
 * TYPE: JNIEnv.conflict * | JNIEnv.conflict
 * TYPE: int * | int
 * TYPE: typedef jint int32_t | typedef jint int32_t
 */

/* war_media.cpp:459
   DWARF DIE: 24f67c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void OS_SystemMemoryStats(int *AvailableMemory,int *TotalMemory,int *LowThreashhold)

{
  jint jVar1;
  JNIEnv_conflict *this;
  
                    /* Unresolved local var: JNIEnv.conflict * env@[???] */
  this = NVThreadGetCurrentJNIEnv();
                    /* Begin: inline jobject.conflict GetThiz(void)
                       Begin: inline NVEventPlatformAppHandle NVEventGetPlatformAppHandle(void) */
  jVar1 = _JNIEnv::CallIntMethod(this,s_event_globalThiz,s_getAvailableMemory);
  if (AvailableMemory != (int *)0x0) {
    *AvailableMemory = jVar1;
  }
  if (TotalMemory != (int *)0x0) {
    jVar1 = _JNIEnv::CallIntMethod(this,s_event_globalThiz,s_getTotalMemory);
    *TotalMemory = jVar1;
  }
  if (LowThreashhold != (int *)0x0) {
    jVar1 = _JNIEnv::CallIntMethod(this,s_event_globalThiz,s_getLowThreshhold);
    *LowThreashhold = jVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43335c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x41df10, 8)` | Direct function call |
| 1 | `0x43335c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x43335c` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x43335c` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x43335c` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x433378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 6 | `0x433378` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x433378` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x433378` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x433378` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43337c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x43337c` | **CBRANCH** | `` | `(ram, 0x433384, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x433380` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 13 | `0x433380` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x433380` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x433380` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x433380` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x433384` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x433384` | **CBRANCH** | `` | `(ram, 0x4333a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x433384` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x433384` | **MULTIEQUAL** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (ram, 0x9bd668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x433384` | **MULTIEQUAL** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (ram, 0x9bd670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x433384` | **MULTIEQUAL** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (ram, 0x9bd678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x43339c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 24 | `0x43339c` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x43339c` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x43339c` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x43339c` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4333a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4)` | Store value to memory address |
| 29 | `0x4333a0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4333a0` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4333a0` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4333a0` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4333a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x4333a4` | **CBRANCH** | `` | `(ram, 0x4333c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4333a4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4333a4` | **MULTIEQUAL** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (ram, 0x9bd668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4333a4` | **MULTIEQUAL** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (ram, 0x9bd670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4333a4` | **MULTIEQUAL** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (ram, 0x9bd678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4333bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, ...` | Direct function call |
| 40 | `0x4333bc` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4333bc` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4333bc` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4333bc` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4333c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4)` | Store value to memory address |
| 45 | `0x4333c0` | **INDIRECT** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4333c0` | **INDIRECT** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4333c0` | **INDIRECT** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4333c0` | **INDIRECT** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4333c4` | **MULTIEQUAL** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4333c4` | **MULTIEQUAL** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8), (ram, 0x9bd668, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x4333c4` | **MULTIEQUAL** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8), (ram, 0x9bd670, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4333c4` | **MULTIEQUAL** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8), (ram, 0x9bd678, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4333d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x4333d4` | **COPY** | `(ram, 0x9b60c0, 8)` | `(ram, 0x9b60c0, 8)` | Direct copy/assignment of a value |
| 55 | `0x4333d4` | **COPY** | `(ram, 0x9bd668, 8)` | `(ram, 0x9bd668, 8)` | Direct copy/assignment of a value |
| 56 | `0x4333d4` | **COPY** | `(ram, 0x9bd670, 8)` | `(ram, 0x9bd670, 8)` | Direct copy/assignment of a value |
| 57 | `0x4333d4` | **COPY** | `(ram, 0x9bd678, 8)` | `(ram, 0x9bd678, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 32 | 73 | 41 |
| AvailableMemory | (register, 0x4000, 8) | ? | — | 44 | 47 | 3 |
| TotalMemory | (register, 0x4008, 8) | ? | — | 48 | 61 | 13 |
| LowThreashhold | (register, 0x4010, 8) | ? | — | 62 | 75 | 13 |
| jVar1 | (register, 0x4000, 4) | ? | — | 43 | 47 | 4 |
| jVar1 | (register, 0x4000, 4) | ? | — | 59 | 61 | 2 |
| jVar1 | (register, 0x4000, 4) | ? | — | 73 | 75 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AvailableMemory | int * | 1 |
| TotalMemory | int * | 1 |
| LowThreashhold | int * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 16

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43333c | — |
| block_1 | BlockNode | B1 | 0x433380 | — |
| block_2 | BlockNode | B2 | 0x433384 | — |
| block_3 | BlockNode | B3 | 0x433388 | — |
| block_4 | BlockNode | B4 | 0x4333a4 | — |
| block_5 | BlockNode | B5 | 0x4333a8 | — |
| block_6 | BlockNode | B6 | 0x4333c4 | — |
| stmt_0 | StmtNode | call | 0x43335c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x41df10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x43335c | 1 |
| expr_3 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x43335c | 2 |
| expr_5 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43335c | 3 |
| expr_7 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x43335c | 4 |
| expr_9 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0x20, 4) | — | — |
| stmt_10 | StmtNode | call | 0x433378 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_12 | StmtNode | assignment | 0x433378 | 6 |
| expr_13 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x433378 | 7 |
| expr_15 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0x2b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x433378 | 8 |
| expr_17 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x433378 | 9 |
| expr_19 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43337c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x43337c | 11 |
| expr_23 | ExprNode | None (ram, 0x433384, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | store | 0x433380 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x433380 | 13 |
| expr_27 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x2f, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x433380 | 14 |
| expr_29 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x433380 | 15 |
| expr_31 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0x2f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x433380 | 16 |
| expr_33 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x433384 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x433384 | 18 |
| expr_37 | ExprNode | None (ram, 0x4333a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x433384 | 19 |
| expr_39 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x433384 | 20 |
| expr_41 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (ram, 0x9bd668, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x433384 | 21 |
| expr_43 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (ram, 0x9bd670, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x433384 | 22 |
| expr_45 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (ram, 0x9bd678, 8) | — | — |
| stmt_46 | StmtNode | call | 0x43339c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_48 | StmtNode | assignment | 0x43339c | 24 |
| expr_49 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43339c | 25 |
| expr_51 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43339c | 26 |
| expr_53 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43339c | 27 |
| expr_55 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0x3b, 4) | — | — |
| stmt_56 | StmtNode | store | 0x4333a0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4333a0 | 29 |
| expr_59 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4333a0 | 30 |
| expr_61 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4333a0 | 31 |
| expr_63 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4333a0 | 32 |
| expr_65 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4333a4 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4333a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x4333c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4333a4 | 35 |
| expr_71 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4333a4 | 36 |
| expr_73 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (ram, 0x9bd668, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4333a4 | 37 |
| expr_75 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (ram, 0x9bd670, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4333a4 | 38 |
| expr_77 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (ram, 0x9bd678, 8) | — | — |
| stmt_78 | StmtNode | call | 0x4333bc | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60... | — | — |
| stmt_80 | StmtNode | assignment | 0x4333bc | 40 |
| expr_81 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x49, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4333bc | 41 |
| expr_83 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0x49, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4333bc | 42 |
| expr_85 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4333bc | 43 |
| expr_87 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0x49, 4) | — | — |
| stmt_88 | StmtNode | store | 0x4333c0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4333c0 | 45 |
| expr_91 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (const, 0x4b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4333c0 | 46 |
| expr_93 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (const, 0x4b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4333c0 | 47 |
| expr_95 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (const, 0x4b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4333c0 | 48 |
| expr_97 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (const, 0x4b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4333c4 | 49 |
| expr_99 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4333c4 | 50 |
| expr_101 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8), (ram, 0x9bd668, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4333c4 | 51 |
| expr_103 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8), (ram, 0x9bd670, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4333c4 | 52 |
| expr_105 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8), (ram, 0x9bd678, 8) | — | — |
| stmt_106 | StmtNode | return | 0x4333d4 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4333d4 | 54 |
| expr_109 | ExprNode | (ram, 0x9b60c0, 8) (ram, 0x9b60c0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4333d4 | 55 |
| expr_111 | ExprNode | (ram, 0x9bd668, 8) (ram, 0x9bd668, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4333d4 | 56 |
| expr_113 | ExprNode | (ram, 0x9bd670, 8) (ram, 0x9bd670, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4333d4 | 57 |
| expr_115 | ExprNode | (ram, 0x9bd678, 8) (ram, 0x9bd678, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43335c | (register, 0x4000, 8) = (ram, 0x41df10, 8)() | (register, 0x4000, 8) | (ram, 0x41df10, 8) | inferred |
| 1 | 0x43335c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x20, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x20, 4) | inferred |
| 2 | 0x43335c | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x20, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x20, 4) | inferred |
| 3 | 0x43335c | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x20, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x20, 4) | inferred |
| 4 | 0x43335c | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x20, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x20, 4) | inferred |
| 5 | 0x433378 | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd678, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 6 | 0x433378 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2b, 4) | inferred |
| 7 | 0x433378 | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x2b, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x2b, 4) | inferred |
| 8 | 0x433378 | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x2b, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x2b, 4) | inferred |
| 9 | 0x433378 | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x2b, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x2b, 4) | inferred |
| 10 | 0x43337c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x43337c | if ((unique, 0x31600, 1)) goto (ram, 0x433384, 1) |  | (ram, 0x433384, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x433380 | *((register, 0x4000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4000, 4) | exact |
| 13 | 0x433380 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x2f, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x2f, 4) | inferred |
| 14 | 0x433380 | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x2f, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x2f, 4) | inferred |
| 15 | 0x433380 | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x2f, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x2f, 4) | inferred |
| 16 | 0x433380 | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x2f, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x2f, 4) | inferred |
| 17 | 0x433384 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x433384 | if ((unique, 0x31600, 1)) goto (ram, 0x4333a4, 1) |  | (ram, 0x4333a4, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x433384 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 20 | 0x433384 | (ram, 0x9bd668, 8) = phi((ram, 0x9bd668, 8), (ram, 0x9bd668, 8)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (ram, 0x9bd668, 8) | inferred |
| 21 | 0x433384 | (ram, 0x9bd670, 8) = phi((ram, 0x9bd670, 8), (ram, 0x9bd670, 8)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (ram, 0x9bd670, 8) | inferred |
| 22 | 0x433384 | (ram, 0x9bd678, 8) = phi((ram, 0x9bd678, 8), (ram, 0x9bd678, 8)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (ram, 0x9bd678, 8) | inferred |
| 23 | 0x43339c | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd668, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 24 | 0x43339c | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3b, 4) | inferred |
| 25 | 0x43339c | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x3b, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x3b, 4) | inferred |
| 26 | 0x43339c | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x3b, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x3b, 4) | inferred |
| 27 | 0x43339c | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x3b, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x3b, 4) | inferred |
| 28 | 0x4333a0 | *((register, 0x4008, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 4) | exact |
| 29 | 0x4333a0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x3d, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x3d, 4) | inferred |
| 30 | 0x4333a0 | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x3d, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x3d, 4) | inferred |
| 31 | 0x4333a0 | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x3d, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x3d, 4) | inferred |
| 32 | 0x4333a0 | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x3d, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x3d, 4) | inferred |
| 33 | 0x4333a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4333a4 | if ((unique, 0x31600, 1)) goto (ram, 0x4333c4, 1) |  | (ram, 0x4333c4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x4333a4 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 36 | 0x4333a4 | (ram, 0x9bd668, 8) = phi((ram, 0x9bd668, 8), (ram, 0x9bd668, 8)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (ram, 0x9bd668, 8) | inferred |
| 37 | 0x4333a4 | (ram, 0x9bd670, 8) = phi((ram, 0x9bd670, 8), (ram, 0x9bd670, 8)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (ram, 0x9bd670, 8) | inferred |
| 38 | 0x4333a4 | (ram, 0x9bd678, 8) = phi((ram, 0x9bd678, 8), (ram, 0x9bd678, 8)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (ram, 0x9bd678, 8) | inferred |
| 39 | 0x4333bc | (register, 0x4000, 4) = (ram, 0x31ab00, 8)((register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram, 0x9bd670, 8)) | (register, 0x4000, 4) | (ram, 0x31ab00, 8), (register, 0x4000, 8), (ram, 0x9b60c0, 8), (ram... | inferred |
| 40 | 0x4333bc | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x49, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x49, 4) | inferred |
| 41 | 0x4333bc | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x49, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x49, 4) | inferred |
| 42 | 0x4333bc | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x49, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x49, 4) | inferred |
| 43 | 0x4333bc | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x49, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x49, 4) | inferred |
| 44 | 0x4333c0 | *((register, 0x4010, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4) | exact |
| 45 | 0x4333c0 | (ram, 0x9b60c0, 8) = indirect((ram, 0x9b60c0, 8), (const, 0x4b, 4)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (const, 0x4b, 4) | inferred |
| 46 | 0x4333c0 | (ram, 0x9bd668, 8) = indirect((ram, 0x9bd668, 8), (const, 0x4b, 4)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (const, 0x4b, 4) | inferred |
| 47 | 0x4333c0 | (ram, 0x9bd670, 8) = indirect((ram, 0x9bd670, 8), (const, 0x4b, 4)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (const, 0x4b, 4) | inferred |
| 48 | 0x4333c0 | (ram, 0x9bd678, 8) = indirect((ram, 0x9bd678, 8), (const, 0x4b, 4)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (const, 0x4b, 4) | inferred |
| 49 | 0x4333c4 | (ram, 0x9b60c0, 8) = phi((ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8), (ram, 0x9b60c0, 8) | inferred |
| 50 | 0x4333c4 | (ram, 0x9bd668, 8) = phi((ram, 0x9bd668, 8), (ram, 0x9bd668, 8)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8), (ram, 0x9bd668, 8) | inferred |
| 51 | 0x4333c4 | (ram, 0x9bd670, 8) = phi((ram, 0x9bd670, 8), (ram, 0x9bd670, 8)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8), (ram, 0x9bd670, 8) | inferred |
| 52 | 0x4333c4 | (ram, 0x9bd678, 8) = phi((ram, 0x9bd678, 8), (ram, 0x9bd678, 8)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8), (ram, 0x9bd678, 8) | inferred |
| 53 | 0x4333d4 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x4333d4 | (ram, 0x9b60c0, 8) = copy((ram, 0x9b60c0, 8)) | (ram, 0x9b60c0, 8) | (ram, 0x9b60c0, 8) | inferred |
| 55 | 0x4333d4 | (ram, 0x9bd668, 8) = copy((ram, 0x9bd668, 8)) | (ram, 0x9bd668, 8) | (ram, 0x9bd668, 8) | inferred |
| 56 | 0x4333d4 | (ram, 0x9bd670, 8) = copy((ram, 0x9bd670, 8)) | (ram, 0x9bd670, 8) | (ram, 0x9bd670, 8) | inferred |
| 57 | 0x4333d4 | (ram, 0x9bd678, 8) = copy((ram, 0x9bd678, 8)) | (ram, 0x9bd678, 8) | (ram, 0x9bd678, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x43333c\n0x43337c"]
    BB1["Block 1\n0x433380\n0x433380"]
    BB2["Block 2\n0x433384\n0x433384"]
    BB3["Block 3\n0x433388\n0x4333a0"]
    BB4["Block 4\n0x4333a4\n0x4333a4"]
    BB5["Block 5\n0x4333a8\n0x4333c0"]
    BB6["Block 6\n0x4333c4\n0x4333d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43333c | 0x43337c | 0 | 2 |
| 1 | 0x433380 | 0x433380 | 1 | 1 |
| 2 | 0x433384 | 0x433384 | 2 | 2 |
| 3 | 0x433388 | 0x4333a0 | 1 | 1 |
| 4 | 0x4333a4 | 0x4333a4 | 2 | 2 |
| 5 | 0x4333a8 | 0x4333c0 | 1 | 1 |
| 6 | 0x4333c4 | 0x4333d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x43333c\n0x43337f"]
    BB1["Block 1\n0x433380\n0x433383"]
    BB2["Block 2\n0x433384\n0x433387"]
    BB3["Block 3\n0x433388\n0x4333a3"]
    BB4["Block 4\n0x4333a4\n0x4333a7"]
    BB5["Block 5\n0x4333a8\n0x4333c3"]
    BB6["Block 6\n0x4333c4\n0x4333d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43333c | 0x43337f | 17 |
| 1 | 0x433380 | 0x433383 | 1 |
| 2 | 0x433384 | 0x433387 | 1 |
| 3 | 0x433388 | 0x4333a3 | 7 |
| 4 | 0x4333a4 | 0x4333a7 | 1 |
| 5 | 0x4333a8 | 0x4333c3 | 7 |
| 6 | 0x4333c4 | 0x4333d7 | 5 |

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
| parameter | AvailableMemory | int * |
| parameter | TotalMemory | int * |
| parameter | LowThreashhold | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41df10, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x31ab00, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_SystemMemoryStats["OS_SystemMemoryStats"]
    NVThreadGetCurrentJNIEnv_callee["NVThreadGetCurrentJNIEnv"]
    OS_SystemMemoryStats -->|"call"| NVThreadGetCurrentJNIEnv_callee
    CallIntMethod_callee["CallIntMethod"]
    OS_SystemMemoryStats -->|"call"| CallIntMethod_callee
    CallIntMethod_callee["CallIntMethod"]
    OS_SystemMemoryStats -->|"call"| CallIntMethod_callee
    CallIntMethod_callee["CallIntMethod"]
    OS_SystemMemoryStats -->|"call"| CallIntMethod_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` | `0x43335c` | No | No |  |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x433378` | No | Yes | CallIntMethod |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x43339c` | No | Yes | CallIntMethod |
| `CallIntMethod` | `_JNIEnv` | `0x31ab00` | `0x4333bc` | No | Yes | CallIntMethod |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86dc38` | — | — | INDIRECTION | No | Yes |
| `0x8a4400` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | OS_SystemMemoryStats | — | WRITE | Yes | Yes |
