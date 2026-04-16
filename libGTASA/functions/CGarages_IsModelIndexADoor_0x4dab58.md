# Function: `IsModelIndexADoor`

> **Qualified Name:** `CGarages::IsModelIndexADoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dab58` |
| **Signature** | `bool IsModelIndexADoor(Int32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x4dab58` .. `0x4dabc7` |

## Function Metadata

**Comment:**

garages.cpp:5733
DWARF DIE: 58a233
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dab58
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsModelIndexADoor(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* garages.cpp:5733
   DWARF DIE: 58a233
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGarages::IsModelIndexADoor(Int32 MI)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  CBaseModelInfo *pCVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline uint32 GetIsGarageDoor(CAtomicModelInfo * this) */
  if ((((MI < 0) || (pCVar4 = CModelInfo::ms_modelInfoPtrs[MI], pCVar4 == (CBaseModelInfo *)0x0)) ||
      (iVar2 = (*pCVar4->_vptr_CBaseModelInfo[2])(pCVar4), iVar2 == 0)) ||
     (uVar3 = (*pCVar4->_vptr_CBaseModelInfo[2])(pCVar4),
     (*(ushort *)((ulong)uVar3 + 0x2c) & 0x7800) != 0x3800)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dab64` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x4dab64` | **CBRANCH** | `` | `(ram, 0x4dabb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4dab70` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4dab70` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x4dab70` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4dab70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4dab74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x4dab74` | **CBRANCH** | `` | `(ram, 0x4dabb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4dab78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 9 | `0x4dab78` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4dab80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4dab80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4dab84` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x4dab88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x4dab88` | **CBRANCH** | `` | `(ram, 0x4dabb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4dab8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 16 | `0x4dab8c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4dab94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x4dab94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4dab98` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x4dab98` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4dab9c` | **INT_ADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 22 | `0x4dab9c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x4dab9c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 24 | `0x4daba4` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 25 | `0x4daba8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x3800, 2)` | Integer inequality comparison (!=) |
| 26 | `0x4dabac` | **CBRANCH** | `` | `(ram, 0x4dabb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4dabb0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 28 | `0x4dabb4` | **BRANCH** | `` | `(ram, 0x4dabbc, 1)` | Unconditional jump to target address |
| 29 | `0x4dabb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x4dabbc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4dabc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x4dabc4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MI | (register, 0x4000, 4) | ? | — | 18 | 24 | 6 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 28 | 215 | 187 |
| bVar1 | (register, 0x4000, 1) | ? | — | 154 | 211 | 57 |
| bVar1 | (register, 0x4000, 1) | ? | — | 209 | 211 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 210 | 211 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 38 | 39 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 48 | 162 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4dabbc | COPY@0x4dabc4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dab58 | — |
| block_1 | BlockNode | B1 | 0x4dab68 | — |
| block_2 | BlockNode | B2 | 0x4dab78 | — |
| block_3 | BlockNode | B3 | 0x4dab8c | — |
| block_4 | BlockNode | B4 | 0x4dabb8 | — |
| block_5 | BlockNode | B5 | 0x4dabb0 | — |
| block_6 | BlockNode | B6 | 0x4dabbc | — |
| stmt_0 | StmtNode | assignment | 0x4dab64 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4dab64 | 1 |
| expr_3 | ExprNode | None (ram, 0x4dabb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dab70 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x4dab70 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dab70 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dab70 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | assignment | 0x4dab74 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4dab74 | 7 |
| expr_15 | ExprNode | None (ram, 0x4dabb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4dab78 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dab78 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4dab80 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dab80 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4dab84 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dab88 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4dab88 | 14 |
| expr_29 | ExprNode | None (ram, 0x4dabb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x4dab8c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dab8c | 16 |
| expr_33 | ExprNode | (unique, 0x10000032, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4dab94 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dab94 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4dab98 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dab98 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dab9c | 21 |
| expr_43 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4dab9c | 22 |
| expr_45 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dab9c | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4daba4 | 24 |
| expr_49 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x4daba8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x3800, 2) | — | — |
| stmt_52 | StmtNode | branch | 0x4dabac | 26 |
| expr_53 | ExprNode | None (ram, 0x4dabb8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dabb0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x4dabb4 | 28 |
| expr_57 | ExprNode | None (ram, 0x4dabbc, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dabb8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dabbc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | return | 0x4dabc4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dabc4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dab64 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4dab64 | if ((unique, 0x30c00, 1)) goto (ram, 0x4dabb8, 1) |  | (ram, 0x4dabb8, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x4dab70 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x4dab70 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x4dab70 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x4dab70 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4dab74 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4dab74 | if ((unique, 0x31600, 1)) goto (ram, 0x4dabb8, 1) |  | (ram, 0x4dabb8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4dab78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 9 | 0x4dab78 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4dab80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4dab80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x4dab84 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 13 | 0x4dab88 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4dab88 | if ((unique, 0x31600, 1)) goto (ram, 0x4dabb8, 1) |  | (ram, 0x4dabb8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4dab8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 16 | 0x4dab8c | (unique, 0x10000032, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4dab94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x4dab94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4dab98 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 20 | 0x4dab98 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 21 | 0x4dab9c | (unique, 0x1000004a, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 22 | 0x4dab9c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x4dab9c | (unique, 0xbe00, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000004a, 8) | inferred |
| 24 | 0x4daba4 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 25 | 0x4daba8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 2), (const, 0x3800, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x3800, 2) | inferred |
| 26 | 0x4dabac | if ((register, 0x108, 1)) goto (ram, 0x4dabb8, 1) |  | (ram, 0x4dabb8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4dabb0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 28 | 0x4dabb4 | branch((ram, 0x4dabbc, 1)) |  | (ram, 0x4dabbc, 1) | inferred |
| 29 | 0x4dabb8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x4dabbc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x4dabc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x4dabc4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4dab58\n0x4dab64"]
    BB1["Block 1\n0x4dab68\n0x4dab74"]
    BB2["Block 2\n0x4dab78\n0x4dab88"]
    BB3["Block 3\n0x4dab8c\n0x4dabac"]
    BB4["Block 4\n0x4dabb8\n0x4dabb8"]
    BB5["Block 5\n0x4dabb0\n0x4dabb4"]
    BB6["Block 6\n0x4dabbc\n0x4dabc4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dab58 | 0x4dab64 | 0 | 2 |
| 1 | 0x4dab68 | 0x4dab74 | 1 | 2 |
| 2 | 0x4dab78 | 0x4dab88 | 1 | 2 |
| 3 | 0x4dab8c | 0x4dabac | 1 | 2 |
| 4 | 0x4dabb8 | 0x4dabb8 | 4 | 1 |
| 5 | 0x4dabb0 | 0x4dabb4 | 1 | 1 |
| 6 | 0x4dabbc | 0x4dabc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4dab58\n0x4dab67"]
    BB1["Block 1\n0x4dab68\n0x4dab77"]
    BB2["Block 2\n0x4dab78\n0x4dab8b"]
    BB3["Block 3\n0x4dab8c\n0x4dabaf"]
    BB4["Block 4\n0x4dabb0\n0x4dabb7"]
    BB5["Block 5\n0x4dabb8\n0x4dabbb"]
    BB6["Block 6\n0x4dabbc\n0x4dabc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dab58 | 0x4dab67 | 4 |
| 1 | 0x4dab68 | 0x4dab77 | 4 |
| 2 | 0x4dab78 | 0x4dab8b | 5 |
| 3 | 0x4dab8c | 0x4dabaf | 9 |
| 4 | 0x4dabb0 | 0x4dabb7 | 2 |
| 5 | 0x4dabb8 | 0x4dabbb | 1 |
| 6 | 0x4dabbc | 0x4dabc7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsModelIndexADoor["IsModelIndexADoor"]
    IsModelIndexADoor_caller["IsModelIndexADoor"]
    IsModelIndexADoor_caller --> IsModelIndexADoor
    None_callee[""]
    IsModelIndexADoor --->|"indirect"| None_callee
    None_callee[""]
    IsModelIndexADoor --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsModelIndexADoor` | `CGarages` | `0x32b700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4dab84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4dab98` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c30` | — | — | DATA | No | Yes |
| `0x32b70c` | CGarages::IsModelIndexADoor | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x872110` | — | — | INDIRECTION | No | Yes |
| `0x8b6498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGarages::IsModelIndexADoor | CGarages | WRITE | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

