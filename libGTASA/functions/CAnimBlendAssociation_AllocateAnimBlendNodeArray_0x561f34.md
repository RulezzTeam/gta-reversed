# Function: `AllocateAnimBlendNodeArray`

> **Qualified Name:** `CAnimBlendAssociation::AllocateAnimBlendNodeArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561f34` |
| **Signature** | `void AllocateAnimBlendNodeArray(CAnimBlendAssociation * this, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssociation` |
| **Class** | `CAnimBlendAssociation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x561f34` .. `0x561fab` |

## Function Metadata

**Comment:**

AnimBlendAssociation.cpp:375
DWARF DIE: 829bea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateAnimBlendNodeArray(CAnimBlendAssociation * this, int32 num)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x561f34
 * Qualified namespace: CAnimBlendAssociation
 * Class / struct (namespace): CAnimBlendAssociation
 * Signature: void AllocateAnimBlendNodeArray(CAnimBlendAssociation * this, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: MallocAlign @ 0x32e000 | CMemoryMgr
 * CALLEE: Init @ 0x32d1a0 | CAnimBlendNode
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CAnimBlendNode * | CAnimBlendNode
 */

/* AnimBlendAssociation.cpp:375
   DWARF DIE: 829bea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateAnimBlendNodeArray(CAnimBlendAssociation * this, int32
   num) */

void __thiscall
CAnimBlendAssociation::AllocateAnimBlendNodeArray(CAnimBlendAssociation *this,int32 num)

{
  CAnimBlendNode *this_00;
  long lVar1;
  long lVar2;
  
  this_00 = CMemoryMgr::MallocAlign
                      ((-(ulong)((uint)num >> 0x1f) & 0xffffffe000000000 | (ulong)(uint)num << 5) +
                       0x3f & 0xffffffffffffffc0,0x40);
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
  this->m_pAnimBlendNodes = this_00;
  if ((0 < num) && (CAnimBlendNode::Init(this_00), num != 1)) {
    lVar1 = (ulong)(uint)num - 1;
    lVar2 = 0x20;
    do {
      CAnimBlendNode::Init((CAnimBlendNode *)((long)&this->m_pAnimBlendNodes->m_fTheta + lVar2));
      lVar1 = lVar1 + -1;
      lVar2 = lVar2 + 0x20;
    } while (lVar1 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x561f44` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000075, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x561f44` | **CAST** | `(unique, 0x10000075, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x561f48` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x5, 8)` | Left bit shift |
| 3 | `0x561f48` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000027, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x561f48` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 5 | `0x561f48` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)` | Bitwise AND |
| 6 | `0x561f48` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 7 | `0x561f48` | **INT_RIGHT** | `(unique, 0x10000027, 4)` | `(unique, 0x10000079, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x561f48` | **CAST** | `(unique, 0x10000079, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 9 | `0x561f4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Integer addition |
| 10 | `0x561f54` | **INT_AND** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8)` | Bitwise AND |
| 11 | `0x561f5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40, 8)` | Direct function call |
| 12 | `0x561f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x561f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x561f68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 15 | `0x561f68` | **CBRANCH** | `` | `(ram, 0x561f9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x561f6c` | **CALL** | `` | `(ram, 0x32d1a0, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x561f70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 18 | `0x561f74` | **CBRANCH** | `` | `(ram, 0x561f9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x561f78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000007d, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x561f78` | **CAST** | `(unique, 0x1000007d, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 21 | `0x561f7c` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 22 | `0x561f80` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 23 | `0x561f84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x561f84` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x561f84` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x561f84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x561f88` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x561f88` | **INT_ADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (register, 0x40a8, 8)` | Integer addition |
| 29 | `0x561f88` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 30 | `0x561f88` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 31 | `0x561f8c` | **CALL** | `` | `(ram, 0x32d1a0, 8), (unique, 0x24100, 8)` | Direct function call |
| 32 | `0x561f90` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 33 | `0x561f94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Integer addition |
| 34 | `0x561f98` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x561f98` | **CBRANCH** | `` | `(ram, 0x561f84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x561fa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 95 | 210 | 115 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 95 | 253 | 158 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 79 | 210 | 131 |
| num | (register, 0x4008, 4) | ? | — | 62 | 256 | 194 |
| this | (register, 0x4000, 8) | ? | — | 250 | 251 | 1 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 91 | 208 | 117 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 78 | 208 | 130 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 91 | 208 | 117 |
| this_00 | (register, 0x4000, 8) | ? | — | 49 | 65 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| num | typedef int32 sdword | 1 |
| this | CAnimBlendAssociation * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x561f84 | INT_ADD@0x561f88, INT_ADD@0x561f94 |
| lVar1 | (register, 0x40a0, 8) | 0x561f84 | INT_ADD@0x561f90 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x561f34 | — |
| block_1 | BlockNode | B1 | 0x561f6c | — |
| block_2 | BlockNode | B2 | 0x561f78 | — |
| block_3 | BlockNode | B3 | 0x561f84 | — |
| block_4 | BlockNode | B4 | 0x561f9c | — |
| stmt_0 | StmtNode | assignment | 0x561f44 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000075, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x561f44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000075, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x561f48 | 2 |
| expr_5 | ExprNode | (unique, 0x67500, 8) (register, 0x40a0, 8), (const, 0x5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x561f48 | 3 |
| expr_7 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000027, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x561f48 | 4 |
| expr_9 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x561f48 | 5 |
| expr_11 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x561f48 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x561f48 | 7 |
| expr_15 | ExprNode | (unique, 0x10000027, 4) (unique, 0x10000079, 4), (const, 0x1f, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x561f48 | 8 |
| expr_17 | ExprNode | (unique, 0x10000079, 4) (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x561f4c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x561f54 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x561f5c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40... | — | — |
| stmt_24 | StmtNode | store | 0x561f64 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x561f64 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x561f68 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x561f68 | 15 |
| expr_31 | ExprNode | None (ram, 0x561f9c, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | call | 0x561f6c | 16 |
| expr_33 | ExprNode | None (ram, 0x32d1a0, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x561f70 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x561f74 | 18 |
| expr_37 | ExprNode | None (ram, 0x561f9c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x561f78 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x561f78 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007d, 4) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x561f7c | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x561f80 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (const, 0x20, 8) | — | — |
| stmt_46 | StmtNode | load | 0x561f84 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x561f84 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x561f84 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x561f84 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x561f88 | 27 |
| expr_55 | ExprNode | (unique, 0x10000065, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x561f88 | 28 |
| expr_57 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (register, 0x40a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x561f88 | 29 |
| expr_59 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000065, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x561f88 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000089, 8) | — | — |
| stmt_62 | StmtNode | call | 0x561f8c | 31 |
| expr_63 | ExprNode | None (ram, 0x32d1a0, 8), (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x561f90 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x561f94 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x561f98 | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x561f98 | 35 |
| expr_71 | ExprNode | None (ram, 0x561f84, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | return | 0x561fa8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x561f44 | (register, 0x40a0, 8) = int_zext((unique, 0x10000075, 4)) | (register, 0x40a0, 8) | (unique, 0x10000075, 4) | inferred |
| 1 | 0x561f44 | (unique, 0x10000075, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000075, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x561f48 | (unique, 0x67500, 8) = int_left((register, 0x40a0, 8), (const, 0x5, 8)) | (unique, 0x67500, 8) | (register, 0x40a0, 8), (const, 0x5, 8) | inferred |
| 3 | 0x561f48 | (unique, 0x67600, 8) = int_zext((unique, 0x10000027, 4)) | (unique, 0x67600, 8) | (unique, 0x10000027, 4) | inferred |
| 4 | 0x561f48 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 5 | 0x561f48 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xffffffe000000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xffffffe000000000, 8) | inferred |
| 6 | 0x561f48 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 7 | 0x561f48 | (unique, 0x10000027, 4) = int_right((unique, 0x10000079, 4), (const, 0x1f, 8)) | (unique, 0x10000027, 4) | (unique, 0x10000079, 4), (const, 0x1f, 8) | inferred |
| 8 | 0x561f48 | (unique, 0x10000079, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000079, 4) | (register, 0x4008, 4) | inferred |
| 9 | 0x561f4c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x3f, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | exact |
| 10 | 0x561f54 | (register, 0x4000, 8) = int_and((unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 11 | 0x561f5c | (register, 0x4000, 8) = (ram, 0x32e000, 8)((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32e000, 8), (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x561f64 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 13 | 0x561f64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x561f68 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x561f68 | if ((unique, 0x2400, 1)) goto (ram, 0x561f9c, 1) |  | (ram, 0x561f9c, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x561f6c | (ram, 0x32d1a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d1a0, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x561f70 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 18 | 0x561f74 | if ((register, 0x108, 1)) goto (ram, 0x561f9c, 1) |  | (ram, 0x561f9c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x561f78 | (register, 0x4040, 8) = int_zext((unique, 0x1000007d, 4)) | (register, 0x4040, 8) | (unique, 0x1000007d, 4) | inferred |
| 20 | 0x561f78 | (unique, 0x1000007d, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000007d, 4) | (register, 0x4008, 4) | inferred |
| 21 | 0x561f7c | (register, 0x40a0, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x40a0, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 22 | 0x561f80 | (register, 0x40a8, 8) = copy((const, 0x20, 8)) | (register, 0x40a8, 8) | (const, 0x20, 8) | inferred |
| 23 | 0x561f84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x561f84 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 25 | 0x561f84 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x561f84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x561f88 | (unique, 0x10000065, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x561f88 | (unique, 0x10000089, 8) = (unique, 0x10000081, 8) + (register, 0x40a8, 8) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (register, 0x40a8, 8) | exact |
| 29 | 0x561f88 | (unique, 0x10000081, 8) = cast((unique, 0x10000065, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000065, 8) | inferred |
| 30 | 0x561f88 | (unique, 0x24100, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x24100, 8) | (unique, 0x10000089, 8) | inferred |
| 31 | 0x561f8c | (ram, 0x32d1a0, 8)((unique, 0x24100, 8)) |  | (ram, 0x32d1a0, 8), (unique, 0x24100, 8) | inferred |
| 32 | 0x561f90 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 33 | 0x561f94 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | exact |
| 34 | 0x561f98 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x561f98 | if ((unique, 0x31400, 1)) goto (ram, 0x561f84, 1) |  | (ram, 0x561f84, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x561fa8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x561f34\n0x561f68"]
    BB1["Block 1\n0x561f6c\n0x561f74"]
    BB2["Block 2\n0x561f78\n0x561f80"]
    BB3["Block 3\n0x561f84\n0x561f98"]
    BB4["Block 4\n0x561f9c\n0x561fa8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561f34 | 0x561f68 | 0 | 2 |
| 1 | 0x561f6c | 0x561f74 | 1 | 2 |
| 2 | 0x561f78 | 0x561f80 | 1 | 1 |
| 3 | 0x561f84 | 0x561f98 | 2 | 2 |
| 4 | 0x561f9c | 0x561fa8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x561f34\n0x561f6b"]
    BB1["Block 1\n0x561f6c\n0x561f77"]
    BB2["Block 2\n0x561f78\n0x561f83"]
    BB3["Block 3\n0x561f84\n0x561f9b"]
    BB4["Block 4\n0x561f9c\n0x561fab"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x561f34 | 0x561f6b | 14 |
| 1 | 0x561f6c | 0x561f77 | 3 |
| 2 | 0x561f78 | 0x561f83 | 3 |
| 3 | 0x561f84 | 0x561f9b | 6 |
| 4 | 0x561f9c | 0x561fab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | num | typedef int32 sdword |
| parameter | this | CAnimBlendAssociation * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d1a0, 8) |
| call_arg | callee: (ram, 0x32d1a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateAnimBlendNodeArray["AllocateAnimBlendNodeArray"]
    MallocAlign_callee["MallocAlign"]
    AllocateAnimBlendNodeArray -->|"call"| MallocAlign_callee
    Init_callee["Init"]
    AllocateAnimBlendNodeArray -->|"call"| Init_callee
    Init_callee["Init"]
    AllocateAnimBlendNodeArray -->|"call"| Init_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `MallocAlign` | `CMemoryMgr` | `0x32e000` | `0x561f5c` | No | Yes | MallocAlign |
| `Init` | `CAnimBlendNode` | `0x32d1a0` | `0x561f6c` | No | Yes | Init |
| `Init` | `CAnimBlendNode` | `0x32d1a0` | `0x561f8c` | No | Yes | Init |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875c78` | — | — | INDIRECTION | No | Yes |
| `0x8c4fb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendAssociation::AllocateAnimBlendNodeArray | CAnimBlendAssociation | WRITE | Yes | Yes |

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
