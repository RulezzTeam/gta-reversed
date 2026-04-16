# Function: `ClampLimits`

> **Qualified Name:** `IKChain_c::ClampLimits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2c44` |
| **Signature** | `void ClampLimits(IKChain_c * this, int32 boneTag, bool8 xAxis, bool8 yAxis, bool8 zAxis, int32 current)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6d2c44` .. `0x6d2c8f` |

## Function Metadata

**Comment:**

IKChain.cpp:366
DWARF DIE: e52876
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClampLimits(IKChain_c * this, int32 boneTag, bool8 xAxis, bool8 yAxis, bool8 zAxis, int32 current)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2c44
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void ClampLimits(IKChain_c * this, int32 boneTag, bool8 xAxis, bool8 yAxis, bool8 zAxis, int32 current)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClampLimitsCurrent @ 0x32a510 | BoneNode_c
 * CALLEE: ClampLimitsDefault @ 0x31b0b0 | BoneNode_c
 * TYPE: long | long
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: BoneNode_c * | BoneNode_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:366
   DWARF DIE: e52876
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClampLimits(IKChain_c * this, int32 boneTag, bool8 xAxis, bool8
   yAxis, bool8 zAxis, int32 current) */

void __thiscall
IKChain_c::ClampLimits
          (IKChain_c *this,int32 boneTag,bool8 xAxis,bool8 yAxis,bool8 zAxis,int32 current)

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
      if (this_00->m_boneTag == boneTag) goto LAB_006d2c78;
      lVar1 = lVar1 + 1;
    } while (lVar1 < this->m_numBoneNodes);
  }
  this_00 = (BoneNode_c *)0x0;
