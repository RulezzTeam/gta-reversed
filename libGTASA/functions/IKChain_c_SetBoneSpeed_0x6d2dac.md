# Function: `SetBoneSpeed`

> **Qualified Name:** `IKChain_c::SetBoneSpeed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2dac` |
| **Signature** | `void SetBoneSpeed(IKChain_c * this, int32 boneTag, float speed)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6d2dac` .. `0x6d2def` |

## Function Metadata

**Comment:**

IKChain.cpp:427
DWARF DIE: e52b2a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetBoneSpeed(IKChain_c * this, int32 boneTag, float speed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2dac
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void SetBoneSpeed(IKChain_c * this, int32 boneTag, float speed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSpeed @ 0x31ed70 | BoneNode_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:427
   DWARF DIE: e52b2a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetBoneSpeed(IKChain_c * this, int32 boneTag, float speed) */

void __thiscall IKChain_c::SetBoneSpeed(IKChain_c *this,int32 boneTag,float speed)

{
  long lVar1;
  
                    /* Unresolved local var: BoneNode_c * pBoneNode@[???]
                       Begin: inline BoneNode_c * GetBoneNodeFromTag(IKChain_c * this, int32
                       boneTag)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_numBoneNodes < 1) {
    BoneNode_c::SetSpeed((BoneNode_c *)0x0,speed);
    return;
  }
  lVar1 = 0;
  do {
    if (this->m_ppBoneNodes[lVar1]->m_boneTag == boneTag) {
      BoneNode_c::SetSpeed(this->m_ppBoneNodes[lVar1],speed);
      return;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 < this->m_numBoneNodes);
  BoneNode_c::SetSpeed((BoneNode_c *)0x0,speed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2dac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d2dac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6d2dac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d2db4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x6d2db4` | **CBRANCH** | `` | `(ram, 0x6d2de4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d2db8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6d2db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d2dbc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6d2dc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x6d2dc0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d2dc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d2dc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6d2dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d2dc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 14 | `0x6d2dcc` | **CBRANCH** | `` | `(ram, 0x6d2dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6d2dd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x6d2dd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 17 | `0x6d2dd8` | **CBRANCH** | `` | `(ram, 0x6d2dc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d2de0` | **CALL** | `` | `(ram, 0x31ed70, 8), (const, 0x0, 8), (register, 0x5000, 4)` | Direct function call |
| 19 | `0x6d2de0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x6d2de8` | **CALL** | `` | `(ram, 0x31ed70, 8), (const, 0x0, 8), (register, 0x5000, 4)` | Direct function call |
| 21 | `0x6d2de8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x6d2dec` | **CALL** | `` | `(ram, 0x31ed70, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 23 | `0x6d2dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| lVar1 | (register, 0x4050, 8) | ? | — | 39 | 152 | 113 |
| lVar1 | (register, 0x4050, 8) | ? | — | 17 | 134 | 117 |
| this | (register, 0x4000, 8) | ? | — | 150 | 151 | 1 |
| speed | (register, 0x5000, 4) | ? | — | 55 | 60 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| boneTag | typedef int32 sdword | 1 |
| this | IKChain_c * | 1 |
| speed | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4050, 8) | 0x6d2dc0 | PTRADD@0x6d2dc0, INT_ADD@0x6d2dd0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2dac | — |
| block_1 | BlockNode | B1 | 0x6d2de4 | — |
| block_2 | BlockNode | B2 | 0x6d2db8 | — |
| block_3 | BlockNode | B3 | 0x6d2dc0 | — |
| block_4 | BlockNode | B4 | 0x6d2dec | — |
| block_5 | BlockNode | B5 | 0x6d2dd0 | — |
| block_6 | BlockNode | B6 | 0x6d2ddc | — |
| stmt_0 | StmtNode | load | 0x6d2dac | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2dac | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2dac | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2db4 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d2db4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d2de4, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d2db8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d2db8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d2dbc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d2dc0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d2dc0 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2dc0 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | load | 0x6d2dc4 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2dc4 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d2dc8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6d2dcc | 14 |
| expr_29 | ExprNode | None (ram, 0x6d2dec, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d2dd0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d2dd8 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d2dd8 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d2dc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6d2de0 | 18 |
| expr_37 | ExprNode | None (ram, 0x31ed70, 8), (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | return | 0x6d2de0 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6d2de8 | 20 |
| expr_41 | ExprNode | None (ram, 0x31ed70, 8), (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | return | 0x6d2de8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6d2dec | 22 |
| expr_45 | ExprNode | None (ram, 0x31ed70, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | return | 0x6d2dec | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2dac | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d2dac | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6d2dac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6d2db4 | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x6d2db4 | if ((unique, 0x2400, 1)) goto (ram, 0x6d2de4, 1) |  | (ram, 0x6d2de4, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6d2db8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6d2db8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6d2dbc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6d2dc0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x6d2dc0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6d2dc0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6d2dc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6d2dc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6d2dc8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x6d2dcc | if ((register, 0x108, 1)) goto (ram, 0x6d2dec, 1) |  | (ram, 0x6d2dec, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6d2dd0 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 16 | 0x6d2dd8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x6d2dd8 | if ((unique, 0x2400, 1)) goto (ram, 0x6d2dc0, 1) |  | (ram, 0x6d2dc0, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x6d2de0 | (ram, 0x31ed70, 8)((const, 0x0, 8), (register, 0x5000, 4)) |  | (ram, 0x31ed70, 8), (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 19 | 0x6d2de0 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x6d2de8 | (ram, 0x31ed70, 8)((const, 0x0, 8), (register, 0x5000, 4)) |  | (ram, 0x31ed70, 8), (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 21 | 0x6d2de8 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x6d2dec | (ram, 0x31ed70, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x31ed70, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 23 | 0x6d2dec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2dac\n0x6d2db4"]
    BB1["Block 1\n0x6d2de4\n0x6d2de8"]
    BB2["Block 2\n0x6d2db8\n0x6d2dbc"]
    BB3["Block 3\n0x6d2dc0\n0x6d2dcc"]
    BB4["Block 4\n0x6d2dec\n0x6d2dec"]
    BB5["Block 5\n0x6d2dd0\n0x6d2dd8"]
    BB6["Block 6\n0x6d2ddc\n0x6d2de0"]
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
| 0 | 0x6d2dac | 0x6d2db4 | 0 | 2 |
| 1 | 0x6d2de4 | 0x6d2de8 | 1 | 0 |
| 2 | 0x6d2db8 | 0x6d2dbc | 1 | 1 |
| 3 | 0x6d2dc0 | 0x6d2dcc | 2 | 2 |
| 4 | 0x6d2dec | 0x6d2dec | 1 | 0 |
| 5 | 0x6d2dd0 | 0x6d2dd8 | 1 | 2 |
| 6 | 0x6d2ddc | 0x6d2de0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2dac\n0x6d2db7"]
    BB1["Block 1\n0x6d2db8\n0x6d2dbf"]
    BB2["Block 2\n0x6d2dc0\n0x6d2dcf"]
    BB3["Block 3\n0x6d2dd0\n0x6d2ddb"]
    BB4["Block 4\n0x6d2ddc\n0x6d2de3"]
    BB5["Block 5\n0x6d2de4\n0x6d2deb"]
    BB6["Block 6\n0x6d2dec\n0x6d2def"]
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
| 0 | 0x6d2dac | 0x6d2db7 | 3 |
| 1 | 0x6d2db8 | 0x6d2dbf | 2 |
| 2 | 0x6d2dc0 | 0x6d2dcf | 4 |
| 3 | 0x6d2dd0 | 0x6d2ddb | 3 |
| 4 | 0x6d2ddc | 0x6d2de3 | 2 |
| 5 | 0x6d2de4 | 0x6d2deb | 2 |
| 6 | 0x6d2dec | 0x6d2def | 1 |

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
| parameter | speed | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ed70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ed70, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31ed70, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBoneSpeed["SetBoneSpeed"]
    SetSpeed_callee["SetSpeed"]
    SetBoneSpeed -->|"call"| SetSpeed_callee
    SetSpeed_callee["SetSpeed"]
    SetBoneSpeed -->|"call"| SetSpeed_callee
    SetSpeed_callee["SetSpeed"]
    SetBoneSpeed -->|"call"| SetSpeed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetSpeed` | `BoneNode_c` | `0x31ed70` | `0x6d2de0` | No | Yes | SetSpeed |
| `SetSpeed` | `BoneNode_c` | `0x31ed70` | `0x6d2de8` | No | Yes | SetSpeed |
| `SetSpeed` | `BoneNode_c` | `0x31ed70` | `0x6d2dec` | No | Yes | SetSpeed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e6c0` | — | — | INDIRECTION | No | Yes |
| `0x8e9370` | — | — | DATA | No | Yes |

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

