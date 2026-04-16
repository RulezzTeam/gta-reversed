# Function: `GetAvailableSlot`

> **Qualified Name:** `CTaskSequences::GetAvailableSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f53d0` |
| **Signature** | `int32 GetAvailableSlot(Bool8 bSequenceForMission)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTaskSequences` |
| **Class** | `CTaskSequences` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x6f53d0` .. `0x6f542f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3857
DWARF DIE: edea05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f53d0
 * Qualified namespace: CTaskSequences
 * Class / struct (namespace): CTaskSequences
 * Signature: int32 GetAvailableSlot(Bool8 bSequenceForMission)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: CTask * * | CTask
 */

/* TaskBasic.cpp:3857
   DWARF DIE: edea05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CTaskSequences::GetAvailableSlot(Bool8 bSequenceForMission)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  CTask **ppCVar4;
  
                    /* Unresolved local var: int32 iSequenceID@[DW_OP_constu: 18446744073709551615;
                       DW_OP_stack_value]
                       Unresolved local var: int32 StartIndex@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 EndIndex@[???] */
  uVar3 = 0x20;
  uVar1 = 0;
  if (bSequenceForMission != '\0') {
    uVar1 = uVar3;
  }
  uVar2 = (ulong)uVar1;
  if (bSequenceForMission != '\0') {
    uVar3 = 0x40;
  }
  if (uVar1 < uVar3) {
    ppCVar4 = ms_taskSequence[uVar1].m_tasks;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskComplexSequence * sequence@[???]
                       Begin: inline int IsEmpty(CTaskComplexSequence * this) */
      if ((ms_bIsOpened[uVar2] == false) && (*ppCVar4 == (CTask *)0x0)) goto LAB_006f542c;
      uVar2 = uVar2 + 1;
      ppCVar4 = ppCVar4 + 0xe;
    } while ((long)uVar2 < (long)(ulong)uVar3);
  }
  uVar2 = 0xffffffff;
