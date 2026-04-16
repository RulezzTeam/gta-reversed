# Function: `PedStreamedInForThisGang`

> **Qualified Name:** `CGangWars::PedStreamedInForThisGang`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3a68` |
| **Signature** | `bool PedStreamedInForThisGang(Int32 Gang)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x4d3a68` .. `0x4d3aeb` |

## Function Metadata

**Comment:**

gangwars.cpp:742
DWARF DIE: 5741c5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3a68
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool PedStreamedInForThisGang(Int32 Gang)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 */

/* gangwars.cpp:742
   DWARF DIE: 5741c5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGangWars::PedStreamedInForThisGang(Int32 Gang)

{
  long lVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
  if ((long)CPopulation::m_nNumPedsInGroup[CPopulation::m_TranslationArray[(long)Gang + 0x12][0]] <
      1) {
    return false;
  }
                    /* Begin: lexical_block_0_1
                       Unresolved local var: Int32 MI@[???]
                       Begin: inline Int32 GetPedGroupPed(Int32 PedGroup, Int32 PedWithinGroup,
                       Int32 WorldZone) */
  lVar1 = 0;
  do {
                    /* Begin: inline bool HasModelLoaded(int32 index) */
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (CStreaming::ms_aInfoForModel
        [CPopulation::m_PedGroups[CPopulation::m_TranslationArray[(long)Gang + 0x12][0]][lVar1]].
        m_status == '\x01') {
      return true;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 < CPopulation::m_nNumPedsInGroup
                   [CPopulation::m_TranslationArray[(long)Gang + 0x12][0]]);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3a74` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d3a78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 2 | `0x4d3a78` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d3a78` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x6db00, 8), (const, 0x12, 8)` | Integer addition |
