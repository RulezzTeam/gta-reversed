# Function: `UpdateRpHAnim`

> **Qualified Name:** `CEntity::UpdateRpHAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cbb00` |
| **Signature** | `void UpdateRpHAnim(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x5cbb00` .. `0x5cbb4f` |

## Function Metadata

**Comment:**

Entity.cpp:902
DWARF DIE: 9b178e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateRpHAnim(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cbb00
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void UpdateRpHAnim(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstAtomic @ 0x31f7b0 | (global)
 * CALLEE: RpSkinGeometryGetSkin @ 0x31abd0 | (global)
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimHierarchyUpdateMatrices @ 0x3301a0 | (global)
 * TYPE: CEntity * | CEntity
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpSkin * | RpSkin
 */

/* Entity.cpp:902
   DWARF DIE: 9b178e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateRpHAnim(CEntity * this) */

void __thiscall CEntity::UpdateRpHAnim(CEntity *this)

{
  RpAtomic *pRVar1;
  RpSkin *pRVar2;
  RpHAnimHierarchy *hierarchy;
  
                    /* Begin: inline bool IsClumpSkinned(RpClump * pClump)
                       Unresolved local var: RpAtomic * pAtomic@[???] */
  pRVar1 = GetFirstAtomic((RpClump *)this->m_pRwObject);
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpSkin * pSkin@[???] */
  if (((pRVar1 != (RpAtomic *)0x0) &&
      (pRVar2 = RpSkinGeometryGetSkin(pRVar1->geometry), pRVar2 != (RpSkin *)0x0)) &&
     (-1 < (char)(this->m_nFlags).field_0x2)) {
    hierarchy = GetAnimHierarchyFromSkinClump((RpClump *)this->m_pRwObject);
    RpHAnimHierarchyUpdateMatrices(hierarchy);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cbb10` | **LOAD** | `(unique, 0x10000059, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5cbb10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cbb10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000059, 8)` | Type cast without changing bit representation |
| 3 | `0x5cbb14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f7b0, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x5cbb18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5cbb18` | **CBRANCH** | `` | `(ram, 0x5cbb44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5cbb1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5cbb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5cbb20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31abd0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x5cbb24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5cbb24` | **CBRANCH** | `` | `(ram, 0x5cbb44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5cbb28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x5cbb28` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5cbb28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000039, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cbb2c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000061, 1)` | Signed integer less-than (<) |
| 15 | `0x5cbb2c` | **CBRANCH** | `` | `(ram, 0x5cbb44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5cbb2c` | **CAST** | `(unique, 0x10000061, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 17 | `0x5cbb30` | **LOAD** | `(unique, 0x10000062, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x5cbb30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cbb30` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 20 | `0x5cbb34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x5cbb40` | **CALL** | `` | `(ram, 0x3301a0, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x5cbb40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x5cbb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 137 | 141 | 4 |
| hierarchy | (register, 0x4000, 8) | ? | — | 40 | 50 | 10 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 20 | 138 | 118 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 26 | 27 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 10

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cbb00 | — |
| block_1 | BlockNode | B1 | 0x5cbb1c | — |
| block_2 | BlockNode | B2 | 0x5cbb28 | — |
| block_3 | BlockNode | B3 | 0x5cbb44 | — |
| block_4 | BlockNode | B4 | 0x5cbb30 | — |
| stmt_0 | StmtNode | load | 0x5cbb10 | 0 |
| expr_1 | ExprNode | (unique, 0x10000059, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cbb10 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cbb10 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000059, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5cbb14 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x31f7b0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cbb18 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5cbb18 | 5 |
| expr_11 | ExprNode | None (ram, 0x5cbb44, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5cbb1c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cbb1c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5cbb20 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x31abd0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cbb24 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x5cbb24 | 10 |
| expr_21 | ExprNode | None (ram, 0x5cbb44, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5cbb28 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cbb28 | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cbb28 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000039, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cbb2c | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000061, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5cbb2c | 15 |
| expr_31 | ExprNode | None (ram, 0x5cbb44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cbb2c | 16 |
| expr_33 | ExprNode | (unique, 0x10000061, 1) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5cbb30 | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cbb30 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cbb30 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (unique, 0x10000062, 8) | — | — |
| stmt_40 | StmtNode | call | 0x5cbb34 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5cbb40 | 21 |
| expr_43 | ExprNode | None (ram, 0x3301a0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x5cbb40 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x5cbb4c | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cbb10 | (unique, 0x10000059, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000059, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5cbb10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x5cbb10 | (register, 0x4000, 8) = cast((unique, 0x10000059, 8)) | (register, 0x4000, 8) | (unique, 0x10000059, 8) | inferred |
| 3 | 0x5cbb14 | (register, 0x4000, 8) = (ram, 0x31f7b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f7b0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x5cbb18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5cbb18 | if ((unique, 0x31600, 1)) goto (ram, 0x5cbb44, 1) |  | (ram, 0x5cbb44, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5cbb1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5cbb1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x5cbb20 | (register, 0x4000, 8) = (ram, 0x31abd0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31abd0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x5cbb24 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5cbb24 | if ((unique, 0x31600, 1)) goto (ram, 0x5cbb44, 1) |  | (ram, 0x5cbb44, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x5cbb28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x5cbb28 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 13 | 0x5cbb28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000039, 8), (const, 0x2, 8) | inferred |
| 14 | 0x5cbb2c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000061, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000061, 1) | inferred |
| 15 | 0x5cbb2c | if ((unique, 0x30c00, 1)) goto (ram, 0x5cbb44, 1) |  | (ram, 0x5cbb44, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x5cbb2c | (unique, 0x10000061, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000061, 1) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x5cbb30 | (unique, 0x10000062, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000062, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x5cbb30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 19 | 0x5cbb30 | (register, 0x4000, 8) = cast((unique, 0x10000062, 8)) | (register, 0x4000, 8) | (unique, 0x10000062, 8) | inferred |
| 20 | 0x5cbb34 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x5cbb40 | (ram, 0x3301a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3301a0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x5cbb40 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x5cbb4c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbb00\n0x5cbb18"]
    BB1["Block 1\n0x5cbb1c\n0x5cbb24"]
    BB2["Block 2\n0x5cbb28\n0x5cbb2c"]
    BB3["Block 3\n0x5cbb44\n0x5cbb4c"]
    BB4["Block 4\n0x5cbb30\n0x5cbb40"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cbb00 | 0x5cbb18 | 0 | 2 |
| 1 | 0x5cbb1c | 0x5cbb24 | 1 | 2 |
| 2 | 0x5cbb28 | 0x5cbb2c | 1 | 2 |
| 3 | 0x5cbb44 | 0x5cbb4c | 3 | 0 |
| 4 | 0x5cbb30 | 0x5cbb40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbb00\n0x5cbb1b"]
    BB1["Block 1\n0x5cbb1c\n0x5cbb27"]
    BB2["Block 2\n0x5cbb28\n0x5cbb2f"]
    BB3["Block 3\n0x5cbb30\n0x5cbb43"]
    BB4["Block 4\n0x5cbb44\n0x5cbb4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cbb00 | 0x5cbb1b | 7 |
| 1 | 0x5cbb1c | 0x5cbb27 | 3 |
| 2 | 0x5cbb28 | 0x5cbb2f | 2 |
| 3 | 0x5cbb30 | 0x5cbb43 | 5 |
| 4 | 0x5cbb44 | 0x5cbb4f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f7b0, 8) |
| call_arg | callee: (ram, 0x31abd0, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x3301a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateRpHAnim["UpdateRpHAnim"]
    UpdateRpHAnim_caller["UpdateRpHAnim"]
    UpdateRpHAnim_caller --> UpdateRpHAnim
    GetFirstAtomic_callee["GetFirstAtomic"]
    UpdateRpHAnim -->|"call"| GetFirstAtomic_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    UpdateRpHAnim -->|"call"| RpSkinGeometryGetSkin_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    UpdateRpHAnim -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimHierarchyUpdateMatrices_callee["RpHAnimHierarchyUpdateMatrices"]
    UpdateRpHAnim -->|"call"| RpHAnimHierarchyUpdateMatrices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateRpHAnim` | `CEntity` | `0x31fad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstAtomic` | `—` | `0x31f7b0` | `0x5cbb14` | No | Yes | GetFirstAtomic |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x5cbb20` | No | Yes | RpSkinGeometryGetSkin |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x5cbb34` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimHierarchyUpdateMatrices` | `—` | `0x3301a0` | `0x5cbb40` | No | Yes | RpHAnimHierarchyUpdateMatrices |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940e18` | — | — | DATA | No | Yes |
| `0x31fadc` | CEntity::UpdateRpHAnim | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x8782e0` | — | — | INDIRECTION | No | Yes |
| `0x8cec20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEntity::UpdateRpHAnim | CEntity | WRITE | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
