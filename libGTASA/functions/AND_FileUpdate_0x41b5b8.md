# Function: `AND_FileUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41b5b8` |
| **Signature** | `void AND_FileUpdate(double deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x41b5b8` .. `0x41b65b` |

## Function Metadata

**Comment:**

ANDFile.cpp:196
DWARF DIE: 236c37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41b5b8
 * Signature: void AND_FileUpdate(double deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: UpdateRead @ 0x31b410 | AndroidFile
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: double | double
 * TYPE: int | int
 * TYPE: AndroidFile * * | AndroidFile
 */

/* ANDFile.cpp:196
   DWARF DIE: 236c37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void AND_FileUpdate(double deltaTime)

{
  AndroidFile **ppAVar1;
  int numBytes;
  AndroidFile *this;
  
                    /* Unresolved local var: AndroidFile * curFile@[???] */
                    /* Begin: inline void AsyncFileLock(void) */
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(fileMutex);
  if ((0.0 < deltaTime) && (AndroidFile::firstAsyncFile != (AndroidFile *)0x0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int maxRead@[???] */
    numBytes = MaxAsyncReadMultiply * (int)(deltaTime * 768.0 * 1024.0);
    this = AndroidFile::firstAsyncFile;
    if (numBytes < 0x1401) {
      numBytes = 0x1400;
    }
    do {
      AndroidFile::UpdateRead(this,numBytes);
      ppAVar1 = &this->nextAsyncFile;
      this = *ppAVar1;
    } while (*ppAVar1 != (AndroidFile *)0x0);
  }
                    /* Begin: inline void AsyncFileUnlock(void) */
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(fileMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41b5dc` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 1 | `0x41b5dc` | **INDIRECT** | `(ram, 0x95dc40, 4)` | `(ram, 0x95dc40, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x41b5dc` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x41b5dc` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x41b5f0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 8), (register, 0x5000, 8)` | Floating-point less-than |
| 5 | `0x41b5f0` | **CBRANCH** | `` | `(ram, 0x41b644, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x41b600` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b46a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x41b600` | **CBRANCH** | `` | `(ram, 0x41b644, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x41b614` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x4088000000000000, 8)` | Floating-point multiplication |
| 9 | `0x41b618` | **FLOAT_MULT** | `(unique, 0x170f00, 8)` | `(register, 0x5000, 8), (const, 0x4090000000000000, 8)` | Floating-point multiplication |
| 10 | `0x41b618` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170f00, 8)` | P-code operation |
| 11 | `0x41b620` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(ram, 0x95dc40, 4), (register, 0x4048, 4)` | Integer multiplication |
| 12 | `0x41b62c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x55e00, 4), (const, 0x1401, 4)` | Signed integer less-than (<) |
| 13 | `0x41b62c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 14 | `0x41b62c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1400, 4)` | Direct copy/assignment of a value |
| 15 | `0x41b62c` | **COPY** | `(unique, 0x10000039, 8)` | `(ram, 0x9b46a0, 8)` | Direct copy/assignment of a value |
| 16 | `0x41b62c` | **COPY** | `(unique, 0x10000041, 8)` | `(ram, 0x9b46a0, 8)` | Direct copy/assignment of a value |
| 17 | `0x41b630` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000031, 8), (unique, 0x10000039, 8), (unique, 0x10000041...` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x41b630` | **MULTIEQUAL** | `(ram, 0x95dc40, 4)` | `(ram, 0x95dc40, 4), (ram, 0x95dc40, 4), (ram, 0x95dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x41b630` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x41b630` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x41b630` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x55e00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x41b638` | **CALL** | `` | `(ram, 0x31b410, 8), (register, 0x40a0, 8), (unique, 0x3b200, 4)` | Direct function call |
| 23 | `0x41b638` | **INDIRECT** | `(ram, 0x95dc40, 4)` | `(ram, 0x95dc40, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x41b638` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x41b638` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x41b63c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x41b63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x41b640` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x41b640` | **CBRANCH** | `` | `(ram, 0x41b630, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x41b640` | **COPY** | `(unique, 0x10000031, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 31 | `0x41b644` | **MULTIEQUAL** | `(ram, 0x95dc40, 4)` | `(ram, 0x95dc40, 4), (ram, 0x95dc40, 4), (ram, 0x95dc40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x41b644` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x41b644` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x41b658` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 35 | `0x41b658` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x41b658` | **INDIRECT** | `(ram, 0x95dc40, 4)` | `(ram, 0x95dc40, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x41b658` | **COPY** | `(ram, 0x95dc40, 4)` | `(ram, 0x95dc40, 4)` | Direct copy/assignment of a value |
| 38 | `0x41b658` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x41b658` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 40 | `0x41b658` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x41b658` | **COPY** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deltaTime | (register, 0x5000, 8) | ? | — | 63 | 81 | 18 |
| numBytes | (unique, 0x3b200, 4) | ? | — | 114 | 390 | 276 |
| numBytes | (unique, 0x3b200, 4) | ? | — | 109 | 390 | 281 |
| numBytes | (unique, 0x55e00, 4) | ? | — | 92 | 390 | 298 |
| ppAVar1 | (unique, 0xc200, 8) | ? | — | 116 | 391 | 275 |
| this | (unique, 0x10000031, 8) | ? | — | 262 | 392 | 130 |
| this | (unique, 0x10000039, 8) | ? | — | 262 | 393 | 131 |
| this | (unique, 0x10000041, 8) | ? | — | 262 | 394 | 132 |
| this | (register, 0x40a0, 8) | ? | — | 114 | 391 | 277 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| numBytes | (unique, 0x3b200, 4) | 0x41b630 | MULTIEQUAL@0x41b630, CALL@0x41b638 |
| this | (register, 0x40a0, 8) | 0x41b630 | CALL@0x41b638, PTRSUB@0x41b63c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41b5b8 | — |
| block_1 | BlockNode | B1 | 0x41b5f4 | — |
| block_2 | BlockNode | B2 | 0x41b604 | — |
| block_3 | BlockNode | B3 | 0x41b62c | — |
| block_4 | BlockNode | B4 | 0x41b630 | — |
| block_5 | BlockNode | B5 | 0x41b644 | — |
| stmt_0 | StmtNode | call | 0x41b5dc | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41b5dc | 1 |
| expr_3 | ExprNode | (ram, 0x95dc40, 4) (ram, 0x95dc40, 4), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x41b5dc | 2 |
| expr_5 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x41b5dc | 3 |
| expr_7 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x41b5f0 | 4 |
| expr_9 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x41b5f0 | 5 |
| expr_11 | ExprNode | None (ram, 0x41b644, 1), (unique, 0x2b00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x41b600 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b46a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x41b600 | 7 |
| expr_15 | ExprNode | None (ram, 0x41b644, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x41b614 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x4088000000000000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41b618 | 9 |
| expr_19 | ExprNode | (unique, 0x170f00, 8) (register, 0x5000, 8), (const, 0x4090000000000000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41b618 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (unique, 0x170f00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41b620 | 11 |
| expr_23 | ExprNode | (unique, 0x55e00, 4) (ram, 0x95dc40, 4), (register, 0x4048, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x41b62c | 12 |
| expr_25 | ExprNode | (unique, 0x4100, 1) (unique, 0x55e00, 4), (const, 0x1401, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x41b62c | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x41b62c | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (const, 0x1400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41b62c | 15 |
| expr_31 | ExprNode | (unique, 0x10000039, 8) (ram, 0x9b46a0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41b62c | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 8) (ram, 0x9b46a0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41b630 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000031, 8), (unique, 0x10000039, 8), (uniq... | — | — |
| stmt_36 | StmtNode | assignment | 0x41b630 | 18 |
| expr_37 | ExprNode | (ram, 0x95dc40, 4) (ram, 0x95dc40, 4), (ram, 0x95dc40, 4), (ram, 0x95dc40, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x41b630 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41b630 | 20 |
| expr_41 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41b630 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (unique, 0x3b200, 4), (unique, 0x55e00, 4), (unique, 0x3... | — | — |
| stmt_44 | StmtNode | call | 0x41b638 | 22 |
| expr_45 | ExprNode | None (ram, 0x31b410, 8), (register, 0x40a0, 8), (unique, 0x3b200, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41b638 | 23 |
| expr_47 | ExprNode | (ram, 0x95dc40, 4) (ram, 0x95dc40, 4), (const, 0x72, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x41b638 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x72, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x41b638 | 25 |
| expr_51 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x72, 4) | — | — |
| stmt_52 | StmtNode | load | 0x41b63c | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41b63c | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41b640 | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x41b640 | 29 |
| expr_59 | ExprNode | None (ram, 0x41b630, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x41b640 | 30 |
| expr_61 | ExprNode | (unique, 0x10000031, 8) (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41b644 | 31 |
| expr_63 | ExprNode | (ram, 0x95dc40, 4) (ram, 0x95dc40, 4), (ram, 0x95dc40, 4), (ram, 0x95dc40, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x41b644 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41b644 | 33 |
| expr_67 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x41b658 | 34 |
| expr_69 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_70 | StmtNode | return | 0x41b658 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x41b658 | 36 |
| expr_73 | ExprNode | (ram, 0x95dc40, 4) (ram, 0x95dc40, 4), (const, 0x8d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x41b658 | 37 |
| expr_75 | ExprNode | (ram, 0x95dc40, 4) (ram, 0x95dc40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x41b658 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x8d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x41b658 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41b658 | 40 |
| expr_81 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x8d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x41b658 | 41 |
| expr_83 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41b5dc | (ram, 0x326d00, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4698, 8) | inferred |
| 1 | 0x41b5dc | (ram, 0x95dc40, 4) = indirect((ram, 0x95dc40, 4), (const, 0x20, 4)) | (ram, 0x95dc40, 4) | (ram, 0x95dc40, 4), (const, 0x20, 4) | inferred |
| 2 | 0x41b5dc | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x20, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x20, 4) | inferred |
| 3 | 0x41b5dc | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x20, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x20, 4) | inferred |
| 4 | 0x41b5f0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 8), (register, 0x5000, 8)) | (unique, 0x2b00, 1) | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 5 | 0x41b5f0 | if ((unique, 0x2b00, 1)) goto (ram, 0x41b644, 1) |  | (ram, 0x41b644, 1), (unique, 0x2b00, 1) | inferred |
| 6 | 0x41b600 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b46a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b46a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x41b600 | if ((unique, 0x31600, 1)) goto (ram, 0x41b644, 1) |  | (ram, 0x41b644, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x41b614 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x4088000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x4088000000000000, 8) | inferred |
| 9 | 0x41b618 | (unique, 0x170f00, 8) = float_mult((register, 0x5000, 8), (const, 0x4090000000000000, 8)) | (unique, 0x170f00, 8) | (register, 0x5000, 8), (const, 0x4090000000000000, 8) | inferred |
| 10 | 0x41b618 | (register, 0x4048, 4) = trunc((unique, 0x170f00, 8)) | (register, 0x4048, 4) | (unique, 0x170f00, 8) | inferred |
| 11 | 0x41b620 | (unique, 0x55e00, 4) = int_mult((ram, 0x95dc40, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (ram, 0x95dc40, 4), (register, 0x4048, 4) | inferred |
| 12 | 0x41b62c | (unique, 0x4100, 1) = int_sless((unique, 0x55e00, 4), (const, 0x1401, 4)) | (unique, 0x4100, 1) | (unique, 0x55e00, 4), (const, 0x1401, 4) | inferred |
| 13 | 0x41b62c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 14 | 0x41b62c | (unique, 0x3b200, 4) = copy((const, 0x1400, 4)) | (unique, 0x3b200, 4) | (const, 0x1400, 4) | inferred |
| 15 | 0x41b62c | (unique, 0x10000039, 8) = copy((ram, 0x9b46a0, 8)) | (unique, 0x10000039, 8) | (ram, 0x9b46a0, 8) | inferred |
| 16 | 0x41b62c | (unique, 0x10000041, 8) = copy((ram, 0x9b46a0, 8)) | (unique, 0x10000041, 8) | (ram, 0x9b46a0, 8) | inferred |
| 17 | 0x41b630 | (register, 0x40a0, 8) = phi((unique, 0x10000031, 8), (unique, 0x10000039, 8), (unique, 0x10000041, 8)) | (register, 0x40a0, 8) | (unique, 0x10000031, 8), (unique, 0x10000039, 8), (unique, 0x100000... | inferred |
| 18 | 0x41b630 | (ram, 0x95dc40, 4) = phi((ram, 0x95dc40, 4), (ram, 0x95dc40, 4), (ram, 0x95dc40, 4)) | (ram, 0x95dc40, 4) | (ram, 0x95dc40, 4), (ram, 0x95dc40, 4), (ram, 0x95dc40, 4) | inferred |
| 19 | 0x41b630 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 20 | 0x41b630 | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 21 | 0x41b630 | (unique, 0x3b200, 4) = phi((unique, 0x3b200, 4), (unique, 0x55e00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x3b200, 4), (unique, 0x55e00, 4), (unique, 0x3b200, 4) | inferred |
| 22 | 0x41b638 | (ram, 0x31b410, 8)((register, 0x40a0, 8), (unique, 0x3b200, 4)) |  | (ram, 0x31b410, 8), (register, 0x40a0, 8), (unique, 0x3b200, 4) | inferred |
| 23 | 0x41b638 | (ram, 0x95dc40, 4) = indirect((ram, 0x95dc40, 4), (const, 0x72, 4)) | (ram, 0x95dc40, 4) | (ram, 0x95dc40, 4), (const, 0x72, 4) | inferred |
| 24 | 0x41b638 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x72, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x72, 4) | inferred |
| 25 | 0x41b638 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x72, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x72, 4) | inferred |
| 26 | 0x41b63c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x41b63c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 28 | 0x41b640 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x41b640 | if ((unique, 0x31400, 1)) goto (ram, 0x41b630, 1) |  | (ram, 0x41b630, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x41b640 | (unique, 0x10000031, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000031, 8) | (register, 0x40a0, 8) | inferred |
| 31 | 0x41b644 | (ram, 0x95dc40, 4) = phi((ram, 0x95dc40, 4), (ram, 0x95dc40, 4), (ram, 0x95dc40, 4)) | (ram, 0x95dc40, 4) | (ram, 0x95dc40, 4), (ram, 0x95dc40, 4), (ram, 0x95dc40, 4) | inferred |
| 32 | 0x41b644 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 33 | 0x41b644 | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 34 | 0x41b658 | (ram, 0x31c990, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | inferred |
| 35 | 0x41b658 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x41b658 | (ram, 0x95dc40, 4) = indirect((ram, 0x95dc40, 4), (const, 0x8d, 4)) | (ram, 0x95dc40, 4) | (ram, 0x95dc40, 4), (const, 0x8d, 4) | inferred |
| 37 | 0x41b658 | (ram, 0x95dc40, 4) = copy((ram, 0x95dc40, 4)) | (ram, 0x95dc40, 4) | (ram, 0x95dc40, 4) | inferred |
| 38 | 0x41b658 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x8d, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x8d, 4) | inferred |
| 39 | 0x41b658 | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |
| 40 | 0x41b658 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x8d, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x8d, 4) | inferred |
| 41 | 0x41b658 | (ram, 0x9b46a0, 8) = copy((ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x41b5b8\n0x41b5f0"]
    BB1["Block 1\n0x41b5f4\n0x41b600"]
    BB2["Block 2\n0x41b604\n0x41b62c"]
    BB3["Block 3\n0x41b62c\n0x41b62c"]
    BB4["Block 4\n0x41b630\n0x41b640"]
    BB5["Block 5\n0x41b644\n0x41b658"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41b5b8 | 0x41b5f0 | 0 | 2 |
| 1 | 0x41b5f4 | 0x41b600 | 1 | 2 |
| 2 | 0x41b604 | 0x41b62c | 1 | 2 |
| 3 | 0x41b62c | 0x41b62c | 1 | 1 |
| 4 | 0x41b630 | 0x41b640 | 3 | 2 |
| 5 | 0x41b644 | 0x41b658 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x41b5b8\n0x41b5f3"]
    BB1["Block 1\n0x41b5f4\n0x41b603"]
    BB2["Block 2\n0x41b604\n0x41b62f"]
    BB3["Block 3\n0x41b630\n0x41b643"]
    BB4["Block 4\n0x41b644\n0x41b65b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41b5b8 | 0x41b5f3 | 15 |
| 1 | 0x41b5f4 | 0x41b603 | 4 |
| 2 | 0x41b604 | 0x41b62f | 11 |
| 3 | 0x41b630 | 0x41b643 | 5 |
| 4 | 0x41b644 | 0x41b65b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x31b410, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AND_FileUpdate["AND_FileUpdate"]
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> AND_FileUpdate
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    AND_FileUpdate -->|"call"| pthread_mutex_lock_callee
    UpdateRead_callee["UpdateRead"]
    AND_FileUpdate -->|"call"| UpdateRead_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    AND_FileUpdate -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventAppMain` | `—` | `0x41ef78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x41b5dc` | No | Yes | pthread_mutex_lock |
| `UpdateRead` | `AndroidFile` | `0x31b410` | `0x41b638` | No | Yes | UpdateRead |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x41b658` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ce80` | — | — | INDIRECTION | No | Yes |
| `0x8a09b0` | — | — | DATA | No | Yes |
| `0x41f420` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AND_FileUpdate | — | WRITE | Yes | Yes |
