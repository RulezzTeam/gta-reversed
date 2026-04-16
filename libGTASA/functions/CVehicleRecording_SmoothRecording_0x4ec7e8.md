# Function: `SmoothRecording`

> **Qualified Name:** `CVehicleRecording::SmoothRecording`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ec7e8` |
| **Signature** | `void SmoothRecording(Int32 Index)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x4ec7e8` .. `0x4ec84f` |

## Function Metadata

**Comment:**

record.cpp:1365
DWARF DIE: 5ca934
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ec7e8
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void SmoothRecording(Int32 Index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: int * | int
 * TYPE: UInt8 * | UInt8
 * TYPE: ulong | ulong
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* record.cpp:1365
   DWARF DIE: 5ca934
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVehicleRecording::SmoothRecording(Int32 Index)

{
  long lVar1;
  int *piVar2;
  UInt8 *pUVar3;
  ulong uVar4;
  
                    /* Unresolved local var: Int32 IndexInArray@[???]
                       Unresolved local var: UInt8 * pRecording@[???] */
  if (0x20 < (long)StreamingArray[Index].RecordingDataSize - 0x20U) {
    pUVar3 = StreamingArray[Index].pRecordingData;
    uVar4 = 0x20;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVehicleStateEachFrame * pCurrentState@[???]
                       Unresolved local var: CVehicleStateEachFrame * pOldState@[???]
                       Unresolved local var: CVehicleStateEachFrame * pNewState@[???] */
      piVar2 = (int *)(pUVar3 + uVar4);
      lVar1 = uVar4 + 0x20;
      uVar4 = (ulong)(int)lVar1;
      *piVar2 = (int)((float)(uint)(*(int *)(pUVar3 + lVar1) + piVar2[-8]) * 0.5);
    } while (uVar4 < (long)StreamingArray[Index].RecordingDataSize - 0x20U);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ec7f4` | **INT_SEXT** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4ec7f4` | **INT_SEXT** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4ec7f8` | **LOAD** | `(unique, 0x4cb00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3 | `0x4ec7f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cb00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4ec7f8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ec7f8` | **PTRADD** | `(unique, 0x10000049, 8)` | `(unique, 0x10000021, 8), (unique, 0x10000069, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4ec7f8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ec7fc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer subtraction |
| 8 | `0x4ec800` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x20, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 9 | `0x4ec804` | **CBRANCH** | `` | `(ram, 0x4ec84c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4ec808` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 11 | `0x4ec808` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xa97770, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4ec808` | **PTRADD** | `(unique, 0x10000059, 8)` | `(unique, 0x10000011, 8), (unique, 0x10000071, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4ec808` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000059, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ec80c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 15 | `0x4ec814` | **PTRADD** | `(unique, 0x10000079, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4ec814` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4ec814` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 18 | `0x4ec818` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Integer addition |
| 19 | `0x4ec81c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 20 | `0x4ec81c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4ec820` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4ec820` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 23 | `0x4ec820` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 24 | `0x4ec824` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x4ec824` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x4ec828` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (unique, 0x49100, 4)` | Integer addition |
| 27 | `0x4ec82c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000089, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4ec82c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 29 | `0x4ec82c` | **CAST** | `(unique, 0x10000089, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 30 | `0x4ec830` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 31 | `0x4ec834` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 32 | `0x4ec838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 4)` | Store value to memory address |
| 33 | `0x4ec83c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 34 | `0x4ec83c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4ec840` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Integer subtraction |
| 36 | `0x4ec844` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 37 | `0x4ec848` | **CBRANCH** | `` | `(ram, 0x4ec814, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4ec84c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 44 | 152 | 108 |
| piVar2 | (unique, 0x24100, 8) | ? | — | 79 | 209 | 130 |
| pUVar3 | (register, 0x4048, 8) | ? | — | 27 | 54 | 27 |
| uVar4 | (register, 0x4050, 8) | ? | — | 37 | 154 | 117 |
| uVar4 | (register, 0x4050, 8) | ? | — | 28 | 154 | 126 |
| uVar4 | (register, 0x4050, 8) | ? | — | 57 | 154 | 97 |
| Index | (register, 0x4000, 4) | ? | — | 207 | 208 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Index | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4050, 8) | 0x4ec814 | PTRADD@0x4ec814, INT_ADD@0x4ec818 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ec7e8 | — |
| block_1 | BlockNode | B1 | 0x4ec808 | — |
| block_2 | BlockNode | B2 | 0x4ec814 | — |
| block_3 | BlockNode | B3 | 0x4ec84c | — |
| stmt_0 | StmtNode | assignment | 0x4ec7f4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ec7f4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x4ec7f8 | 2 |
| expr_5 | ExprNode | (unique, 0x4cb00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ec7f8 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x4cb00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ec7f8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ec7f8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000021, 8), (unique, 0x10000069, 8), (co... | — | — |
| stmt_12 | StmtNode | assignment | 0x4ec7f8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000049, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ec7fc | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ec800 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (const, 0x20, 8), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4ec804 | 9 |
| expr_19 | ExprNode | None (ram, 0x4ec84c, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4ec808 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ec808 | 11 |
| expr_23 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xa97770, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ec808 | 12 |
| expr_25 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000011, 8), (unique, 0x10000071, 8), (co... | — | — |
| stmt_26 | StmtNode | assignment | 0x4ec808 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000059, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ec80c | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ec814 | 15 |
| expr_31 | ExprNode | (unique, 0x10000079, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_32 | StmtNode | assignment | 0x4ec814 | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ec814 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000079, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ec818 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4ec81c | 19 |
| expr_39 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ec81c | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (co... | — | — |
| stmt_42 | StmtNode | assignment | 0x4ec820 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4ec820 | 22 |
| expr_45 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ec820 | 23 |
| expr_47 | ExprNode | (unique, 0x10000081, 8) (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ec824 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ec824 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ec828 | 26 |
| expr_53 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49a00, 4), (unique, 0x49100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ec82c | 27 |
| expr_55 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000089, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ec82c | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ec82c | 29 |
| expr_59 | ExprNode | (unique, 0x10000089, 4) (unique, 0x23d00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ec830 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ec834 | 31 |
| expr_63 | ExprNode | (register, 0x4060, 4) (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | store | 0x4ec838 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4ec83c | 33 |
| expr_67 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ec83c | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ec840 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ec844 | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x4ec848 | 37 |
| expr_75 | ExprNode | None (ram, 0x4ec814, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | return | 0x4ec84c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ec7f4 | (unique, 0x10000069, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000069, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4ec7f4 | (unique, 0x10000071, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000071, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x4ec7f8 | (unique, 0x4cb00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cb00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 3 | 0x4ec7f8 | (register, 0x4048, 8) = int_sext((unique, 0x4cb00, 4)) | (register, 0x4048, 8) | (unique, 0x4cb00, 4) | inferred |
| 4 | 0x4ec7f8 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 5 | 0x4ec7f8 | (unique, 0x10000049, 8) = ptradd((unique, 0x10000021, 8), (unique, 0x10000069, 8), (const, 0x18, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000021, 8), (unique, 0x10000069, 8), (const, 0x18, 8) | inferred |
| 6 | 0x4ec7f8 | (register, 0x4040, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 7 | 0x4ec7fc | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x20, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 8 | 0x4ec800 | (register, 0x105, 1) = int_less((const, 0x20, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (const, 0x20, 8), (register, 0x4048, 8) | inferred |
| 9 | 0x4ec804 | if ((register, 0x105, 1)) goto (ram, 0x4ec84c, 1) |  | (ram, 0x4ec84c, 1), (register, 0x105, 1) | inferred |
| 10 | 0x4ec808 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 11 | 0x4ec808 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xa97770, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xa97770, 8) | inferred |
| 12 | 0x4ec808 | (unique, 0x10000059, 8) = ptradd((unique, 0x10000011, 8), (unique, 0x10000071, 8), (const, 0x18, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000011, 8), (unique, 0x10000071, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4ec808 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000059, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4ec80c | (register, 0x4050, 8) = copy((const, 0x20, 8)) | (register, 0x4050, 8) | (const, 0x20, 8) | inferred |
| 15 | 0x4ec814 | (unique, 0x10000079, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x10000079, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4ec814 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 17 | 0x4ec814 | (unique, 0x24100, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x24100, 8) | (unique, 0x10000079, 8) | inferred |
| 18 | 0x4ec818 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x20, 8) | exact |
| 19 | 0x4ec81c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 20 | 0x4ec81c | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4ec820 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 22 | 0x4ec820 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 23 | 0x4ec820 | (unique, 0x10000081, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000081, 8) | (unique, 0xe300, 8) | inferred |
| 24 | 0x4ec824 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 25 | 0x4ec824 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 26 | 0x4ec828 | (unique, 0x23d00, 4) = (unique, 0x49a00, 4) + (unique, 0x49100, 4) | (unique, 0x23d00, 4) | (unique, 0x49a00, 4), (unique, 0x49100, 4) | exact |
| 27 | 0x4ec82c | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000089, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000089, 4) | inferred |
| 28 | 0x4ec82c | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 29 | 0x4ec82c | (unique, 0x10000089, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000089, 4) | (unique, 0x23d00, 4) | inferred |
| 30 | 0x4ec830 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 31 | 0x4ec834 | (register, 0x4060, 4) = trunc((register, 0x5020, 4)) | (register, 0x4060, 4) | (register, 0x5020, 4) | inferred |
| 32 | 0x4ec838 | *((unique, 0x24100, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 4) | exact |
| 33 | 0x4ec83c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 34 | 0x4ec83c | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 35 | 0x4ec840 | (register, 0x4058, 8) = (register, 0x4058, 8) - (const, 0x20, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x20, 8) | exact |
| 36 | 0x4ec844 | (register, 0x105, 1) = int_less((register, 0x4050, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 37 | 0x4ec848 | if ((register, 0x105, 1)) goto (ram, 0x4ec814, 1) |  | (ram, 0x4ec814, 1), (register, 0x105, 1) | inferred |
| 38 | 0x4ec84c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec7e8\n0x4ec804"]
    BB1["Block 1\n0x4ec808\n0x4ec810"]
    BB2["Block 2\n0x4ec814\n0x4ec848"]
    BB3["Block 3\n0x4ec84c\n0x4ec84c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ec7e8 | 0x4ec804 | 0 | 2 |
| 1 | 0x4ec808 | 0x4ec810 | 1 | 1 |
| 2 | 0x4ec814 | 0x4ec848 | 2 | 2 |
| 3 | 0x4ec84c | 0x4ec84c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4ec7e8\n0x4ec807"]
    BB1["Block 1\n0x4ec808\n0x4ec813"]
    BB2["Block 2\n0x4ec814\n0x4ec84b"]
    BB3["Block 3\n0x4ec84c\n0x4ec84f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ec7e8 | 0x4ec807 | 8 |
| 1 | 0x4ec808 | 0x4ec813 | 3 |
| 2 | 0x4ec814 | 0x4ec84b | 14 |
| 3 | 0x4ec84c | 0x4ec84f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Index | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872788` | — | — | INDIRECTION | No | Yes |
| `0x8b7fc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CVehicleRecording::SmoothRecording | CVehicleRecording | DATA | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