LAB_006d2c78:
  if (current != 0) {
    BoneNode_c::ClampLimitsCurrent(this_00,xAxis,yAxis,zAxis);
    return;
  }
  BoneNode_c::ClampLimitsDefault(this_00,xAxis,yAxis,zAxis);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2c44` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d2c44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6d2c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d2c4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 4 | `0x6d2c4c` | **CBRANCH** | `` | `(ram, 0x6d2c74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d2c50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6d2c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d2c54` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6d2c58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x6d2c58` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6d2c58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6d2c5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6d2c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d2c60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 14 | `0x6d2c64` | **CBRANCH** | `` | `(ram, 0x6d2c78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6d2c68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x6d2c70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 17 | `0x6d2c70` | **CBRANCH** | `` | `(ram, 0x6d2c58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6d2c74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x6d2c78` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6d2c84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x6d2c84` | **CBRANCH** | `` | `(ram, 0x6d2c8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6d2c88` | **CALL** | `` | `(ram, 0x32a510, 8), (register, 0x4000, 8), (register, 0x4010, 1), (re...` | Direct function call |
| 23 | `0x6d2c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 24 | `0x6d2c8c` | **CALL** | `` | `(ram, 0x31b0b0, 8), (register, 0x4000, 8), (register, 0x4010, 1), (re...` | Direct function call |
| 25 | `0x6d2c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 39 | 190 | 151 |
| lVar1 | (register, 0x4050, 8) | ? | — | 39 | 219 | 180 |
| lVar1 | (register, 0x4050, 8) | ? | — | 17 | 190 | 173 |
| xAxis | (register, 0x4010, 1) | ? | — | 60 | 62 | 2 |
| boneTag | (register, 0x4008, 4) | ? | — | 30 | 30 | 0 |
| this | (register, 0x4000, 8) | ? | — | 217 | 218 | 1 |
| zAxis | (register, 0x4020, 1) | ? | — | 60 | 62 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 60 | 147 | 87 |
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 220 | 198 |
| this_00 | (register, 0x4000, 8) | ? | — | 54 | 147 | 93 |
| yAxis | (register, 0x4018, 1) | ? | — | 60 | 62 | 2 |
| current | (register, 0x4028, 4) | ? | — | 58 | 58 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| xAxis | typedef bool8 uchar | 1 |
| boneTag | typedef int32 sdword | 1 |
| this | IKChain_c * | 1 |
| zAxis | typedef bool8 uchar | 1 |
| yAxis | typedef bool8 uchar | 1 |
| current | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4050, 8) | 0x6d2c58 | PTRADD@0x6d2c58, INT_ADD@0x6d2c68 |
| this_00 | (register, 0x4000, 8) | 0x6d2c78 | CALL@0x6d2c8c, CALL@0x6d2c88 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 61 | Edges: 60

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2c44 | — |
| block_1 | BlockNode | B1 | 0x6d2c50 | — |
| block_2 | BlockNode | B2 | 0x6d2c58 | — |
| block_3 | BlockNode | B3 | 0x6d2c68 | — |
| block_4 | BlockNode | B4 | 0x6d2c74 | — |
| block_5 | BlockNode | B5 | 0x6d2c78 | — |
| block_6 | BlockNode | B6 | 0x6d2c8c | — |
| block_7 | BlockNode | B7 | 0x6d2c88 | — |
| stmt_0 | StmtNode | load | 0x6d2c44 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2c44 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2c44 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d2c4c | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x6d2c4c | 4 |
| expr_9 | ExprNode | None (ram, 0x6d2c74, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d2c50 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d2c50 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d2c54 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6d2c58 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d2c58 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d2c58 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_22 | StmtNode | load | 0x6d2c5c | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d2c5c | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d2c60 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6d2c64 | 14 |
| expr_29 | ExprNode | None (ram, 0x6d2c78, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d2c68 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d2c70 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x6d2c70 | 17 |
| expr_35 | ExprNode | None (ram, 0x6d2c58, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d2c74 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d2c78 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d2c84 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6d2c84 | 21 |
| expr_43 | ExprNode | None (ram, 0x6d2c8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6d2c88 | 22 |
| expr_45 | ExprNode | None (ram, 0x32a510, 8), (register, 0x4000, 8), (register, 0x4010, 1), (regis... | — | — |
| stmt_46 | StmtNode | return | 0x6d2c88 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6d2c8c | 24 |
| expr_49 | ExprNode | None (ram, 0x31b0b0, 8), (register, 0x4000, 8), (register, 0x4010, 1), (regis... | — | — |
| stmt_50 | StmtNode | return | 0x6d2c8c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2c44 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d2c44 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x6d2c44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6d2c4c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6d2c4c | if ((unique, 0x2400, 1)) goto (ram, 0x6d2c74, 1) |  | (ram, 0x6d2c74, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x6d2c50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6d2c50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x6d2c54 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6d2c58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x6d2c58 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6d2c58 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6d2c5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6d2c5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6d2c60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x6d2c64 | if ((register, 0x108, 1)) goto (ram, 0x6d2c78, 1) |  | (ram, 0x6d2c78, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6d2c68 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 16 | 0x6d2c70 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 17 | 0x6d2c70 | if ((unique, 0x2400, 1)) goto (ram, 0x6d2c58, 1) |  | (ram, 0x6d2c58, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x6d2c74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x6d2c78 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x6d2c84 | (unique, 0x31500, 1) = int_notequal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 21 | 0x6d2c84 | if ((unique, 0x31500, 1)) goto (ram, 0x6d2c8c, 1) |  | (ram, 0x6d2c8c, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x6d2c88 | (ram, 0x32a510, 8)((register, 0x4000, 8), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x32a510, 8), (register, 0x4000, 8), (register, 0x4010, 1), (... | inferred |
| 23 | 0x6d2c88 | return  |  | (const, 0x0, 8) | inferred |
| 24 | 0x6d2c8c | (ram, 0x31b0b0, 8)((register, 0x4000, 8), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x31b0b0, 8), (register, 0x4000, 8), (register, 0x4010, 1), (... | inferred |
| 25 | 0x6d2c8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2c44\n0x6d2c4c"]
    BB1["Block 1\n0x6d2c50\n0x6d2c54"]
    BB2["Block 2\n0x6d2c58\n0x6d2c64"]
    BB3["Block 3\n0x6d2c68\n0x6d2c70"]
    BB4["Block 4\n0x6d2c74\n0x6d2c74"]
    BB5["Block 5\n0x6d2c78\n0x6d2c84"]
    BB6["Block 6\n0x6d2c8c\n0x6d2c8c"]
    BB7["Block 7\n0x6d2c88\n0x6d2c88"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2c44 | 0x6d2c4c | 0 | 2 |
| 1 | 0x6d2c50 | 0x6d2c54 | 1 | 1 |
| 2 | 0x6d2c58 | 0x6d2c64 | 2 | 2 |
| 3 | 0x6d2c68 | 0x6d2c70 | 1 | 2 |
| 4 | 0x6d2c74 | 0x6d2c74 | 2 | 1 |
| 5 | 0x6d2c78 | 0x6d2c84 | 2 | 2 |
| 6 | 0x6d2c8c | 0x6d2c8c | 1 | 0 |
| 7 | 0x6d2c88 | 0x6d2c88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2c44\n0x6d2c4f"]
    BB1["Block 1\n0x6d2c50\n0x6d2c57"]
    BB2["Block 2\n0x6d2c58\n0x6d2c67"]
    BB3["Block 3\n0x6d2c68\n0x6d2c73"]
    BB4["Block 4\n0x6d2c74\n0x6d2c77"]
    BB5["Block 5\n0x6d2c78\n0x6d2c87"]
    BB6["Block 6\n0x6d2c88\n0x6d2c8b"]
    BB7["Block 7\n0x6d2c8c\n0x6d2c8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2c44 | 0x6d2c4f | 3 |
| 1 | 0x6d2c50 | 0x6d2c57 | 2 |
| 2 | 0x6d2c58 | 0x6d2c67 | 4 |
| 3 | 0x6d2c68 | 0x6d2c73 | 3 |
| 4 | 0x6d2c74 | 0x6d2c77 | 1 |
| 5 | 0x6d2c78 | 0x6d2c87 | 4 |
| 6 | 0x6d2c88 | 0x6d2c8b | 1 |
| 7 | 0x6d2c8c | 0x6d2c8f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | xAxis | typedef bool8 uchar |
| parameter | boneTag | typedef int32 sdword |
| parameter | this | IKChain_c * |
| parameter | zAxis | typedef bool8 uchar |
| parameter | yAxis | typedef bool8 uchar |
| parameter | current | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a510, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31b0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClampLimits["ClampLimits"]
    ClampLimits_caller["ClampLimits"]
    ClampLimits_caller --> ClampLimits
    ClampLimitsCurrent_callee["ClampLimitsCurrent"]
    ClampLimits -->|"call"| ClampLimitsCurrent_callee
    ClampLimitsDefault_callee["ClampLimitsDefault"]
    ClampLimits -->|"call"| ClampLimitsDefault_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClampLimits` | `IKChain_c` | `0x32da40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClampLimitsCurrent` | `BoneNode_c` | `0x32a510` | `0x6d2c88` | No | Yes | ClampLimitsCurrent |
| `ClampLimitsDefault` | `BoneNode_c` | `0x31b0b0` | `0x6d2c8c` | No | Yes | ClampLimitsDefault |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947dd0` | — | — | DATA | No | Yes |
| `0x32da4c` | IKChain_c::ClampLimits | IKChain_c | COMPUTED_CALL | Yes | Yes |
| `0x87e698` | — | — | INDIRECTION | No | Yes |
| `0x8e92f8` | — | — | DATA | No | Yes |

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

