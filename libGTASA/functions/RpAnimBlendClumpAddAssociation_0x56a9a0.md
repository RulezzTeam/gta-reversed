# Function: `RpAnimBlendClumpAddAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a9a0` |
| **Signature** | `CAnimBlendAssociation * RpAnimBlendClumpAddAssociation(RpClump * pClump, CAnimBlendAssociation * pAssociation, uint32 PlayFlags, float fStartTime, float fBlendAmount)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x56a9a0` .. `0x56aa13` |

## Function Metadata

**Comment:**

RpAnimBlendClump.cpp:438
DWARF DIE: 85bee5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56a9a0
 * Signature: CAnimBlendAssociation * RpAnimBlendClumpAddAssociation(RpClump * pClump, CAnimBlendAssociation * pAssociation, uint32 PlayFlags, float fStartTime, float fBlendAmount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Start @ 0x31bb10 | CAnimBlendAssociation
 * TYPE: ListLink * | ListLink
 * TYPE: RpClump * | RpClump
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: float | float
 */

/* RpAnimBlendClump.cpp:438
   DWARF DIE: 85bee5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAnimBlendAssociation *
RpAnimBlendClumpAddAssociation
          (RpClump *pClump,CAnimBlendAssociation *pAssociation,uint32 PlayFlags,float fStartTime,
          float fBlendAmount)

{
  ListLink *pLVar1;
  ListLink *pLVar2;
  
                    /* Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???] */
  pLVar1 = *(ListLink **)(&(pClump->object).type + ClumpOffset);
                    /* Begin: inline void AddListLink(ListLink * pLink, ListLink * pNewLink) */
  pLVar2 = (ListLink *)0x0;
  if (pLVar1->pNext != (ListLink *)0x0) {
    pLVar1->pNext->pPrev = &pAssociation->m_list;
    pLVar2 = pLVar1->pNext;
  }
  (pAssociation->m_list).pNext = pLVar2;
  (pAssociation->m_list).pPrev = pLVar1;
  pLVar1->pNext = &pAssociation->m_list;
  CAnimBlendAssociation::Start(pAssociation,fStartTime);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
  pAssociation->m_fBlendAmount = fBlendAmount;
  pAssociation->m_bitsFlag = pAssociation->m_bitsFlag | (ushort)PlayFlags;
  return pAssociation;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56a9c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x56a9c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56a9cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8)` | Load value from memory address |
| 3 | `0x56a9cc` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56a9cc` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x10000026, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x56a9cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x56a9cc` | **CAST** | `(unique, 0x100000a6, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 7 | `0x56a9d0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000036, 8)` | Load value from memory address |
| 8 | `0x56a9d0` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x56a9d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x56a9d4` | **CBRANCH** | `` | `(ram, 0x56a9e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x56a9d4` | **COPY** | `(unique, 0x10000016, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x56a9d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 13 | `0x56a9d8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x56a9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x56a9dc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8)` | Load value from memory address |
| 16 | `0x56a9dc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x56a9e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000016, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x56a9e0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x56a9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4050, 8)` | Store value to memory address |
| 20 | `0x56a9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 21 | `0x56a9e4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x56a9e4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x56a9e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x56a9e4` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x56a9e4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x56a9e4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x56a9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 28 | `0x56a9e8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x56a9e8` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x56a9ec` | **CALL** | `` | `(ram, 0x31bb10, 8), (register, 0x4008, 8), (register, 0x5000, 4)` | Direct function call |
| 31 | `0x56a9ec` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x56a9f0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x56a9f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x56a9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 35 | `0x56a9f4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x56a9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x56a9f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 38 | `0x56a9fc` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (unique, 0x10000013, 2)` | Bitwise OR |
| 39 | `0x56aa00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 40 | `0x56aa00` | **SUBPIECE** | `(unique, 0x10000013, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x56aa00` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x56aa00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x56aa10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 44 | `0x56aa10` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar1 | (register, 0x4040, 8) | ? | — | 43 | 157 | 114 |
| pLVar2 | (unique, 0x10000016, 8) | ? | — | 117 | 138 | 21 |
| pLVar2 | (register, 0x4050, 8) | ? | — | 56 | 117 | 61 |
| pLVar2 | (register, 0x4050, 8) | ? | — | 51 | 117 | 66 |
| pClump | (register, 0x4000, 8) | ? | — | 149 | 149 | 0 |
| PlayFlags | (register, 0x4010, 4) | ? | — | 131 | 131 | 0 |
| pAssociation | (register, 0x4008, 8) | ? | — | 62 | 160 | 98 |
| fBlendAmount | (register, 0x5020, 4) | ? | — | 67 | 67 | 0 |
| fStartTime | (register, 0x5000, 4) | ? | — | 62 | 62 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| PlayFlags | typedef uint32 dword | 1 |
| pAssociation | CAnimBlendAssociation * | 1 |
| fBlendAmount | float | 1 |
| fStartTime | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar2 | (register, 0x4050, 8) | 0x56a9e0 | STORE@0x56a9e4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56a9a0 | — |
| block_1 | BlockNode | B1 | 0x56a9d8 | — |
| block_2 | BlockNode | B2 | 0x56a9e0 | — |
| stmt_0 | StmtNode | assignment | 0x56a9c4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56a9c8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x56a9cc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a6, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x56a9cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000026, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x56a9cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000026, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x56a9cc | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x56a9cc | 6 |
| expr_13 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | load | 0x56a9d0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000036, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x56a9d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000036, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x56a9d4 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x56a9d4 | 10 |
| expr_21 | ExprNode | None (ram, 0x56a9e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x56a9d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000016, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x56a9d8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x56a9d8 | 13 |
| expr_27 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x31, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x56a9d8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x56a9dc | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000003e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x56a9dc | 16 |
| expr_33 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x56a9e0 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x10000016, 8), (register, 0x4050, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56a9e0 | 18 |
| expr_37 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_38 | StmtNode | store | 0x56a9e4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4050, 8) | — | — |
| stmt_40 | StmtNode | store | 0x56a9e4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56a9e4 | 21 |
| expr_43 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x56a9e4 | 22 |
| expr_45 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x56a9e4 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x56a9e4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x56a9e4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x56a9e4 | 26 |
| expr_53 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x56a9e8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x56a9e8 | 28 |
| expr_57 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x56a9e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000066, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x56a9ec | 30 |
| expr_61 | ExprNode | None (ram, 0x31bb10, 8), (register, 0x4008, 8), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x56a9ec | 31 |
| expr_63 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x3e, 4) | — | — |
| stmt_64 | StmtNode | load | 0x56a9f0 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x56a9f0 | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x46, 8) | — | — |
| stmt_68 | StmtNode | store | 0x56a9f4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x56a9f4 | 35 |
| expr_71 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x56a9f4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x56a9f8 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x56a9fc | 38 |
| expr_77 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (unique, 0x10000013, 2) | — | — |
| stmt_78 | StmtNode | store | 0x56aa00 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x56aa00 | 40 |
| expr_81 | ExprNode | (unique, 0x10000013, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x56aa00 | 41 |
| expr_83 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x49, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x56aa00 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x46, 8) | — | — |
| stmt_86 | StmtNode | return | 0x56aa10 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x56aa10 | 44 |
| expr_89 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56a9c4 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 1 | 0x56a9c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 2 | 0x56a9cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a6, 8) | exact |
| 3 | 0x56a9cc | (unique, 0x10000026, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x56a9cc | (unique, 0x10000086, 8) = ptrsub((unique, 0x10000026, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000026, 8), (const, 0x0, 8) | inferred |
| 5 | 0x56a9cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x56a9cc | (unique, 0x100000a6, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a6, 8) | (unique, 0xe300, 8) | inferred |
| 7 | 0x56a9d0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000036, 8) | exact |
| 8 | 0x56a9d0 | (unique, 0x10000036, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000036, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x56a9d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 10 | 0x56a9d4 | if ((unique, 0x31600, 1)) goto (ram, 0x56a9e0, 1) |  | (ram, 0x56a9e0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x56a9d4 | (unique, 0x10000016, 8) = copy((const, 0x0, 8)) | (unique, 0x10000016, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x56a9d8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 13 | 0x56a9d8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x31, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x31, 4) | inferred |
| 14 | 0x56a9d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 15 | 0x56a9dc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000003e, 8) | exact |
| 16 | 0x56a9dc | (unique, 0x1000003e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x56a9e0 | (register, 0x4050, 8) = phi((unique, 0x10000016, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x10000016, 8), (register, 0x4050, 8) | inferred |
| 18 | 0x56a9e0 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 19 | 0x56a9e4 | *((unique, 0x1000004e, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (register, 0x4050, 8) | exact |
| 20 | 0x56a9e4 | *((unique, 0x74100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4040, 8) | exact |
| 21 | 0x56a9e4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x38, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x38, 4) | inferred |
| 22 | 0x56a9e4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3a, 4) | inferred |
| 23 | 0x56a9e4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 24 | 0x56a9e4 | (unique, 0x1000004e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x56a9e4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 26 | 0x56a9e4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 27 | 0x56a9e8 | *((unique, 0x10000066, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (unique, 0x23700, 8) | exact |
| 28 | 0x56a9e8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3c, 4) | inferred |
| 29 | 0x56a9e8 | (unique, 0x10000066, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x56a9ec | (ram, 0x31bb10, 8)((register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x31bb10, 8), (register, 0x4008, 8), (register, 0x5000, 4) | inferred |
| 31 | 0x56a9ec | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x3e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x3e, 4) | inferred |
| 32 | 0x56a9f0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x56a9f0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x46, 8) | inferred |
| 34 | 0x56a9f4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 35 | 0x56a9f4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x43, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x43, 4) | inferred |
| 36 | 0x56a9f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 37 | 0x56a9f8 | (register, 0x4000, 8) = copy((register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x56a9fc | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (unique, 0x10000013, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (unique, 0x10000013, 2) | inferred |
| 39 | 0x56aa00 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 40 | 0x56aa00 | (unique, 0x10000013, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x10000013, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 41 | 0x56aa00 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x49, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x49, 4) | inferred |
| 42 | 0x56aa00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x46, 8) | inferred |
| 43 | 0x56aa10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 44 | 0x56aa10 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56a9a0\n0x56a9d4"]
    BB1["Block 1\n0x56a9d8\n0x56a9dc"]
    BB2["Block 2\n0x56a9e0\n0x56aa10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a9a0 | 0x56a9d4 | 0 | 2 |
| 1 | 0x56a9d8 | 0x56a9dc | 1 | 1 |
| 2 | 0x56a9e0 | 0x56aa10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56a9a0\n0x56a9d7"]
    BB1["Block 1\n0x56a9d8\n0x56a9df"]
    BB2["Block 2\n0x56a9e0\n0x56aa13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56a9a0 | 0x56a9d7 | 14 |
| 1 | 0x56a9d8 | 0x56a9df | 2 |
| 2 | 0x56a9e0 | 0x56aa13 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | RpClump * |
| parameter | PlayFlags | typedef uint32 dword |
| parameter | pAssociation | CAnimBlendAssociation * |
| parameter | fBlendAmount | float |
| parameter | fStartTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000004e, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| call_arg | callee: (ram, 0x31bb10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAnimBlendClumpAddAssociation["RpAnimBlendClumpAddAssociation"]
    Start_callee["Start"]
    RpAnimBlendClumpAddAssociation -->|"call"| Start_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Start` | `CAnimBlendAssociation` | `0x31bb10` | `0x56a9ec` | No | Yes | Start |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876118` | — | — | INDIRECTION | No | Yes |
| `0x8c6258` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RpAnimBlendClumpAddAssociation | — | WRITE | Yes | Yes |
