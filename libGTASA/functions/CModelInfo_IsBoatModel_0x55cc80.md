# Function: `IsBoatModel`

> **Qualified Name:** `CModelInfo::IsBoatModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55cc80` |
| **Signature** | `Bool8 IsBoatModel(int32 index)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x55cc80` .. `0x55cce3` |

## Function Metadata

**Comment:**

ModelInfo.cpp:496
DWARF DIE: 808a6f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55cc80
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: Bool8 IsBoatModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* ModelInfo.cpp:496
   DWARF DIE: 808a6f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 CModelInfo::IsBoatModel(int32 index)

{
  int iVar1;
  Bool8 BVar2;
  uint uVar3;
  CBaseModelInfo *pCVar4;
  
                    /* Unresolved local var: CBaseModelInfo * pBaseInfo@[???]
                       Unresolved local var: CVehicleModelInfo * pVehicleInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  BVar2 = '\0';
  if (ms_modelInfoPtrs[index] != (CBaseModelInfo *)0x0) {
    uVar3 = (*ms_modelInfoPtrs[index]->_vptr_CBaseModelInfo[5])();
    if (((uVar3 & 0xff) == 6) &&
       (pCVar4 = ms_modelInfoPtrs[index], iVar1._0_2_ = pCVar4[1].m_txdIndex,
       iVar1._2_1_ = pCVar4[1].m_alpha, iVar1._3_1_ = pCVar4[1].m_num2dEffects, iVar1 == 5)) {
      BVar2 = '\x01';
    }
    else {
      BVar2 = '\0';
    }
  }
  return BVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55cc98` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x55cc98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x55cc98` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55cc98` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x55cc9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x55cc9c` | **CBRANCH** | `` | `(ram, 0x55ccd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55cc9c` | **COPY** | `(unique, 0x10000012, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x55cca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 8 | `0x55cca0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55cca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x55cca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x55cca8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x55ccac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 13 | `0x55ccb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 14 | `0x55ccb4` | **CBRANCH** | `` | `(ram, 0x55ccd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55ccb8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x55ccbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x55ccbc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55ccbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x55ccc0` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x55ccc0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x55ccc0` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x55ccc0` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000006a, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55ccc0` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x55ccc0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55ccc0` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 26 | `0x55ccc0` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 27 | `0x55ccc0` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000062, 8)` | Load value from memory address |
| 28 | `0x55ccc0` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 29 | `0x55ccc0` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 30 | `0x55ccc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 31 | `0x55ccc8` | **CBRANCH** | `` | `(ram, 0x55ccd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x55cccc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x55ccd0` | **BRANCH** | `` | `(ram, 0x55ccd8, 1)` | Unconditional jump to target address |
| 34 | `0x55ccd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 35 | `0x55ccd8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000012, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x55cce0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x55cce0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 36 | 37 | 1 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 56 | 195 | 139 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 65 | 198 | 133 |
| BVar2 | (unique, 0x10000012, 1) | ? | — | 179 | 182 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 142 | 182 | 40 |
| BVar2 | (register, 0x4000, 1) | ? | — | 180 | 182 | 2 |
| BVar2 | (register, 0x4000, 1) | ? | — | 181 | 182 | 1 |
| index | (register, 0x4000, 4) | ? | — | 23 | 51 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar2 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar2 | (register, 0x4000, 1) | 0x55ccd8 | COPY@0x55cce0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55cc80 | — |
| block_1 | BlockNode | B1 | 0x55cca0 | — |
| block_2 | BlockNode | B2 | 0x55ccb8 | — |
| block_3 | BlockNode | B3 | 0x55ccd4 | — |
| block_4 | BlockNode | B4 | 0x55cccc | — |
| block_5 | BlockNode | B5 | 0x55ccd8 | — |
| stmt_0 | StmtNode | assignment | 0x55cc98 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x55cc98 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55cc98 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55cc98 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x55cc9c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x55cc9c | 5 |
| expr_11 | ExprNode | None (ram, 0x55ccd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x55cc9c | 6 |
| expr_13 | ExprNode | (unique, 0x10000012, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | load | 0x55cca0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55cca0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x55cca4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55cca4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55cca8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55ccac | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55ccb0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x55ccb4 | 14 |
| expr_29 | ExprNode | None (ram, 0x55ccd4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55ccb8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x55ccbc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55ccbc | 17 |
| expr_35 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55ccbc | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x55ccc0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55ccc0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55ccc0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55ccc0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000072, 8) (unique, 0x1000006a, 8), (const, 0x26, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55ccc0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55ccc0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x27, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55ccc0 | 25 |
| expr_51 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x55ccc0 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_54 | StmtNode | load | 0x55ccc0 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000062, 8) | — | — |
| stmt_56 | StmtNode | load | 0x55ccc0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_58 | StmtNode | load | 0x55ccc0 | 29 |
| expr_59 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55ccc4 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x55ccc8 | 31 |
| expr_63 | ExprNode | None (ram, 0x55ccd4, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x55cccc | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x55ccd0 | 33 |
| expr_67 | ExprNode | None (ram, 0x55ccd8, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x55ccd4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x55ccd8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (unique, 0x10000012, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_72 | StmtNode | return | 0x55cce0 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x55cce0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55cc98 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x55cc98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x55cc98 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x55cc98 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x55cc9c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55cc9c | if ((unique, 0x31600, 1)) goto (ram, 0x55ccd8, 1) |  | (ram, 0x55ccd8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x55cc9c | (unique, 0x10000012, 1) = copy((const, 0x0, 1)) | (unique, 0x10000012, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x55cca0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 8 | 0x55cca0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55cca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x55cca4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x55cca8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x55ccac | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 13 | 0x55ccb0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 14 | 0x55ccb4 | if ((register, 0x108, 1)) goto (ram, 0x55ccd4, 1) |  | (ram, 0x55ccd4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x55ccb8 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x55ccbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x55ccbc | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x55ccbc | (unique, 0xe300, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x55ccc0 | (unique, 0x1000005a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000005a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 20 | 0x55ccc0 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x24, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (const, 0x24, 8) | inferred |
| 21 | 0x55ccc0 | (unique, 0x1000006a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 22 | 0x55ccc0 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x26, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000006a, 8), (const, 0x26, 8) | inferred |
| 23 | 0x55ccc0 | (unique, 0x1000007a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000007a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 24 | 0x55ccc0 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x27, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x27, 8) | inferred |
| 25 | 0x55ccc0 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 26 | 0x55ccc0 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 27 | 0x55ccc0 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000062, 8) | exact |
| 28 | 0x55ccc0 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 29 | 0x55ccc0 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 30 | 0x55ccc4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 31 | 0x55ccc8 | if ((register, 0x108, 1)) goto (ram, 0x55ccd4, 1) |  | (ram, 0x55ccd4, 1), (register, 0x108, 1) | inferred |
| 32 | 0x55cccc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x55ccd0 | branch((ram, 0x55ccd8, 1)) |  | (ram, 0x55ccd8, 1) | inferred |
| 34 | 0x55ccd4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 35 | 0x55ccd8 | (register, 0x4000, 1) = phi((unique, 0x10000012, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000012, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x55cce0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x55cce0 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55cc80\n0x55cc9c"]
    BB1["Block 1\n0x55cca0\n0x55ccb4"]
    BB2["Block 2\n0x55ccb8\n0x55ccc8"]
    BB3["Block 3\n0x55ccd4\n0x55ccd4"]
    BB4["Block 4\n0x55cccc\n0x55ccd0"]
    BB5["Block 5\n0x55ccd8\n0x55cce0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55cc80 | 0x55cc9c | 0 | 2 |
| 1 | 0x55cca0 | 0x55ccb4 | 1 | 2 |
| 2 | 0x55ccb8 | 0x55ccc8 | 1 | 2 |
| 3 | 0x55ccd4 | 0x55ccd4 | 2 | 1 |
| 4 | 0x55cccc | 0x55ccd0 | 1 | 1 |
| 5 | 0x55ccd8 | 0x55cce0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55cc80\n0x55cc9f"]
    BB1["Block 1\n0x55cca0\n0x55ccb7"]
    BB2["Block 2\n0x55ccb8\n0x55cccb"]
    BB3["Block 3\n0x55cccc\n0x55ccd3"]
    BB4["Block 4\n0x55ccd4\n0x55ccd7"]
    BB5["Block 5\n0x55ccd8\n0x55cce3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55cc80 | 0x55cc9f | 8 |
| 1 | 0x55cca0 | 0x55ccb7 | 6 |
| 2 | 0x55ccb8 | 0x55cccb | 5 |
| 3 | 0x55cccc | 0x55ccd3 | 2 |
| 4 | 0x55ccd4 | 0x55ccd7 | 1 |
| 5 | 0x55ccd8 | 0x55cce3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsBoatModel["IsBoatModel"]
    IsBoatModel_caller["IsBoatModel"]
    IsBoatModel_caller --> IsBoatModel
    None_callee[""]
    IsBoatModel --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsBoatModel` | `CModelInfo` | `0x327e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55cca8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944fb0` | — | — | DATA | No | Yes |
| `0x327e0c` | CModelInfo::IsBoatModel | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875728` | — | — | INDIRECTION | No | Yes |
| `0x8c3be0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfo::IsBoatModel | CModelInfo | WRITE | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