| 4 | `0x4d3a78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000014, 8), (unique, 0x1000007c, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x4d3a78` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d3a78` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4d3a78` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4d3a84` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x4d3a84` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4d3a84` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d3a84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003c, 8), (register, 0x4058, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4d3a8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 13 | `0x4d3a8c` | **CBRANCH** | `` | `(ram, 0x4d3adc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4d3a9c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x4d3aa4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d3ab0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x4d3ab0` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x4d3ab0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4d3ab0` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000034, 8), (register, 0x4058, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4d3ab0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4d3ab0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000064, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4d3abc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x4d3abc` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d3abc` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000024, 8), (register, 0x4068, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4d3abc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4d3ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 27 | `0x4d3ac4` | **CBRANCH** | `` | `(ram, 0x4d3ae4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4d3ac8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x4d3ad0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 30 | `0x4d3ad0` | **CBRANCH** | `` | `(ram, 0x4d3ab0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4d3ad8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x4d3ad8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x4d3ae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 34 | `0x4d3ae0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x4d3ae8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x4d3ae8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Gang | (register, 0x4000, 4) | ? | — | 6 | 6 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 70 | 124 | 54 |
| lVar1 | (register, 0x4048, 8) | ? | — | 70 | 154 | 84 |
| lVar1 | (register, 0x4048, 8) | ? | — | 38 | 124 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Gang | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x4d3ab0 | PTRADD@0x4d3ab0, INT_ADD@0x4d3ac8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3a68 | — |
| block_1 | BlockNode | B1 | 0x4d3adc | — |
| block_2 | BlockNode | B2 | 0x4d3a90 | — |
| block_3 | BlockNode | B3 | 0x4d3ab0 | — |
| block_4 | BlockNode | B4 | 0x4d3ae4 | — |
| block_5 | BlockNode | B5 | 0x4d3ac8 | — |
| block_6 | BlockNode | B6 | 0x4d3ad4 | — |
| stmt_0 | StmtNode | assignment | 0x4d3a74 | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4d3a78 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3a78 | 2 |
| expr_5 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3a78 | 3 |
| expr_7 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x6db00, 8), (const, 0x12, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d3a78 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000014, 8), (unique, 0x1000007c, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x4d3a78 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d3a78 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d3a78 | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4d3a84 | 8 |
| expr_17 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d3a84 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d3a84 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d3a84 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003c, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x4d3a8c | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4d3a8c | 13 |
| expr_27 | ExprNode | None (ram, 0x4d3adc, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d3a9c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d3aa4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4d3ab0 | 16 |
| expr_33 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d3ab0 | 17 |
| expr_35 | ExprNode | (register, 0x4068, 8) (unique, 0x4a900, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d3ab0 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d3ab0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000034, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x4d3ab0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000064, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d3ab0 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000064, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x4d3abc | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d3abc | 23 |
| expr_47 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d3abc | 24 |
| expr_49 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000024, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x4d3abc | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d3ac0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x4d3ac4 | 27 |
| expr_55 | ExprNode | None (ram, 0x4d3ae4, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d3ac8 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d3ad0 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4d3ad0 | 30 |
| expr_61 | ExprNode | None (ram, 0x4d3ab0, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | return | 0x4d3ad8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d3ad8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | return | 0x4d3ae0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d3ae0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | return | 0x4d3ae8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d3ae8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3a74 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4d3a78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 2 | 0x4d3a78 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 3 | 0x4d3a78 | (unique, 0x1000007c, 8) = (unique, 0x6db00, 8) + (const, 0x12, 8) | (unique, 0x1000007c, 8) | (unique, 0x6db00, 8), (const, 0x12, 8) | exact |
| 4 | 0x4d3a78 | (unique, 0xc000, 8) = ptradd((unique, 0x10000014, 8), (unique, 0x1000007c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000014, 8), (unique, 0x1000007c, 8), (const, 0xc, 8) | inferred |
| 5 | 0x4d3a78 | (unique, 0x1000009c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4d3a78 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x4d3a78 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x4d3a84 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x4d3a84 | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 10 | 0x4d3a84 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 11 | 0x4d3a84 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003c, 8), (register, 0x4058, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003c, 8), (register, 0x4058, 8), (const, 0x2, 8) | inferred |
| 12 | 0x4d3a8c | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x4d3a8c | if ((unique, 0x2400, 1)) goto (ram, 0x4d3adc, 1) |  | (ram, 0x4d3adc, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x4d3a9c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x4d3aa4 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 16 | 0x4d3ab0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x4d3ab0 | (register, 0x4068, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 8) | (unique, 0x4a900, 2) | inferred |
| 18 | 0x4d3ab0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x4d3ab0 | (unique, 0x1000005c, 8) = ptradd((unique, 0x10000034, 8), (register, 0x4058, 8), (const, 0x2a, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000034, 8), (register, 0x4058, 8), (const, 0x2a, 8) | inferred |
| 20 | 0x4d3ab0 | (unique, 0x10000064, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4d3ab0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000064, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000064, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 22 | 0x4d3abc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x4d3abc | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 24 | 0x4d3abc | (unique, 0x1000008c, 8) = ptradd((unique, 0x10000024, 8), (register, 0x4068, 8), (const, 0x14, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000024, 8), (register, 0x4068, 8), (const, 0x14, 8) | inferred |
| 25 | 0x4d3abc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (const, 0x10, 8) | inferred |
| 26 | 0x4d3ac0 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 27 | 0x4d3ac4 | if ((register, 0x108, 1)) goto (ram, 0x4d3ae4, 1) |  | (ram, 0x4d3ae4, 1), (register, 0x108, 1) | inferred |
| 28 | 0x4d3ac8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 29 | 0x4d3ad0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 30 | 0x4d3ad0 | if ((unique, 0x2400, 1)) goto (ram, 0x4d3ab0, 1) |  | (ram, 0x4d3ab0, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x4d3ad8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x4d3ad8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x4d3ae0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 34 | 0x4d3ae0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x4d3ae8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x4d3ae8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3a68\n0x4d3a8c"]
    BB1["Block 1\n0x4d3adc\n0x4d3ae0"]
    BB2["Block 2\n0x4d3a90\n0x4d3aac"]
    BB3["Block 3\n0x4d3ab0\n0x4d3ac4"]
    BB4["Block 4\n0x4d3ae4\n0x4d3ae8"]
    BB5["Block 5\n0x4d3ac8\n0x4d3ad0"]
    BB6["Block 6\n0x4d3ad4\n0x4d3ad8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3a68 | 0x4d3a8c | 0 | 2 |
| 1 | 0x4d3adc | 0x4d3ae0 | 1 | 0 |
| 2 | 0x4d3a90 | 0x4d3aac | 1 | 1 |
| 3 | 0x4d3ab0 | 0x4d3ac4 | 2 | 2 |
| 4 | 0x4d3ae4 | 0x4d3ae8 | 1 | 0 |
| 5 | 0x4d3ac8 | 0x4d3ad0 | 1 | 2 |
| 6 | 0x4d3ad4 | 0x4d3ad8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3a68\n0x4d3a8f"]
    BB1["Block 1\n0x4d3a90\n0x4d3aaf"]
    BB2["Block 2\n0x4d3ab0\n0x4d3ac7"]
    BB3["Block 3\n0x4d3ac8\n0x4d3ad3"]
    BB4["Block 4\n0x4d3ad4\n0x4d3adb"]
    BB5["Block 5\n0x4d3adc\n0x4d3ae3"]
    BB6["Block 6\n0x4d3ae4\n0x4d3aeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3a68 | 0x4d3a8f | 10 |
| 1 | 0x4d3a90 | 0x4d3aaf | 8 |
| 2 | 0x4d3ab0 | 0x4d3ac7 | 6 |
| 3 | 0x4d3ac8 | 0x4d3ad3 | 3 |
| 4 | 0x4d3ad4 | 0x4d3adb | 2 |
| 5 | 0x4d3adc | 0x4d3ae3 | 2 |
| 6 | 0x4d3ae4 | 0x4d3aeb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Gang | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e90` | — | — | INDIRECTION | No | Yes |
| `0x8b5a60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGangWars::PedStreamedInForThisGang | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

