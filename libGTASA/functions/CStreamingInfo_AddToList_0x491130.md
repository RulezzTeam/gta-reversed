# Function: `AddToList`

> **Qualified Name:** `CStreamingInfo::AddToList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x491130` |
| **Signature** | `void AddToList(CStreamingInfo * this, CStreamingInfo * pListHead)` |
| **Return Type** | `void` |
| **Namespace** | `CStreamingInfo` |
| **Class** | `CStreamingInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x491130` .. `0x491183` |

## Function Metadata

**Comment:**

streaming.cpp:246
DWARF DIE: 47cf4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddToList(CStreamingInfo * this, CStreamingInfo * pListHead)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x491130
 * Qualified namespace: CStreamingInfo
 * Class / struct (namespace): CStreamingInfo
 * Signature: void AddToList(CStreamingInfo * this, CStreamingInfo * pListHead)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CStreamingInfo * | CStreamingInfo
 * TYPE: short | short
 * TYPE: int | int
 */

/* streaming.cpp:246
   DWARF DIE: 47cf4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddToList(CStreamingInfo * this, CStreamingInfo * pListHead) */

void __thiscall CStreamingInfo::AddToList(CStreamingInfo *this,CStreamingInfo *pListHead)

{
  short sVar1;
  int iVar2;
  
  iVar2 = (int)ms_pArrayBase;
                    /* Unresolved local var: int32 thisIndex@[???]
                       Unresolved local var: int32 headIndex@[???] */
  this->m_nextIndex = pListHead->m_nextIndex;
  sVar1 = (short)((uint)((int)this - iVar2) >> 2) * -0x3333;
  this->m_prevIndex = (short)((uint)((int)pListHead - iVar2) >> 2) * -0x3333;
  pListHead->m_nextIndex = sVar1;
  *(short *)(CONCAT44(ms_pArrayBase._4_4_,(int)ms_pArrayBase) + (long)this->m_nextIndex * 0x14 + 2)
       = sVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x491130` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x491130` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x491130` | **COPY** | `(unique, 0x10000068, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 3 | `0x491138` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 4 | `0x491138` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x491148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 6 | `0x491148` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x491148` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x491148` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x49114c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x10000068, 4)` | Integer subtraction |
| 10 | `0x491150` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (unique, 0x10000068, 4)` | Integer subtraction |
| 11 | `0x491154` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000006c, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x491154` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 13 | `0x491158` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000070, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x491158` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 15 | `0x49115c` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000034, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 16 | `0x491160` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x10000030, 2), (const, 0xcccd, 2)` | Integer multiplication |
| 17 | `0x491164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 18 | `0x491164` | **SUBPIECE** | `(unique, 0x10000030, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x491164` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x491164` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x491164` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x491168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 23 | `0x491168` | **SUBPIECE** | `(unique, 0x10000034, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x491168` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x491168` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x491168` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x49116c` | **PIECE** | `(unique, 0x10000038, 8)` | `(ram, 0x9f217c, 4), (ram, 0x9f2178, 4)` | Concatenate two values into a larger one |
| 28 | `0x491170` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 29 | `0x491170` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x491170` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x491178` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Integer multiplication |
| 32 | `0x491178` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x10000038, 8), (unique, 0x51700, 8)` | Integer addition |
| 33 | `0x49117c` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 34 | `0x49117c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 35 | `0x49117c` | **INDIRECT** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x49117c` | **INDIRECT** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x49117c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 38 | `0x491180` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x491180` | **COPY** | `(ram, 0x9f2178, 4)` | `(ram, 0x9f2178, 4)` | Direct copy/assignment of a value |
| 40 | `0x491180` | **COPY** | `(ram, 0x9f217c, 4)` | `(ram, 0x9f217c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 54 | 104 | 50 |
| sVar1 | (unique, 0x74a00, 2) | ? | — | 24 | 44 | 20 |
| iVar2 | (unique, 0x10000068, 4) | ? | — | 16 | 105 | 89 |
| pListHead | (register, 0x4008, 8) | ? | — | 58 | 103 | 45 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CStreamingInfo * | 1 |
| pListHead | CStreamingInfo * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x491130 | — |
| stmt_0 | StmtNode | assignment | 0x491130 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x491130 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x491130 | 2 |
| expr_5 | ExprNode | (unique, 0x10000068, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_6 | StmtNode | load | 0x491138 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x491138 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x491148 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x491148 | 6 |
| expr_13 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0xf, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x491148 | 7 |
| expr_15 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x491148 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x49114c | 9 |
| expr_19 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (unique, 0x10000068, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x491150 | 10 |
| expr_21 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (unique, 0x10000068, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x491154 | 11 |
| expr_23 | ExprNode | (unique, 0x50c00, 4) (unique, 0x1000006c, 4), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x491154 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x79a00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x491158 | 13 |
| expr_27 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000070, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x491158 | 14 |
| expr_29 | ExprNode | (unique, 0x10000070, 4) (unique, 0x79a00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x49115c | 15 |
| expr_31 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000034, 2), (const, 0xcccd, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x491160 | 16 |
| expr_33 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000030, 2), (const, 0xcccd, 2) | — | — |
| stmt_34 | StmtNode | store | 0x491164 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x491164 | 18 |
| expr_37 | ExprNode | (unique, 0x10000030, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x491164 | 19 |
| expr_39 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x1e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x491164 | 20 |
| expr_41 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x1e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x491164 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | store | 0x491168 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x74a00, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x491168 | 23 |
| expr_47 | ExprNode | (unique, 0x10000034, 2) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x491168 | 24 |
| expr_49 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x21, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x491168 | 25 |
| expr_51 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x21, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x491168 | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x49116c | 27 |
| expr_55 | ExprNode | (unique, 0x10000038, 8) (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | — | — |
| stmt_56 | StmtNode | load | 0x491170 | 28 |
| expr_57 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x491170 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x491170 | 30 |
| expr_61 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x491178 | 31 |
| expr_63 | ExprNode | (unique, 0x51700, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x491178 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x10000038, 8), (unique, 0x51700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x49117c | 33 |
| expr_67 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | store | 0x49117c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x49117c | 35 |
| expr_71 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4), (const, 0x2c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x49117c | 36 |
| expr_73 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4), (const, 0x2c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x49117c | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000074, 8) | — | — |
| stmt_76 | StmtNode | return | 0x491180 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x491180 | 39 |
| expr_79 | ExprNode | (ram, 0x9f2178, 4) (ram, 0x9f2178, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x491180 | 40 |
| expr_81 | ExprNode | (ram, 0x9f217c, 4) (ram, 0x9f217c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x491130 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 1 | 0x491130 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 2 | 0x491130 | (unique, 0x10000068, 4) = copy((ram, 0x9f2178, 4)) | (unique, 0x10000068, 4) | (ram, 0x9f2178, 4) | inferred |
| 3 | 0x491138 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 4 | 0x491138 | (unique, 0x10000040, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x491148 | *((unique, 0x10000048, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (unique, 0x4a500, 2) | exact |
| 6 | 0x491148 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0xf, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0xf, 4) | inferred |
| 7 | 0x491148 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0xf, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0xf, 4) | inferred |
| 8 | 0x491148 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x49114c | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (unique, 0x10000068, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (unique, 0x10000068, 4) | exact |
| 10 | 0x491150 | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (unique, 0x10000068, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (unique, 0x10000068, 4) | exact |
| 11 | 0x491154 | (unique, 0x50c00, 4) = int_right((unique, 0x1000006c, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x1000006c, 4), (const, 0x2, 4) | inferred |
| 12 | 0x491154 | (unique, 0x1000006c, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000006c, 4) | (unique, 0x79a00, 4) | inferred |
| 13 | 0x491158 | (unique, 0x50c00, 4) = int_right((unique, 0x10000070, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000070, 4), (const, 0x2, 4) | inferred |
| 14 | 0x491158 | (unique, 0x10000070, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000070, 4) | (unique, 0x79a00, 4) | inferred |
| 15 | 0x49115c | (unique, 0x74a00, 2) = int_mult((unique, 0x10000034, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000034, 2), (const, 0xcccd, 2) | inferred |
| 16 | 0x491160 | (unique, 0x74a00, 2) = int_mult((unique, 0x10000030, 2), (const, 0xcccd, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000030, 2), (const, 0xcccd, 2) | inferred |
| 17 | 0x491164 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 18 | 0x491164 | (unique, 0x10000030, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000030, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x491164 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x1e, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x1e, 4) | inferred |
| 20 | 0x491164 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x1e, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x1e, 4) | inferred |
| 21 | 0x491164 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 22 | 0x491168 | *((unique, 0x10000058, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (unique, 0x74a00, 2) | exact |
| 23 | 0x491168 | (unique, 0x10000034, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000034, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x491168 | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x21, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x21, 4) | inferred |
| 25 | 0x491168 | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x21, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x21, 4) | inferred |
| 26 | 0x491168 | (unique, 0x10000058, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x49116c | (unique, 0x10000038, 8) = piece((ram, 0x9f217c, 4), (ram, 0x9f2178, 4)) | (unique, 0x10000038, 8) | (ram, 0x9f217c, 4), (ram, 0x9f2178, 4) | inferred |
| 28 | 0x491170 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 29 | 0x491170 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 30 | 0x491170 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x491178 | (unique, 0x51700, 8) = int_mult((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x51700, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 32 | 0x491178 | (register, 0x4040, 8) = (unique, 0x10000038, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x10000038, 8), (unique, 0x51700, 8) | exact |
| 33 | 0x49117c | (unique, 0x10000074, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 34 | 0x49117c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 35 | 0x49117c | (ram, 0x9f2178, 4) = indirect((ram, 0x9f2178, 4), (const, 0x2c, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4), (const, 0x2c, 4) | inferred |
| 36 | 0x49117c | (ram, 0x9f217c, 4) = indirect((ram, 0x9f217c, 4), (const, 0x2c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4), (const, 0x2c, 4) | inferred |
| 37 | 0x49117c | (unique, 0xbe00, 8) = cast((unique, 0x10000074, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000074, 8) | inferred |
| 38 | 0x491180 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x491180 | (ram, 0x9f2178, 4) = copy((ram, 0x9f2178, 4)) | (ram, 0x9f2178, 4) | (ram, 0x9f2178, 4) | inferred |
| 40 | 0x491180 | (ram, 0x9f217c, 4) = copy((ram, 0x9f217c, 4)) | (ram, 0x9f217c, 4) | (ram, 0x9f217c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x491130\n0x491180"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x491130 | 0x491180 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x491130\n0x491183"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x491130 | 0x491183 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CStreamingInfo * |
| parameter | pListHead | CStreamingInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870928` | — | — | INDIRECTION | No | Yes |
| `0x8afb40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CStreamingInfo::AddToList | CStreamingInfo | DATA | Yes | Yes |

## Class Context: `CStreamingInfo`

```mermaid
classDiagram
    class CStreamingInfo {
        int16 m_nextIndex
        int16 m_prevIndex
        int16 m_nextModelOnCd
        uint8 m_flags
        uint8 m_image
        SetCdPosnAndSize()
        Init()
        GetCdPosnAndSize()
        Init()
        AddToList()
    }
    note "No inheritance relations found"
```

