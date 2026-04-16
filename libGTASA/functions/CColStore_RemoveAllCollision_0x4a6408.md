# Function: `RemoveAllCollision`

> **Qualified Name:** `CColStore::RemoveAllCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6408` |
| **Signature** | `void RemoveAllCollision(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4a6408` .. `0x4a647f` |

## Function Metadata

**Comment:**

ColStore.cpp:575
DWARF DIE: 4bd2b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6408
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void RemoveAllCollision(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 */

/* ColStore.cpp:575
   DWARF DIE: 4bd2b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::RemoveAllCollision(void)

{
  long lVar1;
  uint8 *puVar2;
  
  lVar1 = 1;
  puVar2 = &CStreaming::ms_aInfoForModel[0x61a9].m_flags;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline bool IsValidSlot(int32 index) */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
    if ((-1 < (char)ms_pColPool->m_aFlags[lVar1]) && ((*puVar2 & 6) == 0)) {
                    /* Begin: inline void RemoveCollisionModels(int32 index) */
      CStreaming::RemoveModel((int)lVar1 + 25000);
    }
    lVar1 = lVar1 + 1;
    puVar2 = puVar2 + 0x14;
  } while (lVar1 != 0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6430` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1 | `0x4a6434` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a6434` | **PTRADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (const, 0x61a9, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4a6434` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000020, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a643c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4a643c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4a643c` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4a6440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4a6440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a6444` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4a6444` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x4a6448` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000038, 1)` | Signed integer less-than (<) |
| 12 | `0x4a6448` | **CBRANCH** | `` | `(ram, 0x4a6460, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4a6448` | **CAST** | `(unique, 0x10000038, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 14 | `0x4a644c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 15 | `0x4a6450` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 16 | `0x4a6454` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000015, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x4a6454` | **CBRANCH** | `` | `(ram, 0x4a6460, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4a6458` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (const, 0x61a8, 4)` | Integer addition |
| 19 | `0x4a6458` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4a645c` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 21 | `0x4a645c` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4a6460` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x4a6460` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4a6464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xff, 8)` | Integer inequality comparison (!=) |
| 25 | `0x4a6468` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4a646c` | **CBRANCH** | `` | `(ram, 0x4a643c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4a647c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x4a647c` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 78 | 195 | 117 |
| lVar1 | (register, 0x4098, 8) | ? | — | 51 | 195 | 144 |
| lVar1 | (register, 0x4098, 8) | ? | — | 35 | 195 | 160 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 95 | 196 | 101 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 196 | 233 | 37 |
| puVar2 | (register, 0x40a8, 8) | ? | — | 60 | 196 | 136 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x4a643c | PTRADD@0x4a6444, SUBPIECE@0x4a6458, INT_ADD@0x4a6460 |
| puVar2 | (register, 0x40a8, 8) | 0x4a643c | LOAD@0x4a644c, PTRADD@0x4a6468 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6408 | — |
| block_1 | BlockNode | B1 | 0x4a643c | — |
| block_2 | BlockNode | B2 | 0x4a644c | — |
| block_3 | BlockNode | B3 | 0x4a6458 | — |
| block_4 | BlockNode | B4 | 0x4a6460 | — |
| block_5 | BlockNode | B5 | 0x4a6470 | — |
| stmt_0 | StmtNode | assignment | 0x4a6430 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a6434 | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a6434 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (const, 0x61a9, 8), (const, ... | — | — |
| stmt_6 | StmtNode | assignment | 0x4a6434 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000020, 8), (const, 0x6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a643c | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a643c | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a643c | 6 |
| expr_13 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4a6440 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a6440 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a6444 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | load | 0x4a6444 | 10 |
| expr_21 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a6448 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000038, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4a6448 | 12 |
| expr_25 | ExprNode | None (ram, 0x4a6460, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a6448 | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 1) (unique, 0x4b700, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4a644c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a6450 | 15 |
| expr_31 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a6454 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000015, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4a6454 | 17 |
| expr_35 | ExprNode | None (ram, 0x4a6460, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a6458 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (const, 0x61a8, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a6458 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4a645c | 20 |
| expr_41 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a645c | 21 |
| expr_43 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x4a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a6460 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a6460 | 23 |
| expr_47 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a6464 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xff, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a6468 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4a646c | 26 |
| expr_53 | ExprNode | None (ram, 0x4a643c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | return | 0x4a647c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a647c | 28 |
| expr_57 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a6430 | (register, 0x4098, 8) = copy((const, 0x1, 8)) | (register, 0x4098, 8) | (const, 0x1, 8) | inferred |
| 1 | 0x4a6434 | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 2 | 0x4a6434 | (unique, 0x10000020, 8) = ptradd((unique, 0x10000018, 8), (const, 0x61a9, 8), (const, 0x14, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (const, 0x61a9, 8), (const, 0x14, 8) | inferred |
| 3 | 0x4a6434 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x6, 8)) | (unique, 0x24100, 8) | (unique, 0x10000020, 8), (const, 0x6, 8) | inferred |
| 4 | 0x4a643c | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4a643c | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4a643c | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 7 | 0x4a6440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4a6440 | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 9 | 0x4a6444 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 10 | 0x4a6444 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x4a6448 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000038, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000038, 1) | inferred |
| 12 | 0x4a6448 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a6460, 1) |  | (ram, 0x4a6460, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x4a6448 | (unique, 0x10000038, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000038, 1) | (unique, 0x4b700, 1) | inferred |
| 14 | 0x4a644c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 15 | 0x4a6450 | (unique, 0x10000015, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 16 | 0x4a6454 | (unique, 0x31300, 1) = int_equal((unique, 0x10000015, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x10000015, 1), (const, 0x0, 1) | inferred |
| 17 | 0x4a6454 | if ((unique, 0x31300, 1)) goto (ram, 0x4a6460, 1) |  | (ram, 0x4a6460, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x4a6458 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (const, 0x61a8, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (const, 0x61a8, 4) | exact |
| 19 | 0x4a6458 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 20 | 0x4a645c | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 21 | 0x4a645c | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x4a, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x4a, 4) | inferred |
| 22 | 0x4a6460 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 23 | 0x4a6460 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 24 | 0x4a6464 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xff, 8) | inferred |
| 25 | 0x4a6468 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 26 | 0x4a646c | if ((register, 0x108, 1)) goto (ram, 0x4a643c, 1) |  | (ram, 0x4a643c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4a647c | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x4a647c | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6408\n0x4a6438"]
    BB1["Block 1\n0x4a643c\n0x4a6448"]
    BB2["Block 2\n0x4a644c\n0x4a6454"]
    BB3["Block 3\n0x4a6458\n0x4a645c"]
    BB4["Block 4\n0x4a6460\n0x4a646c"]
    BB5["Block 5\n0x4a6470\n0x4a647c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6408 | 0x4a6438 | 0 | 1 |
| 1 | 0x4a643c | 0x4a6448 | 2 | 2 |
| 2 | 0x4a644c | 0x4a6454 | 1 | 2 |
| 3 | 0x4a6458 | 0x4a645c | 1 | 1 |
| 4 | 0x4a6460 | 0x4a646c | 3 | 2 |
| 5 | 0x4a6470 | 0x4a647c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6408\n0x4a643b"]
    BB1["Block 1\n0x4a643c\n0x4a644b"]
    BB2["Block 2\n0x4a644c\n0x4a6457"]
    BB3["Block 3\n0x4a6458\n0x4a645f"]
    BB4["Block 4\n0x4a6460\n0x4a646f"]
    BB5["Block 5\n0x4a6470\n0x4a647f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6408 | 0x4a643b | 13 |
| 1 | 0x4a643c | 0x4a644b | 4 |
| 2 | 0x4a644c | 0x4a6457 | 3 |
| 3 | 0x4a6458 | 0x4a645f | 2 |
| 4 | 0x4a6460 | 0x4a646f | 4 |
| 5 | 0x4a6470 | 0x4a647f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllCollision["RemoveAllCollision"]
    RemoveAllCollision_caller["RemoveAllCollision"]
    RemoveAllCollision_caller --> RemoveAllCollision
    RemoveModel_callee["RemoveModel"]
    RemoveAllCollision -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveAllCollision` | `CColStore` | `0x321e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4a645c` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941fb8` | — | — | DATA | No | Yes |
| `0x321e1c` | CColStore::RemoveAllCollision | CColStore | COMPUTED_CALL | Yes | Yes |
| `0x871118` | — | — | INDIRECTION | No | Yes |
| `0x8b1d30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CColStore::RemoveAllCollision | CColStore | WRITE | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

