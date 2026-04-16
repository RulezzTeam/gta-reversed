# Function: `AND_OnSnapshotSelected`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4256b0` |
| **Signature** | `void AND_OnSnapshotSelected(uchar * data, int numBytes)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4256b0` .. `0x42575b` |

## Function Metadata

**Comment:**

ANDGameService.cpp:511
DWARF DIE: 242749
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4256b0
 * Signature: void AND_OnSnapshotSelected(uchar * data, int numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: uchar * | uchar
 * TYPE: int | int
 */

/* ANDGameService.cpp:511
   DWARF DIE: 242749
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_OnSnapshotSelected(uchar *data,int numBytes)

{
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
  if ((s_isPendingSnapshotSelectedNotification == '\x01') && (s_snapshotData.data != (uchar *)0x0))
  {
    operator_delete__(s_snapshotData.data);
  }
  if (data == (uchar *)0x0) {
    s_snapshotData.dataLength = 0;
    s_snapshotData.data = (uchar *)0x0;
  }
  else {
    s_snapshotData.dataLength = (size_t)numBytes;
    s_snapshotData.data = data;
  }
  s_snapshotData.success = data != (uchar *)0x0;
  s_isPendingSnapshotSelectedNotification = 1;
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(gameServiceMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4256d8` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x4256d8` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4256d8` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4256d8` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4256d8` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4256d8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4256e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7 | `0x4256e8` | **CBRANCH** | `` | `(ram, 0x425700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4256f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fe8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4256f8` | **CBRANCH** | `` | `(ram, 0x425700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4256fc` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0x9b4fe8, 8)` | Direct function call |
| 11 | `0x4256fc` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4256fc` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4256fc` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4256fc` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4256fc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x425700` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x425700` | **CBRANCH** | `` | `(ram, 0x425720, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x425700` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x425718` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x42571c` | **BRANCH** | `` | `(ram, 0x425734, 1)` | Unconditional jump to target address |
| 21 | `0x42571c` | **COPY** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x425724` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x425730` | **COPY** | `(ram, 0x9b4fe8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x425734` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x425734` | **BOOL_NEGATE** | `(ram, 0x9b4fe0, 1)` | `(unique, 0x31600, 1)` | Boolean NOT (logical negation) |
| 26 | `0x425734` | **MULTIEQUAL** | `(ram, 0x9b4fe8, 8)` | `(unique, 0x10000021, 8), (ram, 0x9b4fe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x425744` | **COPY** | `(ram, 0x9b4fd9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x425758` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 29 | `0x425758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x425758` | **INDIRECT** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x425758` | **COPY** | `(ram, 0x9b4fd9, 1)` | `(ram, 0x9b4fd9, 1)` | Direct copy/assignment of a value |
| 32 | `0x425758` | **INDIRECT** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x425758` | **COPY** | `(ram, 0x9b4fe0, 1)` | `(ram, 0x9b4fe0, 1)` | Direct copy/assignment of a value |
| 34 | `0x425758` | **INDIRECT** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x425758` | **COPY** | `(ram, 0x9b4fe8, 8)` | `(ram, 0x9b4fe8, 8)` | Direct copy/assignment of a value |
| 36 | `0x425758` | **INDIRECT** | `(ram, 0x9b4ff0, 8)` | `(register, 0x4040, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x425758` | **COPY** | `(ram, 0x9b4ff0, 8)` | `(ram, 0x9b4ff0, 8)` | Direct copy/assignment of a value |
| 38 | `0x425758` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x425758` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4000, 8) | ? | — | 65 | 289 | 224 |
| numBytes | (register, 0x4008, 4) | ? | — | 81 | 81 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | uchar * | 1 |
| numBytes | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4256b0 | — |
| block_1 | BlockNode | B1 | 0x4256ec | — |
| block_2 | BlockNode | B2 | 0x4256fc | — |
| block_3 | BlockNode | B3 | 0x425700 | — |
| block_4 | BlockNode | B4 | 0x425720 | — |
| block_5 | BlockNode | B5 | 0x425704 | — |
| block_6 | BlockNode | B6 | 0x425734 | — |
| stmt_0 | StmtNode | call | 0x4256d8 | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4256d8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4256d8 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4256d8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x22, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4256d8 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8), (const, 0x22, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4256d8 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4256e4 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0x9b4fd9, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x4256e8 | 7 |
| expr_15 | ExprNode | None (ram, 0x425700, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4256f8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4fe8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4256f8 | 9 |
| expr_19 | ExprNode | None (ram, 0x425700, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x4256fc | 10 |
| expr_21 | ExprNode | None (ram, 0x31de60, 8), (ram, 0x9b4fe8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4256fc | 11 |
| expr_23 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4256fc | 12 |
| expr_25 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (const, 0x40, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4256fc | 13 |
| expr_27 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x40, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4256fc | 14 |
| expr_29 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8), (const, 0x40, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4256fc | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x425700 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x425700 | 17 |
| expr_35 | ExprNode | None (ram, 0x425720, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x425700 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x425718 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x42571c | 20 |
| expr_41 | ExprNode | None (ram, 0x425734, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x42571c | 21 |
| expr_43 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x425724 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x425730 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4fe8, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x425734 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x425734 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4fe0, 1) (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x425734 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4fe8, 8) (unique, 0x10000021, 8), (ram, 0x9b4fe8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x425744 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4fd9, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | call | 0x425758 | 28 |
| expr_57 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_58 | StmtNode | return | 0x425758 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x425758 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1), (const, 0x76, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x425758 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4fd9, 1) (ram, 0x9b4fd9, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x425758 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1), (const, 0x76, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x425758 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4fe0, 1) (ram, 0x9b4fe0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x425758 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8), (const, 0x76, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x425758 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4fe8, 8) (ram, 0x9b4fe8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x425758 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4ff0, 8) (register, 0x4040, 8), (const, 0x76, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x425758 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4ff0, 8) (ram, 0x9b4ff0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x425758 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x76, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x425758 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4256d8 | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x4256d8 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x22, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x22, 4) | inferred |
| 2 | 0x4256d8 | (ram, 0x9b4fe0, 1) = indirect((ram, 0x9b4fe0, 1), (const, 0x22, 4)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (const, 0x22, 4) | inferred |
| 3 | 0x4256d8 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x22, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x22, 4) | inferred |
| 4 | 0x4256d8 | (ram, 0x9b4ff0, 8) = indirect((ram, 0x9b4ff0, 8), (const, 0x22, 4)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8), (const, 0x22, 4) | inferred |
| 5 | 0x4256d8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x22, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x22, 4) | inferred |
| 6 | 0x4256e4 | (register, 0x108, 1) = int_equal((ram, 0x9b4fd9, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0x9b4fd9, 1), (const, 0x1, 1) | inferred |
| 7 | 0x4256e8 | if ((register, 0x108, 1)) goto (ram, 0x425700, 1) |  | (ram, 0x425700, 1), (register, 0x108, 1) | inferred |
| 8 | 0x4256f8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4fe8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fe8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4256f8 | if ((unique, 0x31600, 1)) goto (ram, 0x425700, 1) |  | (ram, 0x425700, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4256fc | (ram, 0x31de60, 8)((ram, 0x9b4fe8, 8)) |  | (ram, 0x31de60, 8), (ram, 0x9b4fe8, 8) | inferred |
| 11 | 0x4256fc | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x40, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x40, 4) | inferred |
| 12 | 0x4256fc | (ram, 0x9b4fe0, 1) = indirect((ram, 0x9b4fe0, 1), (const, 0x40, 4)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (const, 0x40, 4) | inferred |
| 13 | 0x4256fc | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x40, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x40, 4) | inferred |
| 14 | 0x4256fc | (ram, 0x9b4ff0, 8) = indirect((ram, 0x9b4ff0, 8), (const, 0x40, 4)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8), (const, 0x40, 4) | inferred |
| 15 | 0x4256fc | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x40, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x40, 4) | inferred |
| 16 | 0x425700 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x425700 | if ((unique, 0x31600, 1)) goto (ram, 0x425720, 1) |  | (ram, 0x425720, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x425700 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 19 | 0x425718 | (register, 0x4040, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4040, 8) | (register, 0x4008, 4) | inferred |
| 20 | 0x42571c | branch((ram, 0x425734, 1)) |  | (ram, 0x425734, 1) | inferred |
| 21 | 0x42571c | (unique, 0x10000021, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x425724 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x425730 | (ram, 0x9b4fe8, 8) = copy((const, 0x0, 8)) | (ram, 0x9b4fe8, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x425734 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 25 | 0x425734 | (ram, 0x9b4fe0, 1) = bool_negate((unique, 0x31600, 1)) | (ram, 0x9b4fe0, 1) | (unique, 0x31600, 1) | inferred |
| 26 | 0x425734 | (ram, 0x9b4fe8, 8) = phi((unique, 0x10000021, 8), (ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (unique, 0x10000021, 8), (ram, 0x9b4fe8, 8) | inferred |
| 27 | 0x425744 | (ram, 0x9b4fd9, 1) = copy((const, 0x1, 1)) | (ram, 0x9b4fd9, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x425758 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 29 | 0x425758 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x425758 | (ram, 0x9b4fd9, 1) = indirect((ram, 0x9b4fd9, 1), (const, 0x76, 4)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1), (const, 0x76, 4) | inferred |
| 31 | 0x425758 | (ram, 0x9b4fd9, 1) = copy((ram, 0x9b4fd9, 1)) | (ram, 0x9b4fd9, 1) | (ram, 0x9b4fd9, 1) | inferred |
| 32 | 0x425758 | (ram, 0x9b4fe0, 1) = indirect((ram, 0x9b4fe0, 1), (const, 0x76, 4)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1), (const, 0x76, 4) | inferred |
| 33 | 0x425758 | (ram, 0x9b4fe0, 1) = copy((ram, 0x9b4fe0, 1)) | (ram, 0x9b4fe0, 1) | (ram, 0x9b4fe0, 1) | inferred |
| 34 | 0x425758 | (ram, 0x9b4fe8, 8) = indirect((ram, 0x9b4fe8, 8), (const, 0x76, 4)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8), (const, 0x76, 4) | inferred |
| 35 | 0x425758 | (ram, 0x9b4fe8, 8) = copy((ram, 0x9b4fe8, 8)) | (ram, 0x9b4fe8, 8) | (ram, 0x9b4fe8, 8) | inferred |
| 36 | 0x425758 | (ram, 0x9b4ff0, 8) = indirect((register, 0x4040, 8), (const, 0x76, 4)) | (ram, 0x9b4ff0, 8) | (register, 0x4040, 8), (const, 0x76, 4) | inferred |
| 37 | 0x425758 | (ram, 0x9b4ff0, 8) = copy((ram, 0x9b4ff0, 8)) | (ram, 0x9b4ff0, 8) | (ram, 0x9b4ff0, 8) | inferred |
| 38 | 0x425758 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x76, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x76, 4) | inferred |
| 39 | 0x425758 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4256b0\n0x4256e8"]
    BB1["Block 1\n0x4256ec\n0x4256f8"]
    BB2["Block 2\n0x4256fc\n0x4256fc"]
    BB3["Block 3\n0x425700\n0x425700"]
    BB4["Block 4\n0x425720\n0x425730"]
    BB5["Block 5\n0x425704\n0x42571c"]
    BB6["Block 6\n0x425734\n0x425758"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4256b0 | 0x4256e8 | 0 | 2 |
| 1 | 0x4256ec | 0x4256f8 | 1 | 2 |
| 2 | 0x4256fc | 0x4256fc | 1 | 1 |
| 3 | 0x425700 | 0x425700 | 3 | 2 |
| 4 | 0x425720 | 0x425730 | 1 | 1 |
| 5 | 0x425704 | 0x42571c | 1 | 1 |
| 6 | 0x425734 | 0x425758 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4256b0\n0x4256eb"]
    BB1["Block 1\n0x4256ec\n0x4256fb"]
    BB2["Block 2\n0x4256fc\n0x4256ff"]
    BB3["Block 3\n0x425700\n0x425703"]
    BB4["Block 4\n0x425704\n0x42571f"]
    BB5["Block 5\n0x425720\n0x425733"]
    BB6["Block 6\n0x425734\n0x42575b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4256b0 | 0x4256eb | 15 |
| 1 | 0x4256ec | 0x4256fb | 4 |
| 2 | 0x4256fc | 0x4256ff | 1 |
| 3 | 0x425700 | 0x425703 | 1 |
| 4 | 0x425704 | 0x42571f | 7 |
| 5 | 0x425720 | 0x425733 | 5 |
| 6 | 0x425734 | 0x42575b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | uchar * |
| parameter | numBytes | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_OnSnapshotSelected["AND_OnSnapshotSelected"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AND_OnSnapshotSelected -->|"call"| pthread_mutex_lock_callee
    operator_delete___callee["operator.delete[]"]
    AND_OnSnapshotSelected -->|"call"| operator_delete___callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AND_OnSnapshotSelected -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x4256d8` | No | Yes | pthread_mutex_lock |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x4256fc` | No | Yes | operator.delete[] |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x425758` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d648` | — | — | INDIRECTION | No | Yes |
| `0x8a2a08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AND_OnSnapshotSelected | — | WRITE | Yes | Yes |
