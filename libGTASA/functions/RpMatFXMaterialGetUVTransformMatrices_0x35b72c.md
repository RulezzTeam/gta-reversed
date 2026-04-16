# Function: `RpMatFXMaterialGetUVTransformMatrices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b72c` |
| **Signature** | `RpMaterial * RpMatFXMaterialGetUVTransformMatrices(RpMaterial * material, RwMatrix * * baseTransform, RwMatrix * * dualTransform)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x35b72c` .. `0x35b78f` |

## Function Metadata

**Comment:**

rpmatfx.cpp:3511
DWARF DIE: 82d7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b72c
 * Signature: RpMaterial * RpMatFXMaterialGetUVTransformMatrices(RpMaterial * material, RwMatrix * * baseTransform, RwMatrix * * dualTransform)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwMatrix * * | RwMatrix
 * TYPE: long | long
 * TYPE: undefined8 * | undefined8
 */

/* rpmatfx.cpp:3511
   DWARF DIE: 82d7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterial *
RpMatFXMaterialGetUVTransformMatrices
          (RpMaterial *material,RwMatrix **baseTransform,RwMatrix **dualTransform)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
                    /* Unresolved local var: MatFXUVAnimData * uvAnimData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetConstData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar1 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  if (*(int *)(lVar1 + 0x20) == 5) {
    lVar3 = 0;
  }
  else {
    if (*(int *)(lVar1 + 0x48) != 5) {
      puVar2 = (undefined8 *)0x0;
      goto joined_r0x0035b788;
    }
    lVar3 = 1;
  }
  puVar2 = (undefined8 *)(lVar1 + lVar3 * 0x28);
joined_r0x0035b788:
  if (baseTransform != (RwMatrix **)0x0) {
    *baseTransform = (RwMatrix *)*puVar2;
  }
  if (dualTransform != (RwMatrix **)0x0) {
    *dualTransform = (RwMatrix *)puVar2[1];
  }
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b734` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35b738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35b738` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35b738` | **INT_ADD** | `(unique, 0x10000036, 8)` | `(unique, 0x1000002e, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35b738` | **CAST** | `(unique, 0x1000002e, 8)` | `(unique, 0x1000000b, 8)` | Type cast without changing bit representation |
| 5 | `0x35b738` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 6 | `0x35b73c` | **INT_ADD** | `(unique, 0x1000003e, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x35b73c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x35b73c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000003e, 8)` | Type cast without changing bit representation |
| 9 | `0x35b740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 10 | `0x35b744` | **CBRANCH** | `` | `(ram, 0x35b750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35b748` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x35b74c` | **BRANCH** | `` | `(ram, 0x35b760, 1)` | Unconditional jump to target address |
| 13 | `0x35b750` | **INT_ADD** | `(unique, 0x10000046, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 14 | `0x35b750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x35b750` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 16 | `0x35b754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 17 | `0x35b758` | **CBRANCH** | `` | `(ram, 0x35b784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35b75c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 19 | `0x35b760` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x35b764` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 21 | `0x35b764` | **INT_ADD** | `(unique, 0x1000004e, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 22 | `0x35b764` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 23 | `0x35b76c` | **LOAD** | `(unique, 0x10000056, 8)` | `(const, 0x1b1, 4), (unique, 0x10000023, 8)` | Load value from memory address |
| 24 | `0x35b76c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 25 | `0x35b770` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 8)` | Store value to memory address |
| 26 | `0x35b770` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x35b774` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x35b774` | **CBRANCH** | `` | `(ram, 0x35b780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x35b774` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x35b778` | **LOAD** | `(unique, 0x1000005e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x35b778` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x35b778` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 33 | `0x35b77c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 34 | `0x35b77c` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x35b780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x35b780` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 37 | `0x35b780` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x35b784` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x35b788` | **INT_NOTEQUAL** | `(unique, 0x1000002b, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x35b788` | **CBRANCH** | `` | `(ram, 0x35b76c, 1), (unique, 0x1000002b, 1)` | Conditional branch based on boolean condition |
| 41 | `0x35b788` | **MULTIEQUAL** | `(unique, 0x10000023, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 44 | 139 | 95 |
| baseTransform | (register, 0x4008, 8) | ? | — | 36 | 62 | 26 |
| dualTransform | (register, 0x4010, 8) | ? | — | 37 | 42 | 5 |
| lVar1 | (register, 0x4040, 8) | ? | — | 10 | 45 | 35 |
| puVar2 | (unique, 0x10000023, 8) | ? | — | 34 | 142 | 108 |
| puVar2 | (register, 0x4040, 8) | ? | — | 61 | 142 | 81 |
| puVar2 | (register, 0x4040, 8) | ? | — | 142 | 150 | 8 |
| lVar3 | (register, 0x4048, 8) | ? | — | 29 | 122 | 93 |
| lVar3 | (register, 0x4048, 8) | ? | — | 26 | 122 | 96 |
| lVar3 | (register, 0x4048, 8) | ? | — | 60 | 122 | 62 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| baseTransform | RwMatrix * * | 1 |
| dualTransform | RwMatrix * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (unique, 0x10000023, 8) | 0x35b788 | LOAD@0x35b76c, PTRADD@0x35b778 |
| lVar3 | (register, 0x4048, 8) | 0x35b760 | INT_MULT@0x35b764 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 23

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b72c | — |
| block_1 | BlockNode | B1 | 0x35b750 | — |
| block_2 | BlockNode | B2 | 0x35b75c | — |
| block_3 | BlockNode | B3 | 0x35b784 | — |
| block_4 | BlockNode | B4 | 0x35b748 | — |
| block_5 | BlockNode | B5 | 0x35b760 | — |
| block_6 | BlockNode | B6 | 0x35b788 | — |
| block_7 | BlockNode | B7 | 0x35b76c | — |
| block_8 | BlockNode | B8 | 0x35b774 | — |
| block_9 | BlockNode | B9 | 0x35b778 | — |
| block_10 | BlockNode | B10 | 0x35b780 | — |
| stmt_0 | StmtNode | assignment | 0x35b734 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35b738 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35b738 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b738 | 3 |
| expr_7 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000002e, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35b738 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 8) (unique, 0x1000000b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b738 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000036, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b73c | 6 |
| expr_13 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x35b73c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35b73c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35b740 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x35b744 | 10 |
| expr_21 | ExprNode | None (ram, 0x35b750, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35b748 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x35b74c | 12 |
| expr_25 | ExprNode | None (ram, 0x35b760, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b750 | 13 |
| expr_27 | ExprNode | (unique, 0x10000046, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | load | 0x35b750 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35b750 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000046, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35b754 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x35b758 | 17 |
| expr_35 | ExprNode | None (ram, 0x35b784, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35b75c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35b760 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35b764 | 20 |
| expr_41 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35b764 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x35b764 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_46 | StmtNode | load | 0x35b76c | 23 |
| expr_47 | ExprNode | (unique, 0x10000056, 8) (const, 0x1b1, 4), (unique, 0x10000023, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35b76c | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x10000056, 8) | — | — |
| stmt_50 | StmtNode | store | 0x35b770 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35b770 | 26 |
| expr_53 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x24, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x35b774 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x35b774 | 28 |
| expr_57 | ExprNode | None (ram, 0x35b780, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x35b774 | 29 |
| expr_59 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_60 | StmtNode | load | 0x35b778 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x35b778 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35b778 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_66 | StmtNode | store | 0x35b77c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35b77c | 34 |
| expr_69 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x2a, 4) | — | — |
| stmt_70 | StmtNode | return | 0x35b780 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35b780 | 36 |
| expr_73 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x35b780 | 37 |
| expr_75 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x35b784 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x35b788 | 39 |
| expr_79 | ExprNode | (unique, 0x1000002b, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x35b788 | 40 |
| expr_81 | ExprNode | None (ram, 0x35b76c, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x35b788 | 41 |
| expr_83 | ExprNode | (unique, 0x10000023, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b734 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35b738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35b738 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35b738 | (unique, 0x10000036, 8) = (unique, 0x1000002e, 8) + (register, 0x4040, 8) | (unique, 0x10000036, 8) | (unique, 0x1000002e, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35b738 | (unique, 0x1000002e, 8) = cast((unique, 0x1000000b, 8)) | (unique, 0x1000002e, 8) | (unique, 0x1000000b, 8) | inferred |
| 5 | 0x35b738 | (unique, 0xe300, 8) = cast((unique, 0x10000036, 8)) | (unique, 0xe300, 8) | (unique, 0x10000036, 8) | inferred |
| 6 | 0x35b73c | (unique, 0x1000003e, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x1000003e, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 7 | 0x35b73c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x35b73c | (unique, 0xc000, 8) = cast((unique, 0x1000003e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003e, 8) | inferred |
| 9 | 0x35b740 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 10 | 0x35b744 | if ((register, 0x108, 1)) goto (ram, 0x35b750, 1) |  | (ram, 0x35b750, 1), (register, 0x108, 1) | inferred |
| 11 | 0x35b748 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x35b74c | branch((ram, 0x35b760, 1)) |  | (ram, 0x35b760, 1) | inferred |
| 13 | 0x35b750 | (unique, 0x10000046, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000046, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 14 | 0x35b750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x35b750 | (unique, 0xc000, 8) = cast((unique, 0x10000046, 8)) | (unique, 0xc000, 8) | (unique, 0x10000046, 8) | inferred |
| 16 | 0x35b754 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 17 | 0x35b758 | if ((register, 0x108, 1)) goto (ram, 0x35b784, 1) |  | (ram, 0x35b784, 1), (register, 0x108, 1) | inferred |
| 18 | 0x35b75c | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 19 | 0x35b760 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x35b764 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 21 | 0x35b764 | (unique, 0x1000004e, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (unique, 0x1000004e, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 22 | 0x35b764 | (register, 0x4040, 8) = cast((unique, 0x1000004e, 8)) | (register, 0x4040, 8) | (unique, 0x1000004e, 8) | inferred |
| 23 | 0x35b76c | (unique, 0x10000056, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000056, 8) | (const, 0x1b1, 4), (unique, 0x10000023, 8) | exact |
| 24 | 0x35b76c | (register, 0x4048, 8) = cast((unique, 0x10000056, 8)) | (register, 0x4048, 8) | (unique, 0x10000056, 8) | inferred |
| 25 | 0x35b770 | *((register, 0x4008, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4048, 8) | exact |
| 26 | 0x35b770 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x24, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x24, 4) | inferred |
| 27 | 0x35b774 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x35b774 | if ((unique, 0x31600, 1)) goto (ram, 0x35b780, 1) |  | (ram, 0x35b780, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x35b774 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 30 | 0x35b778 | (unique, 0x1000005e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000005e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x35b778 | (unique, 0xc200, 8) = ptradd((unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 32 | 0x35b778 | (register, 0x4040, 8) = cast((unique, 0x1000005e, 8)) | (register, 0x4040, 8) | (unique, 0x1000005e, 8) | inferred |
| 33 | 0x35b77c | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 34 | 0x35b77c | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x2a, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x2a, 4) | inferred |
| 35 | 0x35b780 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x35b780 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 37 | 0x35b780 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 38 | 0x35b784 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x35b788 | (unique, 0x1000002b, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x35b788 | if ((unique, 0x1000002b, 1)) goto (ram, 0x35b76c, 1) |  | (ram, 0x35b76c, 1), (unique, 0x1000002b, 1) | inferred |
| 41 | 0x35b788 | (unique, 0x10000023, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000023, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x35b72c\n0x35b744"]
    BB1["Block 1\n0x35b750\n0x35b758"]
    BB2["Block 2\n0x35b75c\n0x35b75c"]
    BB3["Block 3\n0x35b784\n0x35b788"]
    BB4["Block 4\n0x35b748\n0x35b74c"]
    BB5["Block 5\n0x35b760\n0x35b768"]
    BB6["Block 6\n0x35b788\n0x35b788"]
    BB7["Block 7\n0x35b76c\n0x35b770"]
    BB8["Block 8\n0x35b774\n0x35b774"]
    BB9["Block 9\n0x35b778\n0x35b77c"]
    BB10["Block 10\n0x35b780\n0x35b780"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35b72c | 0x35b744 | 0 | 2 |
| 1 | 0x35b750 | 0x35b758 | 1 | 2 |
| 2 | 0x35b75c | 0x35b75c | 1 | 1 |
| 3 | 0x35b784 | 0x35b788 | 1 | 1 |
| 4 | 0x35b748 | 0x35b74c | 1 | 1 |
| 5 | 0x35b760 | 0x35b768 | 2 | 1 |
| 6 | 0x35b788 | 0x35b788 | 2 | 2 |
| 7 | 0x35b76c | 0x35b770 | 1 | 1 |
| 8 | 0x35b774 | 0x35b774 | 2 | 2 |
| 9 | 0x35b778 | 0x35b77c | 1 | 1 |
| 10 | 0x35b780 | 0x35b780 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x35b72c\n0x35b747"]
    BB1["Block 1\n0x35b748\n0x35b74f"]
    BB2["Block 2\n0x35b750\n0x35b75b"]
    BB3["Block 3\n0x35b75c\n0x35b75f"]
    BB4["Block 4\n0x35b760\n0x35b76b"]
    BB5["Block 5\n0x35b76c\n0x35b773"]
    BB6["Block 6\n0x35b774\n0x35b777"]
    BB7["Block 7\n0x35b778\n0x35b77f"]
    BB8["Block 8\n0x35b780\n0x35b783"]
    BB9["Block 9\n0x35b784\n0x35b78b"]
    BB10["Block 10\n0x35b78c\n0x35b78f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35b72c | 0x35b747 | 7 |
| 1 | 0x35b748 | 0x35b74f | 2 |
| 2 | 0x35b750 | 0x35b75b | 3 |
| 3 | 0x35b75c | 0x35b75f | 1 |
| 4 | 0x35b760 | 0x35b76b | 3 |
| 5 | 0x35b76c | 0x35b773 | 2 |
| 6 | 0x35b774 | 0x35b777 | 1 |
| 7 | 0x35b778 | 0x35b77f | 2 |
| 8 | 0x35b780 | 0x35b783 | 1 |
| 9 | 0x35b784 | 0x35b78b | 2 |
| 10 | 0x35b78c | 0x35b78f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | baseTransform | RwMatrix * * |
| parameter | dualTransform | RwMatrix * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867ed0` | — | — | INDIRECTION | No | Yes |
| `0x88c688` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | RpMatFXMaterialGetUVTransformMatrices | — | DATA | Yes | Yes |
