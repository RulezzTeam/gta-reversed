# Function: `FindUpgradeCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b0d54` |
| **Signature** | `RpAtomic * FindUpgradeCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7b0d54` .. `0x7b0da3` |

## Function Metadata

**Comment:**

Vehicle.cpp:7976
DWARF DIE: 11cd07f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b0d54
 * Signature: RpAtomic * FindUpgradeCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * CALLEE: GetModelInfo @ 0x3261f0 | CVisibilityPlugins
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 */

/* Vehicle.cpp:7976
   DWARF DIE: 11cd07f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * FindUpgradeCB(RpAtomic *pAtomic,void *data)

{
  uint uVar1;
  CBaseModelInfo *pCVar2;
  
  uVar1 = CVisibilityPlugins::GetAtomicId(pAtomic);
                    /* Begin: lexical_block_0
                       Unresolved local var: RwObjectIdAssoc * pAssoc@[???]
                       Unresolved local var: CAtomicModelInfo * pUpgradeInfo@[???]
                       Unresolved local var: int32 upgrade@[???] */
                    /* Begin: inline uint32 GetUpgradeId(CAtomicModelInfo * this) */
  if (((uVar1 >> 0xb & 1) != 0) &&
     (pCVar2 = CVisibilityPlugins::GetModelInfo(pAtomic),
     *(uint *)data == (pCVar2->m_flags & 0x7c00) >> 10)) {
    *(RpAtomic **)((long)data + 8) = pAtomic;
    pAtomic = (RpAtomic *)0x0;
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b0d68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7b0d6c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x7b0d6c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 3 | `0x7b0d6c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x7b0d6c` | **CBRANCH** | `` | `(ram, 0x7b0d94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7b0d74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3261f0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x7b0d78` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x7b0d78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7b0d7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 9 | `0x7b0d7c` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x7b0d80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7c00, 4)` | Bitwise AND |
| 11 | `0x7b0d80` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x7b0d84` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x7b0d84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 14 | `0x7b0d88` | **CBRANCH** | `` | `(ram, 0x7b0d94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7b0d8c` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x7b0d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x7b0d8c` | **CAST** | `(unique, 0x10000028, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x7b0d8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 19 | `0x7b0d90` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x7b0d94` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7b0d98` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 22 | `0x7b0da0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 8) | ? | — | 153 | 154 | 1 |
| pAtomic | (register, 0x4000, 8) | ? | — | 22 | 131 | 109 |
| pAtomic | (register, 0x4098, 8) | ? | — | 60 | 131 | 71 |
| pAtomic | (register, 0x4098, 8) | ? | — | 53 | 131 | 78 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 30 | 152 | 122 |
| uVar1 | (register, 0x4000, 4) | ? | — | 22 | 23 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | void * | 1 |
| pAtomic | RpAtomic * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |
| pCVar2 | CBaseModelInfo * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAtomic | (register, 0x4098, 8) | 0x7b0d94 | COPY@0x7b0d98 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 15

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b0d54 | — |
| block_1 | BlockNode | B1 | 0x7b0d70 | — |
| block_2 | BlockNode | B2 | 0x7b0d8c | — |
| block_3 | BlockNode | B3 | 0x7b0d94 | — |
| stmt_0 | StmtNode | call | 0x7b0d68 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b0d6c | 1 |
| expr_3 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0xb, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b0d6c | 2 |
| expr_5 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b0d6c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x7b0d6c | 4 |
| expr_9 | ExprNode | None (ram, 0x7b0d94, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | call | 0x7b0d74 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x3261f0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7b0d78 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b0d78 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7b0d7c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b0d7c | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b0d80 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x7c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b0d80 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b0d84 | 12 |
| expr_25 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0xa, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b0d84 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x7f00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7b0d88 | 14 |
| expr_29 | ExprNode | None (ram, 0x7b0d94, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b0d8c | 15 |
| expr_31 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7b0d8c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b0d8c | 17 |
| expr_35 | ExprNode | (unique, 0x10000028, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b0d8c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b0d90 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b0d94 | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x7b0d98 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | return | 0x7b0da0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b0d68 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7b0d6c | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xb, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xb, 4) | inferred |
| 2 | 0x7b0d6c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 3 | 0x7b0d6c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x7b0d6c | if ((unique, 0x30c00, 1)) goto (ram, 0x7b0d94, 1) |  | (ram, 0x7b0d94, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x7b0d74 | (register, 0x4000, 8) = (ram, 0x3261f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3261f0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7b0d78 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x7b0d78 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x7b0d7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 9 | 0x7b0d7c | (unique, 0x10000020, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000020, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x7b0d80 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x7c00, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x7c00, 4) | inferred |
| 11 | 0x7b0d80 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 12 | 0x7b0d84 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0xa, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0xa, 4) | inferred |
| 13 | 0x7b0d84 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x7f00, 4) | inferred |
| 14 | 0x7b0d88 | if ((register, 0x108, 1)) goto (ram, 0x7b0d94, 1) |  | (ram, 0x7b0d94, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7b0d8c | (unique, 0x10000030, 8) = (unique, 0x10000028, 8) + (const, 0x8, 8) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0x8, 8) | exact |
| 16 | 0x7b0d8c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 17 | 0x7b0d8c | (unique, 0x10000028, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000028, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x7b0d8c | (unique, 0xc200, 8) = cast((unique, 0x10000030, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8) | inferred |
| 19 | 0x7b0d90 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x7b0d94 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 21 | 0x7b0d98 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 22 | 0x7b0da0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0d54\n0x7b0d6c"]
    BB1["Block 1\n0x7b0d70\n0x7b0d88"]
    BB2["Block 2\n0x7b0d8c\n0x7b0d90"]
    BB3["Block 3\n0x7b0d94\n0x7b0da0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b0d54 | 0x7b0d6c | 0 | 2 |
| 1 | 0x7b0d70 | 0x7b0d88 | 1 | 2 |
| 2 | 0x7b0d8c | 0x7b0d90 | 1 | 1 |
| 3 | 0x7b0d94 | 0x7b0da0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7b0d54\n0x7b0d6f"]
    BB1["Block 1\n0x7b0d70\n0x7b0d8b"]
    BB2["Block 2\n0x7b0d8c\n0x7b0d93"]
    BB3["Block 3\n0x7b0d94\n0x7b0da3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b0d54 | 0x7b0d6f | 7 |
| 1 | 0x7b0d70 | 0x7b0d8b | 7 |
| 2 | 0x7b0d8c | 0x7b0d93 | 2 |
| 3 | 0x7b0d94 | 0x7b0da3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3252b0, 8) |
| call_arg | callee: (ram, 0x3261f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindUpgradeCB["FindUpgradeCB"]
    GetAtomicId_callee["GetAtomicId"]
    FindUpgradeCB -->|"call"| GetAtomicId_callee
    GetModelInfo_callee["GetModelInfo"]
    FindUpgradeCB -->|"call"| GetModelInfo_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x7b0d68` | No | Yes | GetAtomicId |
| `GetModelInfo` | `CVisibilityPlugins` | `0x3261f0` | `0x7b0d74` | No | Yes | GetModelInfo |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94eee8` | — | — | DATA | No | Yes |
| `0x885af0` | — | — | INDIRECTION | No | Yes |
| `0x907570` | — | — | DATA | No | Yes |
| `0x7b051c` | CVehicle::GetUpgrade | CVehicle | PARAM | No | Yes |
| `0x7affcc` | CVehicle::AddVehicleUpgrade | CVehicle | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FindUpgradeCB | — | WRITE | Yes | Yes |
