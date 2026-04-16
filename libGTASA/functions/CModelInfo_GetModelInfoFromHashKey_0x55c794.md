# Function: `GetModelInfoFromHashKey`

> **Qualified Name:** `CModelInfo::GetModelInfoFromHashKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55c794` |
| **Signature** | `CBaseModelInfo * GetModelInfoFromHashKey(uint32 key, int32 * pIndex)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x55c794` .. `0x55c7df` |

## Function Metadata

**Comment:**

ModelInfo.cpp:280
DWARF DIE: 808332
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55c794
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CBaseModelInfo * GetModelInfoFromHashKey(uint32 key, int32 * pIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int32 * | int32
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* ModelInfo.cpp:280
   DWARF DIE: 808332
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CBaseModelInfo * CModelInfo::GetModelInfoFromHashKey(uint32 key,int32 *pIndex)

{
  bool bVar1;
  CBaseModelInfo *pCVar2;
  long lVar3;
  
                    /* Unresolved local var: CBaseModelInfo * pModel@[???] */
  lVar3 = 0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  while ((pCVar2 = ms_modelInfoPtrs[lVar3], pCVar2 == (CBaseModelInfo *)0x0 ||
         (pCVar2->m_hashKey != key))) {
    bVar1 = 0x4e1e < lVar3;
    lVar3 = lVar3 + 1;
    if (bVar1) {
      return (CBaseModelInfo *)0x0;
    }
  }
  if (pIndex == (int32 *)0x0) {
    return pCVar2;
  }
  *pIndex = (int32)lVar3;
  return pCVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c79c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x55c7a0` | **COPY** | `(unique, 0x10000028, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2 | `0x55c7a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x55c7a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000028, 8), (unique, 0x10000030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x55c7a4` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55c7a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000000f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x55c7a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x55c7a8` | **CBRANCH** | `` | `(ram, 0x55c7b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55c7ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x55c7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55c7b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 11 | `0x55c7b4` | **CBRANCH** | `` | `(ram, 0x55c7d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x55c7bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x55c7c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4e1e, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 14 | `0x55c7c0` | **CBRANCH** | `` | `(ram, 0x55c7a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55c7c0` | **COPY** | `(unique, 0x10000030, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 16 | `0x55c7c8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x55c7c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 18 | `0x55c7cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x55c7cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x55c7d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x55c7d0` | **CBRANCH** | `` | `(ram, 0x55c7c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55c7d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 23 | `0x55c7d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 4)` | Store value to memory address |
| 24 | `0x55c7d8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x55c7dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIndex | (register, 0x4008, 8) | ? | — | 47 | 51 | 4 |
| key | (register, 0x4000, 4) | ? | — | 19 | 19 | 0 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 9 | 128 | 119 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 41 | 42 | 1 |
| lVar3 | (unique, 0x10000028, 8) | ? | — | 108 | 130 | 22 |
| lVar3 | (unique, 0x10000030, 8) | ? | — | 108 | 131 | 23 |
| lVar3 | (register, 0x4048, 8) | ? | — | 37 | 127 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pIndex | int32 * | 1 |
| key | typedef uint32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x55c7a4 | PTRADD@0x55c7a4, INT_ADD@0x55c7bc, INT_SLESS@0x55c7c0, SUBPIECE@0x55c7d8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55c794 | — |
| block_1 | BlockNode | B1 | 0x55c7a4 | — |
| block_2 | BlockNode | B2 | 0x55c7ac | — |
| block_3 | BlockNode | B3 | 0x55c7b8 | — |
| block_4 | BlockNode | B4 | 0x55c7c4 | — |
| block_5 | BlockNode | B5 | 0x55c7d0 | — |
| block_6 | BlockNode | B6 | 0x55c7d4 | — |
| block_7 | BlockNode | B7 | 0x55c7c8 | — |
| stmt_0 | StmtNode | assignment | 0x55c79c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55c7a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000028, 8) (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x55c7a4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55c7a4 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x10000028, 8), (unique, 0x10000030, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55c7a4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55c7a4 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000000f, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x55c7a8 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x55c7a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x55c7b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x55c7ac | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55c7ac | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55c7b0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x55c7b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x55c7d0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x55c7bc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55c7c0 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (const, 0x4e1e, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x55c7c0 | 14 |
| expr_29 | ExprNode | None (ram, 0x55c7a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55c7c0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000030, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x55c7c8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55c7c8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | return | 0x55c7cc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x55c7cc | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55c7d0 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x55c7d0 | 21 |
| expr_43 | ExprNode | None (ram, 0x55c7c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55c7d4 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | store | 0x55c7d8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x55c7d8 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | return | 0x55c7dc | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55c79c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x55c7a0 | (unique, 0x10000028, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000028, 8) | (register, 0x4048, 8) | inferred |
| 2 | 0x55c7a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x55c7a4 | (register, 0x4048, 8) = phi((unique, 0x10000028, 8), (unique, 0x10000030, 8)) | (register, 0x4048, 8) | (unique, 0x10000028, 8), (unique, 0x10000030, 8) | inferred |
| 4 | 0x55c7a4 | (unique, 0x1000000f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000000f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x55c7a4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000000f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000000f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 6 | 0x55c7a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55c7a8 | if ((unique, 0x31600, 1)) goto (ram, 0x55c7b8, 1) |  | (ram, 0x55c7b8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x55c7ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x55c7ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x55c7b0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x55c7b4 | if ((register, 0x108, 1)) goto (ram, 0x55c7d0, 1) |  | (ram, 0x55c7d0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x55c7bc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 13 | 0x55c7c0 | (unique, 0x2400, 1) = int_sless((const, 0x4e1e, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x4e1e, 8), (register, 0x4048, 8) | inferred |
| 14 | 0x55c7c0 | if ((unique, 0x2400, 1)) goto (ram, 0x55c7a4, 1) |  | (ram, 0x55c7a4, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x55c7c0 | (unique, 0x10000030, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000030, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x55c7c8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x55c7c8 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x55c7cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x55c7cc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x55c7d0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x55c7d0 | if ((unique, 0x31600, 1)) goto (ram, 0x55c7c8, 1) |  | (ram, 0x55c7c8, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x55c7d4 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x55c7d8 | *((register, 0x4008, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 4) | exact |
| 24 | 0x55c7d8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 25 | 0x55c7dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x55c794\n0x55c7a0"]
    BB1["Block 1\n0x55c7a4\n0x55c7a8"]
    BB2["Block 2\n0x55c7ac\n0x55c7b4"]
    BB3["Block 3\n0x55c7b8\n0x55c7c0"]
    BB4["Block 4\n0x55c7c4\n0x55c7cc"]
    BB5["Block 5\n0x55c7d0\n0x55c7d0"]
    BB6["Block 6\n0x55c7d4\n0x55c7dc"]
    BB7["Block 7\n0x55c7c8\n0x55c7cc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55c794 | 0x55c7a0 | 0 | 1 |
| 1 | 0x55c7a4 | 0x55c7a8 | 2 | 2 |
| 2 | 0x55c7ac | 0x55c7b4 | 1 | 2 |
| 3 | 0x55c7b8 | 0x55c7c0 | 2 | 2 |
| 4 | 0x55c7c4 | 0x55c7cc | 1 | 0 |
| 5 | 0x55c7d0 | 0x55c7d0 | 1 | 2 |
| 6 | 0x55c7d4 | 0x55c7dc | 1 | 0 |
| 7 | 0x55c7c8 | 0x55c7cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x55c794\n0x55c7a3"]
    BB1["Block 1\n0x55c7a4\n0x55c7ab"]
    BB2["Block 2\n0x55c7ac\n0x55c7b7"]
    BB3["Block 3\n0x55c7b8\n0x55c7c3"]
    BB4["Block 4\n0x55c7c4\n0x55c7c7"]
    BB5["Block 5\n0x55c7c8\n0x55c7cf"]
    BB6["Block 6\n0x55c7d0\n0x55c7d3"]
    BB7["Block 7\n0x55c7d4\n0x55c7df"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55c794 | 0x55c7a3 | 4 |
| 1 | 0x55c7a4 | 0x55c7ab | 2 |
| 2 | 0x55c7ac | 0x55c7b7 | 3 |
| 3 | 0x55c7b8 | 0x55c7c3 | 3 |
| 4 | 0x55c7c4 | 0x55c7c7 | 1 |
| 5 | 0x55c7c8 | 0x55c7cf | 2 |
| 6 | 0x55c7d0 | 0x55c7d3 | 1 |
| 7 | 0x55c7d4 | 0x55c7df | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pIndex | int32 * |
| parameter | key | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfoFromHashKey["GetModelInfoFromHashKey"]
    GetModelInfoFromHashKey_caller["GetModelInfoFromHashKey"]
    GetModelInfoFromHashKey_caller --> GetModelInfoFromHashKey
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetModelInfoFromHashKey` | `CModelInfo` | `0x31da80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fdf0` | — | — | DATA | No | Yes |
| `0x31da8c` | CModelInfo::GetModelInfoFromHashKey | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x8756c0` | — | — | INDIRECTION | No | Yes |
| `0x8c3a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CModelInfo::GetModelInfoFromHashKey | CModelInfo | DATA | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

