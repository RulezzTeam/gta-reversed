# Function: `CreateTask`

> **Qualified Name:** `CTaskComplexInAirAndLand::CreateTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685070` |
| **Signature** | `CTask * CreateTask(void)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexInAirAndLand` |
| **Class** | `CTaskComplexInAirAndLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x685070` .. `0x685113` |

## Function Metadata

**Comment:**

TaskJumpFall.h:278
DWARF DIE: cfba9f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x685070
 * Qualified namespace: CTaskComplexInAirAndLand
 * Class / struct (namespace): CTaskComplexInAirAndLand
 * Signature: CTask * CreateTask(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexInAirAndLand @ 0x320490 | CTaskComplexInAirAndLand
 * TYPE: char[4] | char[4
 * TYPE: bool | bool
 * TYPE: CTaskComplexInAirAndLand * | CTaskComplexInAirAndLand
 */

/* TaskJumpFall.h:278
   DWARF DIE: cfba9f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTask * CTaskComplexInAirAndLand::CreateTask(void)

{
  bool bVar1;
  CTaskComplexInAirAndLand *this;
  char local_30 [4];
  char local_2c [4];
  undefined1[4] auStack_28 [4];
  undefined1[4] auStack_24 [4];
  
  bVar1 = UseDataFence;
                    /* Unresolved local var: uint8 m_bIsFallingToDeath@[???]
                       Unresolved local var: CTask * task@[???]
                       Unresolved local var: uint8 m_bIsJumping@[???] */
  if (UseDataFence) {
                    /* Begin: inline void ReadDataFence(void)
                       Unresolved local var: short testDataFence@[???]
                       Begin: inline bool LoadDataFromWorkBuffer<short>(short * pData, int32 size)
                        */
    UseDataFence = false;
    CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_28,2);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  UseDataFence = bVar1;
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_2c,1);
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
  this = CTask::operator_new(0x20);
  CTaskComplexInAirAndLand(this,local_2c[0] != '\0',local_30[0] != '\0');
  return (CTask *)this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x685070` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x685070` | **COPY** | `(unique, 0x10000068, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 2 | `0x68508c` | **CBRANCH** | `` | `(ram, 0x6850a4, 1), (ram, 0xd88608, 1)` | Conditional branch based on boolean condition |
| 3 | `0x685090` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x685098` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x68509c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 6 | `0x68509c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x68509c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x68509c` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6850a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6850a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6850a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6850ac` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 13 | `0x6850ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6850ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6850ac` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000006a, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6850ac` | **COPY** | `(unique, 0x10000069, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 17 | `0x6850ac` | **COPY** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000068, 1)` | Direct copy/assignment of a value |
| 18 | `0x6850b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd88608, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x6850b4` | **CBRANCH** | `` | `(ram, 0x6850cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6850b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6850c0` | **COPY** | `(ram, 0xd88608, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 22 | `0x6850c4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 23 | `0x6850c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6850c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6850c4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6850cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6850cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6850d4` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4)` | Direct function call |
| 29 | `0x6850d4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6850d4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6850d4` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(unique, 0x1000006b, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6850d4` | **COPY** | `(unique, 0x1000006b, 1)` | `(unique, 0x10000069, 1)` | Direct copy/assignment of a value |
| 33 | `0x6850dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 34 | `0x6850dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6850dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6850dc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6850ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x6850f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffffd0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x6850fc` | **CALL** | `` | `(ram, 0x320490, 8), (register, 0x4000, 8), (register, 0x108, 1), (reg...` | Direct function call |
| 40 | `0x6850fc` | **INDIRECT** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x685100` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x685110` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000006c, 8)` | Return from current function |
| 43 | `0x685110` | **COPY** | `(ram, 0xd88608, 1)` | `(ram, 0xd88608, 1)` | Direct copy/assignment of a value |
| 44 | `0x685110` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 323 | 330 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 323 | 330 | 7 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 324 | 330 | 6 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 324 | 329 | 5 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 325 | 329 | 4 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 326 | 329 | 3 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 326 | 327 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 96 | 327 | 231 |
| bVar1 | (unique, 0x10000068, 1) | ? | — | 378 | 380 | 2 |
| bVar1 | (unique, 0x10000069, 1) | ? | — | 379 | 381 | 2 |
| this | (register, 0x4000, 8) | ? | — | 83 | 117 | 34 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 315 | 322 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 315 | 322 | 7 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 316 | 322 | 6 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 316 | 321 | 5 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 317 | 321 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 318 | 321 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 318 | 319 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | ? | — | 108 | 319 | 211 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_2c | (stack, 0xffffffffffffffd4, 1) | 0x6850a4 | INDIRECT@0x6850ac |
| local_2c | (stack, 0xffffffffffffffd4, 1) | 0x6850cc | INDIRECT@0x6850d4 |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x6850a4 | INDIRECT@0x6850ac |
| local_30 | (stack, 0xffffffffffffffd0, 1) | 0x6850cc | INDIRECT@0x6850d4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 41

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x685070 | — |
| block_1 | BlockNode | B1 | 0x685090 | — |
| block_2 | BlockNode | B2 | 0x6850a4 | — |
| block_3 | BlockNode | B3 | 0x6850b8 | — |
| block_4 | BlockNode | B4 | 0x6850cc | — |
| stmt_0 | StmtNode | assignment | 0x685070 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x685070 | 1 |
| expr_3 | ExprNode | (unique, 0x10000068, 1) (ram, 0xd88608, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x68508c | 2 |
| expr_5 | ExprNode | None (ram, 0x6850a4, 1), (ram, 0xd88608, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x685090 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x685098 | 4 |
| expr_9 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x68509c | 5 |
| expr_11 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x68509c | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x68509c | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x68509c | 8 |
| expr_17 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6850a4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x6850a4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x6850a4 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6850ac | 12 |
| expr_25 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6850ac | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6850ac | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x36, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6850ac | 15 |
| expr_31 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000006a, 1), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6850ac | 16 |
| expr_33 | ExprNode | (unique, 0x10000069, 1) (ram, 0xd88608, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6850ac | 17 |
| expr_35 | ExprNode | (unique, 0x1000006a, 1) (unique, 0x10000068, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6850b4 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (ram, 0xd88608, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x6850b4 | 19 |
| expr_39 | ExprNode | None (ram, 0x6850cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6850b8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6850c0 | 21 |
| expr_43 | ExprNode | (ram, 0xd88608, 1) (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6850c4 | 22 |
| expr_45 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6850c4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6850c4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x49, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6850c4 | 25 |
| expr_51 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x49, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6850cc | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x6850cc | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | call | 0x6850d4 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6850d4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6850d4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6850d4 | 31 |
| expr_63 | ExprNode | (ram, 0xd88608, 1) (unique, 0x1000006b, 1), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6850d4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x10000069, 1) | — | — |
| stmt_66 | StmtNode | call | 0x6850dc | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6850dc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffd0, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6850dc | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6850dc | 36 |
| expr_73 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6850ec | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6850f4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffffd0, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6850fc | 39 |
| expr_79 | ExprNode | None (ram, 0x320490, 8), (register, 0x4000, 8), (register, 0x108, 1), (regist... | — | — |
| stmt_80 | StmtNode | assignment | 0x6850fc | 40 |
| expr_81 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1), (const, 0x74, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x685100 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | return | 0x685110 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (unique, 0x1000006c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x685110 | 43 |
| expr_87 | ExprNode | (ram, 0xd88608, 1) (ram, 0xd88608, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x685110 | 44 |
| expr_89 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x685070 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x685070 | (unique, 0x10000068, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000068, 1) | (ram, 0xd88608, 1) | inferred |
| 2 | 0x68508c | if ((ram, 0xd88608, 1)) goto (ram, 0x6850a4, 1) |  | (ram, 0x6850a4, 1), (ram, 0xd88608, 1) | inferred |
| 3 | 0x685090 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 4 | 0x685098 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x68509c | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 6 | 0x68509c | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x29, 4) | inferred |
| 7 | 0x68509c | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x29, 4) | inferred |
| 8 | 0x68509c | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x29, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x29, 4) | inferred |
| 9 | 0x6850a4 | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 10 | 0x6850a4 | (stack, 0xffffffffffffffd4, 1) = phi((stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd4, 1)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd4, 1) | inferred |
| 11 | 0x6850a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd4, 8) | inferred |
| 12 | 0x6850ac | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 13 | 0x6850ac | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x36, 4) | inferred |
| 14 | 0x6850ac | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x36, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x36, 4) | inferred |
| 15 | 0x6850ac | (ram, 0xd88608, 1) = indirect((unique, 0x1000006a, 1), (const, 0x36, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000006a, 1), (const, 0x36, 4) | inferred |
| 16 | 0x6850ac | (unique, 0x10000069, 1) = copy((ram, 0xd88608, 1)) | (unique, 0x10000069, 1) | (ram, 0xd88608, 1) | inferred |
| 17 | 0x6850ac | (unique, 0x1000006a, 1) = copy((unique, 0x10000068, 1)) | (unique, 0x1000006a, 1) | (unique, 0x10000068, 1) | inferred |
| 18 | 0x6850b4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd88608, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd88608, 1), (const, 0x0, 1) | inferred |
| 19 | 0x6850b4 | if ((unique, 0x31500, 1)) goto (ram, 0x6850cc, 1) |  | (ram, 0x6850cc, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x6850b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 21 | 0x6850c0 | (ram, 0xd88608, 1) = copy((const, 0x0, 1)) | (ram, 0xd88608, 1) | (const, 0x0, 1) | inferred |
| 22 | 0x6850c4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x2, 4) | inferred |
| 23 | 0x6850c4 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x49, 4) | inferred |
| 24 | 0x6850c4 | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x49, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x49, 4) | inferred |
| 25 | 0x6850c4 | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x49, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x49, 4) | inferred |
| 26 | 0x6850cc | (stack, 0xffffffffffffffd0, 1) = phi((stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (stack, 0xffffffffffffffd0, 1) | inferred |
| 27 | 0x6850cc | (stack, 0xffffffffffffffd4, 1) = phi((stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd4, 1)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (stack, 0xffffffffffffffd4, 1) | inferred |
| 28 | 0x6850d4 | (ram, 0x3232b0, 8)((register, 0x8, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (register, 0x8, 8), (const, 0x1, 4) | inferred |
| 29 | 0x6850d4 | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x50, 4) | inferred |
| 30 | 0x6850d4 | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x50, 4) | inferred |
| 31 | 0x6850d4 | (ram, 0xd88608, 1) = indirect((unique, 0x1000006b, 1), (const, 0x50, 4)) | (ram, 0xd88608, 1) | (unique, 0x1000006b, 1), (const, 0x50, 4) | inferred |
| 32 | 0x6850d4 | (unique, 0x1000006b, 1) = copy((unique, 0x10000069, 1)) | (unique, 0x1000006b, 1) | (unique, 0x10000069, 1) | inferred |
| 33 | 0x6850dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 34 | 0x6850dc | (stack, 0xffffffffffffffd0, 1) = indirect((stack, 0xffffffffffffffd0, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffffd0, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x53, 4) | inferred |
| 35 | 0x6850dc | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x53, 4) | inferred |
| 36 | 0x6850dc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x53, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x53, 4) | inferred |
| 37 | 0x6850ec | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd4, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x0, 1) | inferred |
| 38 | 0x6850f4 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffffd0, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (stack, 0xffffffffffffffd0, 1), (const, 0x0, 1) | inferred |
| 39 | 0x6850fc | (ram, 0x320490, 8)((register, 0x4000, 8), (register, 0x108, 1), (register, 0x108, 1)) |  | (ram, 0x320490, 8), (register, 0x4000, 8), (register, 0x108, 1), (r... | inferred |
| 40 | 0x6850fc | (ram, 0xd88608, 1) = indirect((ram, 0xd88608, 1), (const, 0x74, 4)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1), (const, 0x74, 4) | inferred |
| 41 | 0x685100 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x685110 | return (unique, 0x1000006c, 8) |  | (const, 0x0, 8), (unique, 0x1000006c, 8) | inferred |
| 43 | 0x685110 | (ram, 0xd88608, 1) = copy((ram, 0xd88608, 1)) | (ram, 0xd88608, 1) | (ram, 0xd88608, 1) | inferred |
| 44 | 0x685110 | (unique, 0x1000006c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x685070\n0x68508c"]
    BB1["Block 1\n0x685090\n0x6850a0"]
    BB2["Block 2\n0x6850a4\n0x6850b4"]
    BB3["Block 3\n0x6850b8\n0x6850c8"]
    BB4["Block 4\n0x6850cc\n0x685110"]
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
| 0 | 0x685070 | 0x68508c | 0 | 2 |
| 1 | 0x685090 | 0x6850a0 | 1 | 1 |
| 2 | 0x6850a4 | 0x6850b4 | 2 | 2 |
| 3 | 0x6850b8 | 0x6850c8 | 1 | 1 |
| 4 | 0x6850cc | 0x685110 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x685070\n0x68508f"]
    BB1["Block 1\n0x685090\n0x6850a3"]
    BB2["Block 2\n0x6850a4\n0x6850b7"]
    BB3["Block 3\n0x6850b8\n0x6850cb"]
    BB4["Block 4\n0x6850cc\n0x685113"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x685070 | 0x68508f | 8 |
| 1 | 0x685090 | 0x6850a3 | 5 |
| 2 | 0x6850a4 | 0x6850b7 | 5 |
| 3 | 0x6850b8 | 0x6850cb | 5 |
| 4 | 0x6850cc | 0x685113 | 18 |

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
| call_arg | callee: (ram, 0x320490, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000006c |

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
    CTaskComplexInAirAndLand_callee["CTaskComplexInAirAndLand"]
    CreateTask -->|"call"| CTaskComplexInAirAndLand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskComplexInAirAndLand` | `0x321e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x68509c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6850ac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6850c4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6850d4` | No | Yes | _LoadDataFromWorkBuffer |
| `operator_new` | `CTask` | `0x32c460` | `0x6850dc` | No | Yes | operator_new |
| `CTaskComplexInAirAndLand` | `CTaskComplexInAirAndLand` | `0x320490` | `0x6850fc` | No | Yes | CTaskComplexInAirAndLand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ff0` | — | — | DATA | No | Yes |
| `0x321e8c` | CTaskComplexInAirAndLand::CreateTask | CTaskComplexInAirAndLand | COMPUTED_CALL | Yes | Yes |
| `0x87c358` | — | — | INDIRECTION | No | Yes |
| `0x8e00f8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexInAirAndLand`

```mermaid
classDiagram
    class CTaskComplexInAirAndLand {
        CTaskComplex super_CTaskComplex
        uint8 m_bIsJumping
        uint8 m_bIsFallingToDeath
        uint8 m_bDisableClimb
        CTaskComplexInAirAndLand()
        CreateTask()
        CreateTask()
        CTaskComplexInAirAndLand()
        virtual ~CTaskComplexInAirAndLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a3a8`
