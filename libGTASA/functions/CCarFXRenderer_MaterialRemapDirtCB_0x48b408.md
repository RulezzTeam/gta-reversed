# Function: `MaterialRemapDirtCB`

> **Qualified Name:** `CCarFXRenderer::MaterialRemapDirtCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b408` |
| **Signature** | `RpMaterial * MaterialRemapDirtCB(RpMaterial * pMaterial, void * pData)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x48b408` .. `0x48b46b` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:278
DWARF DIE: 449781
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b408
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RpMaterial * MaterialRemapDirtCB(RpMaterial * pMaterial, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * TYPE: void * | void
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: int | int
 */

/* CarFXRenderer.cpp:278
   DWARF DIE: 449781
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * CCarFXRenderer::MaterialRemapDirtCB(RpMaterial *pMaterial,void *pData)

{
  int iVar1;
  
                    /* Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: UInt32 dirtLevel@[???] */
  if ((pMaterial->texture != (RwTexture *)0x0) &&
     (iVar1 = (**(code **)((long)RwEngineInstance + 0x210))
                        (pMaterial->texture->name,"vehiclegrunge256"), iVar1 == 0)) {
    RpMaterialSetTexture(pMaterial,ms_aDirtTextures[(ulong)pData & 0xffffffff]);
  }
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 1 | `0x48b418` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48b420` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x48b420` | **CBRANCH** | `` | `(ram, 0x48b45c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x48b430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48b43c` | **INT_ADD** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x210, 8)` | Integer addition |
| 6 | `0x48b43c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x48b43c` | **CAST** | `(unique, 0x1000003c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x48b43c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 9 | `0x48b440` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x10000014, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x48b440` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48b440` | **COPY** | `(unique, 0x10000014, 8)` | `(const, 0x83e745, 8)` | Direct copy/assignment of a value |
| 12 | `0x48b444` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x48b444` | **CBRANCH** | `` | `(ram, 0x48b45c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x48b454` | **INT_AND** | `(unique, 0xab00, 8)` | `(unique, 0x1000004c, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 15 | `0x48b454` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x48b454` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9eab48, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x48b454` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001c, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x48b454` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 19 | `0x48b458` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 20 | `0x48b458` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48b45c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x48b460` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 23 | `0x48b468` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x48b468` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | 146 | 146 | 0 |
| pMaterial | (register, 0x4000, 8) | ? | — | 62 | 141 | 79 |
| iVar1 | (register, 0x4000, 4) | ? | — | 49 | 50 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pMaterial | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 55 | Edges: 54

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b408 | — |
| block_1 | BlockNode | B1 | 0x48b424 | — |
| block_2 | BlockNode | B2 | 0x48b448 | — |
| block_3 | BlockNode | B3 | 0x48b45c | — |
| stmt_0 | StmtNode | load | 0x48b418 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b418 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48b420 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x48b420 | 3 |
| expr_7 | ExprNode | None (ram, 0x48b45c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x48b430 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48b43c | 5 |
| expr_11 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x210, 8) | — | — |
| stmt_12 | StmtNode | load | 0x48b43c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x48b43c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48b43c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8) | — | — |
| stmt_18 | StmtNode | call | 0x48b440 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x48b440 | 10 |
| expr_21 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48b440 | 11 |
| expr_23 | ExprNode | (unique, 0x10000014, 8) (const, 0x83e745, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48b444 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x48b444 | 13 |
| expr_27 | ExprNode | None (ram, 0x48b45c, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x48b454 | 14 |
| expr_29 | ExprNode | (unique, 0xab00, 8) (unique, 0x1000004c, 8), (const, 0xffffffff, 8) | — | — |
| stmt_30 | StmtNode | load | 0x48b454 | 15 |
| expr_31 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48b454 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9eab48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48b454 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001c, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | assignment | 0x48b454 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | call | 0x48b458 | 19 |
| expr_39 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48b458 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48b45c | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48b460 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x48b468 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48b468 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 1 | 0x48b418 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48b420 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48b420 | if ((unique, 0x31600, 1)) goto (ram, 0x48b45c, 1) |  | (ram, 0x48b45c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x48b430 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 5 | 0x48b43c | (unique, 0x10000044, 8) = (unique, 0x1000003c, 8) + (const, 0x210, 8) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x210, 8) | exact |
| 6 | 0x48b43c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x48b43c | (unique, 0x1000003c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000003c, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x48b43c | (unique, 0xc200, 8) = cast((unique, 0x10000044, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8) | inferred |
| 9 | 0x48b440 | (register, 0x4000, 4) = (register, 0x4048, 8)((unique, 0x23700, 8), (unique, 0x10000014, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (unique, 0x23700, 8), (unique, 0x10000014, 8) | inferred |
| 10 | 0x48b440 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 11 | 0x48b440 | (unique, 0x10000014, 8) = copy((const, 0x83e745, 8)) | (unique, 0x10000014, 8) | (const, 0x83e745, 8) | inferred |
| 12 | 0x48b444 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x48b444 | if ((unique, 0x31300, 1)) goto (ram, 0x48b45c, 1) |  | (ram, 0x48b45c, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x48b454 | (unique, 0xab00, 8) = int_and((unique, 0x1000004c, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (unique, 0x1000004c, 8), (const, 0xffffffff, 8) | inferred |
| 15 | 0x48b454 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x48b454 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9eab48, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9eab48, 8) | inferred |
| 17 | 0x48b454 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001c, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001c, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 18 | 0x48b454 | (unique, 0x1000004c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x48b458 | (ram, 0x318fe0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x48b458 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 21 | 0x48b45c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 22 | 0x48b460 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x48b468 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x48b468 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x48b408\n0x48b420"]
    BB1["Block 1\n0x48b424\n0x48b444"]
    BB2["Block 2\n0x48b448\n0x48b458"]
    BB3["Block 3\n0x48b45c\n0x48b468"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b408 | 0x48b420 | 0 | 2 |
| 1 | 0x48b424 | 0x48b444 | 1 | 2 |
| 2 | 0x48b448 | 0x48b458 | 1 | 1 |
| 3 | 0x48b45c | 0x48b468 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x48b408\n0x48b423"]
    BB1["Block 1\n0x48b424\n0x48b447"]
    BB2["Block 2\n0x48b448\n0x48b45b"]
    BB3["Block 3\n0x48b45c\n0x48b46b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b408 | 0x48b423 | 7 |
| 1 | 0x48b424 | 0x48b447 | 9 |
| 2 | 0x48b448 | 0x48b45b | 5 |
| 3 | 0x48b45c | 0x48b46b | 4 |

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
| parameter | pData | void * |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x318fe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MaterialRemapDirtCB["MaterialRemapDirtCB"]
    None_callee[""]
    MaterialRemapDirtCB --->|"indirect"| None_callee
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    MaterialRemapDirtCB -->|"call"| RpMaterialSetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x48b440` | Yes | No |  |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x48b458` | No | Yes | RpMaterialSetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bed8` | — | — | DATA | No | Yes |
| `0x8703b8` | — | — | INDIRECTION | No | Yes |
| `0x8ae630` | — | — | DATA | No | Yes |
| `0x48b488` | CCarFXRenderer::AtomicRemapDirtCB | CCarFXRenderer | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarFXRenderer::MaterialRemapDirtCB | CCarFXRenderer | WRITE | Yes | Yes |

## Class Context: `CCarFXRenderer`

```mermaid
classDiagram
    class CCarFXRenderer {
        undefined ?
        InitialiseDirtTexture()
        SetCustomFXAtomicRenderPipelinesVMICB()
        SetFxEnvMapLightMult()
        IsCCPCPipelineAttached()
        RegisterPlugins()
    }
    note "No inheritance relations found"
```

