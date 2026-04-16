# Function: `SetColModel`

> **Qualified Name:** `CBaseModelInfo::SetColModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b550` |
| **Signature** | `void SetColModel(CBaseModelInfo * this, CColModel * pColModel, bool bOwnColModel)` |
| **Return Type** | `void` |
| **Namespace** | `CBaseModelInfo` |
| **Class** | `CBaseModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x55b550` .. `0x55b5cb` |

## Function Metadata

**Comment:**

BaseModelInfo.cpp:91
DWARF DIE: 7f9e67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetColModel(CBaseModelInfo * this, CColModel * pColModel, bool bOwnColModel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55b550
 * Qualified namespace: CBaseModelInfo
 * Class / struct (namespace): CBaseModelInfo
 * Signature: void SetColModel(CBaseModelInfo * this, CColModel * pColModel, bool bOwnColModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CColModel * | CColModel
 * TYPE: ushort | ushort
 * TYPE: long | long
 */

/* BaseModelInfo.cpp:91
   DWARF DIE: 7f9e67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetColModel(CBaseModelInfo * this, CColModel * pColModel, bool
   bOwnColModel) */

void __thiscall
CBaseModelInfo::SetColModel(CBaseModelInfo *this,CColModel *pColModel,bool bOwnColModel)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  CBaseModelInfo *pCVar4;
  
                    /* Begin: inline void SetOwnsColModel(CBaseModelInfo * this, uint32 coll) */
  uVar1 = this->m_flags | 0x80;
  if (!bOwnColModel) {
    uVar1 = this->m_flags & 0xff7f;
  }
  this->m_pColModel = pColModel;
  this->m_flags = uVar1;
  if (bOwnColModel) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTimeInfo * pTimeInfo@[???] */
    uVar2 = (*this->_vptr_CBaseModelInfo[6])();
                    /* Begin: lexical_block_1_0
                       Unresolved local var: int32 otherModel@[???] */
    if (((ulong)uVar2 != 0) && (lVar3 = (long)*(short *)((ulong)uVar2 + 2), lVar3 != -1)) {
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: CBaseModelInfo * pOtherModel@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void SetColModel(CBaseModelInfo * this, CColModel * pColModel,
                       bool bOwnColModel)
                       Begin: inline void SetOwnsColModel(CBaseModelInfo * this, uint32 coll) */
      pCVar4 = CModelInfo::ms_modelInfoPtrs[lVar3];
      pCVar4->m_pColModel = pColModel;
      pCVar4->m_flags = pCVar4->m_flags & 0xff7f;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55b55c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x55b55c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55b56c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xff7f, 2)` | Bitwise AND |
| 3 | `0x55b570` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x80, 2)` | Bitwise OR |
| 4 | `0x55b574` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 5 | `0x55b574` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000067, 2), (unique, 0x10000069, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x55b574` | **BOOL_NEGATE** | `(unique, 0x10000013, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 7 | `0x55b574` | **COPY** | `(unique, 0x10000067, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 8 | `0x55b574` | **COPY** | `(unique, 0x10000069, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 9 | `0x55b578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 10 | `0x55b578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55b57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 12 | `0x55b57c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x55b580` | **CBRANCH** | `` | `(ram, 0x55b5c0, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 14 | `0x55b584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 15 | `0x55b584` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x55b588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x55b588` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x55b58c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x55b58c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x55b590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x55b590` | **CBRANCH** | `` | `(ram, 0x55b5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55b594` | **INT_ADD** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 23 | `0x55b594` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x55b594` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x55b594` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 26 | `0x55b598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer inequality comparison (!=) |
| 27 | `0x55b59c` | **CBRANCH** | `` | `(ram, 0x55b5c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x55b5ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x55b5ac` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x55b5ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x55b5b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x55b5b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55b5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 34 | `0x55b5b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x55b5b8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xff7f, 2)` | Bitwise AND |
| 36 | `0x55b5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 37 | `0x55b5bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55b5c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 209 | 212 | 3 |
| bOwnColModel | (register, 0x4010, 1) | ? | — | 46 | 204 | 158 |
| uVar2 | (register, 0x4000, 4) | ? | — | 53 | 140 | 87 |
| pColModel | (register, 0x4008, 8) | ? | — | 38 | 83 | 45 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 41 | 173 | 132 |
| uVar1 | (unique, 0x10000067, 2) | ? | — | 173 | 218 | 45 |
| uVar1 | (unique, 0x10000069, 2) | ? | — | 173 | 219 | 46 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 78 | 217 | 139 |
| lVar3 | (register, 0x4040, 8) | ? | — | 58 | 213 | 155 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBaseModelInfo * | 1 |
| bOwnColModel | bool | 1 |
| pColModel | CColModel * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x55b574 | STORE@0x55b57c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55b550 | — |
| block_1 | BlockNode | B1 | 0x55b574 | — |
| block_2 | BlockNode | B2 | 0x55b574 | — |
| block_3 | BlockNode | B3 | 0x55b584 | — |
| block_4 | BlockNode | B4 | 0x55b594 | — |
| block_5 | BlockNode | B5 | 0x55b5a0 | — |
| block_6 | BlockNode | B6 | 0x55b5c0 | — |
| stmt_0 | StmtNode | load | 0x55b55c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55b55c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55b56c | 2 |
| expr_5 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xff7f, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x55b570 | 3 |
| expr_7 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x80, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x55b574 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x10000013, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x55b574 | 5 |
| expr_11 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000067, 2), (unique, 0x10000069, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x55b574 | 6 |
| expr_13 | ExprNode | (unique, 0x10000013, 1) (register, 0x4010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x55b574 | 7 |
| expr_15 | ExprNode | (unique, 0x10000067, 2) (unique, 0x59b00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x55b574 | 8 |
| expr_17 | ExprNode | (unique, 0x10000069, 2) (unique, 0x24900, 2) | — | — |
| stmt_18 | StmtNode | store | 0x55b578 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55b578 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_22 | StmtNode | store | 0x55b57c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x55b57c | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x55b580 | 13 |
| expr_27 | ExprNode | None (ram, 0x55b5c0, 1), (register, 0x4010, 1) | — | — |
| stmt_28 | StmtNode | load | 0x55b584 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55b584 | 15 |
| expr_31 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x55b588 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55b588 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x55b58c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55b58c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x55b590 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x55b590 | 21 |
| expr_43 | ExprNode | None (ram, 0x55b5c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55b594 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | load | 0x55b594 | 23 |
| expr_47 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55b594 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x55b594 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55b598 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x55b59c | 27 |
| expr_55 | ExprNode | None (ram, 0x55b5c0, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x55b5ac | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55b5ac | 29 |
| expr_59 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55b5ac | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | load | 0x55b5b0 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x55b5b0 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x55b5b4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55b5b4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x55b5b8 | 35 |
| expr_71 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xff7f, 2) | — | — |
| stmt_72 | StmtNode | store | 0x55b5bc | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x55b5bc | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | return | 0x55b5c8 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55b55c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x55b55c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x55b56c | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xff7f, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xff7f, 2) | inferred |
| 3 | 0x55b570 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x80, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x80, 2) | inferred |
| 4 | 0x55b574 | if ((unique, 0x10000013, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000013, 1) | inferred |
| 5 | 0x55b574 | (unique, 0x3b200, 2) = phi((unique, 0x10000067, 2), (unique, 0x10000069, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000067, 2), (unique, 0x10000069, 2) | inferred |
| 6 | 0x55b574 | (unique, 0x10000013, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000013, 1) | (register, 0x4010, 1) | inferred |
| 7 | 0x55b574 | (unique, 0x10000067, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000067, 2) | (unique, 0x59b00, 2) | inferred |
| 8 | 0x55b574 | (unique, 0x10000069, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000069, 2) | (unique, 0x24900, 2) | inferred |
| 9 | 0x55b578 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 10 | 0x55b578 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 11 | 0x55b57c | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 12 | 0x55b57c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 13 | 0x55b580 | if ((register, 0x4010, 1)) goto (ram, 0x55b5c0, 1) |  | (ram, 0x55b5c0, 1), (register, 0x4010, 1) | inferred |
| 14 | 0x55b584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 15 | 0x55b584 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x55b588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x55b588 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 18 | 0x55b58c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 19 | 0x55b58c | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 20 | 0x55b590 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x55b590 | if ((unique, 0x31600, 1)) goto (ram, 0x55b5c0, 1) |  | (ram, 0x55b5c0, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x55b594 | (unique, 0x1000006b, 8) = (register, 0x4000, 8) + (const, 0x2, 8) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x2, 8) | exact |
| 23 | 0x55b594 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x55b594 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 25 | 0x55b594 | (unique, 0xbe00, 8) = cast((unique, 0x1000006b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000006b, 8) | inferred |
| 26 | 0x55b598 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 27 | 0x55b59c | if ((register, 0x108, 1)) goto (ram, 0x55b5c0, 1) |  | (ram, 0x55b5c0, 1), (register, 0x108, 1) | inferred |
| 28 | 0x55b5ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x55b5ac | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 30 | 0x55b5ac | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x55b5b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x55b5b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 33 | 0x55b5b4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 34 | 0x55b5b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 35 | 0x55b5b8 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xff7f, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xff7f, 2) | inferred |
| 36 | 0x55b5bc | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 37 | 0x55b5bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x55b5c8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x55b550\n0x55b574"]
    BB1["Block 1\n0x55b574\n0x55b574"]
    BB2["Block 2\n0x55b574\n0x55b580"]
    BB3["Block 3\n0x55b584\n0x55b590"]
    BB4["Block 4\n0x55b594\n0x55b59c"]
    BB5["Block 5\n0x55b5a0\n0x55b5bc"]
    BB6["Block 6\n0x55b5c0\n0x55b5c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b550 | 0x55b574 | 0 | 2 |
| 1 | 0x55b574 | 0x55b574 | 1 | 1 |
| 2 | 0x55b574 | 0x55b580 | 2 | 2 |
| 3 | 0x55b584 | 0x55b590 | 1 | 2 |
| 4 | 0x55b594 | 0x55b59c | 1 | 2 |
| 5 | 0x55b5a0 | 0x55b5bc | 1 | 1 |
| 6 | 0x55b5c0 | 0x55b5c8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55b550\n0x55b583"]
    BB1["Block 1\n0x55b584\n0x55b593"]
    BB2["Block 2\n0x55b594\n0x55b59f"]
    BB3["Block 3\n0x55b5a0\n0x55b5bf"]
    BB4["Block 4\n0x55b5c0\n0x55b5cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55b550 | 0x55b583 | 13 |
| 1 | 0x55b584 | 0x55b593 | 4 |
| 2 | 0x55b594 | 0x55b59f | 3 |
| 3 | 0x55b5a0 | 0x55b5bf | 8 |
| 4 | 0x55b5c0 | 0x55b5cb | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBaseModelInfo * |
| parameter | bOwnColModel | bool |
| parameter | pColModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetColModel["SetColModel"]
    SetColModel_caller["SetColModel"]
    SetColModel_caller --> SetColModel
    None_callee[""]
    SetColModel --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetColModel` | `CBaseModelInfo` | `0x319370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55b58c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93da68` | — | — | DATA | No | Yes |
| `0x31937c` | CBaseModelInfo::SetColModel | CBaseModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875578` | — | — | INDIRECTION | No | Yes |
| `0x8c3498` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBaseModelInfo::SetColModel | CBaseModelInfo | WRITE | Yes | Yes |

## Class Context: `CBaseModelInfo`

```mermaid
classDiagram
    class CBaseModelInfo {
        _func_int * * _vptr$CBaseModelInfo
        uint32 m_hashKey
        char[21] m_modelName
        int16 m_numRefs
        int16 m_txdIndex
        SetColModel()
        Shutdown()
        Init2dEffects()
        RemoveRef()
        RemoveTexDictionaryRef()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f008`
