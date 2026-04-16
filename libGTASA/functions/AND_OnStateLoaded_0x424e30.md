# Function: `AND_OnStateLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424e30` |
| **Signature** | `void AND_OnStateLoaded(LIB_CloudLoadResultStatus status, uchar * data, int numBytes)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x424e30` .. `0x424ebf` |

## Function Metadata

**Comment:**

ANDGameService.cpp:453
DWARF DIE: 241c8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424e30
 * Signature: void AND_OnStateLoaded(LIB_CloudLoadResultStatus status, uchar * data, int numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: LIB_CloudLoadResultStatus | LIB_CloudLoadResultStatus
 * TYPE: uchar * | uchar
 * TYPE: int | int
 */

/* ANDGameService.cpp:453
   DWARF DIE: 241c8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_OnStateLoaded(LIB_CloudLoadResultStatus status,uchar *data,int numBytes)

{
  if (status != CLRS_SUCCESS) {
    return;
  }
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
  if ((s_isPendingLoadCompleteNotification == '\x01') && (s_loadedData.data != (uchar *)0x0)) {
    operator_delete__(s_loadedData.data);
  }
  s_loadedData.dataLength = (size_t)numBytes;
  s_loadedData.status = CLRS_SUCCESS;
  s_loadedData.key = 0;
  s_isPendingLoadCompleteNotification = 1;
  s_loadedData.data = data;
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(gameServiceMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x424e48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x424e48` | **CBRANCH** | `` | `(ram, 0x424e5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x424e58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x424e58` | **COPY** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1)` | Direct copy/assignment of a value |
| 4 | `0x424e58` | **COPY** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8)` | Direct copy/assignment of a value |
| 5 | `0x424e58` | **COPY** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8)` | Direct copy/assignment of a value |
| 6 | `0x424e58` | **COPY** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8)` | Direct copy/assignment of a value |
| 7 | `0x424e58` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 8 | `0x424e68` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 9 | `0x424e68` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x424e68` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x424e68` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x424e68` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x424e68` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x424e74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 15 | `0x424e78` | **CBRANCH** | `` | `(ram, 0x424e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x424e88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fc8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x424e88` | **CBRANCH** | `` | `(ram, 0x424e90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x424e8c` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0x9b4fc8, 8)` | Direct function call |
| 19 | `0x424e8c` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x424e8c` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x424e8c` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x424e8c` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x424e8c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x424e90` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x424e98` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 26 | `0x424e9c` | **PIECE** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc4, 4), (ram, 0x9b4fc0, 4)` | Concatenate two values into a larger one |
| 27 | `0x424e9c` | **COPY** | `(ram, 0x9b4fc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x424e9c` | **COPY** | `(ram, 0x9b4fc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x424ea8` | **COPY** | `(ram, 0x9b4fbc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 30 | `0x424ebc` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 31 | `0x424ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x424ebc` | **INDIRECT** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x424ebc` | **COPY** | `(ram, 0x9b4fbc, 1)` | `(ram, 0x9b4fbc, 1)` | Direct copy/assignment of a value |
| 34 | `0x424ebc` | **INDIRECT** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x424ebc` | **COPY** | `(ram, 0x9b4fc0, 8)` | `(ram, 0x9b4fc0, 8)` | Direct copy/assignment of a value |
| 36 | `0x424ebc` | **INDIRECT** | `(ram, 0x9b4fc8, 8)` | `(unique, 0x10000022, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x424ebc` | **COPY** | `(ram, 0x9b4fc8, 8)` | `(ram, 0x9b4fc8, 8)` | Direct copy/assignment of a value |
| 38 | `0x424ebc` | **INDIRECT** | `(ram, 0x9b4fd0, 8)` | `(register, 0x4048, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x424ebc` | **COPY** | `(ram, 0x9b4fd0, 8)` | `(ram, 0x9b4fd0, 8)` | Direct copy/assignment of a value |
| 40 | `0x424ebc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x424ebc` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 42 | `0x424ebc` | **COPY** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| status | (register, 0x4000, 4) | ? | — | 27 | 27 | 0 |
| data | (register, 0x4008, 8) | ? | — | 285 | 285 | 0 |
| numBytes | (register, 0x4010, 4) | ? | — | 95 | 95 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| status | LIB_CloudLoadResultStatus | 1 |
| data | uchar * | 1 |
| numBytes | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424e30 | — |
| block_1 | BlockNode | B1 | 0x424e5c | — |
| block_2 | BlockNode | B2 | 0x424e7c | — |
| block_3 | BlockNode | B3 | 0x424e8c | — |
| block_4 | BlockNode | B4 | 0x424e90 | — |
| block_5 | BlockNode | B5 | 0x424e4c | — |
| stmt_0 | StmtNode | assignment | 0x424e48 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x424e48 | 1 |
| expr_3 | ExprNode | None (ram, 0x424e5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | return | 0x424e58 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x424e58 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x424e58 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x424e58 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x424e58 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x424e58 | 7 |
| expr_15 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_16 | StmtNode | call | 0x424e68 | 8 |
| expr_17 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x424e68 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x424e68 | 10 |
| expr_21 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x424e68 | 11 |
| expr_23 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x424e68 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x424e68 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x38, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x424e74 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0x9b4fbc, 1), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x424e78 | 15 |
| expr_31 | ExprNode | None (ram, 0x424e90, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x424e88 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4fc8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x424e88 | 17 |
| expr_35 | ExprNode | None (ram, 0x424e90, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | call | 0x424e8c | 18 |
| expr_37 | ExprNode | None (ram, 0x31de60, 8), (ram, 0x9b4fc8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x424e8c | 19 |
| expr_39 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x56, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x424e8c | 20 |
| expr_41 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8), (const, 0x56, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x424e8c | 21 |
| expr_43 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8), (const, 0x56, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x424e8c | 22 |
| expr_45 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x424e8c | 23 |
| expr_47 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x56, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x424e90 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x424e98 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x424e9c | 26 |
| expr_53 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc4, 4), (ram, 0x9b4fc0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x424e9c | 27 |
| expr_55 | ExprNode | (ram, 0x9b4fc0, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x424e9c | 28 |
| expr_57 | ExprNode | (ram, 0x9b4fc4, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x424ea8 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4fbc, 1) (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x424ebc | 30 |
| expr_61 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_62 | StmtNode | return | 0x424ebc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x424ebc | 32 |
| expr_65 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1), (const, 0x82, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x424ebc | 33 |
| expr_67 | ExprNode | (ram, 0x9b4fbc, 1) (ram, 0x9b4fbc, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x424ebc | 34 |
| expr_69 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8), (const, 0x82, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x424ebc | 35 |
| expr_71 | ExprNode | (ram, 0x9b4fc0, 8) (ram, 0x9b4fc0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x424ebc | 36 |
| expr_73 | ExprNode | (ram, 0x9b4fc8, 8) (unique, 0x10000022, 8), (const, 0x82, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x424ebc | 37 |
| expr_75 | ExprNode | (ram, 0x9b4fc8, 8) (ram, 0x9b4fc8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x424ebc | 38 |
| expr_77 | ExprNode | (ram, 0x9b4fd0, 8) (register, 0x4048, 8), (const, 0x82, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x424ebc | 39 |
| expr_79 | ExprNode | (ram, 0x9b4fd0, 8) (ram, 0x9b4fd0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x424ebc | 40 |
| expr_81 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x82, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x424ebc | 41 |
| expr_83 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x424ebc | 42 |
| expr_85 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x424e48 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x424e48 | if ((unique, 0x31500, 1)) goto (ram, 0x424e5c, 1) |  | (ram, 0x424e5c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x424e58 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x424e58 | (ram, 0x9b4fbc, 1) = copy((ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1) | inferred |
| 4 | 0x424e58 | (ram, 0x9b4fc0, 8) = copy((ram, 0x9b4fc0, 8)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8) | inferred |
| 5 | 0x424e58 | (ram, 0x9b4fc8, 8) = copy((ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8) | inferred |
| 6 | 0x424e58 | (ram, 0x9b4fd0, 8) = copy((ram, 0x9b4fd0, 8)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8) | inferred |
| 7 | 0x424e58 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 8 | 0x424e68 | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 9 | 0x424e68 | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x38, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x38, 4) | inferred |
| 10 | 0x424e68 | (ram, 0x9b4fc0, 8) = indirect((ram, 0x9b4fc0, 8), (const, 0x38, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8), (const, 0x38, 4) | inferred |
| 11 | 0x424e68 | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x38, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x38, 4) | inferred |
| 12 | 0x424e68 | (ram, 0x9b4fd0, 8) = indirect((ram, 0x9b4fd0, 8), (const, 0x38, 4)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8), (const, 0x38, 4) | inferred |
| 13 | 0x424e68 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x38, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x38, 4) | inferred |
| 14 | 0x424e74 | (register, 0x108, 1) = int_equal((ram, 0x9b4fbc, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4fbc, 1), (const, 0x1, 1) | inferred |
| 15 | 0x424e78 | if ((register, 0x108, 1)) goto (ram, 0x424e90, 1) |  | (ram, 0x424e90, 1), (register, 0x108, 1) | inferred |
| 16 | 0x424e88 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4fc8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fc8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x424e88 | if ((unique, 0x31600, 1)) goto (ram, 0x424e90, 1) |  | (ram, 0x424e90, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x424e8c | (ram, 0x31de60, 8)((ram, 0x9b4fc8, 8)) |  | (ram, 0x31de60, 8), (ram, 0x9b4fc8, 8) | inferred |
| 19 | 0x424e8c | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x56, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x56, 4) | inferred |
| 20 | 0x424e8c | (ram, 0x9b4fc0, 8) = indirect((ram, 0x9b4fc0, 8), (const, 0x56, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8), (const, 0x56, 4) | inferred |
| 21 | 0x424e8c | (ram, 0x9b4fc8, 8) = indirect((ram, 0x9b4fc8, 8), (const, 0x56, 4)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8), (const, 0x56, 4) | inferred |
| 22 | 0x424e8c | (ram, 0x9b4fd0, 8) = indirect((ram, 0x9b4fd0, 8), (const, 0x56, 4)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8), (const, 0x56, 4) | inferred |
| 23 | 0x424e8c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x56, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x56, 4) | inferred |
| 24 | 0x424e90 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 25 | 0x424e98 | (register, 0x4048, 8) = int_sext((register, 0x4010, 4)) | (register, 0x4048, 8) | (register, 0x4010, 4) | inferred |
| 26 | 0x424e9c | (ram, 0x9b4fc0, 8) = piece((ram, 0x9b4fc4, 4), (ram, 0x9b4fc0, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc4, 4), (ram, 0x9b4fc0, 4) | inferred |
| 27 | 0x424e9c | (ram, 0x9b4fc0, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4fc0, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x424e9c | (ram, 0x9b4fc4, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4fc4, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x424ea8 | (ram, 0x9b4fbc, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4fbc, 1) | (const, 0x1, 1) | inferred |
| 30 | 0x424ebc | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 31 | 0x424ebc | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x424ebc | (ram, 0x9b4fbc, 1) = indirect((ram, 0x9b4fbc, 1), (const, 0x82, 4)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1), (const, 0x82, 4) | inferred |
| 33 | 0x424ebc | (ram, 0x9b4fbc, 1) = copy((ram, 0x9b4fbc, 1)) | (ram, 0x9b4fbc, 1) | (ram, 0x9b4fbc, 1) | inferred |
| 34 | 0x424ebc | (ram, 0x9b4fc0, 8) = indirect((ram, 0x9b4fc0, 8), (const, 0x82, 4)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8), (const, 0x82, 4) | inferred |
| 35 | 0x424ebc | (ram, 0x9b4fc0, 8) = copy((ram, 0x9b4fc0, 8)) | (ram, 0x9b4fc0, 8) | (ram, 0x9b4fc0, 8) | inferred |
| 36 | 0x424ebc | (ram, 0x9b4fc8, 8) = indirect((unique, 0x10000022, 8), (const, 0x82, 4)) | (ram, 0x9b4fc8, 8) | (unique, 0x10000022, 8), (const, 0x82, 4) | inferred |
| 37 | 0x424ebc | (ram, 0x9b4fc8, 8) = copy((ram, 0x9b4fc8, 8)) | (ram, 0x9b4fc8, 8) | (ram, 0x9b4fc8, 8) | inferred |
| 38 | 0x424ebc | (ram, 0x9b4fd0, 8) = indirect((register, 0x4048, 8), (const, 0x82, 4)) | (ram, 0x9b4fd0, 8) | (register, 0x4048, 8), (const, 0x82, 4) | inferred |
| 39 | 0x424ebc | (ram, 0x9b4fd0, 8) = copy((ram, 0x9b4fd0, 8)) | (ram, 0x9b4fd0, 8) | (ram, 0x9b4fd0, 8) | inferred |
| 40 | 0x424ebc | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x82, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x82, 4) | inferred |
| 41 | 0x424ebc | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 42 | 0x424ebc | (unique, 0x10000022, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x424e30\n0x424e48"]
    BB1["Block 1\n0x424e5c\n0x424e78"]
    BB2["Block 2\n0x424e7c\n0x424e88"]
    BB3["Block 3\n0x424e8c\n0x424e8c"]
    BB4["Block 4\n0x424e90\n0x424ebc"]
    BB5["Block 5\n0x424e4c\n0x424e58"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424e30 | 0x424e48 | 0 | 2 |
| 1 | 0x424e5c | 0x424e78 | 1 | 2 |
| 2 | 0x424e7c | 0x424e88 | 1 | 2 |
| 3 | 0x424e8c | 0x424e8c | 1 | 1 |
| 4 | 0x424e90 | 0x424ebc | 3 | 0 |
| 5 | 0x424e4c | 0x424e58 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x424e30\n0x424e4b"]
    BB1["Block 1\n0x424e4c\n0x424e5b"]
    BB2["Block 2\n0x424e5c\n0x424e7b"]
    BB3["Block 3\n0x424e7c\n0x424e8b"]
    BB4["Block 4\n0x424e8c\n0x424e8f"]
    BB5["Block 5\n0x424e90\n0x424ebf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x424e30 | 0x424e4b | 7 |
| 1 | 0x424e4c | 0x424e5b | 4 |
| 2 | 0x424e5c | 0x424e7b | 8 |
| 3 | 0x424e7c | 0x424e8b | 4 |
| 4 | 0x424e8c | 0x424e8f | 1 |
| 5 | 0x424e90 | 0x424ebf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | status | LIB_CloudLoadResultStatus |
| parameter | data | uchar * |
| parameter | numBytes | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_OnStateLoaded["AND_OnStateLoaded"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AND_OnStateLoaded -->|"call"| pthread_mutex_lock_callee
    operator_delete___callee["operator.delete[]"]
    AND_OnStateLoaded -->|"call"| operator_delete___callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AND_OnStateLoaded -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x424e68` | No | Yes | pthread_mutex_lock |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x424e8c` | No | Yes | operator.delete[] |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x424ebc` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d5d0` | — | — | INDIRECTION | No | Yes |
| `0x8a2850` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AND_OnStateLoaded | — | WRITE | Yes | Yes |
