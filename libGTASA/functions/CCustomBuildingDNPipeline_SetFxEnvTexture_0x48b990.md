# Function: `SetFxEnvTexture`

> **Qualified Name:** `CCustomBuildingDNPipeline::SetFxEnvTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b990` |
| **Signature** | `void SetFxEnvTexture(RpMaterial * pMaterial, RwTexture * fxTexture)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingDNPipeline` |
| **Class** | `CCustomBuildingDNPipeline` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x48b990` .. `0x48ba03` |

## Function Metadata

**Comment:**

CustomBuildingDNPipeline.cpp:566
DWARF DIE: 4504dc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b990
 * Qualified namespace: CCustomBuildingDNPipeline
 * Class / struct (namespace): CCustomBuildingDNPipeline
 * Signature: void SetFxEnvTexture(RpMaterial * pMaterial, RwTexture * fxTexture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DuplicateCustomEnvMapPipeMaterialData @ 0x323ff0 | CCustomCarEnvMapPipeline
 * TYPE: CustomEnvMapPipeMaterialData * | CustomEnvMapPipeMaterialData
 * TYPE: RwTexture * | RwTexture
 * TYPE: RpMaterial * | RpMaterial
 */

/* CustomBuildingDNPipeline.cpp:566
   DWARF DIE: 4504dc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCustomBuildingDNPipeline::SetFxEnvTexture(RpMaterial *pMaterial,RwTexture *fxTexture)

{
  CustomEnvMapPipeMaterialData *pCVar1;
  
                    /* Unresolved local var: CustomEnvMapPipeMaterialData * pData@[???]
                       Unresolved local var: RwTexture * pTexture@[???] */
  pCVar1 = CCustomCarEnvMapPipeline::DuplicateCustomEnvMapPipeMaterialData
                     ((CustomEnvMapPipeMaterialData **)
                      ((long)&pMaterial->texture +
                      (long)CCustomCarEnvMapPipeline::ms_envMapPluginOffset));
  if (pCVar1 == (CustomEnvMapPipeMaterialData *)0x0) {
    return;
  }
  if (fxTexture == (RwTexture *)0x0) {
                    /* Begin: inline RwTexture * GetFXMatEnvTexture(RpMaterial * pMaterial)
                       Unresolved local var: RwTexture * envTexture@[???] */
    if (pMaterial == (RpMaterial *)0x0) {
      pCVar1->pEnvTexture = (RwTexture *)0x0;
      return;
    }
    fxTexture = *(RwTexture **)
                 (*(long *)((long)&pMaterial->texture + (long)MatFXMaterialDataOffset) + 8);
    pCVar1->pEnvTexture = fxTexture;
    if (fxTexture == (RwTexture *)0x0) {
      return;
    }
  }
  else {
    pCVar1->pEnvTexture = fxTexture;
  }
  *(undefined2 *)&fxTexture->filterAddressing = 0x1102;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b9ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95ebc0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x48b9b0` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x48b9b0` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (register, 0x4040, 8)` | Integer addition |
