# Function: `~CAnimBlendAssocGroup`

> **Qualified Name:** `CAnimBlendAssocGroup::~CAnimBlendAssocGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560c3c` |
| **Signature** | `void ~CAnimBlendAssocGroup(CAnimBlendAssocGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimBlendAssocGroup` |
| **Class** | `CAnimBlendAssocGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x560c3c` .. `0x560c9b` |

## Function Metadata

**Comment:**

AnimBlendAssocGroup.cpp:28
DWARF DIE: 822b8c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAnimBlendAssocGroup(CAnimBlendAssocGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560c3c
 * Qualified namespace: CAnimBlendAssocGroup
 * Class / struct (namespace): CAnimBlendAssocGroup
 * Signature: void ~CAnimBlendAssocGroup(CAnimBlendAssocGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CAnimBlendStaticAssociation @ 0x329c70 | CAnimBlendStaticAssociation
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: CAnimBlendStaticAssociation * | CAnimBlendStaticAssociation
 * TYPE: CAnimBlendAssocGroup * | CAnimBlendAssocGroup
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

/* AnimBlendAssocGroup.cpp:28
   DWARF DIE: 822b8c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAnimBlendAssocGroup(CAnimBlendAssocGroup * this) */

void __thiscall CAnimBlendAssocGroup::~CAnimBlendAssocGroup(CAnimBlendAssocGroup *this)

{
  CAnimBlendHierarchy *pCVar1;
  CAnimBlendStaticAssociation *pCVar2;
  long lVar3;
  
                    /* Begin: inline void DestroyAssociations(CAnimBlendAssocGroup * this) */
  pCVar2 = this->m_aAssociationArray;
  if (pCVar2 != (CAnimBlendStaticAssociation *)0x0) {
    pCVar1 = pCVar2[-1].m_pAnimBlendHierarchy;
    if (pCVar1 != (CAnimBlendHierarchy *)0x0) {
      lVar3 = (long)pCVar1 << 5;
      do {
        CAnimBlendStaticAssociation::~CAnimBlendStaticAssociation
                  ((CAnimBlendStaticAssociation *)
                   ((long)&pCVar2[-1]._vptr_CAnimBlendStaticAssociation + lVar3));
        lVar3 = lVar3 + -0x20;
      } while (lVar3 != 0);
    }
    operator_delete__(&pCVar2[-1].m_pAnimBlendHierarchy);
    this->m_aAssociationArray = (CAnimBlendStaticAssociation *)0x0;
    this->m_numAssociations = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560c50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x560c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x560c54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x560c54` | **CBRANCH** | `` | `(ram, 0x560c8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x560c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 5 | `0x560c5c` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x560c5c` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000002c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x560c60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x560c60` | **CBRANCH** | `` | `(ram, 0x560c7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x560c64` | **INT_LEFT** | `(register, 0x40b0, 8)` | `(unique, 0x1000006c, 8), (const, 0x5, 8)` | Left bit shift |
| 10 | `0x560c64` | **CAST** | `(unique, 0x1000006c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x560c68` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x560c6c` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x560c6c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x560c6c` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (register, 0x40b0, 8)` | Integer addition |
| 15 | `0x560c6c` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 16 | `0x560c6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000007c, 8)` | Type cast without changing bit representation |
| 17 | `0x560c70` | **CALL** | `` | `(ram, 0x329c70, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x560c74` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffe0, 8)` | Integer addition |
| 19 | `0x560c78` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x560c78` | **CBRANCH** | `` | `(ram, 0x560c68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 21 | `0x560c80` | **CALL** | `` | `(ram, 0x31de60, 8), (register, 0x40a0, 8)` | Direct function call |
| 22 | `0x560c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x560c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x560c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x560c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x560c98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | ? | — | 46 | 179 | 133 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 35 | 134 | 99 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 46 | 134 | 88 |
| pCVar2 | (register, 0x40a8, 8) | ? | — | 27 | 177 | 150 |
| this | (register, 0x4000, 8) | ? | — | 173 | 181 | 8 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 32 | 182 | 150 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAnimBlendAssocGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40b0, 8) | 0x560c68 | INT_ADD@0x560c6c, INT_ADD@0x560c74 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 18

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560c3c | — |
| block_1 | BlockNode | B1 | 0x560c58 | — |
| block_2 | BlockNode | B2 | 0x560c64 | — |
| block_3 | BlockNode | B3 | 0x560c68 | — |
| block_4 | BlockNode | B4 | 0x560c7c | — |
| block_5 | BlockNode | B5 | 0x560c8c | — |
| stmt_0 | StmtNode | load | 0x560c50 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560c50 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x560c54 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x560c54 | 3 |
| expr_7 | ExprNode | None (ram, 0x560c8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x560c5c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x560c5c | 5 |
| expr_11 | ExprNode | (unique, 0x1000002c, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x560c5c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000002c, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x560c60 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x560c60 | 8 |
| expr_17 | ExprNode | None (ram, 0x560c7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x560c64 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000006c, 8), (const, 0x5, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x560c64 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x560c68 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x560c6c | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x560c6c | 13 |
| expr_27 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x560c6c | 14 |
| expr_29 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (register, 0x40b0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x560c6c | 15 |
| expr_31 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x560c6c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_34 | StmtNode | call | 0x560c70 | 17 |
| expr_35 | ExprNode | None (ram, 0x329c70, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x560c74 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x560c78 | 19 |
| expr_39 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x560c78 | 20 |
| expr_41 | ExprNode | None (ram, 0x560c68, 1), (unique, 0x31400, 1) | — | — |
| stmt_42 | StmtNode | call | 0x560c80 | 21 |
| expr_43 | ExprNode | None (ram, 0x31de60, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x560c84 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x560c84 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x560c88 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x560c88 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | return | 0x560c98 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560c50 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x560c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x560c54 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 3 | 0x560c54 | if ((unique, 0x31600, 1)) goto (ram, 0x560c8c, 1) |  | (ram, 0x560c8c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x560c5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 5 | 0x560c5c | (unique, 0x1000002c, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x1000002c, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20... | inferred |
| 6 | 0x560c5c | (register, 0x40a0, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x18, 8)) | (register, 0x40a0, 8) | (unique, 0x1000002c, 8), (const, 0x18, 8) | inferred |
| 7 | 0x560c60 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x560c60 | if ((unique, 0x31600, 1)) goto (ram, 0x560c7c, 1) |  | (ram, 0x560c7c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x560c64 | (register, 0x40b0, 8) = int_left((unique, 0x1000006c, 8), (const, 0x5, 8)) | (register, 0x40b0, 8) | (unique, 0x1000006c, 8), (const, 0x5, 8) | inferred |
| 10 | 0x560c64 | (unique, 0x1000006c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000006c, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x560c68 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 12 | 0x560c6c | (unique, 0x10000044, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20, 8)) | (unique, 0x10000044, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x20... | inferred |
| 13 | 0x560c6c | (unique, 0x1000004c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 14 | 0x560c6c | (unique, 0x1000007c, 8) = (unique, 0x10000074, 8) + (register, 0x40b0, 8) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (register, 0x40b0, 8) | exact |
| 15 | 0x560c6c | (unique, 0x10000074, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000004c, 8) | inferred |
| 16 | 0x560c6c | (register, 0x4000, 8) = cast((unique, 0x1000007c, 8)) | (register, 0x4000, 8) | (unique, 0x1000007c, 8) | inferred |
| 17 | 0x560c70 | (ram, 0x329c70, 8)((register, 0x4000, 8)) |  | (ram, 0x329c70, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x560c74 | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffe0, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffe0, 8) | exact |
| 19 | 0x560c78 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x560c78 | if ((unique, 0x31400, 1)) goto (ram, 0x560c68, 1) |  | (ram, 0x560c68, 1), (unique, 0x31400, 1) | inferred |
| 21 | 0x560c80 | (ram, 0x31de60, 8)((register, 0x40a0, 8)) |  | (ram, 0x31de60, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x560c84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 23 | 0x560c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x560c88 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x560c88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 26 | 0x560c98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x560c3c\n0x560c54"]
    BB1["Block 1\n0x560c58\n0x560c60"]
    BB2["Block 2\n0x560c64\n0x560c64"]
    BB3["Block 3\n0x560c68\n0x560c78"]
    BB4["Block 4\n0x560c7c\n0x560c88"]
    BB5["Block 5\n0x560c8c\n0x560c98"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560c3c | 0x560c54 | 0 | 2 |
| 1 | 0x560c58 | 0x560c60 | 1 | 2 |
| 2 | 0x560c64 | 0x560c64 | 1 | 1 |
| 3 | 0x560c68 | 0x560c78 | 2 | 2 |
| 4 | 0x560c7c | 0x560c88 | 2 | 1 |
| 5 | 0x560c8c | 0x560c98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x560c3c\n0x560c57"]
    BB1["Block 1\n0x560c58\n0x560c63"]
    BB2["Block 2\n0x560c64\n0x560c67"]
    BB3["Block 3\n0x560c68\n0x560c7b"]
    BB4["Block 4\n0x560c7c\n0x560c8b"]
    BB5["Block 5\n0x560c8c\n0x560c9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560c3c | 0x560c57 | 7 |
| 1 | 0x560c58 | 0x560c63 | 3 |
| 2 | 0x560c64 | 0x560c67 | 1 |
| 3 | 0x560c68 | 0x560c7b | 5 |
| 4 | 0x560c7c | 0x560c8b | 4 |
| 5 | 0x560c8c | 0x560c9b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAnimBlendAssocGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c70, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAnimBlendAssocGroup["~CAnimBlendAssocGroup"]
    _CAnimBlendAssocGroup_caller["~CAnimBlendAssocGroup"]
    _CAnimBlendAssocGroup_caller --> _CAnimBlendAssocGroup
    _CAnimBlendStaticAssociation_callee["~CAnimBlendStaticAssociation"]
    _CAnimBlendAssocGroup -->|"call"| _CAnimBlendStaticAssociation_callee
    operator_delete___callee["operator.delete[]"]
    _CAnimBlendAssocGroup -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAnimBlendAssocGroup` | `CAnimBlendAssocGroup` | `0x31fcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~CAnimBlendStaticAssociation` | `CAnimBlendStaticAssociation` | `0x329c70` | `0x560c70` | No | Yes | ~CAnimBlendStaticAssociation |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x560c80` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940f28` | — | — | DATA | No | Yes |
| `0x94c1b0` | — | — | DATA | No | Yes |
| `0x31fcfc` | CAnimBlendAssocGroup::~CAnimBlendAssocGroup | CAnimBlendAssocGroup | COMPUTED_CALL | Yes | Yes |
| `0x875b78` | — | — | INDIRECTION | No | Yes |
| `0x8c4b70` | — | — | DATA | No | Yes |
| `0x33692c` | _GLOBAL__sub_I_CutsceneMgr_overlay.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimBlendAssocGroup::~CAnimBlendAssocGroup | CAnimBlendAssocGroup | WRITE | Yes | Yes |

## Class Context: `CAnimBlendAssocGroup`

```mermaid
classDiagram
    class CAnimBlendAssocGroup {
        CAnimBlock * m_pAnimBlock
        CAnimBlendStaticAssociation * m_aAssociationArray
        int32 m_numAssociations
        int32 m_idOffset
        int32 m_grpId
        CAnimBlendAssocGroup()
        GetAnimation()
        CopyAnimation()
        ~CAnimBlendAssocGroup()
        CopyAnimation()
    }
    note "No inheritance relations found"
```

