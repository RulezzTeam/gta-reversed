# Function: `CarIsCandateForRemoval`

> **Qualified Name:** `CStreaming::CarIsCandateForRemoval`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c13c` |
| **Signature** | `bool CarIsCandateForRemoval(Int32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x49c13c` .. `0x49c197` |

## Function Metadata

**Comment:**

streaming.cpp:6856
DWARF DIE: 48fafd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c13c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool CarIsCandateForRemoval(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* streaming.cpp:6856
   DWARF DIE: 48fafd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CStreaming::CarIsCandateForRemoval(Int32 MI)

{
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if (CModelInfo::ms_modelInfoPtrs[MI]->m_numRefs != 0) {
    return false;
  }
                    /* Begin: inline uint8 IsFlagSet(CStreamingInfo * this, int32 flag) */
  if ((ms_aInfoForModel[MI].m_flags & 6) != 0) {
    return false;
  }
                    /* Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
  return ms_aInfoForModel[MI].m_status == '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c144` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x49c144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x49c144` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x49c144` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000027, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x49c148` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x49c148` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x49c14c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 7 | `0x49c14c` | **CBRANCH** | `` | `(ram, 0x49c158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x49c154` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x49c154` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x49c160` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x49c160` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x49c16c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x49c16c` | **PTRSUB** | `(unique, 0x10000007, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x49c16c` | **PTRADD** | `(unique, 0x10000047, 8)` | `(unique, 0x10000007, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x49c16c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x49c170` | **INT_AND** | `(unique, 0x10000004, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 17 | `0x49c174` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000004, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x49c174` | **CBRANCH** | `` | `(ram, 0x49c180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x49c17c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x49c17c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 21 | `0x49c188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x49c188` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x49c188` | **PTRADD** | `(unique, 0x10000057, 8)` | `(unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x49c188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x49c18c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 26 | `0x49c194` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x49c194` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (register, 0x4000, 4) | ? | — | 3 | 90 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c13c | — |
| block_1 | BlockNode | B1 | 0x49c158 | — |
| block_2 | BlockNode | B2 | 0x49c180 | — |
| block_3 | BlockNode | B3 | 0x49c178 | — |
| block_4 | BlockNode | B4 | 0x49c150 | — |
| stmt_0 | StmtNode | assignment | 0x49c144 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x49c144 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c144 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x49c144 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000027, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | load | 0x49c148 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x49c148 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x49c14c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x49c14c | 7 |
| expr_15 | ExprNode | None (ram, 0x49c158, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x49c154 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x49c154 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x49c160 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x49c160 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x49c16c | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x49c16c | 13 |
| expr_27 | ExprNode | (unique, 0x10000007, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x49c16c | 14 |
| expr_29 | ExprNode | (unique, 0x10000047, 8) (unique, 0x10000007, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x49c16c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x6, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x49c170 | 16 |
| expr_33 | ExprNode | (unique, 0x10000004, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x49c174 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000004, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x49c174 | 18 |
| expr_37 | ExprNode | None (ram, 0x49c180, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | return | 0x49c17c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x49c17c | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x49c188 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x49c188 | 22 |
| expr_45 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x49c188 | 23 |
| expr_47 | ExprNode | (unique, 0x10000057, 8) (unique, 0x10000017, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x49c188 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x49c18c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | return | 0x49c194 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x49c194 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c144 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x49c144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x49c144 | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x49c144 | (unique, 0xe300, 8) = ptradd((unique, 0x10000027, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000027, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x49c148 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x49c148 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 6 | 0x49c14c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 7 | 0x49c14c | if ((unique, 0x31500, 1)) goto (ram, 0x49c158, 1) |  | (ram, 0x49c158, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x49c154 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x49c154 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x49c160 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x49c160 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x49c16c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x49c16c | (unique, 0x10000007, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000007, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 14 | 0x49c16c | (unique, 0x10000047, 8) = ptradd((unique, 0x10000007, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000047, 8) | (unique, 0x10000007, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 15 | 0x49c16c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x6, 8) | inferred |
| 16 | 0x49c170 | (unique, 0x10000004, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000004, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 17 | 0x49c174 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000004, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000004, 1), (const, 0x0, 1) | inferred |
| 18 | 0x49c174 | if ((unique, 0x31500, 1)) goto (ram, 0x49c180, 1) |  | (ram, 0x49c180, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x49c17c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x49c17c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 21 | 0x49c188 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x49c188 | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 23 | 0x49c188 | (unique, 0x10000057, 8) = ptradd((unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000057, 8) | (unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 24 | 0x49c188 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8), (const, 0x10, 8) | inferred |
| 25 | 0x49c18c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 26 | 0x49c194 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x49c194 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49c13c\n0x49c14c"]
    BB1["Block 1\n0x49c158\n0x49c174"]
    BB2["Block 2\n0x49c180\n0x49c194"]
    BB3["Block 3\n0x49c178\n0x49c17c"]
    BB4["Block 4\n0x49c150\n0x49c154"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c13c | 0x49c14c | 0 | 2 |
| 1 | 0x49c158 | 0x49c174 | 1 | 2 |
| 2 | 0x49c180 | 0x49c194 | 1 | 0 |
| 3 | 0x49c178 | 0x49c17c | 1 | 0 |
| 4 | 0x49c150 | 0x49c154 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x49c13c\n0x49c14f"]
    BB1["Block 1\n0x49c150\n0x49c157"]
    BB2["Block 2\n0x49c158\n0x49c177"]
    BB3["Block 3\n0x49c178\n0x49c17f"]
    BB4["Block 4\n0x49c180\n0x49c197"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c13c | 0x49c14f | 5 |
| 1 | 0x49c150 | 0x49c157 | 2 |
| 2 | 0x49c158 | 0x49c177 | 8 |
| 3 | 0x49c178 | 0x49c17f | 2 |
| 4 | 0x49c180 | 0x49c197 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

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
| `0x870d08` | — | — | INDIRECTION | No | Yes |
| `0x8b0cb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CStreaming::CarIsCandateForRemoval | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

