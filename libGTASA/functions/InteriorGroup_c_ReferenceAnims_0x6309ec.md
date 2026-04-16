# Function: `ReferenceAnims`

> **Qualified Name:** `InteriorGroup_c::ReferenceAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6309ec` |
| **Signature** | `void ReferenceAnims(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6309ec` .. `0x630a6b` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:1496
DWARF DIE: b49595
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReferenceAnims(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6309ec
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void ReferenceAnims(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:1496
   DWARF DIE: b49595
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReferenceAnims(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::ReferenceAnims(InteriorGroup_c *this)

{
  uint uVar1;
  int index;
  InteriorGroup_c *pIVar2;
  
  if (this->m_animsReferenced == '\0') {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
    pIVar2 = this;
    if ((ulong)(long)this->m_groupType < 3) {
      uVar1 = CAnimManager::GetAnimationBlockIndex((&PTR_DAT_00930190)[this->m_groupType]);
      pIVar2 = (InteriorGroup_c *)(ulong)uVar1;
    }
    index = (int)pIVar2;
    if (CAnimManager::ms_aAnimBlocks[index].m_loaded != true) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
      CStreaming::RequestModel(index + 0x63e7,8);
      return;
    }
    CAnimManager::AddAnimBlockRef(index);
    this->m_animsReferenced = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6309fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6309fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x630a00` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x630a00` | **CBRANCH** | `` | `(ram, 0x630a48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x630a04` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x630a04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x630a04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x630a0c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000081, 8), (const, 0x3, 8)` | Unsigned integer less-than (<) |
| 8 | `0x630a0c` | **CBRANCH** | `` | `(ram, 0x630a20, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x630a0c` | **COPY** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x630a0c` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x630a18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x630a18` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x930190, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x630a18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x630a1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x630a1c` | **INT_ZEXT** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x630a1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 17 | `0x630a20` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000079, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x630a28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x630a28` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x630a30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x630a30` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x630a30` | **PTRADD** | `(unique, 0x10000069, 8)` | `(unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x630a30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000069, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x630a34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 25 | `0x630a38` | **CBRANCH** | `` | `(ram, 0x630a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x630a3c` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 27 | `0x630a44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x630a44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x630a50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x630a5c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 31 | `0x630a68` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 32 | `0x630a68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar2 | (unique, 0x10000079, 8) | ? | — | 208 | 266 | 58 |
| pIVar2 | (register, 0x4000, 8) | ? | — | 195 | 208 | 13 |
| pIVar2 | (register, 0x4000, 8) | ? | — | 208 | 268 | 60 |
| index | (register, 0x4000, 4) | ? | — | 56 | 195 | 139 |
| uVar1 | (register, 0x4000, 4) | ? | — | 52 | 203 | 151 |
| this | (register, 0x4000, 8) | ? | — | 259 | 266 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar2 | (register, 0x4000, 8) | 0x630a20 | SUBPIECE@0x630a28 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 16

## Decompiler AST

Nodes: 74 | Edges: 73

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6309ec | — |
| block_1 | BlockNode | B1 | 0x630a04 | — |
| block_2 | BlockNode | B2 | 0x630a10 | — |
| block_3 | BlockNode | B3 | 0x630a20 | — |
| block_4 | BlockNode | B4 | 0x630a54 | — |
| block_5 | BlockNode | B5 | 0x630a3c | — |
| block_6 | BlockNode | B6 | 0x630a48 | — |
| stmt_0 | StmtNode | load | 0x6309fc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6309fc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x630a00 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x630a00 | 3 |
| expr_7 | ExprNode | None (ram, 0x630a48, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x630a04 | 4 |
| expr_9 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x630a04 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x630a04 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x630a0c | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000081, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x630a0c | 8 |
| expr_17 | ExprNode | None (ram, 0x630a20, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x630a0c | 9 |
| expr_19 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x630a0c | 10 |
| expr_21 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | load | 0x630a18 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x630a18 | 12 |
| expr_25 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x930190, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x630a18 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | call | 0x630a1c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x630a1c | 15 |
| expr_31 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x630a1c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000089, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x630a20 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x10000079, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x630a28 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x630a28 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x630a30 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x630a30 | 21 |
| expr_43 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x630a30 | 22 |
| expr_45 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000031, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x630a30 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000069, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x630a34 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x630a38 | 25 |
| expr_51 | ExprNode | None (ram, 0x630a54, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | call | 0x630a3c | 26 |
| expr_53 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | store | 0x630a44 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x630a44 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_58 | StmtNode | return | 0x630a50 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x630a5c | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_62 | StmtNode | call | 0x630a68 | 31 |
| expr_63 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | return | 0x630a68 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6309fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6309fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 2 | 0x630a00 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x630a00 | if ((unique, 0x31300, 1)) goto (ram, 0x630a48, 1) |  | (ram, 0x630a48, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x630a04 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x630a04 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 6 | 0x630a04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 7 | 0x630a0c | (unique, 0x1d00, 1) = int_less((unique, 0x10000081, 8), (const, 0x3, 8)) | (unique, 0x1d00, 1) | (unique, 0x10000081, 8), (const, 0x3, 8) | inferred |
| 8 | 0x630a0c | if ((unique, 0x1d00, 1)) goto (ram, 0x630a20, 1) |  | (ram, 0x630a20, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x630a0c | (unique, 0x10000079, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x630a0c | (unique, 0x10000081, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000081, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x630a18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x630a18 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x930190, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x930190, 8) | inferred |
| 13 | 0x630a18 | (unique, 0xe300, 8) = ptradd((unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x630a1c | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x630a1c | (unique, 0x10000089, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000089, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x630a1c | (register, 0x4000, 8) = cast((unique, 0x10000089, 8)) | (register, 0x4000, 8) | (unique, 0x10000089, 8) | inferred |
| 17 | 0x630a20 | (register, 0x4000, 8) = phi((unique, 0x10000079, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000079, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x630a28 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 19 | 0x630a28 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x630a30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x630a30 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 22 | 0x630a30 | (unique, 0x10000069, 8) = ptradd((unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000031, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x630a30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000069, 8), (const, 0x10, 8) | inferred |
| 24 | 0x630a34 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 25 | 0x630a38 | if ((register, 0x108, 1)) goto (ram, 0x630a54, 1) |  | (ram, 0x630a54, 1), (register, 0x108, 1) | inferred |
| 26 | 0x630a3c | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x630a44 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 28 | 0x630a44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 29 | 0x630a50 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x630a5c | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 31 | 0x630a68 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 32 | 0x630a68 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6309ec\n0x630a00"]
    BB1["Block 1\n0x630a04\n0x630a0c"]
    BB2["Block 2\n0x630a10\n0x630a1c"]
    BB3["Block 3\n0x630a20\n0x630a38"]
    BB4["Block 4\n0x630a54\n0x630a68"]
    BB5["Block 5\n0x630a3c\n0x630a44"]
    BB6["Block 6\n0x630a48\n0x630a50"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6309ec | 0x630a00 | 0 | 2 |
| 1 | 0x630a04 | 0x630a0c | 1 | 2 |
| 2 | 0x630a10 | 0x630a1c | 1 | 1 |
| 3 | 0x630a20 | 0x630a38 | 2 | 2 |
| 4 | 0x630a54 | 0x630a68 | 1 | 0 |
| 5 | 0x630a3c | 0x630a44 | 1 | 1 |
| 6 | 0x630a48 | 0x630a50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6309ec\n0x630a03"]
    BB1["Block 1\n0x630a04\n0x630a0f"]
    BB2["Block 2\n0x630a10\n0x630a1f"]
    BB3["Block 3\n0x630a20\n0x630a3b"]
    BB4["Block 4\n0x630a3c\n0x630a47"]
    BB5["Block 5\n0x630a48\n0x630a53"]
    BB6["Block 6\n0x630a54\n0x630a6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6309ec | 0x630a03 | 6 |
| 1 | 0x630a04 | 0x630a0f | 3 |
| 2 | 0x630a10 | 0x630a1f | 4 |
| 3 | 0x630a20 | 0x630a3b | 7 |
| 4 | 0x630a3c | 0x630a47 | 3 |
| 5 | 0x630a48 | 0x630a53 | 3 |
| 6 | 0x630a54 | 0x630a6b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x322000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReferenceAnims["ReferenceAnims"]
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ReferenceAnims -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ReferenceAnims -->|"call"| AddAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    ReferenceAnims -->|"call"| RequestModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x630a1c` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x630a3c` | No | Yes | AddAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x630a68` | No | Yes | RequestModel |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a728` | — | — | INDIRECTION | No | Yes |
| `0x8d85b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InteriorGroup_c::ReferenceAnims | InteriorGroup_c | WRITE | Yes | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