LAB_006f542c:
  return (int32)uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f53d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x6f53dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x6f53dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6f53dc` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x6f53dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6f53dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 6 | `0x6f53dc` | **COPY** | `(unique, 0x10000044, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 7 | `0x6f53dc` | **COPY** | `(unique, 0x10000048, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 8 | `0x6f53e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6f53e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6f53e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6f53e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 12 | `0x6f53e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 13 | `0x6f53e8` | **CBRANCH** | `` | `(ram, 0x6f5428, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f53f8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x6f5404` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f5404` | **PTRADD** | `(unique, 0x10000034, 8)` | `(unique, 0x10000014, 8), (unique, 0x83300, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6f5404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000034, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6f5408` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6f5408` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x6f5408` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6f5408` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6f5408` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(const, 0x0, 8), (const, 0xd9cb50, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f540c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x6f540c` | **CBRANCH** | `` | `(ram, 0x6f5418, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6f5410` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 26 | `0x6f5414` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x6f5414` | **CBRANCH** | `` | `(ram, 0x6f542c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6f5418` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x6f5420` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6f5424` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000004c, 8), (unique, 0x10000054, 8)` | Signed integer less-than (<) |
| 31 | `0x6f5424` | **CBRANCH** | `` | `(ram, 0x6f5408, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6f5424` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x6f5424` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 34 | `0x6f5428` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 35 | `0x6f542c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x6f542c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x6f542c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSequenceForMission | (register, 0x4000, 1) | ? | — | 2 | 2 | 0 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 63 | 205 | 142 |
| uVar2 | (register, 0x4000, 8) | ? | — | 168 | 171 | 3 |
| uVar2 | (register, 0x4000, 8) | ? | — | 51 | 171 | 120 |
| uVar2 | (register, 0x4000, 8) | ? | — | 13 | 170 | 157 |
| uVar2 | (register, 0x4000, 8) | ? | — | 85 | 171 | 86 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 13 | 126 | 113 |
| uVar1 | (unique, 0x10000044, 4) | ? | — | 126 | 203 | 77 |
| uVar1 | (unique, 0x10000048, 4) | ? | — | 126 | 204 | 78 |
| ppCVar4 | (unique, 0x23700, 8) | ? | — | 179 | 202 | 23 |
| ppCVar4 | (unique, 0x23700, 8) | ? | — | 179 | 200 | 21 |
| ppCVar4 | (register, 0x4048, 8) | ? | — | 57 | 200 | 143 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 17 | 125 | 108 |
| uVar3 | (register, 0x4040, 4) | ? | — | 125 | 204 | 79 |
| uVar3 | (register, 0x4048, 4) | ? | — | 125 | 177 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSequenceForMission | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 8) | 0x6f542c | SUBPIECE@0x6f542c |
| uVar2 | (register, 0x4000, 8) | 0x6f5408 | PTRADD@0x6f5408, INT_ADD@0x6f5418, MULTIEQUAL@0x6f542c |
| uVar1 | (unique, 0x3b200, 4) | 0x6f53dc | INT_ZEXT@0x6f53dc, INT_LESS@0x6f53e4, INT_ZEXT@0x6f53f8 |
| ppCVar4 | (register, 0x4048, 8) | 0x6f5408 | LOAD@0x6f5410, PTRADD@0x6f5420 |
| uVar3 | (unique, 0x3b200, 4) | 0x6f53e0 | INT_ZEXT@0x6f53e0, INT_LESS@0x6f53e4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 37

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f53d0 | — |
| block_1 | BlockNode | B1 | 0x6f53dc | — |
| block_2 | BlockNode | B2 | 0x6f53dc | — |
| block_3 | BlockNode | B3 | 0x6f53e0 | — |
| block_4 | BlockNode | B4 | 0x6f53e0 | — |
| block_5 | BlockNode | B5 | 0x6f53ec | — |
| block_6 | BlockNode | B6 | 0x6f5408 | — |
| block_7 | BlockNode | B7 | 0x6f5410 | — |
| block_8 | BlockNode | B8 | 0x6f5418 | — |
| block_9 | BlockNode | B9 | 0x6f5428 | — |
| block_10 | BlockNode | B10 | 0x6f542c | — |
| stmt_0 | StmtNode | assignment | 0x6f53d0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f53dc | 1 |
| expr_3 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6f53dc | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f53dc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x3b200, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f53dc | 4 |
| expr_9 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000044, 4), (unique, 0x10000048, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f53dc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f53dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 4) (unique, 0x3b200, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f53dc | 7 |
| expr_15 | ExprNode | (unique, 0x10000048, 4) (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6f53e0 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f53e0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f53e0 | 10 |
| expr_21 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f53e0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (const, 0x40, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f53e4 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6f53e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f5428, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f53f8 | 14 |
| expr_29 | ExprNode | (unique, 0x83300, 8) (unique, 0x3b200, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f5404 | 15 |
| expr_31 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f5404 | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000014, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_34 | StmtNode | assignment | 0x6f5404 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000034, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f5408 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | load | 0x6f5408 | 19 |
| expr_39 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f5408 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f5408 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f5408 | 22 |
| expr_45 | ExprNode | (unique, 0x1000000c, 8) (const, 0x0, 8), (const, 0xd9cb50, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f540c | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x6f540c | 24 |
| expr_49 | ExprNode | None (ram, 0x6f5418, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6f5410 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f5414 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6f5414 | 27 |
| expr_55 | ExprNode | None (ram, 0x6f542c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f5418 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f5420 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f5424 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x6f5424 | 31 |
| expr_63 | ExprNode | None (ram, 0x6f5408, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f5424 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f5424 | 33 |
| expr_67 | ExprNode | (unique, 0x10000054, 8) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f5428 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0xffffffff, 8) | — | — |
| stmt_70 | StmtNode | return | 0x6f542c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f542c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f542c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f53d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 1 | 0x6f53dc | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x6f53dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x6f53dc | (register, 0x4000, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4000, 8) | (unique, 0x3b200, 4) | inferred |
| 4 | 0x6f53dc | (unique, 0x3b200, 4) = phi((unique, 0x10000044, 4), (unique, 0x10000048, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000044, 4), (unique, 0x10000048, 4) | inferred |
| 5 | 0x6f53dc | (register, 0x4040, 4) = copy((const, 0x20, 4)) | (register, 0x4040, 4) | (const, 0x20, 4) | inferred |
| 6 | 0x6f53dc | (unique, 0x10000044, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000044, 4) | (unique, 0x3b200, 4) | inferred |
| 7 | 0x6f53dc | (unique, 0x10000048, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000048, 4) | (register, 0x4040, 4) | inferred |
| 8 | 0x6f53e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x6f53e0 | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 10 | 0x6f53e0 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 11 | 0x6f53e0 | (register, 0x4048, 4) = copy((const, 0x40, 4)) | (register, 0x4048, 4) | (const, 0x40, 4) | inferred |
| 12 | 0x6f53e4 | (register, 0x105, 1) = int_less((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x105, 1) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 13 | 0x6f53e8 | if ((register, 0x105, 1)) goto (ram, 0x6f5428, 1) |  | (ram, 0x6f5428, 1), (register, 0x105, 1) | inferred |
| 14 | 0x6f53f8 | (unique, 0x83300, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x83300, 8) | (unique, 0x3b200, 4) | inferred |
| 15 | 0x6f5404 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 16 | 0x6f5404 | (unique, 0x10000034, 8) = ptradd((unique, 0x10000014, 8), (unique, 0x83300, 8), (const, 0x70, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000014, 8), (unique, 0x83300, 8), (const, 0x70, 8) | inferred |
| 17 | 0x6f5404 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000034, 8), (const, 0x20, 8) | inferred |
| 18 | 0x6f5408 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000c, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 19 | 0x6f5408 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x6f5408 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x6f5408 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x6f5408 | (unique, 0x1000000c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb50, 8)) | (unique, 0x1000000c, 8) | (const, 0x0, 8), (const, 0xd9cb50, 8) | inferred |
| 23 | 0x6f540c | (unique, 0x31300, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 24 | 0x6f540c | if ((unique, 0x31300, 1)) goto (ram, 0x6f5418, 1) |  | (ram, 0x6f5418, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x6f5410 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 26 | 0x6f5414 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6f5414 | if ((unique, 0x31600, 1)) goto (ram, 0x6f542c, 1) |  | (ram, 0x6f542c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x6f5418 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 29 | 0x6f5420 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6f5424 | (unique, 0x2400, 1) = int_sless((unique, 0x1000004c, 8), (unique, 0x10000054, 8)) | (unique, 0x2400, 1) | (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | inferred |
| 31 | 0x6f5424 | if ((unique, 0x2400, 1)) goto (ram, 0x6f5408, 1) |  | (ram, 0x6f5408, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x6f5424 | (unique, 0x1000004c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000004c, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6f5424 | (unique, 0x10000054, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000054, 8) | (register, 0x4040, 8) | inferred |
| 34 | 0x6f5428 | (register, 0x4000, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffff, 8) | inferred |
| 35 | 0x6f542c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x6f542c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x6f542c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6f53d0\n0x6f53dc"]
    BB1["Block 1\n0x6f53dc\n0x6f53dc"]
    BB2["Block 2\n0x6f53dc\n0x6f53e0"]
    BB3["Block 3\n0x6f53e0\n0x6f53e0"]
    BB4["Block 4\n0x6f53e0\n0x6f53e8"]
    BB5["Block 5\n0x6f53ec\n0x6f5404"]
    BB6["Block 6\n0x6f5408\n0x6f540c"]
    BB7["Block 7\n0x6f5410\n0x6f5414"]
    BB8["Block 8\n0x6f5418\n0x6f5424"]
    BB9["Block 9\n0x6f5428\n0x6f5428"]
    BB10["Block 10\n0x6f542c\n0x6f542c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f53d0 | 0x6f53dc | 0 | 2 |
| 1 | 0x6f53dc | 0x6f53dc | 1 | 1 |
| 2 | 0x6f53dc | 0x6f53e0 | 2 | 2 |
| 3 | 0x6f53e0 | 0x6f53e0 | 1 | 1 |
| 4 | 0x6f53e0 | 0x6f53e8 | 2 | 2 |
| 5 | 0x6f53ec | 0x6f5404 | 1 | 1 |
| 6 | 0x6f5408 | 0x6f540c | 2 | 2 |
| 7 | 0x6f5410 | 0x6f5414 | 1 | 2 |
| 8 | 0x6f5418 | 0x6f5424 | 2 | 2 |
| 9 | 0x6f5428 | 0x6f5428 | 2 | 1 |
| 10 | 0x6f542c | 0x6f542c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6f53d0\n0x6f53eb"]
    BB1["Block 1\n0x6f53ec\n0x6f5407"]
    BB2["Block 2\n0x6f5408\n0x6f540f"]
    BB3["Block 3\n0x6f5410\n0x6f5417"]
    BB4["Block 4\n0x6f5418\n0x6f5427"]
    BB5["Block 5\n0x6f5428\n0x6f542b"]
    BB6["Block 6\n0x6f542c\n0x6f542f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f53d0 | 0x6f53eb | 7 |
| 1 | 0x6f53ec | 0x6f5407 | 7 |
| 2 | 0x6f5408 | 0x6f540f | 2 |
| 3 | 0x6f5410 | 0x6f5417 | 2 |
| 4 | 0x6f5418 | 0x6f5427 | 4 |
| 5 | 0x6f5428 | 0x6f542b | 1 |
| 6 | 0x6f542c | 0x6f542f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 4 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSequenceForMission | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAvailableSlot["GetAvailableSlot"]
    GetAvailableSlot_caller["GetAvailableSlot"]
    GetAvailableSlot_caller --> GetAvailableSlot
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAvailableSlot` | `CTaskSequences` | `0x3200d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941118` | — | — | DATA | No | Yes |
| `0x3200dc` | CTaskSequences::GetAvailableSlot | CTaskSequences | COMPUTED_CALL | Yes | Yes |
| `0x87fb28` | — | — | INDIRECTION | No | Yes |
| `0x8ee7a8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSequences`

```mermaid
classDiagram
    class CTaskSequences {
        undefined ?
        Init()
        CleanUpForShutdown()
        Save()
        GetAvailableSlot()
        Load()
    }
    note "No inheritance relations found"
```

