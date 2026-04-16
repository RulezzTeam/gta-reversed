# Function: `IsVehicleModelType`

> **Qualified Name:** `CModelInfo::IsVehicleModelType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d0c8` |
| **Signature** | `int32 IsVehicleModelType(int32 index)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x55d0c8` .. `0x55d123` |

## Function Metadata

**Comment:**

ModelInfo.cpp:692
DWARF DIE: 809094
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d0c8
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: int32 IsVehicleModelType(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 */

/* ModelInfo.cpp:692
   DWARF DIE: 809094
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CModelInfo::IsVehicleModelType(int32 index)

{
  uint uVar1;
  int32 iVar2;
  CBaseModelInfo *pCVar3;
  
                    /* Unresolved local var: CBaseModelInfo * pBaseInfo@[???]
                       Unresolved local var: CVehicleModelInfo * pVehicleInfo@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if (((index < 20000) && (pCVar3 = ms_modelInfoPtrs[index], pCVar3 != (CBaseModelInfo *)0x0)) &&
     (uVar1 = (*pCVar3->_vptr_CBaseModelInfo[5])(pCVar3), (uVar1 & 0xff) == 6)) {
                    /* Begin: inline VehicleType GetVehicleClass(CVehicleModelInfo * this) */
    iVar2._0_2_ = pCVar3[1].m_txdIndex;
    iVar2._2_1_ = pCVar3[1].m_alpha;
    iVar2._3_1_ = pCVar3[1].m_num2dEffects;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d0dc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 1 | `0x55d0dc` | **CBRANCH** | `` | `(ram, 0x55d114, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x55d0e8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x55d0e8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x55d0e8` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55d0e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x55d0ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x55d0ec` | **CBRANCH** | `` | `(ram, 0x55d114, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55d0f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000021, 8)` | Load value from memory address |
| 9 | `0x55d0f0` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55d0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x55d0f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x55d0fc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x55d100` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 14 | `0x55d104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 15 | `0x55d108` | **CBRANCH** | `` | `(ram, 0x55d114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x55d10c` | **PTRADD** | `(unique, 0x10000041, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x55d10c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000041, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x55d10c` | **PTRADD** | `(unique, 0x10000051, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x55d10c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000051, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x55d10c` | **PTRADD** | `(unique, 0x10000061, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x55d10c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0x10000061, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x55d10c` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 23 | `0x55d10c` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 24 | `0x55d10c` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000049, 8)` | Load value from memory address |
| 25 | `0x55d10c` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 26 | `0x55d10c` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 27 | `0x55d110` | **BRANCH** | `` | `(ram, 0x55d118, 1)` | Unconditional jump to target address |
| 28 | `0x55d114` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 29 | `0x55d118` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x55d120` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 31 | `0x55d120` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 164 | 188 | 24 |
| iVar2 | (register, 0x4000, 4) | ? | — | 137 | 164 | 27 |
| iVar2 | (register, 0x4000, 4) | ? | — | 164 | 165 | 1 |
| index | (register, 0x4000, 4) | ? | — | 28 | 33 | 5 |
| pCVar3 | (register, 0x4098, 8) | ? | — | 37 | 185 | 148 |
| uVar1 | (register, 0x4000, 4) | ? | — | 47 | 48 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| iVar2 | typedef int32 sdword | (register, 0x4000, 4) |
| index | typedef int32 sdword | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | 0x55d118 | COPY@0x55d120 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 17

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d0c8 | — |
| block_1 | BlockNode | B1 | 0x55d0e0 | — |
| block_2 | BlockNode | B2 | 0x55d0f0 | — |
| block_3 | BlockNode | B3 | 0x55d114 | — |
| block_4 | BlockNode | B4 | 0x55d10c | — |
| block_5 | BlockNode | B5 | 0x55d118 | — |
| stmt_0 | StmtNode | assignment | 0x55d0dc | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x4e20, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x55d0dc | 1 |
| expr_3 | ExprNode | None (ram, 0x55d114, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d0e8 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | load | 0x55d0e8 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d0e8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55d0e8 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | assignment | 0x55d0ec | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x55d0ec | 7 |
| expr_15 | ExprNode | None (ram, 0x55d114, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x55d0f0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000021, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d0f0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000021, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x55d0f8 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55d0f8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x55d0fc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55d100 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x55d104 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0x6, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x55d108 | 15 |
| expr_31 | ExprNode | None (ram, 0x55d114, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x55d10c | 16 |
| expr_33 | ExprNode | (unique, 0x10000041, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x55d10c | 17 |
| expr_35 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000041, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55d10c | 18 |
| expr_37 | ExprNode | (unique, 0x10000051, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55d10c | 19 |
| expr_39 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000051, 8), (const, 0x26, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x55d10c | 20 |
| expr_41 | ExprNode | (unique, 0x10000061, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55d10c | 21 |
| expr_43 | ExprNode | (unique, 0x10000069, 8) (unique, 0x10000061, 8), (const, 0x27, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55d10c | 22 |
| expr_45 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x55d10c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_48 | StmtNode | load | 0x55d10c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000049, 8) | — | — |
| stmt_50 | StmtNode | load | 0x55d10c | 25 |
| expr_51 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_52 | StmtNode | load | 0x55d10c | 26 |
| expr_53 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x55d110 | 27 |
| expr_55 | ExprNode | None (ram, 0x55d118, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x55d114 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x55d118 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | return | 0x55d120 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55d120 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d0dc | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x4e20, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x4e20, 4) | inferred |
| 1 | 0x55d0dc | if ((unique, 0x2800, 1)) goto (ram, 0x55d114, 1) |  | (ram, 0x55d114, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x55d0e8 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 3 | 0x55d0e8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x55d0e8 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x55d0e8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 6 | 0x55d0ec | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 7 | 0x55d0ec | if ((unique, 0x31600, 1)) goto (ram, 0x55d114, 1) |  | (ram, 0x55d114, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x55d0f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000021, 8) | exact |
| 9 | 0x55d0f0 | (unique, 0x10000021, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 10 | 0x55d0f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x55d0f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x55d0fc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 13 | 0x55d100 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 14 | 0x55d104 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x6, 4) | inferred |
| 15 | 0x55d108 | if ((register, 0x108, 1)) goto (ram, 0x55d114, 1) |  | (ram, 0x55d114, 1), (register, 0x108, 1) | inferred |
| 16 | 0x55d10c | (unique, 0x10000041, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000041, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 17 | 0x55d10c | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000041, 8), (const, 0x24, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000041, 8), (const, 0x24, 8) | inferred |
| 18 | 0x55d10c | (unique, 0x10000051, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000051, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 19 | 0x55d10c | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x26, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000051, 8), (const, 0x26, 8) | inferred |
| 20 | 0x55d10c | (unique, 0x10000061, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000061, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 21 | 0x55d10c | (unique, 0x10000069, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x27, 8)) | (unique, 0x10000069, 8) | (unique, 0x10000061, 8), (const, 0x27, 8) | inferred |
| 22 | 0x55d10c | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 23 | 0x55d10c | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 24 | 0x55d10c | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000049, 8) | exact |
| 25 | 0x55d10c | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 26 | 0x55d10c | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 27 | 0x55d110 | branch((ram, 0x55d118, 1)) |  | (ram, 0x55d118, 1) | inferred |
| 28 | 0x55d114 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 29 | 0x55d118 | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 30 | 0x55d120 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 31 | 0x55d120 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55d0c8\n0x55d0dc"]
    BB1["Block 1\n0x55d0e0\n0x55d0ec"]
    BB2["Block 2\n0x55d0f0\n0x55d108"]
    BB3["Block 3\n0x55d114\n0x55d114"]
    BB4["Block 4\n0x55d10c\n0x55d110"]
    BB5["Block 5\n0x55d118\n0x55d120"]
    BB0 -->|"branch false"| BB3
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
| 0 | 0x55d0c8 | 0x55d0dc | 0 | 2 |
| 1 | 0x55d0e0 | 0x55d0ec | 1 | 2 |
| 2 | 0x55d0f0 | 0x55d108 | 1 | 2 |
| 3 | 0x55d114 | 0x55d114 | 3 | 1 |
| 4 | 0x55d10c | 0x55d110 | 1 | 1 |
| 5 | 0x55d118 | 0x55d120 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55d0c8\n0x55d0df"]
    BB1["Block 1\n0x55d0e0\n0x55d0ef"]
    BB2["Block 2\n0x55d0f0\n0x55d10b"]
    BB3["Block 3\n0x55d10c\n0x55d113"]
    BB4["Block 4\n0x55d114\n0x55d117"]
    BB5["Block 5\n0x55d118\n0x55d123"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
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
| 0 | 0x55d0c8 | 0x55d0df | 6 |
| 1 | 0x55d0e0 | 0x55d0ef | 4 |
| 2 | 0x55d0f0 | 0x55d10b | 7 |
| 3 | 0x55d10c | 0x55d113 | 2 |
| 4 | 0x55d114 | 0x55d117 | 1 |
| 5 | 0x55d118 | 0x55d123 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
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
    IsVehicleModelType["IsVehicleModelType"]
    None_callee[""]
    IsVehicleModelType --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55d0fc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875780` | — | — | INDIRECTION | No | Yes |
| `0x8c3d40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CModelInfo::IsVehicleModelType | CModelInfo | WRITE | Yes | Yes |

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

