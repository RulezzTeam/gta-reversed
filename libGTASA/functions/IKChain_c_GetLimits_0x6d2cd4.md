# Function: `GetLimits`

> **Qualified Name:** `IKChain_c::GetLimits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2cd4` |
| **Signature** | `void GetLimits(IKChain_c * this, int32 boneTag, int32 axis, float * min, float * max)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x6d2cd4` .. `0x6d2d17` |

## Function Metadata

**Comment:**

IKChain.cpp:388
DWARF DIE: e52964
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetLimits(IKChain_c * this, int32 boneTag, int32 axis, float * min, float * max)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2cd4
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void GetLimits(IKChain_c * this, int32 boneTag, int32 axis, float * min, float * max)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLimits @ 0x32edb0 | BoneNode_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float * | float
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: BoneNode_c * | BoneNode_c
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:388
   DWARF DIE: e52964
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetLimits(IKChain_c * this, int32 boneTag, int32 axis, float *
   min, float * max) */

void __thiscall IKChain_c::GetLimits(IKChain_c *this,int32 boneTag,int32 axis,float *min,float *max)

{
  BoneNode_c *this_00;
  long lVar1;
  
                    /* Unresolved local var: BoneNode_c * pBoneNode@[???]
                       Begin: inline BoneNode_c * GetBoneNodeFromTag(IKChain_c * this, int32
                       boneTag)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (0 < this->m_numBoneNodes) {
    lVar1 = 0;
    do {
      this_00 = this->m_ppBoneNodes[lVar1];
      if (this_00->m_boneTag == boneTag) goto LAB_006d2d08;
      lVar1 = lVar1 + 1;
    } while (lVar1 < this->m_numBoneNodes);
  }
  this_00 = (BoneNode_c *)0x0;
LAB_006d2d08:
  BoneNode_c::GetLimits(this_00,axis,min,max);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2cd4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d2cd4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6d2cd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d2cdc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 4 | `0x6d2cdc` | **CBRANCH** | `` | `(ram, 0x6d2d04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d2ce0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6d2ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d2ce4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6d2ce8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x6d2ce8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d2ce8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d2cec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6d2cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d2cf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 14 | `0x6d2cf4` | **CBRANCH** | `` | `(ram, 0x6d2d08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6d2cf8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x6d2d00` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 17 | `0x6d2d00` | **CBRANCH** | `` | `(ram, 0x6d2ce8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d2d04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6d2d08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d2d14` | **CALL** | `` | `(ram, 0x32edb0, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 21 | `0x6d2d14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| axis | (register, 0x4010, 4) | ? | — | 58 | 58 | 0 |
| boneTag | (register, 0x4008, 4) | ? | — | 30 | 30 | 0 |
| max | (register, 0x4020, 8) | ? | — | 58 | 58 | 0 |
| this | (register, 0x4000, 8) | ? | — | 168 | 169 | 1 |
| min | (register, 0x4018, 8) | ? | — | 58 | 58 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 58 | 129 | 71 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 171 | 149 |
| this_00 | (register, 0x4000, 8) | ? | — | 54 | 129 | 75 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 39 | 152 | 113 |
| lVar1 | (register, 0x4050, 8) | ? | — | 39 | 170 | 131 |
| lVar1 | (register, 0x4050, 8) | ? | — | 17 | 152 | 135 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| axis | typedef int32 sdword | 1 |
| boneTag | typedef int32 sdword | 1 |
| max | float * | 1 |
| this | IKChain_c * | 1 |
| min | float * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | 0x6d2d08 | CALL@0x6d2d14 |
| lVar1 | (register, 0x4050, 8) | 0x6d2ce8 | PTRADD@0x6d2ce8, INT_ADD@0x6d2cf8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 21

## Decompiler AST

Nodes: 51 | Edges: 50

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2cd4 | — |
| block_1 | BlockNode | B1 | 0x6d2ce0 | — |
| block_2 | BlockNode | B2 | 0x6d2ce8 | — |
| block_3 | BlockNode | B3 | 0x6d2cf8 | — |
| block_4 | BlockNode | B4 | 0x6d2d04 | — |
| block_5 | BlockNode | B5 | 0x6d2d08 | — |
| stmt_0 | StmtNode | load | 0x6d2cd4 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2cd4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2cd4 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2cdc | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d2cdc | 4 |
| expr_9 | ExprNode | None (ram, 0x6d2d04, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d2ce0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d2ce0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d2ce4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d2ce8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d2ce8 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2ce8 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | load | 0x6d2cec | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2cec | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d2cf0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6d2cf4 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d2d08, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d2cf8 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d2d00 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d2d00 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d2ce8, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d2d04 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d2d08 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6d2d14 | 20 |
| expr_41 | ExprNode | None (ram, 0x32edb0, 8), (register, 0x4000, 8), (register, 0x4010, 4), (regis... | — | — |
| stmt_42 | StmtNode | return | 0x6d2d14 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2cd4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d2cd4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6d2cd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6d2cdc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6d2cdc | if ((unique, 0x2400, 1)) goto (ram, 0x6d2d04, 1) |  | (ram, 0x6d2d04, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6d2ce0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6d2ce0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6d2ce4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6d2ce8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x6d2ce8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6d2ce8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6d2cec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6d2cec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6d2cf0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x6d2cf4 | if ((register, 0x108, 1)) goto (ram, 0x6d2d08, 1) |  | (ram, 0x6d2d08, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6d2cf8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 16 | 0x6d2d00 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x6d2d00 | if ((unique, 0x2400, 1)) goto (ram, 0x6d2ce8, 1) |  | (ram, 0x6d2ce8, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x6d2d04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x6d2d08 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6d2d14 | (ram, 0x32edb0, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x32edb0, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 21 | 0x6d2d14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2cd4\n0x6d2cdc"]
    BB1["Block 1\n0x6d2ce0\n0x6d2ce4"]
    BB2["Block 2\n0x6d2ce8\n0x6d2cf4"]
    BB3["Block 3\n0x6d2cf8\n0x6d2d00"]
    BB4["Block 4\n0x6d2d04\n0x6d2d04"]
    BB5["Block 5\n0x6d2d08\n0x6d2d14"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2cd4 | 0x6d2cdc | 0 | 2 |
| 1 | 0x6d2ce0 | 0x6d2ce4 | 1 | 1 |
| 2 | 0x6d2ce8 | 0x6d2cf4 | 2 | 2 |
| 3 | 0x6d2cf8 | 0x6d2d00 | 1 | 2 |
| 4 | 0x6d2d04 | 0x6d2d04 | 2 | 1 |
| 5 | 0x6d2d08 | 0x6d2d14 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2cd4\n0x6d2cdf"]
    BB1["Block 1\n0x6d2ce0\n0x6d2ce7"]
    BB2["Block 2\n0x6d2ce8\n0x6d2cf7"]
    BB3["Block 3\n0x6d2cf8\n0x6d2d03"]
    BB4["Block 4\n0x6d2d04\n0x6d2d07"]
    BB5["Block 5\n0x6d2d08\n0x6d2d17"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2cd4 | 0x6d2cdf | 3 |
| 1 | 0x6d2ce0 | 0x6d2ce7 | 2 |
| 2 | 0x6d2ce8 | 0x6d2cf7 | 4 |
| 3 | 0x6d2cf8 | 0x6d2d03 | 3 |
| 4 | 0x6d2d04 | 0x6d2d07 | 1 |
| 5 | 0x6d2d08 | 0x6d2d17 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | axis | typedef int32 sdword |
| parameter | boneTag | typedef int32 sdword |
| parameter | max | float * |
| parameter | this | IKChain_c * |
| parameter | min | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32edb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetLimits["GetLimits"]
    GetLimits_callee["GetLimits"]
    GetLimits -->|"call"| GetLimits_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLimits` | `BoneNode_c` | `0x32edb0` | `0x6d2d14` | No | Yes | GetLimits |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e6a8` | — | — | INDIRECTION | No | Yes |
| `0x8e9328` | — | — | DATA | No | Yes |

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

