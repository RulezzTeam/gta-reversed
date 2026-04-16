# Function: `FinishAnimHoldEntityCB`

> **Qualified Name:** `CTaskSimpleHoldEntity::FinishAnimHoldEntityCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75f940` |
| **Signature** | `void FinishAnimHoldEntityCB(CAnimBlendAssociation * pAnim, void * pData)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleHoldEntity` |
| **Class** | `CTaskSimpleHoldEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x75f940` .. `0x75f9bf` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1299
DWARF DIE: 10665e4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75f940
 * Qualified namespace: CTaskSimpleHoldEntity
 * Class / struct (namespace): CTaskSimpleHoldEntity
 * Signature: void FinishAnimHoldEntityCB(CAnimBlendAssociation * pAnim, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: void * | void
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: int | int
 * TYPE: CEntity * * | CEntity
 */

/* TaskSecondary.cpp:1299
   DWARF DIE: 10665e4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSimpleHoldEntity::FinishAnimHoldEntityCB(CAnimBlendAssociation *pAnim,void *pData)

{
  int iVar1;
  CEntity **ppAddress;
  
                    /* Unresolved local var: CTaskSimpleHoldEntity * p@[???] */
  if (*(char *)((long)pData + 0x4a) == '\0') {
    iVar1 = (**(code **)(*(long *)pData + 0x28))(pData);
    if ((iVar1 == 0x134) && (0.0 < pAnim->m_fBlendAmount)) {
      ppAddress = (CEntity **)((long)pData + 0x10);
      if (*ppAddress != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(*ppAddress,ppAddress);
        *ppAddress = (CEntity *)0x0;
      }
    }
    *(undefined8 *)((long)pData + 0x50) = 0;
    *(undefined1 *)((long)pData + 0x48) = 1;
  }
  else {
    *(undefined8 *)((long)pData + 0x50) = 0;
    *(undefined8 *)((long)pData + 0x2c) = 0xbf;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75f950` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x4a, 8)` | Integer addition |
| 1 | `0x75f950` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x75f950` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x75f950` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 4 | `0x75f958` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x75f958` | **CBRANCH** | `` | `(ram, 0x75f96c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x75f960` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x50, 8)` | Integer addition |
| 7 | `0x75f960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x75f960` | **CAST** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 9 | `0x75f960` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| 10 | `0x75f964` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x2c, 8)` | Integer addition |
| 11 | `0x75f964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf, 8)` | Store value to memory address |
| 12 | `0x75f964` | **CAST** | `(unique, 0x10000088, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 13 | `0x75f964` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 14 | `0x75f968` | **BRANCH** | `` | `(ram, 0x75f9b4, 1)` | Unconditional jump to target address |
| 15 | `0x75f96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 16 | `0x75f96c` | **CAST** | `(unique, 0x10000038, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x75f974` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 18 | `0x75f974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x75f974` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 20 | `0x75f978` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x75f97c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x134, 4)` | Integer equality comparison (==) |
| 22 | `0x75f980` | **CBRANCH** | `` | `(ram, 0x75f9a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x75f984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x75f984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75f98c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 26 | `0x75f98c` | **CBRANCH** | `` | `(ram, 0x75f9a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x75f994` | **INT_ADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x10, 8)` | Integer addition |
| 28 | `0x75f994` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 29 | `0x75f994` | **CAST** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 30 | `0x75f994` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000050, 8)` | Type cast without changing bit representation |
| 31 | `0x75f998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x75f998` | **CBRANCH** | `` | `(ram, 0x75f9a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x75f9a0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 34 | `0x75f9a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x75f9ac` | **INT_ADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x50, 8)` | Integer addition |
| 36 | `0x75f9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x75f9ac` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x75f9ac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 39 | `0x75f9b0` | **INT_ADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x48, 8)` | Integer addition |
| 40 | `0x75f9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 41 | `0x75f9b0` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x75f9b0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 43 | `0x75f9bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 56 | 269 | 213 |
| pAnim | (register, 0x4000, 8) | ? | — | 256 | 256 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 56 | 62 | 6 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 93 | 262 | 169 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75f940 | — |
| block_1 | BlockNode | B1 | 0x75f96c | — |
| block_2 | BlockNode | B2 | 0x75f984 | — |
| block_3 | BlockNode | B3 | 0x75f990 | — |
| block_4 | BlockNode | B4 | 0x75f99c | — |
| block_5 | BlockNode | B5 | 0x75f9a8 | — |
| block_6 | BlockNode | B6 | 0x75f95c | — |
| block_7 | BlockNode | B7 | 0x75f9b4 | — |
| stmt_0 | StmtNode | assignment | 0x75f950 | 0 |
| expr_1 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x4a, 8) | — | — |
| stmt_2 | StmtNode | load | 0x75f950 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75f950 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75f950 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000030, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75f958 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x75f958 | 5 |
| expr_11 | ExprNode | None (ram, 0x75f96c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x75f960 | 6 |
| expr_13 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | store | 0x75f960 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75f960 | 8 |
| expr_17 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75f960 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75f964 | 10 |
| expr_21 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x75f964 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75f964 | 12 |
| expr_25 | ExprNode | (unique, 0x10000088, 8) (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75f964 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000090, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x75f968 | 14 |
| expr_29 | ExprNode | None (ram, 0x75f9b4, 1) | — | — |
| stmt_30 | StmtNode | load | 0x75f96c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75f96c | 16 |
| expr_33 | ExprNode | (unique, 0x10000038, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75f974 | 17 |
| expr_35 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x75f974 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75f974 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8) | — | — |
| stmt_40 | StmtNode | call | 0x75f978 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75f97c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x134, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x75f980 | 22 |
| expr_45 | ExprNode | None (ram, 0x75f9a8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x75f984 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75f984 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75f98c | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x75f98c | 26 |
| expr_53 | ExprNode | None (ram, 0x75f9a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x75f994 | 27 |
| expr_55 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | load | 0x75f994 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75f994 | 29 |
| expr_59 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75f994 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000050, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75f998 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x75f998 | 32 |
| expr_65 | ExprNode | None (ram, 0x75f9a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x75f9a0 | 33 |
| expr_67 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x75f9a4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75f9ac | 35 |
| expr_71 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x50, 8) | — | — |
| stmt_72 | StmtNode | store | 0x75f9ac | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75f9ac | 37 |
| expr_75 | ExprNode | (unique, 0x10000058, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75f9ac | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000060, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75f9b0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | store | 0x75f9b0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x75f9b0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75f9b0 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000070, 8) | — | — |
| stmt_86 | StmtNode | return | 0x75f9bc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75f950 | (unique, 0x10000030, 8) = (unique, 0x10000028, 8) + (const, 0x4a, 8) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x4a, 8) | exact |
| 1 | 0x75f950 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x75f950 | (unique, 0x10000028, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000028, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x75f950 | (unique, 0xbc00, 8) = cast((unique, 0x10000030, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000030, 8) | inferred |
| 4 | 0x75f958 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x75f958 | if ((unique, 0x31500, 1)) goto (ram, 0x75f96c, 1) |  | (ram, 0x75f96c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x75f960 | (unique, 0x10000080, 8) = (unique, 0x10000078, 8) + (const, 0x50, 8) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x50, 8) | exact |
| 7 | 0x75f960 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 8 | 0x75f960 | (unique, 0x10000078, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8) | inferred |
| 9 | 0x75f960 | (unique, 0xc200, 8) = cast((unique, 0x10000080, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8) | inferred |
| 10 | 0x75f964 | (unique, 0x10000090, 8) = (unique, 0x10000088, 8) + (const, 0x2c, 8) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x2c, 8) | exact |
| 11 | 0x75f964 | *((unique, 0xcb00, 8)) = (const, 0xbf, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf, 8) | exact |
| 12 | 0x75f964 | (unique, 0x10000088, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000088, 8) | (register, 0x4008, 8) | inferred |
| 13 | 0x75f964 | (unique, 0xcb00, 8) = cast((unique, 0x10000090, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000090, 8) | inferred |
| 14 | 0x75f968 | branch((ram, 0x75f9b4, 1)) |  | (ram, 0x75f9b4, 1) | inferred |
| 15 | 0x75f96c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 16 | 0x75f96c | (unique, 0x10000038, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000038, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x75f974 | (unique, 0x10000040, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000040, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 18 | 0x75f974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x75f974 | (unique, 0xc200, 8) = cast((unique, 0x10000040, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8) | inferred |
| 20 | 0x75f978 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x75f97c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x134, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x134, 4) | inferred |
| 22 | 0x75f980 | if ((register, 0x108, 1)) goto (ram, 0x75f9a8, 1) |  | (ram, 0x75f9a8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x75f984 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x75f984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 25 | 0x75f98c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x75f98c | if ((unique, 0x2b00, 1)) goto (ram, 0x75f9a8, 1) |  | (ram, 0x75f9a8, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x75f994 | (unique, 0x10000050, 8) = (unique, 0x10000048, 8) + (const, 0x10, 8) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x10, 8) | exact |
| 28 | 0x75f994 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 29 | 0x75f994 | (unique, 0x10000048, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8) | inferred |
| 30 | 0x75f994 | (register, 0x40a0, 8) = cast((unique, 0x10000050, 8)) | (register, 0x40a0, 8) | (unique, 0x10000050, 8) | inferred |
| 31 | 0x75f998 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x75f998 | if ((unique, 0x31600, 1)) goto (ram, 0x75f9a8, 1) |  | (ram, 0x75f9a8, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x75f9a0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 34 | 0x75f9a4 | *((register, 0x40a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x0, 8) | exact |
| 35 | 0x75f9ac | (unique, 0x10000060, 8) = (unique, 0x10000058, 8) + (const, 0x50, 8) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x50, 8) | exact |
| 36 | 0x75f9ac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 37 | 0x75f9ac | (unique, 0x10000058, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000058, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x75f9ac | (unique, 0xc200, 8) = cast((unique, 0x10000060, 8)) | (unique, 0xc200, 8) | (unique, 0x10000060, 8) | inferred |
| 39 | 0x75f9b0 | (unique, 0x10000070, 8) = (unique, 0x10000068, 8) + (const, 0x48, 8) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x48, 8) | exact |
| 40 | 0x75f9b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 41 | 0x75f9b0 | (unique, 0x10000068, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x75f9b0 | (unique, 0xbc00, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000070, 8) | inferred |
| 43 | 0x75f9bc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x75f940\n0x75f958"]
    BB1["Block 1\n0x75f96c\n0x75f980"]
    BB2["Block 2\n0x75f984\n0x75f98c"]
    BB3["Block 3\n0x75f990\n0x75f998"]
    BB4["Block 4\n0x75f99c\n0x75f9a4"]
    BB5["Block 5\n0x75f9a8\n0x75f9b0"]
    BB6["Block 6\n0x75f95c\n0x75f968"]
    BB7["Block 7\n0x75f9b4\n0x75f9bc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75f940 | 0x75f958 | 0 | 2 |
| 1 | 0x75f96c | 0x75f980 | 1 | 2 |
| 2 | 0x75f984 | 0x75f98c | 1 | 2 |
| 3 | 0x75f990 | 0x75f998 | 1 | 2 |
| 4 | 0x75f99c | 0x75f9a4 | 1 | 1 |
| 5 | 0x75f9a8 | 0x75f9b0 | 4 | 1 |
| 6 | 0x75f95c | 0x75f968 | 1 | 1 |
| 7 | 0x75f9b4 | 0x75f9bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x75f940\n0x75f95b"]
    BB1["Block 1\n0x75f95c\n0x75f96b"]
    BB2["Block 2\n0x75f96c\n0x75f983"]
    BB3["Block 3\n0x75f984\n0x75f98f"]
    BB4["Block 4\n0x75f990\n0x75f99b"]
    BB5["Block 5\n0x75f99c\n0x75f9a7"]
    BB6["Block 6\n0x75f9a8\n0x75f9b3"]
    BB7["Block 7\n0x75f9b4\n0x75f9bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB7
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75f940 | 0x75f95b | 7 |
| 1 | 0x75f95c | 0x75f96b | 4 |
| 2 | 0x75f96c | 0x75f983 | 6 |
| 3 | 0x75f984 | 0x75f98f | 3 |
| 4 | 0x75f990 | 0x75f99b | 3 |
| 5 | 0x75f99c | 0x75f9a7 | 3 |
| 6 | 0x75f9a8 | 0x75f9b3 | 3 |
| 7 | 0x75f9b4 | 0x75f9bf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAnim | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FinishAnimHoldEntityCB["FinishAnimHoldEntityCB"]
    None_callee[""]
    FinishAnimHoldEntityCB --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    FinishAnimHoldEntityCB -->|"call"| CleanUpOldReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75f978` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x75f9a0` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x951628` | — | — | DATA | No | Yes |
| `0x989e20` | — | — | DATA | No | Yes |
| `0x883fa0` | — | — | INDIRECTION | No | Yes |
| `0x9000a0` | — | — | DATA | No | Yes |
| `0x75f5c0` | CTaskSimpleHoldEntity::StartAnim | CTaskSimpleHoldEntity | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleHoldEntity::FinishAnimHoldEntityCB | CTaskSimpleHoldEntity | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleHoldEntity`

```mermaid
classDiagram
    class CTaskSimpleHoldEntity {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CanThrowEntity()
        ~CTaskSimpleHoldEntity()
        CTaskSimpleHoldEntity()
        DropEntity()
        CTaskSimpleHoldEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b168`
