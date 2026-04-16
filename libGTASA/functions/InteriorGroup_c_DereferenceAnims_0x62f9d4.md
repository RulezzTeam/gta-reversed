# Function: `DereferenceAnims`

> **Qualified Name:** `InteriorGroup_c::DereferenceAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62f9d4` |
| **Signature** | `void DereferenceAnims(InteriorGroup_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x62f9d4` .. `0x62fa1b` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:1537
DWARF DIE: b46b93
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DereferenceAnims(InteriorGroup_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x62f9d4
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void DereferenceAnims(InteriorGroup_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:1537
   DWARF DIE: b46b93
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DereferenceAnims(InteriorGroup_c * this) */

void __thiscall InteriorGroup_c::DereferenceAnims(InteriorGroup_c *this)

{
  uint uVar1;
  InteriorGroup_c *pIVar2;
  
  if (this->m_animsReferenced != '\0') {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 blockIndex@[???] */
    pIVar2 = this;
    if ((ulong)(long)this->m_groupType < 3) {
      uVar1 = CAnimManager::GetAnimationBlockIndex((&PTR_DAT_00930190)[this->m_groupType]);
      pIVar2 = (InteriorGroup_c *)(ulong)uVar1;
    }
    CAnimManager::RemoveAnimBlockRef((int32)pIVar2);
    this->m_animsReferenced = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62f9e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x62f9e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x62f9e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x62f9e8` | **CBRANCH** | `` | `(ram, 0x62fa10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x62f9ec` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x62f9ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x62f9ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x62f9f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000004c, 8), (const, 0x3, 8)` | Unsigned integer less-than (<) |
| 8 | `0x62f9f4` | **CBRANCH** | `` | `(ram, 0x62fa08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x62f9f4` | **COPY** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x62f9f4` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x62fa00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x62fa00` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x930190, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x62fa00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x62fa04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x62fa04` | **INT_ZEXT** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x62fa04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 17 | `0x62fa08` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 18 | `0x62fa08` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x62fa08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000044, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x62fa0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x62fa0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x172, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x62fa18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 165 | 169 | 4 |
| pIVar2 | (unique, 0x10000044, 8) | ? | — | 137 | 169 | 32 |
| pIVar2 | (register, 0x4000, 8) | ? | — | 131 | 137 | 6 |
| pIVar2 | (register, 0x4000, 8) | ? | — | 137 | 171 | 34 |
| uVar1 | (register, 0x4000, 4) | ? | — | 52 | 133 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar2 | (register, 0x4000, 8) | 0x62fa08 | SUBPIECE@0x62fa08 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 12

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x62f9d4 | — |
| block_1 | BlockNode | B1 | 0x62f9ec | — |
| block_2 | BlockNode | B2 | 0x62f9f8 | — |
| block_3 | BlockNode | B3 | 0x62fa08 | — |
| block_4 | BlockNode | B4 | 0x62fa10 | — |
| stmt_0 | StmtNode | load | 0x62f9e4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x62f9e4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x62f9e8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x62f9e8 | 3 |
| expr_7 | ExprNode | None (ram, 0x62fa10, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x62f9ec | 4 |
| expr_9 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x62f9ec | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x62f9ec | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x62f9f4 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000004c, 8), (const, 0x3, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x62f9f4 | 8 |
| expr_17 | ExprNode | None (ram, 0x62fa08, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x62f9f4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x62f9f4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | load | 0x62fa00 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x62fa00 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x930190, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x62fa00 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | call | 0x62fa04 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x62fa04 | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x62fa04 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000054, 8) | — | — |
| stmt_34 | StmtNode | call | 0x62fa08 | 17 |
| expr_35 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x62fa08 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62fa08 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x10000044, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x62fa0c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x62fa0c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x172, 8) | — | — |
| stmt_44 | StmtNode | return | 0x62fa18 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x62f9e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x62f9e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 2 | 0x62f9e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x62f9e8 | if ((unique, 0x31500, 1)) goto (ram, 0x62fa10, 1) |  | (ram, 0x62fa10, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x62f9ec | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x62f9ec | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 6 | 0x62f9ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 7 | 0x62f9f4 | (unique, 0x1d00, 1) = int_less((unique, 0x1000004c, 8), (const, 0x3, 8)) | (unique, 0x1d00, 1) | (unique, 0x1000004c, 8), (const, 0x3, 8) | inferred |
| 8 | 0x62f9f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x62fa08, 1) |  | (ram, 0x62fa08, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x62f9f4 | (unique, 0x10000044, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x62f9f4 | (unique, 0x1000004c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000004c, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x62fa00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x62fa00 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x930190, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x930190, 8) | inferred |
| 13 | 0x62fa00 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x62fa04 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x62fa04 | (unique, 0x10000054, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000054, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x62fa04 | (register, 0x4000, 8) = cast((unique, 0x10000054, 8)) | (register, 0x4000, 8) | (unique, 0x10000054, 8) | inferred |
| 17 | 0x62fa08 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x62fa08 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x62fa08 | (register, 0x4000, 8) = phi((unique, 0x10000044, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000044, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x62fa0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 21 | 0x62fa0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x172, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x172, 8) | inferred |
| 22 | 0x62fa18 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62f9d4\n0x62f9e8"]
    BB1["Block 1\n0x62f9ec\n0x62f9f4"]
    BB2["Block 2\n0x62f9f8\n0x62fa04"]
    BB3["Block 3\n0x62fa08\n0x62fa0c"]
    BB4["Block 4\n0x62fa10\n0x62fa18"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62f9d4 | 0x62f9e8 | 0 | 2 |
| 1 | 0x62f9ec | 0x62f9f4 | 1 | 2 |
| 2 | 0x62f9f8 | 0x62fa04 | 1 | 1 |
| 3 | 0x62fa08 | 0x62fa0c | 2 | 1 |
| 4 | 0x62fa10 | 0x62fa18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x62f9d4\n0x62f9eb"]
    BB1["Block 1\n0x62f9ec\n0x62f9f7"]
    BB2["Block 2\n0x62f9f8\n0x62fa07"]
    BB3["Block 3\n0x62fa08\n0x62fa0f"]
    BB4["Block 4\n0x62fa10\n0x62fa1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x62f9d4 | 0x62f9eb | 6 |
| 1 | 0x62f9ec | 0x62f9f7 | 3 |
| 2 | 0x62f9f8 | 0x62fa07 | 4 |
| 3 | 0x62fa08 | 0x62fa0f | 2 |
| 4 | 0x62fa10 | 0x62fa1b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DereferenceAnims["DereferenceAnims"]
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    DereferenceAnims -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    DereferenceAnims -->|"call"| RemoveAnimBlockRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x62fa04` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x62fa08` | No | Yes | RemoveAnimBlockRef |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a6f8` | — | — | INDIRECTION | No | Yes |
| `0x8d84d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | InteriorGroup_c::DereferenceAnims | InteriorGroup_c | WRITE | Yes | Yes |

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

