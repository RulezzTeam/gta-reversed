# Function: `SetFxSpecTexture`

> **Qualified Name:** `CCustomCarEnvMapPipeline::SetFxSpecTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48df9c` |
| **Signature** | `void SetFxSpecTexture(RpMaterial * pMaterial, RwTexture * customTexture)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomCarEnvMapPipeline` |
| **Class** | `CCustomCarEnvMapPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x48df9c` .. `0x48dfff` |

## Function Metadata

**Comment:**

CustomCarEnvMapPipeline.cpp:927
DWARF DIE: 45c383
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48df9c
 * Qualified namespace: CCustomCarEnvMapPipeline
 * Class / struct (namespace): CCustomCarEnvMapPipeline
 * Signature: void SetFxSpecTexture(RpMaterial * pMaterial, RwTexture * customTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: RwTexture * | RwTexture
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: long | long
 */

/* CustomCarEnvMapPipeline.cpp:927
   DWARF DIE: 45c383
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomCarEnvMapPipeline::SetFxSpecTexture(RpMaterial *pMaterial,RwTexture *customTexture)

{
  long lVar1;
  
                    /* Unresolved local var: CustomSpecMapPipeMaterialData * pData@[???]
                       Unresolved local var: RwTexture * pSpecTexture@[???] */
  lVar1 = *(long *)((long)&pMaterial->texture + (long)ms_specularMapPluginOffset);
  if (lVar1 != 0) {
    if (customTexture != (RwTexture *)0x0) {
      if (*(RwTexture **)(lVar1 + 8) != (RwTexture *)0x0) {
        RwTextureDestroy(*(RwTexture **)(lVar1 + 8));
        *(undefined8 *)(lVar1 + 8) = 0;
      }
      *(RwTexture **)(lVar1 + 8) = customTexture;
      customTexture->refCount = customTexture->refCount + 1;
    }
    if (*(long *)(lVar1 + 8) != 0) {
      *(undefined2 *)(*(long *)(lVar1 + 8) + 0x60) = 0x1102;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48dfb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48dfb8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x48dfb8` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x48dfb8` | **INT_ADD** | `(unique, 0x10000035, 8)` | `(unique, 0x1000002d, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x48dfb8` | **CAST** | `(unique, 0x1000002d, 8)` | `(unique, 0x1000000d, 8)` | Type cast without changing bit representation |
| 5 | `0x48dfb8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 6 | `0x48dfbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x48dfbc` | **CBRANCH** | `` | `(ram, 0x48dff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x48dfc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x48dfc0` | **CBRANCH** | `` | `(ram, 0x48dfe4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48dfc4` | **INT_ADD** | `(unique, 0x1000003d, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 11 | `0x48dfc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x48dfc4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 13 | `0x48dfc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x48dfc8` | **CBRANCH** | `` | `(ram, 0x48dfd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x48dfcc` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x48dfcc` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48dfd0` | **INT_ADD** | `(unique, 0x10000045, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 18 | `0x48dfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x48dfd0` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x48dfd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 21 | `0x48dfd4` | **INT_ADD** | `(unique, 0x1000004d, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 22 | `0x48dfd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x48dfd4` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x48dfd4` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x48dfd4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 26 | `0x48dfd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x48dfd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48dfdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 29 | `0x48dfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 30 | `0x48dfe0` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x48dfe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x48dfe4` | **INT_ADD** | `(unique, 0x10000055, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 33 | `0x48dfe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x48dfe4` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x48dfe4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000055, 8)` | Type cast without changing bit representation |
| 36 | `0x48dfe8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x48dfe8` | **CBRANCH** | `` | `(ram, 0x48dff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x48dff0` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer addition |
| 39 | `0x48dff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1102, 2)` | Store value to memory address |
| 40 | `0x48dff0` | **INDIRECT** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x48dff0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 42 | `0x48dff4` | **MULTIEQUAL** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x48dffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x48dffc` | **COPY** | `(ram, 0x95ebc8, 4)` | `(ram, 0x95ebc8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| customTexture | (register, 0x4008, 8) | ? | — | 33 | 187 | 154 |
| pMaterial | (register, 0x4000, 8) | ? | — | 184 | 184 | 0 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 30 | 58 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| customTexture | RwTexture * | 1 |
| pMaterial | RpMaterial * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 11

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48df9c | — |
| block_1 | BlockNode | B1 | 0x48dfc0 | — |
| block_2 | BlockNode | B2 | 0x48dfc4 | — |
| block_3 | BlockNode | B3 | 0x48dfcc | — |
| block_4 | BlockNode | B4 | 0x48dfd4 | — |
| block_5 | BlockNode | B5 | 0x48dfe4 | — |
| block_6 | BlockNode | B6 | 0x48dfec | — |
| block_7 | BlockNode | B7 | 0x48dff4 | — |
| stmt_0 | StmtNode | assignment | 0x48dfb4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc8, 4) | — | — |
| stmt_2 | StmtNode | load | 0x48dfb8 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48dfb8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48dfb8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000002d, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48dfb8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002d, 8) (unique, 0x1000000d, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48dfb8 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48dfbc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x48dfbc | 7 |
| expr_15 | ExprNode | None (ram, 0x48dff4, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x48dfc0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x48dfc0 | 9 |
| expr_19 | ExprNode | None (ram, 0x48dfe4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48dfc4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000003d, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x48dfc4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48dfc4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48dfc8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x48dfc8 | 14 |
| expr_29 | ExprNode | None (ram, 0x48dfd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x48dfcc | 15 |
| expr_31 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48dfcc | 16 |
| expr_33 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x28, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x48dfd0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x48dfd0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48dfd0 | 19 |
| expr_39 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x2b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48dfd0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000045, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48dfd4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004d, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x48dfd4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48dfd4 | 23 |
| expr_47 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x2d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48dfd4 | 24 |
| expr_49 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48dfd4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_52 | StmtNode | load | 0x48dfd8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48dfd8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48dfdc | 28 |
| expr_57 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_58 | StmtNode | store | 0x48dfe0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48dfe0 | 30 |
| expr_61 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x39, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x48dfe0 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x64, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48dfe4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000055, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x48dfe4 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48dfe4 | 34 |
| expr_69 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48dfe4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000055, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48dfe8 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x48dfe8 | 37 |
| expr_75 | ExprNode | None (ram, 0x48dff4, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x48dff0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | store | 0x48dff0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1102, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x48dff0 | 40 |
| expr_81 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (const, 0x41, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48dff0 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48dff4 | 42 |
| expr_85 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | — | — |
| stmt_86 | StmtNode | return | 0x48dffc | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48dffc | 44 |
| expr_89 | ExprNode | (ram, 0x95ebc8, 4) (ram, 0x95ebc8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48dfb4 | (register, 0x4040, 8) = int_sext((ram, 0x95ebc8, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc8, 4) | inferred |
| 1 | 0x48dfb8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x48dfb8 | (unique, 0x1000000d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x48dfb8 | (unique, 0x10000035, 8) = (unique, 0x1000002d, 8) + (register, 0x4040, 8) | (unique, 0x10000035, 8) | (unique, 0x1000002d, 8), (register, 0x4040, 8) | exact |
| 4 | 0x48dfb8 | (unique, 0x1000002d, 8) = cast((unique, 0x1000000d, 8)) | (unique, 0x1000002d, 8) | (unique, 0x1000000d, 8) | inferred |
| 5 | 0x48dfb8 | (unique, 0xe300, 8) = cast((unique, 0x10000035, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8) | inferred |
| 6 | 0x48dfbc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x48dfbc | if ((unique, 0x31600, 1)) goto (ram, 0x48dff4, 1) |  | (ram, 0x48dff4, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x48dfc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48dfc0 | if ((unique, 0x31600, 1)) goto (ram, 0x48dfe4, 1) |  | (ram, 0x48dfe4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x48dfc4 | (unique, 0x1000003d, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x1000003d, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 11 | 0x48dfc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x48dfc4 | (unique, 0xc200, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003d, 8) | inferred |
| 13 | 0x48dfc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x48dfc8 | if ((unique, 0x31600, 1)) goto (ram, 0x48dfd4, 1) |  | (ram, 0x48dfd4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x48dfcc | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x48dfcc | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x28, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x28, 4) | inferred |
| 17 | 0x48dfd0 | (unique, 0x10000045, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x10000045, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 18 | 0x48dfd0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x48dfd0 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x2b, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x2b, 4) | inferred |
| 20 | 0x48dfd0 | (unique, 0xc200, 8) = cast((unique, 0x10000045, 8)) | (unique, 0xc200, 8) | (unique, 0x10000045, 8) | inferred |
| 21 | 0x48dfd4 | (unique, 0x1000004d, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x1000004d, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 22 | 0x48dfd4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 23 | 0x48dfd4 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x2d, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x2d, 4) | inferred |
| 24 | 0x48dfd4 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 25 | 0x48dfd4 | (unique, 0xc200, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8) | inferred |
| 26 | 0x48dfd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x48dfd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 28 | 0x48dfdc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 29 | 0x48dfe0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 30 | 0x48dfe0 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x39, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x39, 4) | inferred |
| 31 | 0x48dfe0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x64, 8) | inferred |
| 32 | 0x48dfe4 | (unique, 0x10000055, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x10000055, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 33 | 0x48dfe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x48dfe4 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 35 | 0x48dfe4 | (unique, 0xc200, 8) = cast((unique, 0x10000055, 8)) | (unique, 0xc200, 8) | (unique, 0x10000055, 8) | inferred |
| 36 | 0x48dfe8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x48dfe8 | if ((unique, 0x31600, 1)) goto (ram, 0x48dff4, 1) |  | (ram, 0x48dff4, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x48dff0 | (unique, 0x1000005d, 8) = (register, 0x4040, 8) + (const, 0x60, 8) | (unique, 0x1000005d, 8) | (register, 0x4040, 8), (const, 0x60, 8) | exact |
| 39 | 0x48dff0 | *((unique, 0xbe00, 8)) = (const, 0x1102, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1102, 2) | exact |
| 40 | 0x48dff0 | (ram, 0x95ebc8, 4) = indirect((ram, 0x95ebc8, 4), (const, 0x41, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (const, 0x41, 4) | inferred |
| 41 | 0x48dff0 | (unique, 0xbe00, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000005d, 8) | inferred |
| 42 | 0x48dff4 | (ram, 0x95ebc8, 4) = phi((ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4), (ram, 0x95ebc8, 4) | inferred |
| 43 | 0x48dffc | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x48dffc | (ram, 0x95ebc8, 4) = copy((ram, 0x95ebc8, 4)) | (ram, 0x95ebc8, 4) | (ram, 0x95ebc8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x48df9c\n0x48dfbc"]
    BB1["Block 1\n0x48dfc0\n0x48dfc0"]
    BB2["Block 2\n0x48dfc4\n0x48dfc8"]
    BB3["Block 3\n0x48dfcc\n0x48dfd0"]
    BB4["Block 4\n0x48dfd4\n0x48dfe0"]
    BB5["Block 5\n0x48dfe4\n0x48dfe8"]
    BB6["Block 6\n0x48dfec\n0x48dff0"]
    BB7["Block 7\n0x48dff4\n0x48dffc"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48df9c | 0x48dfbc | 0 | 2 |
| 1 | 0x48dfc0 | 0x48dfc0 | 1 | 2 |
| 2 | 0x48dfc4 | 0x48dfc8 | 1 | 2 |
| 3 | 0x48dfcc | 0x48dfd0 | 1 | 1 |
| 4 | 0x48dfd4 | 0x48dfe0 | 2 | 1 |
| 5 | 0x48dfe4 | 0x48dfe8 | 2 | 2 |
| 6 | 0x48dfec | 0x48dff0 | 1 | 1 |
| 7 | 0x48dff4 | 0x48dffc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x48df9c\n0x48dfbf"]
    BB1["Block 1\n0x48dfc0\n0x48dfc3"]
    BB2["Block 2\n0x48dfc4\n0x48dfcb"]
    BB3["Block 3\n0x48dfcc\n0x48dfd3"]
    BB4["Block 4\n0x48dfd4\n0x48dfe3"]
    BB5["Block 5\n0x48dfe4\n0x48dfeb"]
    BB6["Block 6\n0x48dfec\n0x48dff3"]
    BB7["Block 7\n0x48dff4\n0x48dfff"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48df9c | 0x48dfbf | 9 |
| 1 | 0x48dfc0 | 0x48dfc3 | 1 |
| 2 | 0x48dfc4 | 0x48dfcb | 2 |
| 3 | 0x48dfcc | 0x48dfd3 | 2 |
| 4 | 0x48dfd4 | 0x48dfe3 | 4 |
| 5 | 0x48dfe4 | 0x48dfeb | 2 |
| 6 | 0x48dfec | 0x48dff3 | 2 |
| 7 | 0x48dff4 | 0x48dfff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | customTexture | RwTexture * |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFxSpecTexture["SetFxSpecTexture"]
    RwTextureDestroy_callee["RwTextureDestroy"]
    SetFxSpecTexture -->|"call"| RwTextureDestroy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x48dfcc` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870668` | — | — | INDIRECTION | No | Yes |
| `0x8af050` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomCarEnvMapPipeline::SetFxSpecTexture | CCustomCarEnvMapPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomCarEnvMapPipeline`

```mermaid
classDiagram
    class CCustomCarEnvMapPipeline {
        undefined ?
        DuplicateCustomEnvMapPipeMaterialData()
        PreRenderUpdate()
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
    }
    note "No inheritance relations found"
```

