# Function: `IsCarModel`

> **Qualified Name:** `CModelInfo::IsCarModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55cce4` |
| **Signature** | `Bool8 IsCarModel(int32 index)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x55cce4` .. `0x55cd43` |

## Function Metadata

**Comment:**

ModelInfo.cpp:512
DWARF DIE: 808afe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55cce4
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: Bool8 IsCarModel(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: uint | uint
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* ModelInfo.cpp:512
   DWARF DIE: 808afe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Bool8 CModelInfo::IsCarModel(int32 index)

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
       iVar1._2_1_ = pCVar4[1].m_alpha, iVar1._3_1_ = pCVar4[1].m_num2dEffects, iVar1 == 0)) {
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
| 0 | `0x55ccfc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x55ccfc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x55ccfc` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55ccfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x55cd00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x55cd00` | **CBRANCH** | `` | `(ram, 0x55cd38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55cd00` | **COPY** | `(unique, 0x1000000f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 7 | `0x55cd04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000037, 8)` | Load value from memory address |
| 8 | `0x55cd04` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55cd08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x55cd08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x55cd0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x55cd10` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 13 | `0x55cd14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 14 | `0x55cd18` | **CBRANCH** | `` | `(ram, 0x55cd2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x55cd1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x55cd20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x55cd20` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55cd20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x55cd24` | **PTRADD** | `(unique, 0x10000057, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x55cd24` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0x10000057, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x55cd24` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x55cd24` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55cd24` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x55cd24` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x55cd24` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 26 | `0x55cd24` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 27 | `0x55cd24` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 28 | `0x55cd24` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 29 | `0x55cd24` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 30 | `0x55cd28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x55cd28` | **CBRANCH** | `` | `(ram, 0x55cd34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x55cd2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x55cd30` | **BRANCH** | `` | `(ram, 0x55cd38, 1)` | Unconditional jump to target address |
| 34 | `0x55cd34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 35 | `0x55cd38` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x1000000f, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x55cd40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x55cd40` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| iVar1 | (unique, 0x48f00, 4) | ? | — | 60 | 177 | 117 |
| BVar2 | (unique, 0x1000000f, 1) | ? | — | 158 | 161 | 3 |
| BVar2 | (register, 0x4000, 1) | ? | — | 123 | 161 | 38 |
| BVar2 | (register, 0x4000, 1) | ? | — | 159 | 161 | 2 |
| BVar2 | (register, 0x4000, 1) | ? | — | 160 | 161 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 36 | 37 | 1 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 56 | 174 | 118 |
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
| BVar2 | (register, 0x4000, 1) | 0x55cd38 | COPY@0x55cd40 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55cce4 | — |
| block_1 | BlockNode | B1 | 0x55cd04 | — |
| block_2 | BlockNode | B2 | 0x55cd1c | — |
| block_3 | BlockNode | B3 | 0x55cd34 | — |
| block_4 | BlockNode | B4 | 0x55cd2c | — |
| block_5 | BlockNode | B5 | 0x55cd38 | — |
| stmt_0 | StmtNode | assignment | 0x55ccfc | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x55ccfc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55ccfc | 2 |
| expr_5 | ExprNode | (unique, 0x10000017, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x55ccfc | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x55cd00 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x55cd00 | 5 |
| expr_11 | ExprNode | None (ram, 0x55cd38, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x55cd00 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000f, 1) (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | load | 0x55cd04 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000037, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x55cd04 | 8 |
| expr_17 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x55cd08 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55cd08 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x55cd0c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x55cd10 | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x55cd14 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x55cd18 | 14 |
| expr_29 | ExprNode | None (ram, 0x55cd2c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x55cd1c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | load | 0x55cd20 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55cd20 | 17 |
| expr_35 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55cd20 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x55cd24 | 19 |
| expr_39 | ExprNode | (unique, 0x10000057, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55cd24 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x10000057, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55cd24 | 21 |
| expr_43 | ExprNode | (unique, 0x10000067, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55cd24 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x26, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55cd24 | 23 |
| expr_47 | ExprNode | (unique, 0x10000077, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55cd24 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x27, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55cd24 | 25 |
| expr_51 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x55cd24 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_54 | StmtNode | load | 0x55cd24 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_56 | StmtNode | load | 0x55cd24 | 28 |
| expr_57 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_58 | StmtNode | load | 0x55cd24 | 29 |
| expr_59 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55cd28 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x55cd28 | 31 |
| expr_63 | ExprNode | None (ram, 0x55cd34, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x55cd2c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x55cd30 | 33 |
| expr_67 | ExprNode | None (ram, 0x55cd38, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x55cd34 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x55cd38 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (unique, 0x1000000f, 1), (register, 0x4000, 1), (regist... | — | — |
| stmt_72 | StmtNode | return | 0x55cd40 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x55cd40 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55ccfc | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x55ccfc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x55ccfc | (unique, 0x10000017, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000017, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 3 | 0x55ccfc | (unique, 0xe300, 8) = ptradd((unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000017, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x55cd00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55cd00 | if ((unique, 0x31600, 1)) goto (ram, 0x55cd38, 1) |  | (ram, 0x55cd38, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x55cd00 | (unique, 0x1000000f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000000f, 1) | (const, 0x0, 1) | inferred |
| 7 | 0x55cd04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000037, 8) | exact |
| 8 | 0x55cd04 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x55cd08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x55cd08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x55cd0c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x55cd10 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 13 | 0x55cd14 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 14 | 0x55cd18 | if ((register, 0x108, 1)) goto (ram, 0x55cd2c, 1) |  | (ram, 0x55cd2c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x55cd1c | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x55cd20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x55cd20 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 18 | 0x55cd20 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x55cd24 | (unique, 0x10000057, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000057, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 20 | 0x55cd24 | (unique, 0x1000005f, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x24, 8)) | (unique, 0x1000005f, 8) | (unique, 0x10000057, 8), (const, 0x24, 8) | inferred |
| 21 | 0x55cd24 | (unique, 0x10000067, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000067, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 22 | 0x55cd24 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x26, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x26, 8) | inferred |
| 23 | 0x55cd24 | (unique, 0x10000077, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000077, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 24 | 0x55cd24 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x27, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x27, 8) | inferred |
| 25 | 0x55cd24 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 26 | 0x55cd24 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 27 | 0x55cd24 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 28 | 0x55cd24 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 29 | 0x55cd24 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 30 | 0x55cd28 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x55cd28 | if ((unique, 0x31500, 1)) goto (ram, 0x55cd34, 1) |  | (ram, 0x55cd34, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x55cd2c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x55cd30 | branch((ram, 0x55cd38, 1)) |  | (ram, 0x55cd38, 1) | inferred |
| 34 | 0x55cd34 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 35 | 0x55cd38 | (register, 0x4000, 1) = phi((unique, 0x1000000f, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x1000000f, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x55cd40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 37 | 0x55cd40 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55cce4\n0x55cd00"]
    BB1["Block 1\n0x55cd04\n0x55cd18"]
    BB2["Block 2\n0x55cd1c\n0x55cd28"]
    BB3["Block 3\n0x55cd34\n0x55cd34"]
    BB4["Block 4\n0x55cd2c\n0x55cd30"]
    BB5["Block 5\n0x55cd38\n0x55cd40"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55cce4 | 0x55cd00 | 0 | 2 |
| 1 | 0x55cd04 | 0x55cd18 | 1 | 2 |
| 2 | 0x55cd1c | 0x55cd28 | 1 | 2 |
| 3 | 0x55cd34 | 0x55cd34 | 1 | 1 |
| 4 | 0x55cd2c | 0x55cd30 | 2 | 1 |
| 5 | 0x55cd38 | 0x55cd40 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55cce4\n0x55cd03"]
    BB1["Block 1\n0x55cd04\n0x55cd1b"]
    BB2["Block 2\n0x55cd1c\n0x55cd2b"]
    BB3["Block 3\n0x55cd2c\n0x55cd33"]
    BB4["Block 4\n0x55cd34\n0x55cd37"]
    BB5["Block 5\n0x55cd38\n0x55cd43"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55cce4 | 0x55cd03 | 8 |
| 1 | 0x55cd04 | 0x55cd1b | 6 |
| 2 | 0x55cd1c | 0x55cd2b | 4 |
| 3 | 0x55cd2c | 0x55cd33 | 2 |
| 4 | 0x55cd34 | 0x55cd37 | 1 |
| 5 | 0x55cd38 | 0x55cd43 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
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
    IsCarModel["IsCarModel"]
    IsCarModel_caller["IsCarModel"]
    IsCarModel_caller --> IsCarModel
    None_callee[""]
    IsCarModel --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsCarModel` | `CModelInfo` | `0x32cae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55cd0c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947620` | — | — | DATA | No | Yes |
| `0x32caec` | CModelInfo::IsCarModel | CModelInfo | COMPUTED_CALL | Yes | Yes |
| `0x875730` | — | — | INDIRECTION | No | Yes |
| `0x8c3c00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfo::IsCarModel | CModelInfo | WRITE | Yes | Yes |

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

