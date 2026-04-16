# Function: `FindOtherUpgrade`

> **Qualified Name:** `CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55de90` |
| **Signature** | `int16 FindOtherUpgrade(CLinkedUpgradeList * this, int16 modelId)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CVehicleModelInfo::CLinkedUpgradeList` |
| **Class** | `CLinkedUpgradeList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x55de90` .. `0x55decf` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:669
DWARF DIE: 818e4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int16 FindOtherUpgrade(CLinkedUpgradeList * this, int16 modelId)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55de90
 * Qualified namespace: CVehicleModelInfo::CLinkedUpgradeList
 * Class / struct (namespace): CLinkedUpgradeList
 * Signature: int16 FindOtherUpgrade(CLinkedUpgradeList * this, int16 modelId)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int16 * | int16
 * TYPE: CLinkedUpgradeList * | CLinkedUpgradeList
 * TYPE: short | short
 * TYPE: ulong | ulong
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* VehicleModelInfo.cpp:669
   DWARF DIE: 818e4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int16 FindOtherUpgrade(CLinkedUpgradeList * this, int16 modelId) */

int16 __thiscall
CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade(CLinkedUpgradeList *this,int16 modelId)

{
  int16 *piVar1;
  short sVar2;
  int16 *piVar3;
  short sVar4;
  ulong uVar5;
  
                    /* Unresolved local var: int32 i@[???] */
  uVar5 = (ulong)this->m_number;
  piVar3 = this->m_model1 + uVar5;
  do {
    if ((int)uVar5 == 0) {
      return -1;
    }
    sVar2 = piVar3[-1];
    piVar1 = piVar3 + 0x1d;
    sVar4 = *piVar1;
  } while ((sVar2 != modelId) &&
          (uVar5 = (ulong)((int)uVar5 - 1), sVar4 = sVar2, piVar3 = piVar3 + -1, *piVar1 != modelId)
          );
  return sVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55de90` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x55de90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x55de90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55de94` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x55de94` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x55de98` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000001c, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x55de98` | **COPY** | `(unique, 0x10000059, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 7 | `0x55de9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x55de9c` | **CBRANCH** | `` | `(ram, 0x55dec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x55de9c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x55de9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x55de9c` | **MULTIEQUAL** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000059, 8), (unique, 0x10000061, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x55dea0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 13 | `0x55dea4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x55dea4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000001c, 8), (const, 0x1d, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x55dea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer inequality comparison (!=) |
| 16 | `0x55deac` | **CBRANCH** | `` | `(ram, 0x55dec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55deac` | **COPY** | `(unique, 0x10000055, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 18 | `0x55deb0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 19 | `0x55deb0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x55deb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Integer inequality comparison (!=) |
| 21 | `0x55debc` | **CBRANCH** | `` | `(ram, 0x55de9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55debc` | **COPY** | `(unique, 0x10000057, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 23 | `0x55debc` | **COPY** | `(unique, 0x10000061, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 24 | `0x55dec4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 25 | `0x55dec4` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 26 | `0x55dec4` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(unique, 0x10000055, 2), (unique, 0x10000057, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x55decc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 28 | `0x55decc` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0xbe00, 8) | ? | — | 18 | 142 | 124 |
| this | (register, 0x4000, 8) | ? | — | 138 | 139 | 1 |
| piVar3 | (unique, 0x1000001c, 8) | ? | — | 133 | 142 | 9 |
| piVar3 | (unique, 0x10000059, 8) | ? | — | 133 | 147 | 14 |
| piVar3 | (unique, 0x10000061, 8) | ? | — | 133 | 148 | 15 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 15 | 146 | 131 |
| uVar5 | (register, 0x4040, 8) | ? | — | 105 | 107 | 2 |
| uVar5 | (register, 0x4040, 8) | ? | — | 2 | 144 | 142 |
| uVar5 | (register, 0x4040, 8) | ? | — | 35 | 107 | 72 |
| sVar4 | (unique, 0x10000055, 2) | ? | — | 132 | 145 | 13 |
| sVar4 | (unique, 0x10000057, 2) | ? | — | 132 | 146 | 14 |
| sVar4 | (register, 0x4000, 2) | ? | — | 95 | 132 | 37 |
| modelId | (register, 0x4008, 2) | ? | — | 28 | 44 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLinkedUpgradeList * | 1 |
| modelId | typedef int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar4 | short | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar3 | (unique, 0x1000001c, 8) | 0x55de9c | PTRADD@0x55de98, PTRADD@0x55dea4 |
| uVar5 | (register, 0x4040, 8) | 0x55de9c | SUBPIECE@0x55de9c |
| sVar4 | (register, 0x4000, 2) | 0x55dec4 | COPY@0x55dec4 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 29

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55de90 | — |
| block_1 | BlockNode | B1 | 0x55de9c | — |
| block_2 | BlockNode | B2 | 0x55dec8 | — |
| block_3 | BlockNode | B3 | 0x55dea0 | — |
| block_4 | BlockNode | B4 | 0x55deb0 | — |
| block_5 | BlockNode | B5 | 0x55dec4 | — |
| stmt_0 | StmtNode | load | 0x55de90 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55de90 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55de90 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55de94 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55de94 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_10 | StmtNode | assignment | 0x55de98 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x1000001c, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_12 | StmtNode | assignment | 0x55de98 | 6 |
| expr_13 | ExprNode | (unique, 0x10000059, 8) (unique, 0x24100, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55de9c | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x55de9c | 8 |
| expr_17 | ExprNode | None (ram, 0x55dec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x55de9c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x55de9c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55de9c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000059, 8), (unique, 0x10000061, 8) | — | — |
| stmt_24 | StmtNode | load | 0x55dea0 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | load | 0x55dea4 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55dea4 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000001c, 8), (const, 0x1d, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55dea8 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x55deac | 16 |
| expr_33 | ExprNode | None (ram, 0x55dec4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x55deac | 17 |
| expr_35 | ExprNode | (unique, 0x10000055, 2) (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x55deb0 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55deb0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x55deb4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x55debc | 21 |
| expr_43 | ExprNode | None (ram, 0x55de9c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55debc | 22 |
| expr_45 | ExprNode | (unique, 0x10000057, 2) (unique, 0x4a500, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x55debc | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | return | 0x55dec4 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x55dec4 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x55dec4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 2) (unique, 0x10000055, 2), (unique, 0x10000057, 2) | — | — |
| stmt_54 | StmtNode | return | 0x55decc | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x55decc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55de90 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x55de90 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x55de90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 3 | 0x55de94 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x55de94 | (unique, 0x24100, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002c, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 5 | 0x55de98 | (register, 0x4048, 8) = ptradd((unique, 0x1000001c, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (unique, 0x1000001c, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 6 | 0x55de98 | (unique, 0x10000059, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000059, 8) | (unique, 0x24100, 8) | inferred |
| 7 | 0x55de9c | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 8 | 0x55de9c | if ((unique, 0x31500, 1)) goto (ram, 0x55dec8, 1) |  | (ram, 0x55dec8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x55de9c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 10 | 0x55de9c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x55de9c | (unique, 0x1000001c, 8) = phi((unique, 0x10000059, 8), (unique, 0x10000061, 8)) | (unique, 0x1000001c, 8) | (unique, 0x10000059, 8), (unique, 0x10000061, 8) | inferred |
| 12 | 0x55dea0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 13 | 0x55dea4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x55dea4 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000001c, 8), (const, 0x1d, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000001c, 8), (const, 0x1d, 8), (const, 0x2, 8) | inferred |
| 15 | 0x55dea8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 16 | 0x55deac | if ((register, 0x108, 1)) goto (ram, 0x55dec4, 1) |  | (ram, 0x55dec4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x55deac | (unique, 0x10000055, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000055, 2) | (unique, 0x4a500, 2) | inferred |
| 18 | 0x55deb0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 19 | 0x55deb0 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 20 | 0x55deb4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 21 | 0x55debc | if ((register, 0x108, 1)) goto (ram, 0x55de9c, 1) |  | (ram, 0x55de9c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x55debc | (unique, 0x10000057, 2) = copy((unique, 0x4a500, 2)) | (unique, 0x10000057, 2) | (unique, 0x4a500, 2) | inferred |
| 23 | 0x55debc | (unique, 0x10000061, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000061, 8) | (register, 0x4048, 8) | inferred |
| 24 | 0x55dec4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 25 | 0x55dec4 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 26 | 0x55dec4 | (register, 0x4000, 2) = phi((unique, 0x10000055, 2), (unique, 0x10000057, 2)) | (register, 0x4000, 2) | (unique, 0x10000055, 2), (unique, 0x10000057, 2) | inferred |
| 27 | 0x55decc | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 28 | 0x55decc | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55de90\n0x55de98"]
    BB1["Block 1\n0x55de9c\n0x55de9c"]
    BB2["Block 2\n0x55dec8\n0x55decc"]
    BB3["Block 3\n0x55dea0\n0x55deac"]
    BB4["Block 4\n0x55deb0\n0x55debc"]
    BB5["Block 5\n0x55dec4\n0x55dec4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55de90 | 0x55de98 | 0 | 1 |
| 1 | 0x55de9c | 0x55de9c | 2 | 2 |
| 2 | 0x55dec8 | 0x55decc | 1 | 0 |
| 3 | 0x55dea0 | 0x55deac | 1 | 2 |
| 4 | 0x55deb0 | 0x55debc | 1 | 2 |
| 5 | 0x55dec4 | 0x55dec4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55de90\n0x55de9b"]
    BB1["Block 1\n0x55de9c\n0x55de9f"]
    BB2["Block 2\n0x55dea0\n0x55deaf"]
    BB3["Block 3\n0x55deb0\n0x55debf"]
    BB4["Block 4\n0x55dec0\n0x55dec3"]
    BB5["Block 5\n0x55dec4\n0x55dec7"]
    BB6["Block 6\n0x55dec8\n0x55decf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55de90 | 0x55de9b | 3 |
| 1 | 0x55de9c | 0x55de9f | 1 |
| 2 | 0x55dea0 | 0x55deaf | 4 |
| 3 | 0x55deb0 | 0x55debf | 4 |
| 4 | 0x55dec0 | 0x55dec3 | 1 |
| 5 | 0x55dec4 | 0x55dec7 | 1 |
| 6 | 0x55dec8 | 0x55decf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLinkedUpgradeList * |
| parameter | modelId | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindOtherUpgrade["FindOtherUpgrade"]
    FindOtherUpgrade_caller["FindOtherUpgrade"]
    FindOtherUpgrade_caller --> FindOtherUpgrade
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindOtherUpgrade` | `CVehicleModelInfo::CLinkedUpgradeList` | `0x320cd0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941718` | — | — | DATA | No | Yes |
| `0x320cdc` | CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade | CLinkedUpgradeList | COMPUTED_CALL | Yes | Yes |
| `0x875900` | — | — | INDIRECTION | No | Yes |
| `0x8c4210` | — | — | DATA | No | Yes |

## Class Context: `CLinkedUpgradeList`

```mermaid
classDiagram
    class CLinkedUpgradeList {
        int16[30] m_model1
        int16[30] m_model2
        int32 m_number
        FindOtherUpgrade()
        AddUpgradeLink()
        AddUpgradeLink()
        FindOtherUpgrade()
    }
    note "No inheritance relations found"
```

