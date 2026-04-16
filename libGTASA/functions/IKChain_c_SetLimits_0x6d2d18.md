# Function: `SetLimits`

> **Qualified Name:** `IKChain_c::SetLimits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2d18` |
| **Signature** | `void SetLimits(IKChain_c * this, int32 boneTag, int32 axis, float min, float max)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x6d2d18` .. `0x6d2d67` |

## Function Metadata

**Comment:**

IKChain.cpp:401
DWARF DIE: e52a0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetLimits(IKChain_c * this, int32 boneTag, int32 axis, float min, float max)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2d18
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void SetLimits(IKChain_c * this, int32 boneTag, int32 axis, float min, float max)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLimits @ 0x330f90 | BoneNode_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: float | float
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:401
   DWARF DIE: e52a0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetLimits(IKChain_c * this, int32 boneTag, int32 axis, float min,
   float max) */

void __thiscall IKChain_c::SetLimits(IKChain_c *this,int32 boneTag,int32 axis,float min,float max)

{
  long lVar1;
  
                    /* Unresolved local var: BoneNode_c * pBoneNode@[???]
                       Begin: inline BoneNode_c * GetBoneNodeFromTag(IKChain_c * this, int32
                       boneTag)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  if (this->m_numBoneNodes < 1) {
    BoneNode_c::SetLimits((BoneNode_c *)0x0,axis,min,max);
    return;
  }
  lVar1 = 0;
  do {
    if (this->m_ppBoneNodes[lVar1]->m_boneTag == boneTag) {
      BoneNode_c::SetLimits(this->m_ppBoneNodes[lVar1],axis,min,max);
      return;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 < this->m_numBoneNodes);
  BoneNode_c::SetLimits((BoneNode_c *)0x0,axis,min,max);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2d18` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d2d18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6d2d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d2d20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x6d2d20` | **CBRANCH** | `` | `(ram, 0x6d2d54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d2d24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6d2d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d2d28` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6d2d2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x6d2d2c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d2d2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d2d30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6d2d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d2d34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 14 | `0x6d2d38` | **CBRANCH** | `` | `(ram, 0x6d2d60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6d2d3c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x6d2d44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 17 | `0x6d2d44` | **CBRANCH** | `` | `(ram, 0x6d2d2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d2d50` | **CALL** | `` | `(ram, 0x330f90, 8), (const, 0x0, 8), (register, 0x4010, 4), (register...` | Direct function call |
| 19 | `0x6d2d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x6d2d5c` | **CALL** | `` | `(ram, 0x330f90, 8), (const, 0x0, 8), (register, 0x4010, 4), (register...` | Direct function call |
| 21 | `0x6d2d5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x6d2d64` | **CALL** | `` | `(ram, 0x330f90, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 23 | `0x6d2d64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| axis | (register, 0x4010, 4) | ? | — | 56 | 63 | 7 |
| boneTag | (register, 0x4008, 4) | ? | — | 30 | 30 | 0 |
| max | (register, 0x5020, 4) | ? | — | 56 | 63 | 7 |
| min | (register, 0x5000, 4) | ? | — | 56 | 63 | 7 |
| this | (register, 0x4000, 8) | ? | — | 168 | 169 | 1 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 39 | 148 | 109 |
| lVar1 | (register, 0x4050, 8) | ? | — | 39 | 170 | 131 |
| lVar1 | (register, 0x4050, 8) | ? | — | 17 | 148 | 131 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| axis | typedef int32 sdword | 1 |
| boneTag | typedef int32 sdword | 1 |
| max | float | 1 |
| min | float | 1 |
| this | IKChain_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4050, 8) | 0x6d2d2c | PTRADD@0x6d2d2c, INT_ADD@0x6d2d3c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 56 | Edges: 55

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2d18 | — |
| block_1 | BlockNode | B1 | 0x6d2d54 | — |
| block_2 | BlockNode | B2 | 0x6d2d24 | — |
| block_3 | BlockNode | B3 | 0x6d2d2c | — |
| block_4 | BlockNode | B4 | 0x6d2d60 | — |
| block_5 | BlockNode | B5 | 0x6d2d3c | — |
| block_6 | BlockNode | B6 | 0x6d2d48 | — |
| stmt_0 | StmtNode | load | 0x6d2d18 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2d18 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2d18 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2d20 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d2d20 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d2d54, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d2d24 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d2d24 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d2d28 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d2d2c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d2d2c | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2d2c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | load | 0x6d2d30 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2d30 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d2d34 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6d2d38 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d2d60, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d2d3c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d2d44 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d2d44 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d2d2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | call | 0x6d2d50 | 18 |
| expr_37 | ExprNode | None (ram, 0x330f90, 8), (const, 0x0, 8), (register, 0x4010, 4), (register, 0... | — | — |
| stmt_38 | StmtNode | return | 0x6d2d50 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6d2d5c | 20 |
| expr_41 | ExprNode | None (ram, 0x330f90, 8), (const, 0x0, 8), (register, 0x4010, 4), (register, 0... | — | — |
| stmt_42 | StmtNode | return | 0x6d2d5c | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | call | 0x6d2d64 | 22 |
| expr_45 | ExprNode | None (ram, 0x330f90, 8), (register, 0x4000, 8), (register, 0x4010, 4), (regis... | — | — |
| stmt_46 | StmtNode | return | 0x6d2d64 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2d18 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d2d18 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6d2d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6d2d20 | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x6d2d20 | if ((unique, 0x2400, 1)) goto (ram, 0x6d2d54, 1) |  | (ram, 0x6d2d54, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6d2d24 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6d2d24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6d2d28 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6d2d2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x6d2d2c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6d2d2c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6d2d30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6d2d30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6d2d34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x6d2d38 | if ((register, 0x108, 1)) goto (ram, 0x6d2d60, 1) |  | (ram, 0x6d2d60, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6d2d3c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 16 | 0x6d2d44 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x6d2d44 | if ((unique, 0x2400, 1)) goto (ram, 0x6d2d2c, 1) |  | (ram, 0x6d2d2c, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x6d2d50 | (ram, 0x330f90, 8)((const, 0x0, 8), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x330f90, 8), (const, 0x0, 8), (register, 0x4010, 4), (regist... | inferred |
| 19 | 0x6d2d50 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x6d2d5c | (ram, 0x330f90, 8)((const, 0x0, 8), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x330f90, 8), (const, 0x0, 8), (register, 0x4010, 4), (regist... | inferred |
| 21 | 0x6d2d5c | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x6d2d64 | (ram, 0x330f90, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x330f90, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 23 | 0x6d2d64 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2d18\n0x6d2d20"]
    BB1["Block 1\n0x6d2d54\n0x6d2d5c"]
    BB2["Block 2\n0x6d2d24\n0x6d2d28"]
    BB3["Block 3\n0x6d2d2c\n0x6d2d38"]
    BB4["Block 4\n0x6d2d60\n0x6d2d64"]
    BB5["Block 5\n0x6d2d3c\n0x6d2d44"]
    BB6["Block 6\n0x6d2d48\n0x6d2d50"]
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
| 0 | 0x6d2d18 | 0x6d2d20 | 0 | 2 |
| 1 | 0x6d2d54 | 0x6d2d5c | 1 | 0 |
| 2 | 0x6d2d24 | 0x6d2d28 | 1 | 1 |
| 3 | 0x6d2d2c | 0x6d2d38 | 2 | 2 |
| 4 | 0x6d2d60 | 0x6d2d64 | 1 | 0 |
| 5 | 0x6d2d3c | 0x6d2d44 | 1 | 2 |
| 6 | 0x6d2d48 | 0x6d2d50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2d18\n0x6d2d23"]
    BB1["Block 1\n0x6d2d24\n0x6d2d2b"]
    BB2["Block 2\n0x6d2d2c\n0x6d2d3b"]
    BB3["Block 3\n0x6d2d3c\n0x6d2d47"]
    BB4["Block 4\n0x6d2d48\n0x6d2d53"]
    BB5["Block 5\n0x6d2d54\n0x6d2d5f"]
    BB6["Block 6\n0x6d2d60\n0x6d2d67"]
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
| 0 | 0x6d2d18 | 0x6d2d23 | 3 |
| 1 | 0x6d2d24 | 0x6d2d2b | 2 |
| 2 | 0x6d2d2c | 0x6d2d3b | 4 |
| 3 | 0x6d2d3c | 0x6d2d47 | 3 |
| 4 | 0x6d2d48 | 0x6d2d53 | 3 |
| 5 | 0x6d2d54 | 0x6d2d5f | 3 |
| 6 | 0x6d2d60 | 0x6d2d67 | 2 |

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
| parameter | axis | typedef int32 sdword |
| parameter | boneTag | typedef int32 sdword |
| parameter | max | float |
| parameter | min | float |
| parameter | this | IKChain_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x330f90, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330f90, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330f90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLimits["SetLimits"]
    SetLimits_callee["SetLimits"]
    SetLimits -->|"call"| SetLimits_callee
    SetLimits_callee["SetLimits"]
    SetLimits -->|"call"| SetLimits_callee
    SetLimits_callee["SetLimits"]
    SetLimits -->|"call"| SetLimits_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLimits` | `BoneNode_c` | `0x330f90` | `0x6d2d50` | No | Yes | SetLimits |
| `SetLimits` | `BoneNode_c` | `0x330f90` | `0x6d2d5c` | No | Yes | SetLimits |
| `SetLimits` | `BoneNode_c` | `0x330f90` | `0x6d2d64` | No | Yes | SetLimits |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e6b0` | — | — | INDIRECTION | No | Yes |
| `0x8e9340` | — | — | DATA | No | Yes |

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

