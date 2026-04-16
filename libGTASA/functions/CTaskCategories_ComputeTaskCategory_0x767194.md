# Function: `ComputeTaskCategory`

> **Qualified Name:** `CTaskCategories::ComputeTaskCategory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767194` |
| **Signature** | `uint8 ComputeTaskCategory(CTask * pTask)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CTaskCategories` |
| **Class** | `CTaskCategories` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x767194` .. `0x76720f` |

## Function Metadata

**Comment:**

TaskTypes.cpp:9
DWARF DIE: 108ffe2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767194
 * Qualified namespace: CTaskCategories
 * Class / struct (namespace): CTaskCategories
 * Signature: uint8 ComputeTaskCategory(CTask * pTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: int | int
 */

/* TaskTypes.cpp:9
   DWARF DIE: 108ffe2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint8 CTaskCategories::ComputeTaskCategory(CTask *pTask)

{
  uint8 uVar1;
  int iVar2;
  uint8 uVar3;
  
                    /* Unresolved local var: bool bIsKillPlayerTask@[???]
                       Unresolved local var: bool bIsKillPedTask@[???]
                       Unresolved local var: uint8 iTaskCategory@[???]
                       Unresolved local var: bool bIsFollowPlayerTask@[???]
                       Unresolved local var: bool bIsFollowPedTask@[???]
                       Unresolved local var: bool bIsFleePlayerTask@[???]
                       Unresolved local var: bool bIsFleePedTask@[???] */
                    /* Begin: inline void IsKillPedTask(CTask * pTask, bool * bIsKillPedTask, bool *
                       bIsKillPlayerTask)
                       Unresolved local var: int iTaskType@[???] */
  iVar2 = (*pTask->_vptr_CTask[5])();
                    /* Begin: inline void IsKillPedTask(CTask * pTask, bool * bIsKillPedTask, bool *
                       bIsKillPlayerTask)
                       Unresolved local var: int iTaskType@[???] */
  uVar3 = '\x04';
  if (2 < iVar2 - 0x3fbU) {
    uVar3 = '\x01';
  }
  iVar2 = (*pTask->_vptr_CTask[5])(pTask);
                    /* Begin: inline void IsKillPedTask(CTask * pTask, bool * bIsKillPedTask, bool *
                       bIsKillPlayerTask)
                       Unresolved local var: int iTaskType@[???] */
  uVar1 = '\x02';
  if (2 < iVar2 - 0x3fbU) {
    uVar1 = uVar3;
  }
  iVar2 = (*pTask->_vptr_CTask[5])(pTask);
  uVar3 = '\x04';
  if (2 < iVar2 - 0x3fbU) {
    uVar3 = uVar1;
  }
  return uVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7671a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 1 | `0x7671a8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7671ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7671ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7671b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 5 | `0x7671b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 6 | `0x7671b4` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7671b8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3fb, 4)` | Integer subtraction |