| 3 | `0x48b9b0` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x1000000a, 8)` | Type cast without changing bit representation |
| 4 | `0x48b9b0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 5 | `0x48b9b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323ff0, 8), (unique, 0x24100, 8)` | Direct function call |
| 6 | `0x48b9b4` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x48b9b4` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x48b9b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x48b9b8` | **CBRANCH** | `` | `(ram, 0x48b9cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48b9bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x48b9bc` | **CBRANCH** | `` | `(ram, 0x48b9d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x48b9c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 13 | `0x48b9c0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48b9c0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48b9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x48b9c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4008, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x48b9c4` | **MULTIEQUAL** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x48b9c4` | **MULTIEQUAL** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (ram, 0x994740, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x48b9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x1102, 2)` | Store value to memory address |
| 20 | `0x48b9c8` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x48b9c8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x48b9c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48b9c8` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 24 | `0x48b9cc` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 25 | `0x48b9cc` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 26 | `0x48b9d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 27 | `0x48b9d4` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 28 | `0x48b9d4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 29 | `0x48b9d4` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 30 | `0x48b9d4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 31 | `0x48b9d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x48b9d4` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 33 | `0x48b9d4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 34 | `0x48b9d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x48b9d4` | **COPY** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4)` | Direct copy/assignment of a value |
| 36 | `0x48b9d4` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |
| 37 | `0x48b9d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x48b9d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x48b9d8` | **CBRANCH** | `` | `(ram, 0x48b9fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x48b9e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x48b9e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x48b9e8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x48b9e8` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (register, 0x4040, 8)` | Integer addition |
| 44 | `0x48b9e8` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 45 | `0x48b9e8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 46 | `0x48b9ec` | **INT_ADD** | `(unique, 0x1000006a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 47 | `0x48b9ec` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x48b9ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 49 | `0x48b9f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8)` | Store value to memory address |
| 50 | `0x48b9f0` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x48b9f0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x48b9f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x48b9f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x48b9f4` | **CBRANCH** | `` | `(ram, 0x48b9c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x48b9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x48b9fc` | **INDIRECT** | `(ram, 0x95ebc0, 4)` | `(ram, 0x95ebc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x48b9fc` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x48b9fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| LOAD | Load value from memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 35 | 150 | 115 |
| fxTexture | (register, 0x4008, 8) | ? | — | 38 | 117 | 79 |
| fxTexture | (register, 0x4098, 8) | ? | — | 117 | 146 | 29 |
| fxTexture | (register, 0x4098, 8) | ? | — | 75 | 117 | 42 |
| pMaterial | (register, 0x4000, 8) | ? | — | 61 | 147 | 86 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fxTexture | RwTexture * | 3 |
| pMaterial | RpMaterial * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fxTexture | (register, 0x4098, 8) | 0x48b9c4 | PTRSUB@0x48b9c8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b990 | — |
| block_1 | BlockNode | B1 | 0x48b9cc | — |
| block_2 | BlockNode | B2 | 0x48b9bc | — |
| block_3 | BlockNode | B3 | 0x48b9d8 | — |
| block_4 | BlockNode | B4 | 0x48b9cc | — |
| block_5 | BlockNode | B5 | 0x48b9dc | — |
| block_6 | BlockNode | B6 | 0x48b9cc | — |
| block_7 | BlockNode | B7 | 0x48b9c0 | — |
| block_8 | BlockNode | B8 | 0x48b9c4 | — |
| stmt_0 | StmtNode | assignment | 0x48b9ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95ebc0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b9b0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x48b9b0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48b9b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x1000000a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48b9b0 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000052, 8) | — | — |
| stmt_10 | StmtNode | call | 0x48b9b4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x323ff0, 8), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48b9b4 | 6 |
| expr_13 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48b9b4 | 7 |
| expr_15 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48b9b8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x48b9b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x48b9cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48b9bc | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x48b9bc | 11 |
| expr_23 | ExprNode | None (ram, 0x48b9d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | store | 0x48b9c0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48b9c0 | 13 |
| expr_27 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48b9c0 | 14 |
| expr_29 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x29, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48b9c0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48b9c4 | 16 |
| expr_33 | ExprNode | (register, 0x4098, 8) (register, 0x4008, 8), (register, 0x4098, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48b9c4 | 17 |
| expr_35 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x48b9c4 | 18 |
| expr_37 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (ram, 0x994740, 4) | — | — |
| stmt_38 | StmtNode | store | 0x48b9c8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x1102, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x48b9c8 | 20 |
| expr_41 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x2d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x48b9c8 | 21 |
| expr_43 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x2d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x48b9c8 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x60, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48b9c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000072, 8) (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x48b9cc | 24 |
| expr_49 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48b9cc | 25 |
| expr_51 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_52 | StmtNode | return | 0x48b9d4 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48b9d4 | 27 |
| expr_55 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48b9d4 | 28 |
| expr_57 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48b9d4 | 29 |
| expr_59 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48b9d4 | 30 |
| expr_61 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_62 | StmtNode | return | 0x48b9d4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48b9d4 | 32 |
| expr_65 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x48b9d4 | 33 |
| expr_67 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_68 | StmtNode | return | 0x48b9d4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48b9d4 | 35 |
| expr_71 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48b9d4 | 36 |
| expr_73 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |
| stmt_74 | StmtNode | return | 0x48b9d4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48b9d8 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x48b9d8 | 39 |
| expr_79 | ExprNode | None (ram, 0x48b9fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x48b9e4 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_82 | StmtNode | load | 0x48b9e8 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48b9e8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48b9e8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x48b9e8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x1000002a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x48b9e8 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000062, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48b9ec | 46 |
| expr_93 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x48b9ec | 47 |
| expr_95 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x48b9ec | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_98 | StmtNode | store | 0x48b9f0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x48b9f0 | 50 |
| expr_101 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x4d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48b9f0 | 51 |
| expr_103 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x4d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48b9f0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x48b9f4 | 53 |
| expr_107 | ExprNode | (unique, 0x31400, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x48b9f4 | 54 |
| expr_109 | ExprNode | None (ram, 0x48b9c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_110 | StmtNode | store | 0x48b9fc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48b9fc | 56 |
| expr_113 | ExprNode | (ram, 0x95ebc0, 4) (ram, 0x95ebc0, 4), (const, 0x53, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48b9fc | 57 |
| expr_115 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x53, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48b9fc | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b9ac | (register, 0x4040, 8) = int_sext((ram, 0x95ebc0, 4)) | (register, 0x4040, 8) | (ram, 0x95ebc0, 4) | inferred |
| 1 | 0x48b9b0 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x48b9b0 | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (register, 0x4040, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (register, 0x4040, 8) | exact |
| 3 | 0x48b9b0 | (unique, 0x1000004a, 8) = cast((unique, 0x1000000a, 8)) | (unique, 0x1000004a, 8) | (unique, 0x1000000a, 8) | inferred |
| 4 | 0x48b9b0 | (unique, 0x24100, 8) = cast((unique, 0x10000052, 8)) | (unique, 0x24100, 8) | (unique, 0x10000052, 8) | inferred |
| 5 | 0x48b9b4 | (register, 0x4000, 8) = (ram, 0x323ff0, 8)((unique, 0x24100, 8)) | (register, 0x4000, 8) | (ram, 0x323ff0, 8), (unique, 0x24100, 8) | inferred |
| 6 | 0x48b9b4 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x23, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x23, 4) | inferred |
| 7 | 0x48b9b4 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x23, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x23, 4) | inferred |
| 8 | 0x48b9b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48b9b8 | if ((unique, 0x31600, 1)) goto (ram, 0x48b9cc, 1) |  | (ram, 0x48b9cc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x48b9bc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x48b9bc | if ((unique, 0x31600, 1)) goto (ram, 0x48b9d8, 1) |  | (ram, 0x48b9d8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x48b9c0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 13 | 0x48b9c0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x29, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x29, 4) | inferred |
| 14 | 0x48b9c0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x29, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x29, 4) | inferred |
| 15 | 0x48b9c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x48b9c4 | (register, 0x4098, 8) = phi((register, 0x4008, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4008, 8), (register, 0x4098, 8) | inferred |
| 17 | 0x48b9c4 | (ram, 0x95ebc0, 4) = phi((ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (ram, 0x95ebc0, 4) | inferred |
| 18 | 0x48b9c4 | (ram, 0x994740, 4) = phi((ram, 0x994740, 4), (ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (ram, 0x994740, 4) | inferred |
| 19 | 0x48b9c8 | *((unique, 0x10000072, 8)) = (const, 0x1102, 2) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x1102, 2) | exact |
| 20 | 0x48b9c8 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x2d, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x2d, 4) | inferred |
| 21 | 0x48b9c8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x2d, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x2d, 4) | inferred |
| 22 | 0x48b9c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x60, 8) | inferred |
| 23 | 0x48b9c8 | (unique, 0x10000072, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000072, 8) | (unique, 0xbe00, 8) | inferred |
| 24 | 0x48b9cc | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 25 | 0x48b9cc | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 26 | 0x48b9d4 | return  |  | (const, 0x0, 8) | inferred |
| 27 | 0x48b9d4 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 28 | 0x48b9d4 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 29 | 0x48b9d4 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 30 | 0x48b9d4 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 31 | 0x48b9d4 | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x48b9d4 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 33 | 0x48b9d4 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 34 | 0x48b9d4 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x48b9d4 | (ram, 0x95ebc0, 4) = copy((ram, 0x95ebc0, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4) | inferred |
| 36 | 0x48b9d4 | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |
| 37 | 0x48b9d4 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x48b9d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x48b9d8 | if ((unique, 0x31600, 1)) goto (ram, 0x48b9fc, 1) |  | (ram, 0x48b9fc, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x48b9e4 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 41 | 0x48b9e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x48b9e8 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x48b9e8 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (register, 0x4040, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (register, 0x4040, 8) | exact |
| 44 | 0x48b9e8 | (unique, 0x1000005a, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x1000005a, 8) | (unique, 0x1000002a, 8) | inferred |
| 45 | 0x48b9e8 | (unique, 0xe300, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xe300, 8) | (unique, 0x10000062, 8) | inferred |
| 46 | 0x48b9ec | (unique, 0x1000006a, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000006a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 47 | 0x48b9ec | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x48b9ec | (unique, 0xc200, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006a, 8) | inferred |
| 49 | 0x48b9f0 | *((unique, 0xc200, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | exact |
| 50 | 0x48b9f0 | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x4d, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x4d, 4) | inferred |
| 51 | 0x48b9f0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x4d, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x4d, 4) | inferred |
| 52 | 0x48b9f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 53 | 0x48b9f4 | (unique, 0x31400, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 54 | 0x48b9f4 | if ((unique, 0x31400, 1)) goto (ram, 0x48b9c4, 1) |  | (ram, 0x48b9c4, 1), (unique, 0x31400, 1) | inferred |
| 55 | 0x48b9fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 56 | 0x48b9fc | (ram, 0x95ebc0, 4) = indirect((ram, 0x95ebc0, 4), (const, 0x53, 4)) | (ram, 0x95ebc0, 4) | (ram, 0x95ebc0, 4), (const, 0x53, 4) | inferred |
| 57 | 0x48b9fc | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x53, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x53, 4) | inferred |
| 58 | 0x48b9fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x48b990\n0x48b9b8"]
    BB1["Block 1\n0x48b9cc\n0x48b9d4"]
    BB2["Block 2\n0x48b9bc\n0x48b9bc"]
    BB3["Block 3\n0x48b9d8\n0x48b9d8"]
    BB4["Block 4\n0x48b9cc\n0x48ba00"]
    BB5["Block 5\n0x48b9dc\n0x48b9f4"]
    BB6["Block 6\n0x48b9cc\n0x48b9d4"]
    BB7["Block 7\n0x48b9c0\n0x48b9c0"]
    BB8["Block 8\n0x48b9c4\n0x48b9d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b990 | 0x48b9b8 | 0 | 2 |
| 1 | 0x48b9cc | 0x48b9d4 | 1 | 0 |
| 2 | 0x48b9bc | 0x48b9bc | 1 | 2 |
| 3 | 0x48b9d8 | 0x48b9d8 | 1 | 2 |
| 4 | 0x48b9cc | 0x48ba00 | 1 | 0 |
| 5 | 0x48b9dc | 0x48b9f4 | 1 | 2 |
| 6 | 0x48b9cc | 0x48b9d4 | 1 | 0 |
| 7 | 0x48b9c0 | 0x48b9c0 | 1 | 1 |
| 8 | 0x48b9c4 | 0x48b9d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x48b990\n0x48b9bb"]
    BB1["Block 1\n0x48b9bc\n0x48b9bf"]
    BB2["Block 2\n0x48b9c0\n0x48b9c3"]
    BB3["Block 3\n0x48b9c4\n0x48b9cb"]
    BB4["Block 4\n0x48b9cc\n0x48b9d7"]
    BB5["Block 5\n0x48b9d8\n0x48b9db"]
    BB6["Block 6\n0x48b9dc\n0x48b9f7"]
    BB7["Block 7\n0x48b9f8\n0x48b9fb"]
    BB8["Block 8\n0x48b9fc\n0x48ba03"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB4
    BB8 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b990 | 0x48b9bb | 11 |
| 1 | 0x48b9bc | 0x48b9bf | 1 |
| 2 | 0x48b9c0 | 0x48b9c3 | 1 |
| 3 | 0x48b9c4 | 0x48b9cb | 2 |
| 4 | 0x48b9cc | 0x48b9d7 | 3 |
| 5 | 0x48b9d8 | 0x48b9db | 1 |
| 6 | 0x48b9dc | 0x48b9f7 | 7 |
| 7 | 0x48b9f8 | 0x48b9fb | 1 |
| 8 | 0x48b9fc | 0x48ba03 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 0 | 6 |
| 2 | 7 |
| 2 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fxTexture | RwTexture * |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323ff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    SetFxEnvTexture["SetFxEnvTexture"]
    DuplicateCustomEnvMapPipeMaterialData_callee["DuplicateCustomEnvMapPipeMaterialData"]
    SetFxEnvTexture -->|"call"| DuplicateCustomEnvMapPipeMaterialData_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DuplicateCustomEnvMapPipeMaterialData` | `CCustomCarEnvMapPipeline` | `0x323ff0` | `0x48b9b4` | No | Yes | DuplicateCustomEnvMapPipeMaterialData |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870448` | — | — | INDIRECTION | No | Yes |
| `0x8ae848` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomBuildingDNPipeline::SetFxEnvTexture | CCustomBuildingDNPipeline | WRITE | Yes | Yes |

## Class Context: `CCustomBuildingDNPipeline`

```mermaid
classDiagram
    class CCustomBuildingDNPipeline {
        undefined ?
        ExtraVertColourPluginAttach()
        DestroyPipe()
        CustomPipeAtomicSetup()
        GetExtraVertColourPtr()
        CreatePipe()
    }
    note "No inheritance relations found"
```

