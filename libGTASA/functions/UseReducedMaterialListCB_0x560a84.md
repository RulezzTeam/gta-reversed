# Function: `UseReducedMaterialListCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x560a84` |
| **Signature** | `RpAtomic * UseReducedMaterialListCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x560a84` .. `0x560afb` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2977
DWARF DIE: 81bc4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x560a84
 * Signature: RpAtomic * UseReducedMaterialListCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAtomicId @ 0x3252b0 | CVisibilityPlugins
 * CALLEE: _rpMaterialListAppendMaterial @ 0x330de0 | (global)
 * TYPE: int | int
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: void * | void
 * TYPE: u_native * | u_native
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RpMeshHeader * | RpMeshHeader
 * TYPE: uint | uint
 */

/* VehicleModelInfo.cpp:2977
   DWARF DIE: 81bc4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * UseReducedMaterialListCB(RpAtomic *pAtomic,void *pData)

{
  uint uVar1;
  RpGeometry *pRVar2;
  int iVar3;
  RpMeshHeader *pRVar4;
  u_native *puVar5;
  
                    /* Unresolved local var: RpGeometry * pGeom@[???]
                       Unresolved local var: RpMaterialList * pMatList@[???]
                       Unresolved local var: RpMesh * pMesh@[???] */
  pRVar2 = pAtomic->geometry;
  pRVar4 = pRVar2->mesh;
  uVar1 = CVisibilityPlugins::GetAtomicId(pAtomic);
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (((uVar1 >> 0xd & 1) == 0) && (pRVar2->mesh->numMeshes != 0)) {
    iVar3 = 0;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpMaterial * pMat@[???] */
    puVar5 = &pRVar4[1].indexBuffer;
    do {
                    /* Begin: inline RpMaterial * AddUniqueMaterialToList(RpMaterialList * pMatList,
                       RpMaterial * pMat) */
      _rpMaterialListAppendMaterial(pData,(RpMaterial *)*puVar5);
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 4;
    } while (iVar3 < (int)(uint)pRVar2->mesh->numMeshes);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560a9c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x560a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x560aa4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x560aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x560aa8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3252b0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x560aac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4000, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x560aac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x560aac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x560aac` | **CBRANCH** | `` | `(ram, 0x560ae4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x560ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x560ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x560ab4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x560ab4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x560ab8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 14 | `0x560ab8` | **CBRANCH** | `` | `(ram, 0x560ae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x560abc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x560ac0` | **PTRADD** | `(unique, 0x10000038, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x560ac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000038, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x560ac0` | **COPY** | `(unique, 0x10000060, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x560ac4` | **LOAD** | `(unique, 0x10000070, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 20 | `0x560ac4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000060, 8), (unique, 0x10000068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x560ac4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x560ac4` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x560ac4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 24 | `0x560acc` | **CALL** | `` | `(ram, 0x330de0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 25 | `0x560ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x560ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x560ad4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x560ad8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x560ad8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x560adc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x560ae0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000078, 4)` | Signed integer less-than (<) |
| 32 | `0x560ae0` | **CBRANCH** | `` | `(ram, 0x560ac4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 33 | `0x560ae0` | **COPY** | `(unique, 0x10000068, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 34 | `0x560ae0` | **CAST** | `(unique, 0x10000078, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 35 | `0x560ae4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x560af8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 68 | 210 | 142 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 68 | 210 | 142 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 209 | 210 | 1 |
| pRVar2 | (register, 0x40a8, 8) | ? | — | 30 | 250 | 220 |
| pData | (register, 0x4008, 8) | ? | — | 62 | 62 | 0 |
| puVar5 | (unique, 0x10000060, 8) | ? | — | 204 | 252 | 48 |
| puVar5 | (unique, 0x10000068, 8) | ? | — | 204 | 253 | 49 |
| puVar5 | (register, 0x40b8, 8) | ? | — | 59 | 249 | 190 |
| pAtomic | (register, 0x4000, 8) | ? | — | 35 | 243 | 208 |
| pRVar4 | (register, 0x40b8, 8) | ? | — | 33 | 247 | 214 |
| uVar1 | (register, 0x4000, 4) | ? | — | 35 | 36 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (register, 0x40b0, 4) | 0x560ac4 | INT_ADD@0x560ad4 |
| puVar5 | (register, 0x40b8, 8) | 0x560ac4 | PTRADD@0x560ac4, LOAD@0x560ac4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x560a84 | — |
| block_1 | BlockNode | B1 | 0x560ab0 | — |
| block_2 | BlockNode | B2 | 0x560abc | — |
| block_3 | BlockNode | B3 | 0x560ac4 | — |
| block_4 | BlockNode | B4 | 0x560ae4 | — |
| stmt_0 | StmtNode | load | 0x560a9c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x560a9c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | load | 0x560aa4 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x560aa4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x90, 8) | — | — |
| stmt_8 | StmtNode | call | 0x560aa8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (ram, 0x3252b0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x560aac | 5 |
| expr_11 | ExprNode | (unique, 0x30900, 4) (register, 0x4000, 4), (const, 0xd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x560aac | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x560aac | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x560aac | 8 |
| expr_17 | ExprNode | None (ram, 0x560ae4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x560ab0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x560ab0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x90, 8) | — | — |
| stmt_22 | StmtNode | load | 0x560ab4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x560ab4 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x560ab8 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x560ab8 | 14 |
| expr_29 | ExprNode | None (ram, 0x560ae4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x560abc | 15 |
| expr_31 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x560ac0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000038, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x560ac0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000038, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x560ac0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000060, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x560ac4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000070, 8) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x560ac4 | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000060, 8), (unique, 0x10000068, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x560ac4 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x560ac4 | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x560ac4 | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (unique, 0x10000070, 8) | — | — |
| stmt_48 | StmtNode | call | 0x560acc | 24 |
| expr_49 | ExprNode | None (ram, 0x330de0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | load | 0x560ad0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x560ad0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x90, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x560ad4 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | load | 0x560ad8 | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x560ad8 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x560adc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x560ae0 | 31 |
| expr_63 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000078, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x560ae0 | 32 |
| expr_65 | ExprNode | None (ram, 0x560ac4, 1), (unique, 0x2400, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x560ae0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000068, 8) (register, 0x40b8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x560ae0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000078, 4) (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x560ae4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x560af8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x560a9c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x560a9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x560aa4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x560aa4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x90, 8) | inferred |
| 4 | 0x560aa8 | (register, 0x4000, 4) = (ram, 0x3252b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3252b0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x560aac | (unique, 0x30900, 4) = int_right((register, 0x4000, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (register, 0x4000, 4), (const, 0xd, 4) | inferred |
| 6 | 0x560aac | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 7 | 0x560aac | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x560aac | if ((unique, 0x30c00, 1)) goto (ram, 0x560ae4, 1) |  | (ram, 0x560ae4, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x560ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x560ab0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x90, 8) | inferred |
| 11 | 0x560ab4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x560ab4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 13 | 0x560ab8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 14 | 0x560ab8 | if ((unique, 0x31500, 1)) goto (ram, 0x560ae4, 1) |  | (ram, 0x560ae4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x560abc | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x560ac0 | (unique, 0x10000038, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000038, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x560ac0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000038, 8), (const, 0x10, 8) | inferred |
| 18 | 0x560ac0 | (unique, 0x10000060, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000060, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x560ac4 | (unique, 0x10000070, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000070, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 20 | 0x560ac4 | (register, 0x40b8, 8) = phi((unique, 0x10000060, 8), (unique, 0x10000068, 8)) | (register, 0x40b8, 8) | (unique, 0x10000060, 8), (unique, 0x10000068, 8) | inferred |
| 21 | 0x560ac4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 22 | 0x560ac4 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 23 | 0x560ac4 | (register, 0x4008, 8) = cast((unique, 0x10000070, 8)) | (register, 0x4008, 8) | (unique, 0x10000070, 8) | inferred |
| 24 | 0x560acc | (ram, 0x330de0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x330de0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x560ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x560ad0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x90, 8) | inferred |
| 27 | 0x560ad4 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 28 | 0x560ad8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x560ad8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 30 | 0x560adc | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 31 | 0x560ae0 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000078, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000078, 4) | inferred |
| 32 | 0x560ae0 | if ((unique, 0x2400, 1)) goto (ram, 0x560ac4, 1) |  | (ram, 0x560ac4, 1), (unique, 0x2400, 1) | inferred |
| 33 | 0x560ae0 | (unique, 0x10000068, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000068, 8) | (register, 0x40b8, 8) | inferred |
| 34 | 0x560ae0 | (unique, 0x10000078, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000078, 4) | (register, 0x4040, 4) | inferred |
| 35 | 0x560ae4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x560af8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x560a84\n0x560aac"]
    BB1["Block 1\n0x560ab0\n0x560ab8"]
    BB2["Block 2\n0x560abc\n0x560ac0"]
    BB3["Block 3\n0x560ac4\n0x560ae0"]
    BB4["Block 4\n0x560ae4\n0x560af8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x560a84 | 0x560aac | 0 | 2 |
| 1 | 0x560ab0 | 0x560ab8 | 1 | 2 |
| 2 | 0x560abc | 0x560ac0 | 1 | 1 |
| 3 | 0x560ac4 | 0x560ae0 | 2 | 2 |
| 4 | 0x560ae4 | 0x560af8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x560a84\n0x560aaf"]
    BB1["Block 1\n0x560ab0\n0x560abb"]
    BB2["Block 2\n0x560abc\n0x560ac3"]
    BB3["Block 3\n0x560ac4\n0x560ae3"]
    BB4["Block 4\n0x560ae4\n0x560afb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x560a84 | 0x560aaf | 11 |
| 1 | 0x560ab0 | 0x560abb | 3 |
| 2 | 0x560abc | 0x560ac3 | 2 |
| 3 | 0x560ac4 | 0x560ae3 | 8 |
| 4 | 0x560ae4 | 0x560afb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3252b0, 8) |
| call_arg | callee: (ram, 0x330de0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    UseReducedMaterialListCB["UseReducedMaterialListCB"]
    GetAtomicId_callee["GetAtomicId"]
    UseReducedMaterialListCB -->|"call"| GetAtomicId_callee
    _rpMaterialListAppendMaterial_callee["_rpMaterialListAppendMaterial"]
    UseReducedMaterialListCB -->|"call"| _rpMaterialListAppendMaterial_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAtomicId` | `CVisibilityPlugins` | `0x3252b0` | `0x560aa8` | No | Yes | GetAtomicId |
| `_rpMaterialListAppendMaterial` | `—` | `0x330de0` | `0x560acc` | No | Yes | _rpMaterialListAppendMaterial |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x875b20` | — | — | INDIRECTION | No | Yes |
| `0x8c4a28` | — | — | DATA | No | Yes |
| `0x55e9dc` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | UseReducedMaterialListCB | — | WRITE | Yes | Yes |
