# Function: `CAnimBlendAssociation`

> **Qualified Name:** `CAnimBlendAssociation::CAnimBlendAssociation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561ce0` |
| **Signature** | `void CAnimBlendAssociation(CAnimBlendAssociation * this, CAnimBlendStaticAssociation * assoc)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x561ce0` .. `0x561d4b` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:223
DWARF DIE: 82988e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CAnimBlendAssociation(CAnimBlendAssociation * this, CAnimBlendStaticAssociation * assoc)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561ce0
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void CAnimBlendAssociation(CAnimBlendAssociation * this, CAnimBlendStaticAssociation * assoc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x561d4c | CAnimBlendAssociation
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 */

/* AnimBlendAssociation.cpp:223
   DWARF DIE: 82988e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CAnimBlendAssociation(CAnimBlendAssociation * this,
   CAnimBlendStaticAssociation * assoc) */

void __thiscall
CAnimBlendAssociation::CAnimBlendAssociation
          (CAnimBlendAssociation *this,CAnimBlendStaticAssociation *assoc)

{
  this->m_pAnimBlendNodes = (CAnimBlendNode *)0x0;
  this->m_fTimeStep = 0.0;
  this->m_cbType = ABCB_NONE;
  (this->m_list).pNext = (ListLink *)0x0;
  (this->m_list).pPrev = (ListLink *)0x0;
  this->m_fCurrentTime = 0.0;
  this->m_fSpeed = 1.0;
  this->m_fBlendAmount = 1.0;
  this->m_fBlendDelta = 0.0;
  this->_vptr_CAnimBlendAssociation = (_func_int **)&PTR__CAnimBlendAssociation_0092f510;
  Init(this,assoc);
                    /* Begin: inline void ReferenceAnimBlock(CAnimBlendAssociation * this) */
  if ((*(byte *)((long)&this->m_bitsFlag + 1) >> 6 & 1) == 0) {
    CAnimManager::AddAnimBlockRef(this->m_pAnimBlendHierarchy->m_animBlock);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_bitsFlag = this->m_bitsFlag | 0x4000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x561d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x561d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x561d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x561d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x561d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x561d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x561d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x561d10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x561d10` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x561d10` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x561d10` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x561d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x561d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 14 | `0x561d14` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x561d14` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x561d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 17 | `0x561d14` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x561d14` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x561d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x561d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000d5, 8)` | Store value to memory address |
| 21 | `0x561d18` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x92f510, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x561d18` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x561d18` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 24 | `0x561d1c` | **CALL** | `` | `(ram, 0x561d4c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x561d20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x561d20` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x561d20` | **INT_ADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x1, 8)` | Integer addition |
| 28 | `0x561d20` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 29 | `0x561d20` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 30 | `0x561d24` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000023, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x561d24` | **CBRANCH** | `` | `(ram, 0x561d40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x561d24` | **INT_RIGHT** | `(unique, 0x10000022, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x561d24` | **INT_AND** | `(unique, 0x10000023, 1)` | `(unique, 0x10000022, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x561d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x561d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x561d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x561d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x561d30` | **CALL** | `` | `(ram, 0x31cba0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 39 | `0x561d34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x561d34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x561d38` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4000, 2)` | Bitwise OR |
| 42 | `0x561d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 43 | `0x561d3c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x561d48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 54 | 193 | 139 |
| assoc | (register, 0x4008, 8) | ? | — | 54 | 54 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssociation * | 1 |
| assoc | CAnimBlendStaticAssociation * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 16

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561ce0 | — |
| block_1 | BlockNode | B1 | 0x561d28 | — |
| block_2 | BlockNode | B2 | 0x561d40 | — |
| stmt_0 | StmtNode | store | 0x561d04 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x561d04 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | store | 0x561d08 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x561d08 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | store | 0x561d0c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x561d0c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | store | 0x561d10 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x561d10 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x561d10 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x561d10 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x561d10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x561d10 | 11 |
| expr_23 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x561d14 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x561d14 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x561d14 | 14 |
| expr_29 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x561d14 | 15 |
| expr_31 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x561d14 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x3f800000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x561d14 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x561d14 | 18 |
| expr_37 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_38 | StmtNode | store | 0x561d14 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x561d18 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x561d18 | 21 |
| expr_43 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x92f510, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x561d18 | 22 |
| expr_45 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x561d18 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000025, 8) | — | — |
| stmt_48 | StmtNode | call | 0x561d1c | 24 |
| expr_49 | ExprNode | None (ram, 0x561d4c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | load | 0x561d20 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x561d20 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x561d20 | 27 |
| expr_55 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x561d20 | 28 |
| expr_57 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x561d20 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x561d24 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000023, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x561d24 | 31 |
| expr_63 | ExprNode | None (ram, 0x561d40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x561d24 | 32 |
| expr_65 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x561d24 | 33 |
| expr_67 | ExprNode | (unique, 0x10000023, 1) (unique, 0x10000022, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | load | 0x561d28 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x561d28 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | load | 0x561d2c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x561d2c | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_76 | StmtNode | call | 0x561d30 | 38 |
| expr_77 | ExprNode | None (ram, 0x31cba0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_78 | StmtNode | load | 0x561d34 | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x561d34 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x561d38 | 41 |
| expr_83 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4000, 2) | — | — |
| stmt_84 | StmtNode | store | 0x561d3c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x561d3c | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_88 | StmtNode | return | 0x561d48 | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561d04 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 1 | 0x561d04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x561d08 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x561d08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 4 | 0x561d0c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 5 | 0x561d0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 6 | 0x561d10 | *((unique, 0x1000004d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 8) | exact |
| 7 | 0x561d10 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 8 | 0x561d10 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x561d10 | (unique, 0x1000004d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x561d10 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x561d10 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 12 | 0x561d14 | *((unique, 0x100000b5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4) | exact |
| 13 | 0x561d14 | *((unique, 0x100000c5, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (const, 0x3f800000, 4) | exact |
| 14 | 0x561d14 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x561d14 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 16 | 0x561d14 | *((unique, 0x100000bd, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x3f800000, 4) | exact |
| 17 | 0x561d14 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000c5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x561d14 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 19 | 0x561d14 | *((unique, 0x100000cd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (const, 0x0, 4) | exact |
| 20 | 0x561d18 | *((unique, 0x10000075, 8)) = (unique, 0x100000d5, 8) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (unique, 0x100000d5, 8) | exact |
| 21 | 0x561d18 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x92f510, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x92f510, 8) | inferred |
| 22 | 0x561d18 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x561d18 | (unique, 0x100000d5, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000025, 8) | inferred |
| 24 | 0x561d1c | (ram, 0x561d4c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x561d4c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x561d20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x561d20 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 27 | 0x561d20 | (unique, 0x100000e5, 8) = (unique, 0x100000dd, 8) + (const, 0x1, 8) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (const, 0x1, 8) | exact |
| 28 | 0x561d20 | (unique, 0x100000dd, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000007d, 8) | inferred |
| 29 | 0x561d20 | (unique, 0xbc00, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e5, 8) | inferred |
| 30 | 0x561d24 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000023, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000023, 1), (const, 0x0, 1) | inferred |
| 31 | 0x561d24 | if ((unique, 0x30c00, 1)) goto (ram, 0x561d40, 1) |  | (ram, 0x561d40, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x561d24 | (unique, 0x10000022, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000022, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 33 | 0x561d24 | (unique, 0x10000023, 1) = int_and((unique, 0x10000022, 1), (const, 0x1, 1)) | (unique, 0x10000023, 1) | (unique, 0x10000022, 1), (const, 0x1, 1) | inferred |
| 34 | 0x561d28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x561d28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 36 | 0x561d2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x561d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 38 | 0x561d30 | (ram, 0x31cba0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x31cba0, 8), (unique, 0x48f00, 4) | inferred |
| 39 | 0x561d34 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x561d34 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 41 | 0x561d38 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4000, 2) | inferred |
| 42 | 0x561d3c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 43 | 0x561d3c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 44 | 0x561d48 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x561ce0\n0x561d24"]
    BB1["Block 1\n0x561d28\n0x561d3c"]
    BB2["Block 2\n0x561d40\n0x561d48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561ce0 | 0x561d24 | 0 | 2 |
| 1 | 0x561d28 | 0x561d3c | 1 | 1 |
| 2 | 0x561d40 | 0x561d48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x561ce0\n0x561d27"]
    BB1["Block 1\n0x561d28\n0x561d3f"]
    BB2["Block 2\n0x561d40\n0x561d4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561ce0 | 0x561d27 | 18 |
| 1 | 0x561d28 | 0x561d3f | 6 |
| 2 | 0x561d40 | 0x561d4b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssociation * |
| parameter | assoc | CAnimBlendStaticAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000004d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| global_write | addr: (unique, 0x100000bd, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| call_arg | callee: (ram, 0x561d4c, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAnimBlendAssociation["CAnimBlendAssociation"]
    CAnimBlendAssociation_caller["CAnimBlendAssociation"]
    CAnimBlendAssociation_caller --> CAnimBlendAssociation
    Init_callee["Init"]
    CAnimBlendAssociation -->|"call"| Init_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    CAnimBlendAssociation -->|"call"| AddAnimBlockRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x318fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CAnimBlendAssociation` | `0x561d4c` | `0x561d1c` | No | No |  |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x561d30` | No | Yes | AddAnimBlockRef |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d898` | — | — | DATA | No | Yes |
| `0x318fdc` | CAnimBlendAssociation::CAnimBlendAssociation | CAnimBlendAssociation | COMPUTED_CALL | Yes | Yes |
| `0x875c50` | — | — | INDIRECTION | No | Yes |
| `0x8c4f18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimBlendAssociation::CAnimBlendAssociation | CAnimBlendAssociation | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssociation`

```mermaid
classDiagram
    class CAnimBlendAssociation {
        _func_int * * _vptr$CAnimBlendAssociation
        ListLink m_list
        int16 m_iNumAnimBlendNodes
        int16 m_animGrp
        CAnimBlendNode * m_pAnimBlendNodes
        CAnimBlendAssociation()
        SetFinishCallback()
        Start()
        CAnimBlendAssociation()
        GetNode()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f500`
