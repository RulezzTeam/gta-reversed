# Function: `GetBoneSpeed`

> **Qualified Name:** `IKChain_c::GetBoneSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2d68` |
| **Signature** | `float GetBoneSpeed(IKChain_c * this, int32 boneTag)` |
| **Return Type** | `float` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6d2d68` .. `0x6d2dab` |

## Function Metadata

**Comment:**

IKChain.cpp:414
DWARF DIE: e52ab2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float GetBoneSpeed(IKChain_c * this, int32 boneTag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2d68
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: float GetBoneSpeed(IKChain_c * this, int32 boneTag)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSpeed @ 0x31b690 | BoneNode_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:414
   DWARF DIE: e52ab2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float GetBoneSpeed(IKChain_c * this, int32 boneTag) */

float __thiscall IKChain_c::GetBoneSpeed(IKChain_c *this,int32 boneTag)

{
  long lVar1;
  float fVar2;
  
                    /* Unresolved local var: BoneNode_c * pBoneNode@[???]
                       Begin: inline BoneNode_c * GetBoneNodeFromTag(IKChain_c * this, int32
                       boneTag)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_numBoneNodes < 1) {
    fVar2 = BoneNode_c::GetSpeed((BoneNode_c *)0x0);
    return fVar2;
  }
  lVar1 = 0;
  do {
    if (this->m_ppBoneNodes[lVar1]->m_boneTag == boneTag) {
      fVar2 = BoneNode_c::GetSpeed(this->m_ppBoneNodes[lVar1]);
      return fVar2;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 < this->m_numBoneNodes);
  fVar2 = BoneNode_c::GetSpeed((BoneNode_c *)0x0);
  return fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2d68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d2d68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6d2d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d2d70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x6d2d70` | **CBRANCH** | `` | `(ram, 0x6d2da0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d2d74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6d2d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d2d78` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6d2d7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x6d2d7c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d2d7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d2d80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6d2d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d2d84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 14 | `0x6d2d88` | **CBRANCH** | `` | `(ram, 0x6d2da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6d2d8c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x6d2d94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 17 | `0x6d2d94` | **CBRANCH** | `` | `(ram, 0x6d2d7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d2d9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b690, 8), (const, 0x0, 8)` | Direct function call |
| 19 | `0x6d2d9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 20 | `0x6d2da4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b690, 8), (const, 0x0, 8)` | Direct function call |
| 21 | `0x6d2da4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 22 | `0x6d2da8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b690, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x6d2da8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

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
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| boneTag | (register, 0x4008, 4) | ? | — | 30 | 30 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 39 | 134 | 95 |
| lVar1 | (register, 0x4050, 8) | ? | — | 39 | 149 | 110 |
| lVar1 | (register, 0x4050, 8) | ? | — | 17 | 134 | 117 |
| this | (register, 0x4000, 8) | ? | — | 147 | 148 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 60 | 61 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 57 | 58 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 55 | 56 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boneTag | typedef int32 sdword | 1 |
| this | IKChain_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |
| fVar2 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4050, 8) | 0x6d2d7c | PTRADD@0x6d2d7c, INT_ADD@0x6d2d8c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2d68 | — |
| block_1 | BlockNode | B1 | 0x6d2da0 | — |
| block_2 | BlockNode | B2 | 0x6d2d74 | — |
| block_3 | BlockNode | B3 | 0x6d2d7c | — |
| block_4 | BlockNode | B4 | 0x6d2da8 | — |
| block_5 | BlockNode | B5 | 0x6d2d8c | — |
| block_6 | BlockNode | B6 | 0x6d2d98 | — |
| stmt_0 | StmtNode | load | 0x6d2d68 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2d68 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2d68 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2d70 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d2d70 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d2da0, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d2d74 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d2d74 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d2d78 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d2d7c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d2d7c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2d7c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | load | 0x6d2d80 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2d80 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d2d84 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6d2d88 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d2da8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d2d8c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d2d94 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d2d94 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d2d7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6d2d9c | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0x31b690, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x6d2d9c | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | call | 0x6d2da4 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0x31b690, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | return | 0x6d2da4 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x6d2da8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (ram, 0x31b690, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | return | 0x6d2da8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2d68 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d2d68 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6d2d68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6d2d70 | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x6d2d70 | if ((unique, 0x2400, 1)) goto (ram, 0x6d2da0, 1) |  | (ram, 0x6d2da0, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6d2d74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6d2d74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6d2d78 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6d2d7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x6d2d7c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6d2d7c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6d2d80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6d2d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6d2d84 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x6d2d88 | if ((register, 0x108, 1)) goto (ram, 0x6d2da8, 1) |  | (ram, 0x6d2da8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6d2d8c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 16 | 0x6d2d94 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x6d2d94 | if ((unique, 0x2400, 1)) goto (ram, 0x6d2d7c, 1) |  | (ram, 0x6d2d7c, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x6d2d9c | (register, 0x5000, 4) = (ram, 0x31b690, 8)((const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31b690, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d2d9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 20 | 0x6d2da4 | (register, 0x5000, 4) = (ram, 0x31b690, 8)((const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31b690, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d2da4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 22 | 0x6d2da8 | (register, 0x5000, 4) = (ram, 0x31b690, 8)((register, 0x4000, 8)) | (register, 0x5000, 4) | (ram, 0x31b690, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6d2da8 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2d68\n0x6d2d70"]
    BB1["Block 1\n0x6d2da0\n0x6d2da4"]
    BB2["Block 2\n0x6d2d74\n0x6d2d78"]
    BB3["Block 3\n0x6d2d7c\n0x6d2d88"]
    BB4["Block 4\n0x6d2da8\n0x6d2da8"]
    BB5["Block 5\n0x6d2d8c\n0x6d2d94"]
    BB6["Block 6\n0x6d2d98\n0x6d2d9c"]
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
| 0 | 0x6d2d68 | 0x6d2d70 | 0 | 2 |
| 1 | 0x6d2da0 | 0x6d2da4 | 1 | 0 |
| 2 | 0x6d2d74 | 0x6d2d78 | 1 | 1 |
| 3 | 0x6d2d7c | 0x6d2d88 | 2 | 2 |
| 4 | 0x6d2da8 | 0x6d2da8 | 1 | 0 |
| 5 | 0x6d2d8c | 0x6d2d94 | 1 | 2 |
| 6 | 0x6d2d98 | 0x6d2d9c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2d68\n0x6d2d73"]
    BB1["Block 1\n0x6d2d74\n0x6d2d7b"]
    BB2["Block 2\n0x6d2d7c\n0x6d2d8b"]
    BB3["Block 3\n0x6d2d8c\n0x6d2d97"]
    BB4["Block 4\n0x6d2d98\n0x6d2d9f"]
    BB5["Block 5\n0x6d2da0\n0x6d2da7"]
    BB6["Block 6\n0x6d2da8\n0x6d2dab"]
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
| 0 | 0x6d2d68 | 0x6d2d73 | 3 |
| 1 | 0x6d2d74 | 0x6d2d7b | 2 |
| 2 | 0x6d2d7c | 0x6d2d8b | 4 |
| 3 | 0x6d2d8c | 0x6d2d97 | 3 |
| 4 | 0x6d2d98 | 0x6d2d9f | 2 |
| 5 | 0x6d2da0 | 0x6d2da7 | 2 |
| 6 | 0x6d2da8 | 0x6d2dab | 1 |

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
| parameter | boneTag | typedef int32 sdword |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (ram, 0x31b690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (ram, 0x31b690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetBoneSpeed["GetBoneSpeed"]
    GetSpeed_callee["GetSpeed"]
    GetBoneSpeed -->|"call"| GetSpeed_callee
    GetSpeed_callee["GetSpeed"]
    GetBoneSpeed -->|"call"| GetSpeed_callee
    GetSpeed_callee["GetSpeed"]
    GetBoneSpeed -->|"call"| GetSpeed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSpeed` | `BoneNode_c` | `0x31b690` | `0x6d2d9c` | No | Yes | GetSpeed |
| `GetSpeed` | `BoneNode_c` | `0x31b690` | `0x6d2da4` | No | Yes | GetSpeed |
| `GetSpeed` | `BoneNode_c` | `0x31b690` | `0x6d2da8` | No | Yes | GetSpeed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e6b8` | — | — | INDIRECTION | No | Yes |
| `0x8e9358` | — | — | DATA | No | Yes |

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

