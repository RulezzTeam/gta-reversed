# Function: `FindPedRaceFromName`

> **Qualified Name:** `CPopulation::FindPedRaceFromName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6566e0` |
| **Signature** | `Int32 FindPedRaceFromName(char * NameString)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPopulation` |
| **Class** | `CPopulation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6566e0` .. `0x656793` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:5681
DWARF DIE: c0863e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6566e0
 * Qualified namespace: CPopulation
 * Class / struct (namespace): CPopulation
 * Signature: Int32 FindPedRaceFromName(char * NameString)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char * | char
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

/* FileLoader_overlay.cpp:5681
   DWARF DIE: c0863e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CPopulation::FindPedRaceFromName(char *NameString)

{
  byte bVar1;
  uint uVar2;
  Int32 IVar3;
  
                    /* Unresolved local var: char CharToInspect@[???]
                       Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  bVar1 = *NameString;
  uVar2 = bVar1 + 0xe0;
  if (0x19 < bVar1 - 0x61) {
    uVar2 = (uint)bVar1;
  }
  IVar3 = 1;
  switch(uVar2 & 0xff) {
  case 0x42:
    goto switchD_0065671c_caseD_42;
  default:
    bVar1 = NameString[1];
    uVar2 = bVar1 + 0xe0;
    if (0x19 < bVar1 - 0x61) {
      uVar2 = (uint)bVar1;
    }
    IVar3 = 1;
    switch(uVar2 & 0xff) {
    case 0x42:
      break;
    default:
      IVar3 = 0;
      break;
    case 0x48:
      goto switchD_0065671c_caseD_48;
    case 0x49:
    case 0x4f:
      goto switchD_0065671c_caseD_49;
    case 0x57:
      goto switchD_0065671c_caseD_57;
    }
switchD_0065671c_caseD_42:
    return IVar3;
  case 0x48:
switchD_0065671c_caseD_48:
    return 4;
  case 0x49:
  case 0x4f:
switchD_0065671c_caseD_49:
    return 3;
  case 0x57:
switchD_0065671c_caseD_57:
    return 2;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6566e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x6566e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x61, 4)` | Integer subtraction |
| 2 | `0x6566e4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x6566e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xe0, 4)` | Integer addition |
| 4 | `0x6566ec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 5 | `0x6566f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6566f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x6566f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x6566f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 9 | `0x656718` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 10 | `0x65671c` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 11 | `0x656720` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x656728` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x656728` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 14 | `0x65672c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x65672c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x656730` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x61, 4)` | Integer subtraction |
| 17 | `0x656730` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0x656734` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xe0, 4)` | Integer addition |
| 19 | `0x656738` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 20 | `0x65673c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x65673c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x65673c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x656740` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 24 | `0x656764` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 25 | `0x656768` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 26 | `0x656770` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x656770` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 28 | `0x65677c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x65677c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 30 | `0x656788` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x656788` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 32 | `0x65678c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x656790` | **BRANCH** | `` | `(ram, 0x656720, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar3 | (register, 0x4048, 4) | ? | — | 317 | 382 | 65 |
| IVar3 | (register, 0x4048, 4) | ? | — | 382 | 387 | 5 |
| IVar3 | (register, 0x4048, 4) | ? | — | 382 | 386 | 4 |
| IVar3 | (register, 0x4048, 4) | ? | — | 382 | 385 | 3 |
| NameString | (register, 0x4000, 8) | ? | — | 1 | 71 | 70 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1 | 325 | 324 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 72 | 335 | 263 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 8 | 250 | 242 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 79 | 245 | 166 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 27 | 250 | 223 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 98 | 245 | 147 |
| uVar2 | (register, 0x4040, 4) | ? | — | 250 | 325 | 75 |
| uVar2 | (register, 0x4040, 4) | ? | — | 245 | 335 | 90 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NameString | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar3 | (register, 0x4048, 4) | 0x656720 | COPY@0x656728 |
| uVar2 | (unique, 0x3b200, 4) | 0x6566f0 | INT_AND@0x6566f4 |
| uVar2 | (unique, 0x3b200, 4) | 0x65673c | INT_AND@0x656740 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 28

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6566e0 | — |
| block_1 | BlockNode | B1 | 0x6566f0 | — |
| block_2 | BlockNode | B2 | 0x6566f0 | — |
| block_3 | BlockNode | B3 | 0x65672c | — |
| block_4 | BlockNode | B4 | 0x65673c | — |
| block_5 | BlockNode | B5 | 0x65673c | — |
| block_6 | BlockNode | B6 | 0x656780 | — |
| block_7 | BlockNode | B7 | 0x65676c | — |
| block_8 | BlockNode | B8 | 0x656774 | — |
| block_9 | BlockNode | B9 | 0x65678c | — |
| block_10 | BlockNode | B10 | 0x656720 | — |
| stmt_0 | StmtNode | load | 0x6566e0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6566e4 | 1 |
| expr_3 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x61, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6566e4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6566e8 | 3 |
| expr_7 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xe0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6566ec | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6566f0 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6566f0 | 6 |
| expr_13 | ExprNode | (unique, 0x3b200, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6566f0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6566f4 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x656718 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x65671c | 10 |
| expr_21 | ExprNode | None (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x656720 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_24 | StmtNode | return | 0x656728 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x656728 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65672c | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | load | 0x65672c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x656730 | 16 |
| expr_33 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x61, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x656730 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x656734 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xe0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x656738 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (const, 0x19, 4), (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x65673c | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x65673c | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65673c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x656740 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x656764 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x656768 | 25 |
| expr_51 | ExprNode | None (unique, 0x24300, 4) | — | — |
| stmt_52 | StmtNode | return | 0x656770 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x656770 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | return | 0x65677c | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65677c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | return | 0x656788 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x656788 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65678c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x656790 | 33 |
| expr_67 | ExprNode | None (ram, 0x656720, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6566e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x6566e4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x61, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x61, 4) | exact |
| 2 | 0x6566e4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x6566e8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xe0, 4) | exact |
| 4 | 0x6566ec | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 5 | 0x6566f0 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 6 | 0x6566f0 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 7 | 0x6566f0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x6566f4 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 9 | 0x656718 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 10 | 0x65671c | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 11 | 0x656720 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 12 | 0x656728 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x656728 | (register, 0x4000, 4) = copy((register, 0x4048, 4)) | (register, 0x4000, 4) | (register, 0x4048, 4) | inferred |
| 14 | 0x65672c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 15 | 0x65672c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x656730 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x61, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x61, 4) | exact |
| 17 | 0x656730 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x656734 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xe0, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xe0, 4) | exact |
| 19 | 0x656738 | (register, 0x105, 1) = int_less((const, 0x19, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x19, 4), (unique, 0x78c00, 4) | inferred |
| 20 | 0x65673c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 21 | 0x65673c | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 22 | 0x65673c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x656740 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xff, 4) | inferred |
| 24 | 0x656764 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 25 | 0x656768 | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 26 | 0x656770 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x656770 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 28 | 0x65677c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x65677c | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 30 | 0x656788 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x656788 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 32 | 0x65678c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x656790 | branch((ram, 0x656720, 1)) |  | (ram, 0x656720, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6566e0\n0x6566f0"]
    BB1["Block 1\n0x6566f0\n0x6566f0"]
    BB2["Block 2\n0x6566f0\n0x65671c"]
    BB3["Block 3\n0x65672c\n0x65673c"]
    BB4["Block 4\n0x65673c\n0x65673c"]
    BB5["Block 5\n0x65673c\n0x656768"]
    BB6["Block 6\n0x656780\n0x656788"]
    BB7["Block 7\n0x65676c\n0x656770"]
    BB8["Block 8\n0x656774\n0x65677c"]
    BB9["Block 9\n0x65678c\n0x656790"]
    BB10["Block 10\n0x656720\n0x656728"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6566e0 | 0x6566f0 | 0 | 2 |
| 1 | 0x6566f0 | 0x6566f0 | 1 | 1 |
| 2 | 0x6566f0 | 0x65671c | 2 | 5 |
| 3 | 0x65672c | 0x65673c | 1 | 2 |
| 4 | 0x65673c | 0x65673c | 1 | 1 |
| 5 | 0x65673c | 0x656768 | 2 | 5 |
| 6 | 0x656780 | 0x656788 | 2 | 0 |
| 7 | 0x65676c | 0x656770 | 2 | 0 |
| 8 | 0x656774 | 0x65677c | 2 | 0 |
| 9 | 0x65678c | 0x656790 | 1 | 1 |
| 10 | 0x656720 | 0x656728 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6566e0\n0x656703"]
    BB1["Block 1\n0x656704\n0x65671b"]
    BB2["Block 2\n0x65671c\n0x65671f"]
    BB3["Block 3\n0x656720\n0x65672b"]
    BB4["Block 4\n0x65672c\n0x65674f"]
    BB5["Block 5\n0x656750\n0x656767"]
    BB6["Block 6\n0x656768\n0x65676b"]
    BB7["Block 7\n0x65676c\n0x656773"]
    BB8["Block 8\n0x656774\n0x65677f"]
    BB9["Block 9\n0x656780\n0x65678b"]
    BB10["Block 10\n0x65678c\n0x656793"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB3
    BB6 -->|"COMPUTED JUMP"| BB10
    BB6 -->|"COMPUTED JUMP"| BB8
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB9
    BB10 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6566e0 | 0x656703 | 9 |
| 1 | 0x656704 | 0x65671b | 6 |
| 2 | 0x65671c | 0x65671f | 1 |
| 3 | 0x656720 | 0x65672b | 3 |
| 4 | 0x65672c | 0x65674f | 9 |
| 5 | 0x656750 | 0x656767 | 6 |
| 6 | 0x656768 | 0x65676b | 1 |
| 7 | 0x65676c | 0x656773 | 2 |
| 8 | 0x656774 | 0x65677f | 3 |
| 9 | 0x656780 | 0x65678b | 3 |
| 10 | 0x65678c | 0x656793 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 5 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 5 | 0..4 | 10, 3, 8, 7, 6 | out_edges=5 |
| cfg_multiway | 5 | — | 5 | 0..4 | 10, 9, 8, 7, 6 | out_edges=5 |
| jump_table_candidate | 2 | 0x65671c | None | unknown |  | LOAD |
| jump_table_candidate | 5 | 0x656768 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NameString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b488` | — | — | INDIRECTION | No | Yes |
| `0x8dc028` | — | — | DATA | No | Yes |

## Class Context: `CPopulation`

```mermaid
classDiagram
    class CPopulation {
        undefined ?
        ManageAllPopulation()
        UpdatePedCount()
        AddPedInCar()
        ChooseGangOccupation()
        LoadPedGroups()
    }
    note "No inheritance relations found"
```

