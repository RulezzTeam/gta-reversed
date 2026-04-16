# Function: `GetBoneNodeFromTag`

> **Qualified Name:** `IKChain_c::GetBoneNodeFromTag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2c90` |
| **Signature** | `BoneNode_c * GetBoneNodeFromTag(IKChain_c * this, int32 boneTag)` |
| **Return Type** | `BoneNode_c *` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6d2c90` .. `0x6d2cd3` |

## Function Metadata

**Comment:**

IKChain.cpp:450
DWARF DIE: e52928
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: BoneNode_c * GetBoneNodeFromTag(IKChain_c * this, int32 boneTag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2c90
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: BoneNode_c * GetBoneNodeFromTag(IKChain_c * this, int32 boneTag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:450
   DWARF DIE: e52928
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: BoneNode_c * GetBoneNodeFromTag(IKChain_c * this, int32 boneTag) */

BoneNode_c * __thiscall IKChain_c::GetBoneNodeFromTag(IKChain_c *this,int32 boneTag)

{
  long lVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_numBoneNodes < 1) {
    return (BoneNode_c *)0x0;
  }
  lVar1 = 0;
  do {
    if (this->m_ppBoneNodes[lVar1]->m_boneTag == boneTag) {
      return this->m_ppBoneNodes[lVar1];
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 < this->m_numBoneNodes);
  return (BoneNode_c *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2c90` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d2c90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6d2c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d2c98` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x6d2c98` | **CBRANCH** | `` | `(ram, 0x6d2cc8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d2c9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6d2c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d2ca0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6d2ca4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x6d2ca4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d2ca4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d2ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6d2ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d2cac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 14 | `0x6d2cb0` | **CBRANCH** | `` | `(ram, 0x6d2cd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6d2cb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x6d2cbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 17 | `0x6d2cbc` | **CBRANCH** | `` | `(ram, 0x6d2ca4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d2cc0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6d2cc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x6d2cc8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x6d2ccc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x6d2cd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 39 | 89 | 50 |
| lVar1 | (register, 0x4050, 8) | ? | — | 39 | 101 | 62 |
| lVar1 | (register, 0x4050, 8) | ? | — | 17 | 89 | 72 |
| this | (register, 0x4000, 8) | ? | — | 99 | 100 | 1 |
| boneTag | (register, 0x4008, 4) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChain_c * | 1 |
| boneTag | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | IKChain_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4050, 8) | 0x6d2ca4 | PTRADD@0x6d2ca4, INT_ADD@0x6d2cb4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2c90 | — |
| block_1 | BlockNode | B1 | 0x6d2cc8 | — |
| block_2 | BlockNode | B2 | 0x6d2c9c | — |
| block_3 | BlockNode | B3 | 0x6d2ca4 | — |
| block_4 | BlockNode | B4 | 0x6d2cd0 | — |
| block_5 | BlockNode | B5 | 0x6d2cb4 | — |
| block_6 | BlockNode | B6 | 0x6d2cc0 | — |
| stmt_0 | StmtNode | load | 0x6d2c90 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2c90 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2c90 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2c98 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d2c98 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d2cc8, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d2c9c | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d2c9c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d2ca0 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d2ca4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d2ca4 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2ca4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | load | 0x6d2ca8 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2ca8 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d2cac | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6d2cb0 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d2cd0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d2cb4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d2cbc | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d2cbc | 17 |
| expr_35 | ExprNode | None (ram, 0x6d2ca4, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d2cc0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x6d2cc4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d2cc8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x6d2ccc | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x6d2cd0 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2c90 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d2c90 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6d2c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6d2c98 | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x6d2c98 | if ((unique, 0x2400, 1)) goto (ram, 0x6d2cc8, 1) |  | (ram, 0x6d2cc8, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6d2c9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6d2c9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6d2ca0 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6d2ca4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x6d2ca4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6d2ca4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6d2ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6d2ca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6d2cac | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x6d2cb0 | if ((register, 0x108, 1)) goto (ram, 0x6d2cd0, 1) |  | (ram, 0x6d2cd0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6d2cb4 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 16 | 0x6d2cbc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x6d2cbc | if ((unique, 0x2400, 1)) goto (ram, 0x6d2ca4, 1) |  | (ram, 0x6d2ca4, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x6d2cc0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x6d2cc4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6d2cc8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x6d2ccc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x6d2cd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2c90\n0x6d2c98"]
    BB1["Block 1\n0x6d2cc8\n0x6d2ccc"]
    BB2["Block 2\n0x6d2c9c\n0x6d2ca0"]
    BB3["Block 3\n0x6d2ca4\n0x6d2cb0"]
    BB4["Block 4\n0x6d2cd0\n0x6d2cd0"]
    BB5["Block 5\n0x6d2cb4\n0x6d2cbc"]
    BB6["Block 6\n0x6d2cc0\n0x6d2cc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2c90 | 0x6d2c98 | 0 | 2 |
| 1 | 0x6d2cc8 | 0x6d2ccc | 1 | 0 |
| 2 | 0x6d2c9c | 0x6d2ca0 | 1 | 1 |
| 3 | 0x6d2ca4 | 0x6d2cb0 | 2 | 2 |
| 4 | 0x6d2cd0 | 0x6d2cd0 | 1 | 0 |
| 5 | 0x6d2cb4 | 0x6d2cbc | 1 | 2 |
| 6 | 0x6d2cc0 | 0x6d2cc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2c90\n0x6d2c9b"]
    BB1["Block 1\n0x6d2c9c\n0x6d2ca3"]
    BB2["Block 2\n0x6d2ca4\n0x6d2cb3"]
    BB3["Block 3\n0x6d2cb4\n0x6d2cbf"]
    BB4["Block 4\n0x6d2cc0\n0x6d2cc7"]
    BB5["Block 5\n0x6d2cc8\n0x6d2ccf"]
    BB6["Block 6\n0x6d2cd0\n0x6d2cd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2c90 | 0x6d2c9b | 3 |
| 1 | 0x6d2c9c | 0x6d2ca3 | 2 |
| 2 | 0x6d2ca4 | 0x6d2cb3 | 4 |
| 3 | 0x6d2cb4 | 0x6d2cbf | 3 |
| 4 | 0x6d2cc0 | 0x6d2cc7 | 2 |
| 5 | 0x6d2cc8 | 0x6d2ccf | 2 |
| 6 | 0x6d2cd0 | 0x6d2cd3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChain_c * |
| parameter | boneTag | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e6a0` | — | — | INDIRECTION | No | Yes |
| `0x8e9310` | — | — | DATA | No | Yes |

## Class Context: `IKChain_c`

```mermaid
classDiagram
    class IKChain_c {
        ListItem_c super_ListItem_c
        CPed * m_pPed
        int32 m_numBoneNodes
        BoneNode_c * * m_ppBoneNodes
        RwMatrix * m_pPivotWldMat
        SetBlend()
        UpdateTarget()
        ClampLimits()
        UpdateEntity()
        UpdateOffset()
    }
    note "No inheritance relations found"
```

