# Function: `WriteUnlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ef75c` |
| **Signature** | `void WriteUnlock(RWLock * lock)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3ef75c` .. `0x3ef797` |

## Function Metadata

**Comment:**

helpers.c:539
DWARF DIE: 204b11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ef75c
 * Signature: void WriteUnlock(RWLock * lock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: RWLock * | RWLock
 * TYPE: RefCount * | RefCount
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 */

/* helpers.c:539
   DWARF DIE: 204b11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void WriteUnlock(RWLock *lock)

{
  RefCount *pRVar1;
  RefCount RVar2;
  char cVar3;
  bool bVar4;
  
  do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(&lock->write_lock,0x10);
    if (bVar4) {
      lock->write_lock = 0;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  pRVar1 = &lock->write_count;
  do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
    RVar2 = *pRVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
    if (bVar4) {
      *pRVar1 = RVar2 - 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (RVar2 - 1 == 0) {
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(&lock->read_lock,0x10);
      if (bVar4) {
        lock->read_lock = 0;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ef75c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3ef764` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2 | `0x3ef764` | **CALLOTHER** | `(unique, 0x10000020, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x3ef764` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ef764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x3ef764` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x3ef764` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3ef764` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000020, 1)` | Type cast without changing bit representation |
| 8 | `0x3ef768` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x3ef768` | **CBRANCH** | `` | `(ram, 0x3ef760, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ef76c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3ef770` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 12 | `0x3ef774` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 13 | `0x3ef774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x3ef778` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 15 | `0x3ef778` | **CALLOTHER** | `(unique, 0x10000021, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 16 | `0x3ef778` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3ef778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 18 | `0x3ef778` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x3ef778` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3ef778` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000021, 1)` | Type cast without changing bit representation |
| 21 | `0x3ef77c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x3ef77c` | **CBRANCH** | `` | `(ram, 0x3ef770, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3ef780` | **CBRANCH** | `` | `(ram, 0x3ef794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3ef784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ef78c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x3ef78c` | **CALLOTHER** | `(unique, 0x10000022, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x3ef78c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3ef78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x3ef78c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 30 | `0x3ef78c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3ef78c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000022, 1)` | Type cast without changing bit representation |
| 32 | `0x3ef790` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x3ef790` | **CBRANCH** | `` | `(ram, 0x3ef788, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3ef794` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 19 | 93 | 74 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 12 | 93 | 81 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 17 | 93 | 76 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 48 | 91 | 43 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 41 | 91 | 50 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 46 | 91 | 45 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 71 | 88 | 17 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 64 | 88 | 24 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 69 | 88 | 19 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 15 | 140 | 125 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 44 | 141 | 97 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 67 | 142 | 75 |
| lock | (register, 0x4000, 8) | ? | — | 137 | 139 | 2 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 28 | 138 | 110 |
| RVar2 | (unique, 0x46200, 4) | ? | — | 28 | 33 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lock | RWLock * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x71f00, 1) | 0x3ef764 | INT_NOTEQUAL@0x3ef768 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ef778 | INT_NOTEQUAL@0x3ef77c |
| cVar3 | (unique, 0x71f00, 1) | 0x3ef78c | INT_NOTEQUAL@0x3ef790 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 33

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ef75c | — |
| block_1 | BlockNode | B1 | 0x3ef760 | — |
| block_2 | BlockNode | B2 | 0x3ef764 | — |
| block_3 | BlockNode | B3 | 0x3ef764 | — |
| block_4 | BlockNode | B4 | 0x3ef76c | — |
| block_5 | BlockNode | B5 | 0x3ef770 | — |
| block_6 | BlockNode | B6 | 0x3ef778 | — |
| block_7 | BlockNode | B7 | 0x3ef778 | — |
| block_8 | BlockNode | B8 | 0x3ef780 | — |
| block_9 | BlockNode | B9 | 0x3ef784 | — |
| block_10 | BlockNode | B10 | 0x3ef788 | — |
| block_11 | BlockNode | B11 | 0x3ef78c | — |
| block_12 | BlockNode | B12 | 0x3ef78c | — |
| block_13 | BlockNode | B13 | 0x3ef794 | — |
| stmt_0 | StmtNode | assignment | 0x3ef75c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ef764 | 1 |
| expr_3 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3ef764 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x3ef764 | 3 |
| expr_7 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_8 | StmtNode | store | 0x3ef764 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x3ef764 | 5 |
| expr_11 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ef764 | 6 |
| expr_13 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ef764 | 7 |
| expr_15 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000020, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ef768 | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x3ef768 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ef760, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ef76c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3ef770 | 11 |
| expr_23 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ef774 | 12 |
| expr_25 | ExprNode | (unique, 0x7a800, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ef774 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ef778 | 14 |
| expr_29 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3ef778 | 15 |
| expr_31 | ExprNode | (unique, 0x10000021, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x3ef778 | 16 |
| expr_33 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_34 | StmtNode | store | 0x3ef778 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | — | — |
| stmt_36 | StmtNode | call | 0x3ef778 | 18 |
| expr_37 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ef778 | 19 |
| expr_39 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ef778 | 20 |
| expr_41 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000021, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ef77c | 21 |
| expr_43 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x3ef77c | 22 |
| expr_45 | ExprNode | None (ram, 0x3ef770, 1), (unique, 0x31300, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x3ef780 | 23 |
| expr_47 | ExprNode | None (ram, 0x3ef794, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ef784 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ef78c | 25 |
| expr_51 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | call | 0x3ef78c | 26 |
| expr_53 | ExprNode | (unique, 0x10000022, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x3ef78c | 27 |
| expr_55 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_56 | StmtNode | store | 0x3ef78c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | call | 0x3ef78c | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ef78c | 30 |
| expr_61 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ef78c | 31 |
| expr_63 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000022, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ef790 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x3ef790 | 33 |
| expr_67 | ExprNode | None (ram, 0x3ef788, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | return | 0x3ef794 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ef75c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 1 | 0x3ef764 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 2 | 0x3ef764 | (unique, 0x10000020, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000020, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 3 | 0x3ef764 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 4 | 0x3ef764 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 5 | 0x3ef764 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 6 | 0x3ef764 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 7 | 0x3ef764 | (unique, 0x72200, 1) = cast((unique, 0x10000020, 1)) | (unique, 0x72200, 1) | (unique, 0x10000020, 1) | inferred |
| 8 | 0x3ef768 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 9 | 0x3ef768 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef760, 1) |  | (ram, 0x3ef760, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x3ef76c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x3ef770 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 12 | 0x3ef774 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 13 | 0x3ef774 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3ef778 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 15 | 0x3ef778 | (unique, 0x10000021, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000021, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 16 | 0x3ef778 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 17 | 0x3ef778 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 18 | 0x3ef778 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 19 | 0x3ef778 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 20 | 0x3ef778 | (unique, 0x72200, 1) = cast((unique, 0x10000021, 1)) | (unique, 0x72200, 1) | (unique, 0x10000021, 1) | inferred |
| 21 | 0x3ef77c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 22 | 0x3ef77c | if ((unique, 0x31300, 1)) goto (ram, 0x3ef770, 1) |  | (ram, 0x3ef770, 1), (unique, 0x31300, 1) | inferred |
| 23 | 0x3ef780 | if ((register, 0x108, 1)) goto (ram, 0x3ef794, 1) |  | (ram, 0x3ef794, 1), (register, 0x108, 1) | inferred |
| 24 | 0x3ef784 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3ef78c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x3ef78c | (unique, 0x10000022, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000022, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 27 | 0x3ef78c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 28 | 0x3ef78c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 29 | 0x3ef78c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 30 | 0x3ef78c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 31 | 0x3ef78c | (unique, 0x72200, 1) = cast((unique, 0x10000022, 1)) | (unique, 0x72200, 1) | (unique, 0x10000022, 1) | inferred |
| 32 | 0x3ef790 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 33 | 0x3ef790 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef788, 1) |  | (ram, 0x3ef788, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x3ef794 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3ef75c\n0x3ef75c"]
    BB1["Block 1\n0x3ef760\n0x3ef764"]
    BB2["Block 2\n0x3ef764\n0x3ef764"]
    BB3["Block 3\n0x3ef764\n0x3ef768"]
    BB4["Block 4\n0x3ef76c\n0x3ef76c"]
    BB5["Block 5\n0x3ef770\n0x3ef778"]
    BB6["Block 6\n0x3ef778\n0x3ef778"]
    BB7["Block 7\n0x3ef778\n0x3ef77c"]
    BB8["Block 8\n0x3ef780\n0x3ef780"]
    BB9["Block 9\n0x3ef784\n0x3ef784"]
    BB10["Block 10\n0x3ef788\n0x3ef78c"]
    BB11["Block 11\n0x3ef78c\n0x3ef78c"]
    BB12["Block 12\n0x3ef78c\n0x3ef790"]
    BB13["Block 13\n0x3ef794\n0x3ef794"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ef75c | 0x3ef75c | 0 | 1 |
| 1 | 0x3ef760 | 0x3ef764 | 2 | 2 |
| 2 | 0x3ef764 | 0x3ef764 | 1 | 1 |
| 3 | 0x3ef764 | 0x3ef768 | 2 | 2 |
| 4 | 0x3ef76c | 0x3ef76c | 1 | 1 |
| 5 | 0x3ef770 | 0x3ef778 | 2 | 2 |
| 6 | 0x3ef778 | 0x3ef778 | 1 | 1 |
| 7 | 0x3ef778 | 0x3ef77c | 2 | 2 |
| 8 | 0x3ef780 | 0x3ef780 | 1 | 2 |
| 9 | 0x3ef784 | 0x3ef784 | 1 | 1 |
| 10 | 0x3ef788 | 0x3ef78c | 2 | 2 |
| 11 | 0x3ef78c | 0x3ef78c | 1 | 1 |
| 12 | 0x3ef78c | 0x3ef790 | 2 | 2 |
| 13 | 0x3ef794 | 0x3ef794 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3ef75c\n0x3ef75f"]
    BB1["Block 1\n0x3ef760\n0x3ef76b"]
    BB2["Block 2\n0x3ef76c\n0x3ef76f"]
    BB3["Block 3\n0x3ef770\n0x3ef77f"]
    BB4["Block 4\n0x3ef780\n0x3ef783"]
    BB5["Block 5\n0x3ef784\n0x3ef787"]
    BB6["Block 6\n0x3ef788\n0x3ef793"]
    BB7["Block 7\n0x3ef794\n0x3ef797"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ef75c | 0x3ef75f | 1 |
| 1 | 0x3ef760 | 0x3ef76b | 3 |
| 2 | 0x3ef76c | 0x3ef76f | 1 |
| 3 | 0x3ef770 | 0x3ef77f | 4 |
| 4 | 0x3ef780 | 0x3ef783 | 1 |
| 5 | 0x3ef784 | 0x3ef787 | 1 |
| 6 | 0x3ef788 | 0x3ef793 | 3 |
| 7 | 0x3ef794 | 0x3ef797 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 7 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lock | RWLock * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    WriteUnlock["WriteUnlock"]
    None_callee[""]
    WriteUnlock -->|"call"| None_callee
    None_callee[""]
    WriteUnlock -->|"call"| None_callee
    None_callee[""]
    WriteUnlock -->|"call"| None_callee
    None_callee[""]
    WriteUnlock -->|"call"| None_callee
    None_callee[""]
    WriteUnlock -->|"call"| None_callee
    None_callee[""]
    WriteUnlock -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef764` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef764` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef778` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef778` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef78c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef78c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c248` | — | — | INDIRECTION | No | Yes |
| `0x89d518` | — | — | DATA | No | Yes |
