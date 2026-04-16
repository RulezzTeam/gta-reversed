# Function: `DeleteCP`

> **Qualified Name:** `CCheckpoints::DeleteCP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e8b30` |
| **Signature** | `void DeleteCP(uint32 nIdentifier, uint16 nType)` |
| **Return Type** | `void` |
| **Namespace** | `CCheckpoints` |
| **Class** | `CCheckpoints` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7e8b30` .. `0x7e8b7f` |

## Function Metadata

**Comment:**

specialfx.cpp:4291
DWARF DIE: 129236e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e8b30
 * Qualified namespace: CCheckpoints
 * Class / struct (namespace): CCheckpoints
 * Signature: void DeleteCP(uint32 nIdentifier, uint16 nType)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* specialfx.cpp:4291
   DWARF DIE: 129236e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheckpoints::DeleteCP(uint32 nIdentifier,uint16 nType)

{
  long lVar1;
  
                    /* Unresolved local var: CCheckpoint * pCP@[???] */
  lVar1 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    if ((((&m_aCheckPtArray[0].m_bIsUsed)[lVar1] != false) &&
        (*(uint32 *)((long)&m_aCheckPtArray[0].m_nIdentifier + lVar1) == nIdentifier)) &&
       (*(uint16 *)((long)&m_aCheckPtArray[0].m_nType + lVar1) == nType)) {
      (&m_aCheckPtArray[0].m_bIsUsed)[lVar1] = false;
      *(undefined2 *)((long)&m_aCheckPtArray[0].m_nType + lVar1) = 0x101;
      *(undefined4 *)((long)&m_aCheckPtArray[0].m_nIdentifier + lVar1) = 0;
    }
    lVar1 = lVar1 + 0x38;
  } while (lVar1 != 0x700);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e8b38` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e8b40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x7e8b44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7e8b44` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e8b44` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000023, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e8b44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ab, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7e8b48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x7e8b48` | **CBRANCH** | `` | `(ram, 0x7e8b70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7e8b4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7e8b4c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7e8b4c` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000043, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7e8b4c` | **INT_ADD** | `(unique, 0x1000010b, 8)` | `(unique, 0x10000103, 8), (register, 0x4040, 8)` | Integer addition |
| 12 | `0x7e8b4c` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 13 | `0x7e8b4c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010b, 8)` | Type cast without changing bit representation |
| 14 | `0x7e8b50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 15 | `0x7e8b54` | **CBRANCH** | `` | `(ram, 0x7e8b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7e8b58` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x7e8b58` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7e8b58` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x10000013, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e8b58` | **INT_ADD** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (register, 0x4040, 8)` | Integer addition |
| 20 | `0x7e8b58` | **CAST** | `(unique, 0x10000113, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 21 | `0x7e8b58` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 22 | `0x7e8b5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 23 | `0x7e8b60` | **CBRANCH** | `` | `(ram, 0x7e8b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7e8b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x7e8b64` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7e8b64` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x10000033, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7e8b64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7e8b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x101, 2)` | Store value to memory address |
| 29 | `0x7e8b68` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7e8b68` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7e8b68` | **INT_ADD** | `(unique, 0x1000012b, 8)` | `(unique, 0x10000123, 8), (register, 0x4040, 8)` | Integer addition |
| 32 | `0x7e8b68` | **CAST** | `(unique, 0x10000123, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 33 | `0x7e8b68` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000012b, 8)` | Type cast without changing bit representation |
| 34 | `0x7e8b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x7e8b6c` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7e8b6c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x10000053, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7e8b6c` | **INT_ADD** | `(unique, 0x1000013b, 8)` | `(unique, 0x10000133, 8), (register, 0x4040, 8)` | Integer addition |
| 38 | `0x7e8b6c` | **CAST** | `(unique, 0x10000133, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 39 | `0x7e8b6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013b, 8)` | Type cast without changing bit representation |
| 40 | `0x7e8b70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 41 | `0x7e8b74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x700, 8)` | Integer inequality comparison (!=) |
| 42 | `0x7e8b78` | **CBRANCH** | `` | `(ram, 0x7e8b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7e8b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 68 | 153 | 85 |
| lVar1 | (register, 0x4040, 8) | ? | — | 68 | 210 | 142 |
| lVar1 | (register, 0x4040, 8) | ? | — | 3 | 153 | 150 |
| nIdentifier | (register, 0x4000, 4) | ? | — | 24 | 24 | 0 |
| nType | (register, 0x4008, 2) | ? | — | 45 | 45 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nIdentifier | typedef uint32 dword | 1 |
| nType | typedef uint16 word | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x7e8b40 | PTRADD@0x7e8b44, INT_ADD@0x7e8b4c, INT_ADD@0x7e8b58, PTRADD@0x7e8b64, INT_ADD@0x7e8b68,... |

### SSA Def-Use Graph

Nodes: 5 | Edges: 15

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e8b30 | — |
| block_1 | BlockNode | B1 | 0x7e8b40 | — |
| block_2 | BlockNode | B2 | 0x7e8b4c | — |
| block_3 | BlockNode | B3 | 0x7e8b58 | — |
| block_4 | BlockNode | B4 | 0x7e8b64 | — |
| block_5 | BlockNode | B5 | 0x7e8b70 | — |
| block_6 | BlockNode | B6 | 0x7e8b7c | — |
| stmt_0 | StmtNode | assignment | 0x7e8b38 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e8b40 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7e8b44 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e8b44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e8b44 | 4 |
| expr_9 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000023, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e8b44 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ab, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7e8b48 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7e8b48 | 7 |
| expr_15 | ExprNode | None (ram, 0x7e8b70, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7e8b4c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e8b4c | 9 |
| expr_19 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e8b4c | 10 |
| expr_21 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000043, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e8b4c | 11 |
| expr_23 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x10000103, 8), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e8b4c | 12 |
| expr_25 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e8b4c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e8b50 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7e8b54 | 15 |
| expr_31 | ExprNode | None (ram, 0x7e8b70, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7e8b58 | 16 |
| expr_33 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e8b58 | 17 |
| expr_35 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e8b58 | 18 |
| expr_37 | ExprNode | (unique, 0x10000073, 8) (unique, 0x10000013, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e8b58 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e8b58 | 20 |
| expr_41 | ExprNode | (unique, 0x10000113, 8) (unique, 0x10000073, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e8b58 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e8b5c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x7e8b60 | 23 |
| expr_47 | ExprNode | None (ram, 0x7e8b70, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | store | 0x7e8b64 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e8b64 | 25 |
| expr_51 | ExprNode | (unique, 0x10000033, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e8b64 | 26 |
| expr_53 | ExprNode | (unique, 0x100000db, 8) (unique, 0x10000033, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e8b64 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | store | 0x7e8b68 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x101, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e8b68 | 29 |
| expr_59 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e8b68 | 30 |
| expr_61 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e8b68 | 31 |
| expr_63 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x10000123, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e8b68 | 32 |
| expr_65 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e8b68 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012b, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7e8b6c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e8b6c | 35 |
| expr_71 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e8b6c | 36 |
| expr_73 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x10000053, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e8b6c | 37 |
| expr_75 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x10000133, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e8b6c | 38 |
| expr_77 | ExprNode | (unique, 0x10000133, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e8b6c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e8b70 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e8b74 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x700, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7e8b78 | 42 |
| expr_85 | ExprNode | None (ram, 0x7e8b40, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | return | 0x7e8b7c | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e8b38 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7e8b40 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x7e8b44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7e8b44 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 4 | 0x7e8b44 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x2, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000023, 8), (const, 0x2, 8) | inferred |
| 5 | 0x7e8b44 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000ab, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ab, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x7e8b48 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7e8b48 | if ((unique, 0x31500, 1)) goto (ram, 0x7e8b70, 1) |  | (ram, 0x7e8b70, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7e8b4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7e8b4c | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 10 | 0x7e8b4c | (unique, 0x100000c3, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x4, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000043, 8), (const, 0x4, 8) | inferred |
| 11 | 0x7e8b4c | (unique, 0x1000010b, 8) = (unique, 0x10000103, 8) + (register, 0x4040, 8) | (unique, 0x1000010b, 8) | (unique, 0x10000103, 8), (register, 0x4040, 8) | exact |
| 12 | 0x7e8b4c | (unique, 0x10000103, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000c3, 8) | inferred |
| 13 | 0x7e8b4c | (unique, 0xc000, 8) = cast((unique, 0x1000010b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010b, 8) | inferred |
| 14 | 0x7e8b50 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 15 | 0x7e8b54 | if ((register, 0x108, 1)) goto (ram, 0x7e8b70, 1) |  | (ram, 0x7e8b70, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7e8b58 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x7e8b58 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 18 | 0x7e8b58 | (unique, 0x10000073, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x10000013, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7e8b58 | (unique, 0x1000011b, 8) = (unique, 0x10000113, 8) + (register, 0x4040, 8) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (register, 0x4040, 8) | exact |
| 20 | 0x7e8b58 | (unique, 0x10000113, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x10000113, 8) | (unique, 0x10000073, 8) | inferred |
| 21 | 0x7e8b58 | (unique, 0xe300, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011b, 8) | inferred |
| 22 | 0x7e8b5c | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 23 | 0x7e8b60 | if ((register, 0x108, 1)) goto (ram, 0x7e8b70, 1) |  | (ram, 0x7e8b70, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7e8b64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x7e8b64 | (unique, 0x10000033, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000033, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 26 | 0x7e8b64 | (unique, 0x100000db, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x2, 8)) | (unique, 0x100000db, 8) | (unique, 0x10000033, 8), (const, 0x2, 8) | inferred |
| 27 | 0x7e8b64 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000db, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 28 | 0x7e8b68 | *((unique, 0xe300, 8)) = (const, 0x101, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x101, 2) | exact |
| 29 | 0x7e8b68 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 30 | 0x7e8b68 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7e8b68 | (unique, 0x1000012b, 8) = (unique, 0x10000123, 8) + (register, 0x4040, 8) | (unique, 0x1000012b, 8) | (unique, 0x10000123, 8), (register, 0x4040, 8) | exact |
| 32 | 0x7e8b68 | (unique, 0x10000123, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000008b, 8) | inferred |
| 33 | 0x7e8b68 | (unique, 0xe300, 8) = cast((unique, 0x1000012b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012b, 8) | inferred |
| 34 | 0x7e8b6c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 35 | 0x7e8b6c | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 36 | 0x7e8b6c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x4, 8)) | (unique, 0x100000f3, 8) | (unique, 0x10000053, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7e8b6c | (unique, 0x1000013b, 8) = (unique, 0x10000133, 8) + (register, 0x4040, 8) | (unique, 0x1000013b, 8) | (unique, 0x10000133, 8), (register, 0x4040, 8) | exact |
| 38 | 0x7e8b6c | (unique, 0x10000133, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x10000133, 8) | (unique, 0x100000f3, 8) | inferred |
| 39 | 0x7e8b6c | (unique, 0xc000, 8) = cast((unique, 0x1000013b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013b, 8) | inferred |
| 40 | 0x7e8b70 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 41 | 0x7e8b74 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x700, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x700, 8) | inferred |
| 42 | 0x7e8b78 | if ((register, 0x108, 1)) goto (ram, 0x7e8b40, 1) |  | (ram, 0x7e8b40, 1), (register, 0x108, 1) | inferred |
| 43 | 0x7e8b7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7e8b30\n0x7e8b3c"]
    BB1["Block 1\n0x7e8b40\n0x7e8b48"]
    BB2["Block 2\n0x7e8b4c\n0x7e8b54"]
    BB3["Block 3\n0x7e8b58\n0x7e8b60"]
    BB4["Block 4\n0x7e8b64\n0x7e8b6c"]
    BB5["Block 5\n0x7e8b70\n0x7e8b78"]
    BB6["Block 6\n0x7e8b7c\n0x7e8b7c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e8b30 | 0x7e8b3c | 0 | 1 |
| 1 | 0x7e8b40 | 0x7e8b48 | 2 | 2 |
| 2 | 0x7e8b4c | 0x7e8b54 | 1 | 2 |
| 3 | 0x7e8b58 | 0x7e8b60 | 1 | 2 |
| 4 | 0x7e8b64 | 0x7e8b6c | 1 | 1 |
| 5 | 0x7e8b70 | 0x7e8b78 | 4 | 2 |
| 6 | 0x7e8b7c | 0x7e8b7c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7e8b30\n0x7e8b3f"]
    BB1["Block 1\n0x7e8b40\n0x7e8b4b"]
    BB2["Block 2\n0x7e8b4c\n0x7e8b57"]
    BB3["Block 3\n0x7e8b58\n0x7e8b63"]
    BB4["Block 4\n0x7e8b64\n0x7e8b6f"]
    BB5["Block 5\n0x7e8b70\n0x7e8b7b"]
    BB6["Block 6\n0x7e8b7c\n0x7e8b7f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e8b30 | 0x7e8b3f | 4 |
| 1 | 0x7e8b40 | 0x7e8b4b | 3 |
| 2 | 0x7e8b4c | 0x7e8b57 | 3 |
| 3 | 0x7e8b58 | 0x7e8b63 | 3 |
| 4 | 0x7e8b64 | 0x7e8b6f | 3 |
| 5 | 0x7e8b70 | 0x7e8b7b | 3 |
| 6 | 0x7e8b7c | 0x7e8b7f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nIdentifier | typedef uint32 dword |
| parameter | nType | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteCP["DeleteCP"]
    DeleteCP_caller["DeleteCP"]
    DeleteCP_caller --> DeleteCP
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteCP` | `CCheckpoints` | `0x32db60` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947e60` | — | — | DATA | No | Yes |
| `0x32db6c` | CCheckpoints::DeleteCP | CCheckpoints | COMPUTED_CALL | Yes | Yes |
| `0x886d18` | — | — | INDIRECTION | No | Yes |
| `0x90c8b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCheckpoints::DeleteCP | CCheckpoints | DATA | Yes | Yes |

## Class Context: `CCheckpoints`

```mermaid
classDiagram
    class CCheckpoints {
        undefined ?
        SetHeading()
        PlaceMarker()
        DeleteCP()
        UpdatePos()
        Init()
    }
    note "No inheritance relations found"
```

