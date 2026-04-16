# Function: `LoadAllCollision`

> **Qualified Name:** `CColStore::LoadAllCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6504` |
| **Signature** | `void LoadAllCollision(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x4a6504` .. `0x4a656f` |

## Function Metadata

**Comment:**

ColStore.cpp:622
DWARF DIE: 4bd40d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a6504
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void LoadAllCollision(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: RemoveModel @ 0x31c0b0 | CStreaming
 * TYPE: int | int
 * TYPE: long | long
 */

/* ColStore.cpp:622
   DWARF DIE: 4bd40d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColStore::LoadAllCollision(void)

{
  int index;
  long lVar1;
  
  lVar1 = 1;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: inline bool IsValidSlot(int32 index) */
                    /* Begin: inline anon_struct_44_9_a495ec7f * GetSlot(CPool<ColDef,_ColDef> *
                       this, int32 index) */
    if (-1 < (char)ms_pColPool->m_aFlags[lVar1]) {
                    /* Begin: inline void RequestCollisionModels(int32 index, int32 flags) */
      index = (int)lVar1 + 25000;
      CStreaming::RequestModel(index,0x10);
      CStreaming::LoadAllRequestedModels(true);
                    /* Begin: inline void RemoveCollisionModels(int32 index) */
      CStreaming::RemoveModel(index);
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0xff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a651c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1 | `0x4a6524` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x4a6524` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x4a6528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x4a6528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa76090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a652c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4a652c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x4a6530` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000030, 1)` | Signed integer less-than (<) |
| 8 | `0x4a6530` | **CBRANCH** | `` | `(ram, 0x4a6554, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4a6530` | **CAST** | `(unique, 0x10000030, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 10 | `0x4a6534` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a0, 4), (const, 0x61a8, 4)` | Integer addition |
| 11 | `0x4a6534` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x4a6540` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x10, 4)` | Direct function call |
| 13 | `0x4a6540` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4a6548` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x1, 1)` | Direct function call |
| 15 | `0x4a6548` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4a6550` | **CALL** | `` | `(ram, 0x31c0b0, 8), (unique, 0x23d00, 4)` | Direct function call |
| 17 | `0x4a6550` | **INDIRECT** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4a6554` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x4a6554` | **MULTIEQUAL** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8), (ram, 0xa76090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4a6558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xff, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4a655c` | **CBRANCH** | `` | `(ram, 0x4a6524, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4a656c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x4a656c` | **COPY** | `(ram, 0xa76090, 8)` | `(ram, 0xa76090, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (unique, 0x23d00, 4) | ? | — | 48 | 61 | 13 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 65 | 199 | 134 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 37 | 199 | 162 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 28 | 199 | 171 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x40a0, 8) | 0x4a6524 | PTRADD@0x4a652c, SUBPIECE@0x4a6534, INT_ADD@0x4a6554 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a6504 | — |
| block_1 | BlockNode | B1 | 0x4a6524 | — |
| block_2 | BlockNode | B2 | 0x4a6534 | — |
| block_3 | BlockNode | B3 | 0x4a6554 | — |
| block_4 | BlockNode | B4 | 0x4a6560 | — |
| stmt_0 | StmtNode | assignment | 0x4a651c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a6524 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a6524 | 2 |
| expr_5 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4a6528 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a6528 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (ram, 0xa76090, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a652c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x4a652c | 6 |
| expr_13 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a6530 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000030, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4a6530 | 8 |
| expr_17 | ExprNode | None (ram, 0x4a6554, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a6530 | 9 |
| expr_19 | ExprNode | (unique, 0x10000030, 1) (unique, 0x4b700, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4a6534 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a0, 4), (const, 0x61a8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a6534 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4a6540 | 12 |
| expr_25 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a6540 | 13 |
| expr_27 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | call | 0x4a6548 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f810, 8), (const, 0x1, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a6548 | 15 |
| expr_31 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4a6550 | 16 |
| expr_33 | ExprNode | None (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a6550 | 17 |
| expr_35 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a6554 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a6554 | 19 |
| expr_39 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8), (ram, 0xa76090, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a6558 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0xff, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4a655c | 21 |
| expr_43 | ExprNode | None (ram, 0x4a6524, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | return | 0x4a656c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a656c | 23 |
| expr_47 | ExprNode | (ram, 0xa76090, 8) (ram, 0xa76090, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a651c | (register, 0x40a0, 8) = copy((const, 0x1, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8) | inferred |
| 1 | 0x4a6524 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x4a6524 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 3 | 0x4a6528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x4a6528 | (unique, 0xc200, 8) = ptrsub((ram, 0xa76090, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa76090, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4a652c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 6 | 0x4a652c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x4a6530 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000030, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000030, 1) | inferred |
| 8 | 0x4a6530 | if ((unique, 0x30c00, 1)) goto (ram, 0x4a6554, 1) |  | (ram, 0x4a6554, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x4a6530 | (unique, 0x10000030, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000030, 1) | (unique, 0x4b700, 1) | inferred |
| 10 | 0x4a6534 | (unique, 0x23d00, 4) = (register, 0x40a0, 4) + (const, 0x61a8, 4) | (unique, 0x23d00, 4) | (register, 0x40a0, 4), (const, 0x61a8, 4) | exact |
| 11 | 0x4a6534 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 12 | 0x4a6540 | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x10, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x10, 4) | inferred |
| 13 | 0x4a6540 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x37, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x37, 4) | inferred |
| 14 | 0x4a6548 | (ram, 0x32f810, 8)((const, 0x1, 1)) |  | (ram, 0x32f810, 8), (const, 0x1, 1) | inferred |
| 15 | 0x4a6548 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x3a, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x4a6550 | (ram, 0x31c0b0, 8)((unique, 0x23d00, 4)) |  | (ram, 0x31c0b0, 8), (unique, 0x23d00, 4) | inferred |
| 17 | 0x4a6550 | (ram, 0xa76090, 8) = indirect((ram, 0xa76090, 8), (const, 0x3d, 4)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (const, 0x3d, 4) | inferred |
| 18 | 0x4a6554 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 19 | 0x4a6554 | (ram, 0xa76090, 8) = phi((ram, 0xa76090, 8), (ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8), (ram, 0xa76090, 8) | inferred |
| 20 | 0x4a6558 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xff, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xff, 8) | inferred |
| 21 | 0x4a655c | if ((register, 0x108, 1)) goto (ram, 0x4a6524, 1) |  | (ram, 0x4a6524, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4a656c | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x4a656c | (ram, 0xa76090, 8) = copy((ram, 0xa76090, 8)) | (ram, 0xa76090, 8) | (ram, 0xa76090, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6504\n0x4a6520"]
    BB1["Block 1\n0x4a6524\n0x4a6530"]
    BB2["Block 2\n0x4a6534\n0x4a6550"]
    BB3["Block 3\n0x4a6554\n0x4a655c"]
    BB4["Block 4\n0x4a6560\n0x4a656c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6504 | 0x4a6520 | 0 | 1 |
| 1 | 0x4a6524 | 0x4a6530 | 2 | 2 |
| 2 | 0x4a6534 | 0x4a6550 | 1 | 1 |
| 3 | 0x4a6554 | 0x4a655c | 2 | 2 |
| 4 | 0x4a6560 | 0x4a656c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a6504\n0x4a6523"]
    BB1["Block 1\n0x4a6524\n0x4a6533"]
    BB2["Block 2\n0x4a6534\n0x4a6553"]
    BB3["Block 3\n0x4a6554\n0x4a655f"]
    BB4["Block 4\n0x4a6560\n0x4a656f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a6504 | 0x4a6523 | 8 |
| 1 | 0x4a6524 | 0x4a6533 | 4 |
| 2 | 0x4a6534 | 0x4a6553 | 8 |
| 3 | 0x4a6554 | 0x4a655f | 3 |
| 4 | 0x4a6560 | 0x4a656f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x31c0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAllCollision["LoadAllCollision"]
    RequestModel_callee["RequestModel"]
    LoadAllCollision -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    LoadAllCollision -->|"call"| LoadAllRequestedModels_callee
    RemoveModel_callee["RemoveModel"]
    LoadAllCollision -->|"call"| RemoveModel_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestModel` | `CStreaming` | `0x322000` | `0x4a6540` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4a6548` | No | Yes | LoadAllRequestedModels |
| `RemoveModel` | `CStreaming` | `0x31c0b0` | `0x4a6550` | No | Yes | RemoveModel |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871128` | — | — | INDIRECTION | No | Yes |
| `0x8b1d80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CColStore::LoadAllCollision | CColStore | WRITE | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

