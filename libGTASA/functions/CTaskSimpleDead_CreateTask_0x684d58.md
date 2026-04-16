# Function: `CreateTask`

> **Qualified Name:** `CTaskSimpleDead::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x684d58` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleDead` |
| **Class** | `CTaskSimpleDead` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x684d58` .. `0x684df3` |

## Function Metadata

**Comment:**

TaskBasic.h:822
DWARF DIE: cfb4b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x684d58
 * Qualified namespace: CTaskSimpleDead
 * Class / struct (namespace): CTaskSimpleDead
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleDead @ 0x323100 | CTaskSimpleDead
 * TYPE: int | int
 * TYPE: char[4] | char[4
 * TYPE: CTaskSimpleDead * | CTaskSimpleDead
 * TYPE: bool | bool
 */

/* TaskBasic.h:822
   DWARF DIE: cfb4b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskSimpleDead::CreateTask(void)

{
  bool bVar1;
  CTaskSimpleDead *this;
  char local_30 [4];
  int local_2c;
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
  bVar1 = UseDataFence;
                    /* Unresolved local var: int m_iTimeOfDeath@[???]
                       Unresolved local var: uint8 m_bHasDrowned@[???]
                       Unresolved local var: CTask * task@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(&local_2c,4);
  bVar1 = UseDataFence;
  if (UseDataFence != false) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_24,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_30,1);
  this = CTask::operator_new(0x18);
  CTaskSimpleDead(this,local_2c,local_30[0] != '\0');
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x684d58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x684d58` | **COPY** | `(unique, 0x10000064, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 2 | `0x684d74` | **CBRANCH** | `` | `(ram, 0x684d8c, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 3 | `0x684d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x684d80` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x684d84` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 6 | `0x684d84` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x684d84` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x684d84` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x684d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x684d8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x684d8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x684d94` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 13 | `0x684d94` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x684d94` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x684d94` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000066, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x684d94` | **COPY** | `(unique, 0x10000065, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 17 | `0x684d94` | **COPY** | `(unique, 0x10000066, 1)` | `(unique, 0x10000064, 1)` | Direct copy/assignment of a value |
| 18 | `0x684d9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x684d9c` | **CBRANCH** | `` | `(ram, 0x684db4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x684da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x684da8` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x684dac` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 23 | `0x684dac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x684dac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x684dac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x684db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x684db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x684dbc` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4)` | Direct function call |
| 29 | `0x684dbc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x684dbc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x684dbc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x10000067, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x684dbc` | **COPY** | `(unique, 0x10000067, 1)` | `(unique, 0x10000065, 1)` | Direct copy/assignment of a value |
| 33 | `0x684dc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 34 | `0x684dc4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x684dc4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x684dc4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x684dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x684ddc` | **CALL** | `` | `(ram, 0x323100, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd4...` | Direct function call |
| 39 | `0x684ddc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x684de0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x684df0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000068, 8)` | Return from current function |
| 42 | `0x684df0` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 43 | `0x684df0` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 301 | 308 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 301 | 308 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 302 | 308 | 6 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 302 | 307 | 5 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 303 | 307 | 4 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 304 | 307 | 3 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 304 | 305 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 106 | 305 | 199 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 293 | 300 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 293 | 300 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 294 | 300 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 294 | 299 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 295 | 299 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 296 | 299 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 296 | 297 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 98 | 297 | 199 |
| this | (register, 0x4000, 8) | ? | — | 85 | 107 | 22 |
| bVar1 | (unique, 0x10000064, 1) | ? | — | 356 | 358 | 2 |
| bVar1 | (unique, 0x10000065, 1) | ? | — | 357 | 359 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684d8c | INDIRECT@0x684d94 |
| local_2c | (stack, 0xffffffffffffffd4, 4) | 0x684db4 | INDIRECT@0x684dbc |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x684d8c | INDIRECT@0x684d94 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x684db4 | INDIRECT@0x684dbc |

### SSA Def-Use Graph

Nodes: 19 | Edges: 41

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x684d58 | — |
| block_1 | BlockNode | B1 | 0x684d78 | — |
| block_2 | BlockNode | B2 | 0x684d8c | — |
| block_3 | BlockNode | B3 | 0x684da0 | — |
| block_4 | BlockNode | B4 | 0x684db4 | — |
| stmt_0 | StmtNode | assignment | 0x684d58 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x684d58 | 1 |
| expr_3 | ExprNode | (unique, 0x10000064, 1) (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x684d74 | 2 |
| expr_5 | ExprNode | None (ram, 0x684d8c, 1), (ram, 0xd88608, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x684d78 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x684d80 | 4 |
| expr_9 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x684d84 | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x684d84 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x684d84 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x684d84 | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x684d8c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x684d8c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x684d8c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_24 | StmtNode | call | 0x684d94 | 12 |
| expr_25 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x684d94 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x684d94 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x684d94 | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000066, 1), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x684d94 | 16 |
| expr_33 | ExprNode | (unique, 0x10000065, 1) (ram, 0xd88608, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x684d94 | 17 |
| expr_35 | ExprNode | (unique, 0x10000066, 1) (unique, 0x10000064, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x684d9c | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x684d9c | 19 |
| expr_39 | ExprNode | None (ram, 0x684db4, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x684da0 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x684da8 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | call | 0x684dac | 22 |
| expr_45 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x684dac | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x684dac | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x684dac | 25 |
| expr_51 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x684db4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x684db4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | call | 0x684dbc | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x684dbc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x684dbc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x684dbc | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (unique, 0x10000067, 1), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x684dbc | 32 |
| expr_65 | ExprNode | (unique, 0x10000067, 1) (unique, 0x10000065, 1) | — | — |
| stmt_66 | StmtNode | call | 0x684dc4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x684dc4 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x55, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x684dc4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd4, 4) (stack, 0xffffffffffffffd4, 4), (const, 0x55, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x684dc4 | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x55, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x684dd4 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | call | 0x684ddc | 38 |
| expr_77 | ExprNode | None (ram, 0x323100, 8), (register, 0x4000, 8), (stack, 0xffffffffffffffd4, 4... | — | — |
| stmt_78 | StmtNode | assignment | 0x684ddc | 39 |
| expr_79 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x6a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x684de0 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x684df0 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (unique, 0x10000068, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x684df0 | 42 |
| expr_85 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x684df0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x684d58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x684d58 | (unique, 0x10000064, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000064, 1) | (ram, 0xd88608, 1) | inferred |
| 2 | 0x684d74 | if ((ram, 0xd88608, 1)) goto (ram, 0x684d8c, 1) |  | (ram, 0x684d8c, 1), (ram, 0xd88608, 1) | inferred |
| 3 | 0x684d78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 4 | 0x684d80 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x684d84 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 6 | 0x684d84 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | inferred |
| 7 | 0x684d84 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x29, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x29, 4) | inferred |
| 8 | 0x684d84 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x684d8c | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 10 | 0x684d8c | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 11 | 0x684d8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 12 | 0x684d94 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 13 | 0x684d94 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | inferred |
| 14 | 0x684d94 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x36, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x36, 4) | inferred |
| 15 | 0x684d94 | (ram, 0xd88608, 1) = indirect((unique, 0x10000066, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000066, 1), (const, 0x36, 4) | inferred |
| 16 | 0x684d94 | (unique, 0x10000065, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000065, 1) | (ram, 0xd88608, 1) | inferred |
| 17 | 0x684d94 | (unique, 0x10000066, 1) = copy((unique, 0x10000064, 1)) | (unique, 0x10000066, 1) | (unique, 0x10000064, 1) | inferred |
| 18 | 0x684d9c | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 19 | 0x684d9c | if ((unique, 0x31500, 1)) goto (ram, 0x684db4, 1) |  | (ram, 0x684db4, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x684da0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 21 | 0x684da8 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x684dac | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 23 | 0x684dac | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | inferred |
| 24 | 0x684dac | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x49, 4) | inferred |
| 25 | 0x684dac | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 26 | 0x684db4 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 27 | 0x684db4 | (stack, 0xffffffffffffffd4, 4) = phi((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd4, 4) | inferred |
| 28 | 0x684dbc | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4) | inferred |
| 29 | 0x684dbc | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x50, 4) | inferred |
| 30 | 0x684dbc | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x50, 4) | inferred |
| 31 | 0x684dbc | (ram, 0xd88608, 1) = indirect((unique, 0x10000067, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (unique, 0x10000067, 1), (const, 0x50, 4) | inferred |
| 32 | 0x684dbc | (unique, 0x10000067, 1) = copy((unique, 0x10000065, 1)) | (unique, 0x10000067, 1) | (unique, 0x10000065, 1) | inferred |
| 33 | 0x684dc4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 34 | 0x684dc4 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x55, 4) | inferred |
| 35 | 0x684dc4 | (stack, 0xffffffffffffffd4, 4) = indirect((stack, 0xffffffffffffffd4, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffffd4, 4) | (stack, 0xffffffffffffffd4, 4), (const, 0x55, 4) | inferred |
| 36 | 0x684dc4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x55, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x55, 4) | inferred |
| 37 | 0x684dd4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd0, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x0, 1) | inferred |
| 38 | 0x684ddc | (ram, 0x323100, 8)((register, 0x4000, 8), (stack, 0xffffffffffffffd4, 4), (register, 0x108, 1)) |  | (ram, 0x323100, 8), (register, 0x4000, 8), (stack, 0xffffffffffffff... | inferred |
| 39 | 0x684ddc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x6a, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x6a, 4) | inferred |
| 40 | 0x684de0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x684df0 | return (unique, 0x10000068, 8) |  | (const, 0x0, 8), (unique, 0x10000068, 8) | inferred |
| 42 | 0x684df0 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 43 | 0x684df0 | (unique, 0x10000068, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x684d58\n0x684d74"]
    BB1["Block 1\n0x684d78\n0x684d88"]
    BB2["Block 2\n0x684d8c\n0x684d9c"]
    BB3["Block 3\n0x684da0\n0x684db0"]
    BB4["Block 4\n0x684db4\n0x684df0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x684d58 | 0x684d74 | 0 | 2 |
| 1 | 0x684d78 | 0x684d88 | 1 | 1 |
| 2 | 0x684d8c | 0x684d9c | 2 | 2 |
| 3 | 0x684da0 | 0x684db0 | 1 | 1 |
| 4 | 0x684db4 | 0x684df0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x684d58\n0x684d77"]
    BB1["Block 1\n0x684d78\n0x684d8b"]
    BB2["Block 2\n0x684d8c\n0x684d9f"]
    BB3["Block 3\n0x684da0\n0x684db3"]
    BB4["Block 4\n0x684db4\n0x684df3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x684d58 | 0x684d77 | 8 |
| 1 | 0x684d78 | 0x684d8b | 5 |
| 2 | 0x684d8c | 0x684d9f | 5 |
| 3 | 0x684da0 | 0x684db3 | 5 |
| 4 | 0x684db4 | 0x684df3 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x323100, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000068 |

## Call Graph

```mermaid
flowchart LR
    CreateTask["CreateTask"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CreateTask
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    CreateTask -->|"call"| _LoadDataFromWorkBuffer_callee
    operator_new_callee["operator_new"]
    CreateTask -->|"call"| operator_new_callee
    CTaskSimpleDead_callee["CTaskSimpleDead"]
    CreateTask -->|"call"| CTaskSimpleDead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleDead` | `0x328f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684d84` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684d94` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684dac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x684dbc` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x684dc4` | No | Yes | operator_new |
| `CTaskSimpleDead` | `CTaskSimpleDead` | `0x323100` | `0x684ddc` | No | Yes | CTaskSimpleDead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945870` | — | — | DATA | No | Yes |
| `0x328f8c` | CTaskSimpleDead::CreateTask | CTaskSimpleDead | COMPUTED_CALL | Yes | Yes |
| `0x87c330` | — | — | INDIRECTION | No | Yes |
| `0x8e0058` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleDead`

```mermaid
classDiagram
    class CTaskSimpleDead {
        CTaskSimple super_CTaskSimple
        int m_iTimeOfDeath
        uint8:1 m_bFirstTime
        uint8:1 m_bHasDrowned
        uint8:1 m_bBloodPuddleCreated
        CTaskSimpleDead()
        CreateTask()
        CreateTask()
        CTaskSimpleDead()
        virtual ~CTaskSimpleDead()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934828`
