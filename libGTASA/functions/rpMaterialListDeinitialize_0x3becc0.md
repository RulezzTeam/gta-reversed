# Function: `_rpMaterialListDeinitialize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3becc0` |
| **Signature** | `RpMaterialList * _rpMaterialListDeinitialize(RpMaterialList * matList)` |
| **Return Type** | `RpMaterialList *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x3becc0` .. `0x3bed33` |

## Function Metadata

**Comment:**

bamatlst.cpp:59
DWARF DIE: 1bb0fd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3becc0
 * Signature: RpMaterialList * _rpMaterialListDeinitialize(RpMaterialList * matList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialDestroy @ 0x32d4b0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: ulong | ulong
 * TYPE: RpMaterial * * | RpMaterial
 * TYPE: RpMaterialList * | RpMaterialList
 */

/* bamatlst.cpp:59
   DWARF DIE: 1bb0fd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterialList * _rpMaterialListDeinitialize(RpMaterialList *matList)

{
  RpMaterial **ppRVar1;
  ulong uVar2;
  RpMaterial **ppRVar3;
  
                    /* Unresolved local var: RpMaterial * * materialArray@[???] */
  ppRVar1 = matList->materials;
  if (ppRVar1 != (RpMaterial **)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwInt32 materialCount@[???]
                       Unresolved local var: RwInt32 nI@[???] */
    uVar2 = (ulong)(uint)matList->numMaterials;
    ppRVar3 = ppRVar1;
    if (0 < matList->numMaterials) {
      do {
        RpMaterialDestroy(*ppRVar3);
        uVar2 = uVar2 - 1;
        *ppRVar3 = (RpMaterial *)0x0;
        ppRVar3 = ppRVar3 + 1;
      } while (uVar2 != 0);
    }
    (**(code **)((long)RwEngineInstance + 0x250))(ppRVar1);
    matList->materials = (RpMaterial **)0x0;
  }
  matList->numMaterials = 0;
  matList->space = 0;
  return matList;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3becd4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 1 | `0x3becd4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3becd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3becd8` | **CBRANCH** | `` | `(ram, 0x3bed1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3becdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3becdc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000068, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3becdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3becdc` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 8 | `0x3bece4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x3bece4` | **CBRANCH** | `` | `(ram, 0x3bed00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3bece4` | **COPY** | `(unique, 0x10000060, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 11 | `0x3becec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 12 | `0x3becec` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3becec` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000058, 8), (unique, 0x10000060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3becec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3becf0` | **CALL** | `` | `(ram, 0x32d4b0, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x3becf0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3becf4` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 18 | `0x3becf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x3becf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3becf8` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3becfc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x3becfc` | **CBRANCH** | `` | `(ram, 0x3becec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3becfc` | **COPY** | `(unique, 0x10000058, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 24 | `0x3bed00` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3bed10` | **INT_ADD** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x250, 8)` | Integer addition |
| 26 | `0x3bed10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3bed10` | **CAST** | `(unique, 0x1000006c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x3bed10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 29 | `0x3bed14` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x3bed14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3bed18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x3bed18` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3bed18` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3bed1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x3bed1c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3bed1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3bed1c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3bed1c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3bed1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x3bed20` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x3bed30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x3bed30` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x40a8, 8) | ? | — | 50 | 185 | 135 |
| uVar2 | (register, 0x40a8, 8) | ? | — | 50 | 185 | 135 |
| uVar2 | (register, 0x40a8, 8) | ? | — | 32 | 185 | 153 |
| ppRVar1 | (register, 0x40a0, 8) | ? | — | 27 | 245 | 218 |
| matList | (register, 0x4000, 8) | ? | — | 75 | 242 | 167 |
| ppRVar3 | (unique, 0x10000058, 8) | ? | — | 188 | 244 | 56 |
| ppRVar3 | (unique, 0x10000060, 8) | ? | — | 188 | 245 | 57 |
| ppRVar3 | (register, 0x40b0, 8) | ? | — | 47 | 238 | 191 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| matList | RpMaterialList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| matList | RpMaterialList * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x40a8, 8) | 0x3becec | INT_SUB@0x3becf4 |
| ppRVar3 | (register, 0x40b0, 8) | 0x3becec | LOAD@0x3becec, PTRADD@0x3becf8, STORE@0x3becf8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 25

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3becc0 | — |
| block_1 | BlockNode | B1 | 0x3becdc | — |
| block_2 | BlockNode | B2 | 0x3becec | — |
| block_3 | BlockNode | B3 | 0x3bed00 | — |
| block_4 | BlockNode | B4 | 0x3bed1c | — |
| stmt_0 | StmtNode | load | 0x3becd4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3becd4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3becd8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3becd8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3bed1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3becdc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3becdc | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000068, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3becdc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3becdc | 7 |
| expr_15 | ExprNode | (unique, 0x10000068, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3bece4 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3bece4 | 9 |
| expr_19 | ExprNode | None (ram, 0x3bed00, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3bece4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000060, 8) (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3becec | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3becec | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3becec | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000058, 8), (unique, 0x10000060, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3becec | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | call | 0x3becf0 | 15 |
| expr_31 | ExprNode | None (ram, 0x32d4b0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3becf0 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3becf4 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3becf8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3becf8 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3becf8 | 20 |
| expr_41 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3becfc | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3becfc | 22 |
| expr_45 | ExprNode | None (ram, 0x3becec, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3becfc | 23 |
| expr_47 | ExprNode | (unique, 0x10000058, 8) (register, 0x40b0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3bed00 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3bed10 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x250, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3bed10 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3bed10 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3bed10 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8) | — | — |
| stmt_58 | StmtNode | call | 0x3bed14 | 29 |
| expr_59 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3bed14 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | store | 0x3bed18 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3bed18 | 32 |
| expr_65 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3bed18 | 33 |
| expr_67 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3bed1c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3bed1c | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3bed1c | 36 |
| expr_73 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3bed1c | 37 |
| expr_75 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3bed1c | 38 |
| expr_77 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_78 | StmtNode | store | 0x3bed1c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3bed20 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | return | 0x3bed30 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3bed30 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3becd4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 1 | 0x3becd4 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3becd8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3becd8 | if ((unique, 0x31600, 1)) goto (ram, 0x3bed1c, 1) |  | (ram, 0x3bed1c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3becdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3becdc | (register, 0x40a8, 8) = int_zext((unique, 0x10000068, 4)) | (register, 0x40a8, 8) | (unique, 0x10000068, 4) | inferred |
| 6 | 0x3becdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 7 | 0x3becdc | (unique, 0x10000068, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000068, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x3bece4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x3bece4 | if ((unique, 0x2400, 1)) goto (ram, 0x3bed00, 1) |  | (ram, 0x3bed00, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x3bece4 | (unique, 0x10000060, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000060, 8) | (register, 0x40a0, 8) | inferred |
| 11 | 0x3becec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 12 | 0x3becec | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 13 | 0x3becec | (register, 0x40b0, 8) = phi((unique, 0x10000058, 8), (unique, 0x10000060, 8)) | (register, 0x40b0, 8) | (unique, 0x10000058, 8), (unique, 0x10000060, 8) | inferred |
| 14 | 0x3becec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 15 | 0x3becf0 | (ram, 0x32d4b0, 8)((register, 0x4000, 8)) |  | (ram, 0x32d4b0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3becf0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 17 | 0x3becf4 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 18 | 0x3becf8 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 19 | 0x3becf8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 20 | 0x3becf8 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3becfc | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3becfc | if ((unique, 0x31400, 1)) goto (ram, 0x3becec, 1) |  | (ram, 0x3becec, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x3becfc | (unique, 0x10000058, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000058, 8) | (register, 0x40b0, 8) | inferred |
| 24 | 0x3bed00 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 25 | 0x3bed10 | (unique, 0x10000074, 8) = (unique, 0x1000006c, 8) + (const, 0x250, 8) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x250, 8) | exact |
| 26 | 0x3bed10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3bed10 | (unique, 0x1000006c, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006c, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x3bed10 | (unique, 0xc200, 8) = cast((unique, 0x10000074, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8) | inferred |
| 29 | 0x3bed14 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 30 | 0x3bed14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x44, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x44, 4) | inferred |
| 31 | 0x3bed18 | *((unique, 0x10000038, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | exact |
| 32 | 0x3bed18 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 33 | 0x3bed18 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3bed1c | *((unique, 0x10000048, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | exact |
| 35 | 0x3bed1c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4a, 4) | inferred |
| 36 | 0x3bed1c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 37 | 0x3bed1c | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3bed1c | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 39 | 0x3bed1c | *((unique, 0x10000050, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | exact |
| 40 | 0x3bed20 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x3bed30 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x3bed30 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3becc0\n0x3becd8"]
    BB1["Block 1\n0x3becdc\n0x3bece4"]
    BB2["Block 2\n0x3becec\n0x3becfc"]
    BB3["Block 3\n0x3bed00\n0x3bed18"]
    BB4["Block 4\n0x3bed1c\n0x3bed30"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3becc0 | 0x3becd8 | 0 | 2 |
| 1 | 0x3becdc | 0x3bece4 | 1 | 2 |
| 2 | 0x3becec | 0x3becfc | 2 | 2 |
| 3 | 0x3bed00 | 0x3bed18 | 2 | 1 |
| 4 | 0x3bed1c | 0x3bed30 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3becc0\n0x3becdb"]
    BB1["Block 1\n0x3becdc\n0x3bece7"]
    BB2["Block 2\n0x3bece8\n0x3beceb"]
    BB3["Block 3\n0x3becec\n0x3becff"]
    BB4["Block 4\n0x3bed00\n0x3bed1b"]
    BB5["Block 5\n0x3bed1c\n0x3bed33"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3becc0 | 0x3becdb | 7 |
| 1 | 0x3becdc | 0x3bece7 | 3 |
| 2 | 0x3bece8 | 0x3beceb | 1 |
| 3 | 0x3becec | 0x3becff | 5 |
| 4 | 0x3bed00 | 0x3bed1b | 7 |
| 5 | 0x3bed1c | 0x3bed33 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | matList | RpMaterialList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d4b0, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMaterialListDeinitialize["_rpMaterialListDeinitialize"]
    _rpMaterialListDeinitialize_caller["_rpMaterialListDeinitialize"]
    _rpMaterialListDeinitialize_caller --> _rpMaterialListDeinitialize
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    _rpMaterialListDeinitialize -->|"call"| RpMaterialDestroy_callee
    None_callee[""]
    _rpMaterialListDeinitialize --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMaterialListDeinitialize` | `—` | `0x328530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x3becf0` | No | Yes | RpMaterialDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3bed14` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945348` | — | — | DATA | No | Yes |
| `0x32853c` | _rpMaterialListDeinitialize | — | COMPUTED_CALL | Yes | Yes |
| `0x86b0f8` | — | — | INDIRECTION | No | Yes |
| `0x898e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | _rpMaterialListDeinitialize | — | WRITE | Yes | Yes |
