# Function: `ReadUnlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f7c08` |
| **Signature** | `void ReadUnlock(RWLock * lock)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3f7c08` .. `0x3f7c2f` |

## Function Metadata

**Comment:**

helpers.c:526
DWARF DIE: 20f3d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f7c08
 * Signature: void ReadUnlock(RWLock * lock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * TYPE: RWLock * | RWLock
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: char | char
 * TYPE: bool | bool
 */

/* helpers.c:526
   DWARF DIE: 20f3d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void ReadUnlock(RWLock *lock)

{
  char cVar1;
  bool bVar2;
  RefCount RVar3;
  
  do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
    RVar3 = lock->read_count - 1;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(lock,0x10);
    if (bVar2) {
      lock->read_count = RVar3;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  if (RVar3 == 0) {
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(&lock->write_lock,0x10);
      if (bVar2) {
        lock->write_lock = 0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f7c08` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000007, 8)` | Load value from memory address |
| 1 | `0x3f7c08` | **PTRSUB** | `(unique, 0x10000007, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3f7c0c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x3f7c0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3f7c10` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x3f7c10` | **CALLOTHER** | `(unique, 0x1000001f, 1)` | `(const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x3f7c10` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3f7c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000000f, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 8 | `0x3f7c10` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x3f7c10` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3f7c10` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3f7c10` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000001f, 1)` | Type cast without changing bit representation |
| 12 | `0x3f7c14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x3f7c14` | **CBRANCH** | `` | `(ram, 0x3f7c08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3f7c18` | **CBRANCH** | `` | `(ram, 0x3f7c2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3f7c1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3f7c24` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 17 | `0x3f7c24` | **CALLOTHER** | `(unique, 0x10000020, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 18 | `0x3f7c24` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3f7c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x3f7c24` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x3f7c24` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3f7c24` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000020, 1)` | Type cast without changing bit representation |
| 23 | `0x3f7c28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x3f7c28` | **CBRANCH** | `` | `(ram, 0x3f7c20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3f7c2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lock | (register, 0x4000, 8) | ? | — | 14 | 101 | 87 |
| RVar3 | (unique, 0x7a800, 4) | ? | — | 5 | 17 | 12 |
| cVar1 | (unique, 0x71f00, 1) | ? | — | 20 | 60 | 40 |
| cVar1 | (unique, 0x71f00, 1) | ? | — | 13 | 60 | 47 |
| cVar1 | (unique, 0x71f00, 1) | ? | — | 18 | 60 | 42 |
| cVar1 | (unique, 0x71f00, 1) | ? | — | 43 | 57 | 14 |
| cVar1 | (unique, 0x71f00, 1) | ? | — | 36 | 57 | 21 |
| cVar1 | (unique, 0x71f00, 1) | ? | — | 41 | 57 | 16 |
| bVar2 | (unique, 0x72200, 1) | ? | — | 16 | 102 | 86 |
| bVar2 | (unique, 0x72200, 1) | ? | — | 39 | 103 | 64 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| lock | RWLock * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x71f00, 1) | 0x3f7c10 | INT_NOTEQUAL@0x3f7c14 |
| cVar1 | (unique, 0x71f00, 1) | 0x3f7c24 | INT_NOTEQUAL@0x3f7c28 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f7c08 | — |
| block_1 | BlockNode | B1 | 0x3f7c08 | — |
| block_2 | BlockNode | B2 | 0x3f7c10 | — |
| block_3 | BlockNode | B3 | 0x3f7c10 | — |
| block_4 | BlockNode | B4 | 0x3f7c18 | — |
| block_5 | BlockNode | B5 | 0x3f7c1c | — |
| block_6 | BlockNode | B6 | 0x3f7c20 | — |
| block_7 | BlockNode | B7 | 0x3f7c24 | — |
| block_8 | BlockNode | B8 | 0x3f7c24 | — |
| block_9 | BlockNode | B9 | 0x3f7c2c | — |
| stmt_0 | StmtNode | load | 0x3f7c08 | 0 |
| expr_1 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x10000007, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f7c08 | 1 |
| expr_3 | ExprNode | (unique, 0x10000007, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f7c0c | 2 |
| expr_5 | ExprNode | (unique, 0x7a800, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f7c0c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f7c10 | 4 |
| expr_9 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3f7c10 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001f, 1) (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_12 | StmtNode | branch | 0x3f7c10 | 6 |
| expr_13 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_14 | StmtNode | store | 0x3f7c10 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000000f, 8), (unique, 0x7a800, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3f7c10 | 8 |
| expr_17 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f7c10 | 9 |
| expr_19 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f7c10 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f7c10 | 11 |
| expr_23 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000001f, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f7c14 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3f7c14 | 13 |
| expr_27 | ExprNode | None (ram, 0x3f7c08, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x3f7c18 | 14 |
| expr_29 | ExprNode | None (ram, 0x3f7c2c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f7c1c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f7c24 | 16 |
| expr_33 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | call | 0x3f7c24 | 17 |
| expr_35 | ExprNode | (unique, 0x10000020, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3f7c24 | 18 |
| expr_37 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_38 | StmtNode | store | 0x3f7c24 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x3f7c24 | 20 |
| expr_41 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f7c24 | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f7c24 | 22 |
| expr_45 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000020, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f7c28 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x3f7c28 | 24 |
| expr_49 | ExprNode | None (ram, 0x3f7c20, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | return | 0x3f7c2c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f7c08 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x10000007, 8) | exact |
| 1 | 0x3f7c08 | (unique, 0x10000007, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000007, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3f7c0c | (unique, 0x7a800, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 3 | 0x3f7c0c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3f7c10 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x3f7c10 | (unique, 0x1000001f, 1) = (const, 0x3f, 4)((register, 0x4000, 8), (const, 0x10, 1)) | (unique, 0x1000001f, 1) | (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1) | inferred |
| 6 | 0x3f7c10 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 7 | 0x3f7c10 | *((unique, 0x1000000f, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x1000000f, 8), (unique, 0x7a800, 4) | exact |
| 8 | 0x3f7c10 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 9 | 0x3f7c10 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 10 | 0x3f7c10 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3f7c10 | (unique, 0x72200, 1) = cast((unique, 0x1000001f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000001f, 1) | inferred |
| 12 | 0x3f7c14 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 13 | 0x3f7c14 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7c08, 1) |  | (ram, 0x3f7c08, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x3f7c18 | if ((register, 0x108, 1)) goto (ram, 0x3f7c2c, 1) |  | (ram, 0x3f7c2c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3f7c1c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x3f7c24 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 17 | 0x3f7c24 | (unique, 0x10000020, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000020, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 18 | 0x3f7c24 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 19 | 0x3f7c24 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 20 | 0x3f7c24 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 21 | 0x3f7c24 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 22 | 0x3f7c24 | (unique, 0x72200, 1) = cast((unique, 0x10000020, 1)) | (unique, 0x72200, 1) | (unique, 0x10000020, 1) | inferred |
| 23 | 0x3f7c28 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 24 | 0x3f7c28 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7c20, 1) |  | (ram, 0x3f7c20, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x3f7c2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7c08\n0x3f7c08"]
    BB1["Block 1\n0x3f7c08\n0x3f7c10"]
    BB2["Block 2\n0x3f7c10\n0x3f7c10"]
    BB3["Block 3\n0x3f7c10\n0x3f7c14"]
    BB4["Block 4\n0x3f7c18\n0x3f7c18"]
    BB5["Block 5\n0x3f7c1c\n0x3f7c1c"]
    BB6["Block 6\n0x3f7c20\n0x3f7c24"]
    BB7["Block 7\n0x3f7c24\n0x3f7c24"]
    BB8["Block 8\n0x3f7c24\n0x3f7c28"]
    BB9["Block 9\n0x3f7c2c\n0x3f7c2c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f7c08 | 0x3f7c08 | 0 | 1 |
| 1 | 0x3f7c08 | 0x3f7c10 | 2 | 2 |
| 2 | 0x3f7c10 | 0x3f7c10 | 1 | 1 |
| 3 | 0x3f7c10 | 0x3f7c14 | 2 | 2 |
| 4 | 0x3f7c18 | 0x3f7c18 | 1 | 2 |
| 5 | 0x3f7c1c | 0x3f7c1c | 1 | 1 |
| 6 | 0x3f7c20 | 0x3f7c24 | 2 | 2 |
| 7 | 0x3f7c24 | 0x3f7c24 | 1 | 1 |
| 8 | 0x3f7c24 | 0x3f7c28 | 2 | 2 |
| 9 | 0x3f7c2c | 0x3f7c2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3f7c08\n0x3f7c17"]
    BB1["Block 1\n0x3f7c18\n0x3f7c1b"]
    BB2["Block 2\n0x3f7c1c\n0x3f7c1f"]
    BB3["Block 3\n0x3f7c20\n0x3f7c2b"]
    BB4["Block 4\n0x3f7c2c\n0x3f7c2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB0
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f7c08 | 0x3f7c17 | 4 |
| 1 | 0x3f7c18 | 0x3f7c1b | 1 |
| 2 | 0x3f7c1c | 0x3f7c1f | 1 |
| 3 | 0x3f7c20 | 0x3f7c2b | 3 |
| 4 | 0x3f7c2c | 0x3f7c2f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | lock | RWLock * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x1000000f, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReadUnlock["ReadUnlock"]
    None_callee[""]
    ReadUnlock -->|"call"| None_callee
    None_callee[""]
    ReadUnlock -->|"call"| None_callee
    None_callee[""]
    ReadUnlock -->|"call"| None_callee
    None_callee[""]
    ReadUnlock -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7c10` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7c10` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7c24` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7c24` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c290` | — | — | INDIRECTION | No | Yes |
| `0x89d670` | — | — | DATA | No | Yes |
| `0x3f7c14` | ReadUnlock | — | CONDITIONAL_JUMP | No | Yes |
