# Function: `RemoveIplWhenFarAway`

> **Qualified Name:** `CIplStore::RemoveIplWhenFarAway`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d2c8` |
| **Signature** | `void RemoveIplWhenFarAway(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x43d2c8` .. `0x43d303` |

## Function Metadata

**Comment:**

IplStore.cpp:1204
DWARF DIE: 275343
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43d2c8
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: void RemoveIplWhenFarAway(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: StorageType * | StorageType
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* IplStore.cpp:1204
   DWARF DIE: 275343
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CIplStore::RemoveIplWhenFarAway(int32 index)

{
  StorageType *pauVar1;
  
                    /* Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
  if ((char)ms_pPool->m_aFlags[index] < '\0') {
    pauVar1 = (StorageType *)0x0;
  }
  else {
    pauVar1 = ms_pPool->m_aStorage + index;
  }
  *(uint8 *)((long)pauVar1 + 0x2f) = '\0';
  *(uint8 *)((long)pauVar1 + 0x30) = '\x01';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43d2d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x43d2d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x43d2d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43d2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43d2dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x43d2dc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x43d2e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003c, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 7 | `0x43d2e0` | **CBRANCH** | `` | `(ram, 0x43d2f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x43d2e0` | **CAST** | `(unique, 0x1000003c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 9 | `0x43d2e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000c, 8)` | Load value from memory address |
| 10 | `0x43d2e4` | **PTRSUB** | `(unique, 0x1000000c, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x43d2ec` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x43d2f0` | **BRANCH** | `` | `(ram, 0x43d2f8, 1)` | Unconditional jump to target address |
| 13 | `0x43d2f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x43d2f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x43d2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x43d2fc` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x43d2fc` | **INT_ADD** | `(unique, 0x10000045, 8)` | `(unique, 0x1000003d, 8), (const, 0x2f, 8)` | Integer addition |
| 18 | `0x43d2fc` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(unique, 0x1000004d, 8), (const, 0x30, 8)` | Integer addition |
| 19 | `0x43d2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x43d2fc` | **CAST** | `(unique, 0x1000003d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 21 | `0x43d2fc` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 22 | `0x43d2fc` | **CAST** | `(unique, 0x1000004d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 23 | `0x43d2fc` | **CAST** | `(unique, 0x10000034, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 24 | `0x43d300` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 25 | `0x43d300` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pauVar1 | (register, 0x4040, 8) | ? | — | 38 | 64 | 26 |
| pauVar1 | (register, 0x4040, 8) | ? | — | 38 | 53 | 15 |
| pauVar1 | (register, 0x4040, 8) | ? | — | 31 | 38 | 7 |
| index | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pauVar1 | (register, 0x4040, 8) | 0x43d2f8 | CAST@0x43d2fc, CAST@0x43d2fc |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 57 | Edges: 56

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43d2c8 | — |
| block_1 | BlockNode | B1 | 0x43d2f4 | — |
| block_2 | BlockNode | B2 | 0x43d2e4 | — |
| block_3 | BlockNode | B3 | 0x43d2f8 | — |
| stmt_0 | StmtNode | assignment | 0x43d2d0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x43d2d0 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x43d2d8 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43d2d8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43d2dc | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x43d2dc | 5 |
| expr_11 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x43d2e0 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003c, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x43d2e0 | 7 |
| expr_15 | ExprNode | None (ram, 0x43d2f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x43d2e0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_18 | StmtNode | load | 0x43d2e4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000000c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43d2e4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000c, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x43d2ec | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | branch | 0x43d2f0 | 12 |
| expr_25 | ExprNode | None (ram, 0x43d2f8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x43d2f4 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43d2f8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | store | 0x43d2fc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x43d2fc | 16 |
| expr_33 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x1c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43d2fc | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (unique, 0x1000003d, 8), (const, 0x2f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x43d2fc | 18 |
| expr_37 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000004d, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | store | 0x43d2fc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x43d2fc | 20 |
| expr_41 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43d2fc | 21 |
| expr_43 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000045, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x43d2fc | 22 |
| expr_45 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43d2fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000055, 8) | — | — |
| stmt_48 | StmtNode | return | 0x43d300 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x43d300 | 25 |
| expr_51 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43d2d0 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x43d2d0 | (register, 0x4048, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4048, 8) | (register, 0x4000, 4) | inferred |
| 2 | 0x43d2d8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43d2d8 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 4 | 0x43d2dc | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 5 | 0x43d2dc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x43d2e0 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000003c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003c, 1), (const, 0x0, 1) | inferred |
| 7 | 0x43d2e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x43d2f4, 1) |  | (ram, 0x43d2f4, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x43d2e0 | (unique, 0x1000003c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000003c, 1) | (unique, 0x4b700, 1) | inferred |
| 9 | 0x43d2e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000000c, 8) | exact |
| 10 | 0x43d2e4 | (unique, 0x1000000c, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x1000000c, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x43d2ec | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x34, 8) | inferred |
| 12 | 0x43d2f0 | branch((ram, 0x43d2f8, 1)) |  | (ram, 0x43d2f8, 1) | inferred |
| 13 | 0x43d2f4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x43d2f8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 15 | 0x43d2fc | *((unique, 0x1000002c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (const, 0x0, 1) | exact |
| 16 | 0x43d2fc | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1c, 4) | inferred |
| 17 | 0x43d2fc | (unique, 0x10000045, 8) = (unique, 0x1000003d, 8) + (const, 0x2f, 8) | (unique, 0x10000045, 8) | (unique, 0x1000003d, 8), (const, 0x2f, 8) | exact |
| 18 | 0x43d2fc | (unique, 0x10000055, 8) = (unique, 0x1000004d, 8) + (const, 0x30, 8) | (unique, 0x10000055, 8) | (unique, 0x1000004d, 8), (const, 0x30, 8) | exact |
| 19 | 0x43d2fc | *((unique, 0x10000034, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (const, 0x1, 1) | exact |
| 20 | 0x43d2fc | (unique, 0x1000003d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000003d, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x43d2fc | (unique, 0x1000002c, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000045, 8) | inferred |
| 22 | 0x43d2fc | (unique, 0x1000004d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000004d, 8) | (register, 0x4040, 8) | inferred |
| 23 | 0x43d2fc | (unique, 0x10000034, 8) = cast((unique, 0x10000055, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000055, 8) | inferred |
| 24 | 0x43d300 | return  |  | (const, 0x0, 8) | inferred |
| 25 | 0x43d300 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43d2c8\n0x43d2e0"]
    BB1["Block 1\n0x43d2f4\n0x43d2f4"]
    BB2["Block 2\n0x43d2e4\n0x43d2f0"]
    BB3["Block 3\n0x43d2f8\n0x43d300"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d2c8 | 0x43d2e0 | 0 | 2 |
| 1 | 0x43d2f4 | 0x43d2f4 | 1 | 1 |
| 2 | 0x43d2e4 | 0x43d2f0 | 1 | 1 |
| 3 | 0x43d2f8 | 0x43d300 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x43d2c8\n0x43d2e3"]
    BB1["Block 1\n0x43d2e4\n0x43d2f3"]
    BB2["Block 2\n0x43d2f4\n0x43d2f7"]
    BB3["Block 3\n0x43d2f8\n0x43d303"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43d2c8 | 0x43d2e3 | 7 |
| 1 | 0x43d2e4 | 0x43d2f3 | 4 |
| 2 | 0x43d2f4 | 0x43d2f7 | 1 |
| 3 | 0x43d2f8 | 0x43d303 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002c, 8) |
| global_write | addr: (unique, 0x10000034, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveIplWhenFarAway["RemoveIplWhenFarAway"]
    RemoveIplWhenFarAway_caller["RemoveIplWhenFarAway"]
    RemoveIplWhenFarAway_caller --> RemoveIplWhenFarAway
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveIplWhenFarAway` | `CIplStore` | `0x318f70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d868` | — | — | DATA | No | Yes |
| `0x318f7c` | CIplStore::RemoveIplWhenFarAway | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e210` | — | — | INDIRECTION | No | Yes |
| `0x8a5a40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CIplStore::RemoveIplWhenFarAway | CIplStore | DATA | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