| 8 | `0x7671bc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 9 | `0x7671c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x7671c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7671cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7671cc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 13 | `0x7671cc` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 14 | `0x7671cc` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x40a0, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7671cc` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x7671d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x7671d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 18 | `0x7671d4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7671d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3fb, 4)` | Integer subtraction |
| 20 | `0x7671dc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 21 | `0x7671e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x7671e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7671ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7671ec` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000005c, 1), (unique, 0x1000005d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7671ec` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 26 | `0x7671ec` | **COPY** | `(unique, 0x1000005c, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 27 | `0x7671ec` | **COPY** | `(unique, 0x1000005d, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 28 | `0x7671f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x7671f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3fb, 4)` | Integer subtraction |
| 30 | `0x7671f8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 31 | `0x7671fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7671fc` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x1000005a, 1), (unique, 0x1000005b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7671fc` | **COPY** | `(unique, 0x1000005a, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 34 | `0x7671fc` | **COPY** | `(unique, 0x1000005b, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 35 | `0x76720c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x76720c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTask | (register, 0x4000, 8) | ? | — | 56 | 237 | 181 |
| uVar1 | (unique, 0x3b200, 1) | ? | — | 210 | 242 | 32 |
| uVar1 | (unique, 0x1000005c, 1) | ? | — | 210 | 243 | 33 |
| uVar1 | (unique, 0x1000005d, 1) | ? | — | 210 | 244 | 34 |
| uVar3 | (unique, 0x3b200, 1) | ? | — | 156 | 209 | 53 |
| uVar3 | (unique, 0x3c500, 1) | ? | — | 214 | 244 | 30 |
| uVar3 | (unique, 0x3c500, 1) | ? | — | 214 | 215 | 1 |
| uVar3 | (unique, 0x1000005a, 1) | ? | — | 209 | 241 | 32 |
| uVar3 | (unique, 0x1000005b, 1) | ? | — | 209 | 242 | 33 |
| uVar3 | (register, 0x40a0, 1) | ? | — | 213 | 214 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 29 | 32 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 56 | 59 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 82 | 83 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTask | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 1) | 0x7671ec | COPY@0x7671fc |
| uVar3 | (unique, 0x3b200, 1) | 0x7671fc | COPY@0x76720c |
| uVar3 | (unique, 0x3c500, 1) | 0x7671cc | COPY@0x7671ec |

### SSA Def-Use Graph

Nodes: 13 | Edges: 29

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767194 | — |
| block_1 | BlockNode | B1 | 0x7671cc | — |
| block_2 | BlockNode | B2 | 0x7671cc | — |
| block_3 | BlockNode | B3 | 0x7671ec | — |
| block_4 | BlockNode | B4 | 0x7671ec | — |
| block_5 | BlockNode | B5 | 0x7671fc | — |
| block_6 | BlockNode | B6 | 0x7671fc | — |
| stmt_0 | StmtNode | load | 0x7671a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7671a8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7671ac | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7671ac | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7671b0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7671b4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7671b4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7671b8 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3fb, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7671bc | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x7671c4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7671c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7671cc | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7671cc | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 1) (const, 0x4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7671cc | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 1) (const, 0x4, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7671cc | 14 |
| expr_29 | ExprNode | (unique, 0x3c500, 1) (register, 0x40a0, 1), (unique, 0x3c500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7671cc | 15 |
| expr_31 | ExprNode | (unique, 0x3c500, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7671d0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7671d4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7671d4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7671d8 | 19 |
| expr_39 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3fb, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7671dc | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | load | 0x7671e4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7671e4 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7671ec | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7671ec | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000005c, 1), (unique, 0x1000005d, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7671ec | 25 |
| expr_51 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7671ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000005c, 1) (register, 0x4048, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7671ec | 27 |
| expr_55 | ExprNode | (unique, 0x1000005d, 1) (unique, 0x3c500, 1) | — | — |
| stmt_56 | StmtNode | call | 0x7671f0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7671f4 | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x3fb, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7671f8 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7671fc | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7671fc | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 1) (unique, 0x1000005a, 1), (unique, 0x1000005b, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7671fc | 33 |
| expr_67 | ExprNode | (unique, 0x1000005a, 1) (register, 0x40a0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7671fc | 34 |
| expr_69 | ExprNode | (unique, 0x1000005b, 1) (unique, 0x3b200, 1) | — | — |
| stmt_70 | StmtNode | return | 0x76720c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x76720c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (unique, 0x3b200, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7671a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 1 | 0x7671a8 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7671ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7671ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7671b0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 5 | 0x7671b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 6 | 0x7671b4 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7671b8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3fb, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3fb, 4) | exact |
| 8 | 0x7671bc | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 9 | 0x7671c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x7671c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x7671cc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 12 | 0x7671cc | (register, 0x40a0, 1) = copy((const, 0x4, 1)) | (register, 0x40a0, 1) | (const, 0x4, 1) | inferred |
| 13 | 0x7671cc | (register, 0x40a0, 1) = copy((const, 0x4, 1)) | (register, 0x40a0, 1) | (const, 0x4, 1) | inferred |
| 14 | 0x7671cc | (unique, 0x3c500, 1) = phi((register, 0x40a0, 1), (unique, 0x3c500, 1)) | (unique, 0x3c500, 1) | (register, 0x40a0, 1), (unique, 0x3c500, 1) | inferred |
| 15 | 0x7671cc | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x7671d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x7671d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 18 | 0x7671d4 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7671d8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3fb, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3fb, 4) | exact |
| 20 | 0x7671dc | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 21 | 0x7671e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x7671e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 23 | 0x7671ec | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 24 | 0x7671ec | (unique, 0x3b200, 1) = phi((unique, 0x1000005c, 1), (unique, 0x1000005d, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000005c, 1), (unique, 0x1000005d, 1) | inferred |
| 25 | 0x7671ec | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 26 | 0x7671ec | (unique, 0x1000005c, 1) = copy((register, 0x4048, 1)) | (unique, 0x1000005c, 1) | (register, 0x4048, 1) | inferred |
| 27 | 0x7671ec | (unique, 0x1000005d, 1) = copy((unique, 0x3c500, 1)) | (unique, 0x1000005d, 1) | (unique, 0x3c500, 1) | inferred |
| 28 | 0x7671f0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x7671f4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3fb, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3fb, 4) | exact |
| 30 | 0x7671f8 | (register, 0x105, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 31 | 0x7671fc | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 32 | 0x7671fc | (unique, 0x3b200, 1) = phi((unique, 0x1000005a, 1), (unique, 0x1000005b, 1)) | (unique, 0x3b200, 1) | (unique, 0x1000005a, 1), (unique, 0x1000005b, 1) | inferred |
| 33 | 0x7671fc | (unique, 0x1000005a, 1) = copy((register, 0x40a0, 1)) | (unique, 0x1000005a, 1) | (register, 0x40a0, 1) | inferred |
| 34 | 0x7671fc | (unique, 0x1000005b, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x1000005b, 1) | (unique, 0x3b200, 1) | inferred |
| 35 | 0x76720c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x76720c | (register, 0x4000, 1) = copy((unique, 0x3b200, 1)) | (register, 0x4000, 1) | (unique, 0x3b200, 1) | inferred |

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
    BB0["Block 0\n0x767194\n0x7671cc"]
    BB1["Block 1\n0x7671cc\n0x7671cc"]
    BB2["Block 2\n0x7671cc\n0x7671ec"]
    BB3["Block 3\n0x7671ec\n0x7671ec"]
    BB4["Block 4\n0x7671ec\n0x7671fc"]
    BB5["Block 5\n0x7671fc\n0x7671fc"]
    BB6["Block 6\n0x7671fc\n0x76720c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767194 | 0x7671cc | 0 | 2 |
| 1 | 0x7671cc | 0x7671cc | 1 | 1 |
| 2 | 0x7671cc | 0x7671ec | 2 | 2 |
| 3 | 0x7671ec | 0x7671ec | 1 | 1 |
| 4 | 0x7671ec | 0x7671fc | 2 | 2 |
| 5 | 0x7671fc | 0x7671fc | 1 | 1 |
| 6 | 0x7671fc | 0x76720c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x767194\n0x76720f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767194 | 0x76720f | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTask | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ComputeTaskCategory["ComputeTaskCategory"]
    ComputeTaskCategory_caller["ComputeTaskCategory"]
    ComputeTaskCategory_caller --> ComputeTaskCategory
    None_callee[""]
    ComputeTaskCategory --->|"indirect"| None_callee
    None_callee[""]
    ComputeTaskCategory --->|"indirect"| None_callee
    None_callee[""]
    ComputeTaskCategory --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeTaskCategory` | `CTaskCategories` | `0x3297e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7671b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7671d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7671f0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ca0` | — | — | DATA | No | Yes |
| `0x3297ec` | CTaskCategories::ComputeTaskCategory | CTaskCategories | COMPUTED_CALL | Yes | Yes |
| `0x884490` | — | — | INDIRECTION | No | Yes |
| `0x901538` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskCategories::ComputeTaskCategory | CTaskCategories | WRITE | Yes | Yes |

## Class Context: `CTaskCategories`

```mermaid
classDiagram
    class CTaskCategories {
        undefined ?
        IsFollowPedTask()
        IsKillPedTask()
        ComputeTaskCategory()
        ComputeTaskCategory()
        IsKillPedTask()
    }
    note "No inheritance relations found"
```

