# Function: `IsTag`

> **Qualified Name:** `CTagManager::IsTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530d58` |
| **Signature** | `bool IsTag(CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CTagManager` |
| **Class** | `CTagManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x530d58` .. `0x530dcb` |

## Function Metadata

**Comment:**

tag.cpp:82
DWARF DIE: 75954b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530d58
 * Qualified namespace: CTagManager
 * Class / struct (namespace): CTagManager
 * Signature: bool IsTag(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CEntity * | CEntity
 */

/* tag.cpp:82
   DWARF DIE: 75954b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTagManager::IsTag(CEntity *pEntity)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  CBaseModelInfo *pCVar4;
  
                    /* Unresolved local var: CAtomicModelInfo * pModelInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar4 = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex];
  iVar2 = (*pCVar4->_vptr_CBaseModelInfo[10])(pCVar4);
                    /* Begin: inline uint32 GetIsTag(CAtomicModelInfo * this) */
  if ((iVar2 == 1) && ((pCVar4->m_flags & 0x7800) == 0x3000)) {
    uVar3 = (*pCVar4->_vptr_CBaseModelInfo[2])(pCVar4);
    bVar1 = -1 < *(short *)((ulong)uVar3 + 0x2c);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530d68` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x530d68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x530d68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x530d70` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x530d70` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x530d70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x530d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 7 | `0x530d74` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x530d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x530d7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x530d80` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x530d84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 12 | `0x530d88` | **CBRANCH** | `` | `(ram, 0x530dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x530d8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x530d8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x530d90` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x7800, 2)` | Bitwise AND |
| 16 | `0x530d94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0x3000, 2)` | Integer equality comparison (==) |
| 17 | `0x530d98` | **CBRANCH** | `` | `(ram, 0x530dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x530d9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 19 | `0x530d9c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x530da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x530da4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x530da8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x530da8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x530dac` | **INT_ADD** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Integer addition |
| 25 | `0x530dac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 26 | `0x530dac` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 27 | `0x530db0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 28 | `0x530db8` | **BRANCH** | `` | `(ram, 0x530dc0, 1)` | Unconditional jump to target address |
| 29 | `0x530dbc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x530dc0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x107, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x530dc8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x530dc8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x107, 1) | ? | — | 80 | 199 | 119 |
| bVar1 | (register, 0x4000, 1) | ? | — | 164 | 199 | 35 |
| bVar1 | (register, 0x4000, 1) | ? | — | 199 | 200 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 34 | 40 | 6 |
| uVar3 | (register, 0x4000, 4) | ? | — | 72 | 173 | 101 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 26 | 220 | 194 |
| pEntity | (register, 0x4000, 8) | ? | — | 216 | 216 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x530dc0 | COPY@0x530dc8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530d58 | — |
| block_1 | BlockNode | B1 | 0x530d8c | — |
| block_2 | BlockNode | B2 | 0x530dbc | — |
| block_3 | BlockNode | B3 | 0x530d9c | — |
| block_4 | BlockNode | B4 | 0x530dc0 | — |
| stmt_0 | StmtNode | load | 0x530d68 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x530d68 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x530d68 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | load | 0x530d70 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x530d70 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x530d70 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x530d74 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x530d74 | 7 |
| expr_15 | ExprNode | (unique, 0x10000036, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x530d7c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x530d7c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x530d80 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x530d84 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x530d88 | 12 |
| expr_25 | ExprNode | None (ram, 0x530dbc, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x530d8c | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x530d8c | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x530d90 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x7800, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x530d94 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 2), (const, 0x3000, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x530d98 | 17 |
| expr_35 | ExprNode | None (ram, 0x530dbc, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x530d9c | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x530d9c | 19 |
| expr_39 | ExprNode | (unique, 0x10000046, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x530da4 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x530da4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x530da8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x530da8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x530dac | 24 |
| expr_49 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | load | 0x530dac | 25 |
| expr_51 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x530dac | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x530db0 | 27 |
| expr_55 | ExprNode | (register, 0x107, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x530db8 | 28 |
| expr_57 | ExprNode | None (ram, 0x530dc0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x530dbc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x530dc0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (register, 0x107, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | return | 0x530dc8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x530dc8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530d68 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x530d68 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x530d68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x530d70 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x530d70 | (unique, 0x1000001e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x530d70 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x530d74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 7 | 0x530d74 | (unique, 0x10000036, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x530d7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x530d7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 10 | 0x530d80 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 11 | 0x530d84 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 12 | 0x530d88 | if ((register, 0x108, 1)) goto (ram, 0x530dbc, 1) |  | (ram, 0x530dbc, 1), (register, 0x108, 1) | inferred |
| 13 | 0x530d8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x530d8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x530d90 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x7800, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x7800, 2) | inferred |
| 16 | 0x530d94 | (register, 0x108, 1) = int_equal((unique, 0x24300, 2), (const, 0x3000, 2)) | (register, 0x108, 1) | (unique, 0x24300, 2), (const, 0x3000, 2) | inferred |
| 17 | 0x530d98 | if ((register, 0x108, 1)) goto (ram, 0x530dbc, 1) |  | (ram, 0x530dbc, 1), (register, 0x108, 1) | inferred |
| 18 | 0x530d9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 19 | 0x530d9c | (unique, 0x10000046, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 20 | 0x530da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x530da4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 22 | 0x530da8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 23 | 0x530da8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 24 | 0x530dac | (unique, 0x1000005e, 8) = (register, 0x4000, 8) + (const, 0x2c, 8) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | exact |
| 25 | 0x530dac | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 26 | 0x530dac | (unique, 0xbe00, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005e, 8) | inferred |
| 27 | 0x530db0 | (register, 0x107, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (register, 0x107, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 28 | 0x530db8 | branch((ram, 0x530dc0, 1)) |  | (ram, 0x530dc0, 1) | inferred |
| 29 | 0x530dbc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x530dc0 | (register, 0x4000, 1) = phi((register, 0x107, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x107, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x530dc8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x530dc8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x530d58\n0x530d88"]
    BB1["Block 1\n0x530d8c\n0x530d98"]
    BB2["Block 2\n0x530dbc\n0x530dbc"]
    BB3["Block 3\n0x530d9c\n0x530db8"]
    BB4["Block 4\n0x530dc0\n0x530dc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530d58 | 0x530d88 | 0 | 2 |
| 1 | 0x530d8c | 0x530d98 | 1 | 2 |
| 2 | 0x530dbc | 0x530dbc | 2 | 1 |
| 3 | 0x530d9c | 0x530db8 | 1 | 1 |
| 4 | 0x530dc0 | 0x530dc8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x530d58\n0x530d8b"]
    BB1["Block 1\n0x530d8c\n0x530d9b"]
    BB2["Block 2\n0x530d9c\n0x530dbb"]
    BB3["Block 3\n0x530dbc\n0x530dbf"]
    BB4["Block 4\n0x530dc0\n0x530dcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530d58 | 0x530d8b | 13 |
| 1 | 0x530d8c | 0x530d9b | 4 |
| 2 | 0x530d9c | 0x530dbb | 8 |
| 3 | 0x530dbc | 0x530dbf | 1 |
| 4 | 0x530dc0 | 0x530dcb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTag["IsTag"]
    IsTag_caller["IsTag"]
    IsTag_caller --> IsTag
    None_callee[""]
    IsTag --->|"indirect"| None_callee
    None_callee[""]
    IsTag --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsTag` | `CTagManager` | `0x326d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x530d80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x530da8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944778` | — | — | DATA | No | Yes |
| `0x326d9c` | CTagManager::IsTag | CTagManager | COMPUTED_CALL | Yes | Yes |
| `0x873360` | — | — | INDIRECTION | No | Yes |
| `0x8bb460` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTagManager::IsTag | CTagManager | WRITE | Yes | Yes |

## Class Context: `CTagManager`

```mermaid
classDiagram
    class CTagManager {
        undefined ?
        Save()
        GetAlpha()
        Load()
        SetAlpha()
        UpdateNumTagged()
    }
    note "No inheritance relations found"
```

