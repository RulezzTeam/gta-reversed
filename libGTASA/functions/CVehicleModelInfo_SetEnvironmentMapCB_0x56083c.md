# Function: `SetEnvironmentMapCB`

> **Qualified Name:** `CVehicleModelInfo::SetEnvironmentMapCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56083c` |
| **Signature** | `RpMaterial * SetEnvironmentMapCB(RpMaterial * pMaterial, void * pData)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x56083c` .. `0x5608b7` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:2659
DWARF DIE: 814e5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56083c
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RpMaterial * SetEnvironmentMapCB(RpMaterial * pMaterial, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMatFXMaterialGetEffects @ 0x323860 | (global)
 * CALLEE: RpMatFXMaterialSetEnvMapFrame @ 0x31f110 | (global)
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * CALLEE: RpMatFXMaterialSetEnvMapCoefficient @ 0x319760 | (global)
 * CALLEE: RpMatFXMaterialSetEffects @ 0x325160 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RpMatFXMaterialFlags | RpMatFXMaterialFlags
 * TYPE: void * | void
 */

/* WARNING: Enum "RpMatFXMaterialFlags": Some values do not have unique names */
/* VehicleModelInfo.cpp:2659
   DWARF DIE: 814e5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * CVehicleModelInfo::SetEnvironmentMapCB(RpMaterial *pMaterial,void *pData)

{
  RpMatFXMaterialFlags RVar1;
  
                    /* Unresolved local var: float coeff@[???] */
  if (pData == (void *)0xffff) {
    RpMatFXMaterialSetEffects(pMaterial,rpMATFXEFFECTNULL);
  }
  else {
    RVar1 = RpMatFXMaterialGetEffects(pMaterial);
    if (RVar1 == rpMATFXEFFECTENVMAP) {
      RpMatFXMaterialSetEnvMapFrame(pMaterial,pMatFxIdentityFrame);
      if (pMaterial->texture == (RwTexture *)0x0) {
        RpMaterialSetTexture(pMaterial,gpWhiteTexture);
      }
      RpMatFXMaterialSetEnvMapCoefficient(pMaterial,0.25);
    }
  }
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56084c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0xffff, 8)` | Integer equality comparison (==) |
| 1 | `0x560854` | **CBRANCH** | `` | `(ram, 0x5608a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x560858` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x323860, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x560858` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x560858` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x56085c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 6 | `0x560860` | **CBRANCH** | `` | `(ram, 0x5608a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x560870` | **CALL** | `` | `(ram, 0x31f110, 8), (register, 0x4000, 8), (ram, 0xc8eb68, 8)` | Direct function call |
| 8 | `0x560870` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x560870` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x560874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 11 | `0x560874` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x560878` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x560878` | **CBRANCH** | `` | `(ram, 0x560890, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x56088c` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (ram, 0xc8db38, 8)` | Direct function call |
| 15 | `0x56088c` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x56088c` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x560890` | **MULTIEQUAL** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x560890` | **MULTIEQUAL** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (ram, 0xc8db38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x560898` | **CALL** | `` | `(ram, 0x319760, 8), (register, 0x4000, 8), (const, 0x3e800000, 4)` | Direct function call |
| 20 | `0x560898` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x560898` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x56089c` | **BRANCH** | `` | `(ram, 0x5608a8, 1)` | Unconditional jump to target address |
| 23 | `0x5608a4` | **CALL** | `` | `(ram, 0x325160, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 24 | `0x5608a4` | **INDIRECT** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5608a4` | **INDIRECT** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5608a8` | **MULTIEQUAL** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5608a8` | **MULTIEQUAL** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8), (ram, 0xc8db38, 8), (ram, 0xc8db38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5608ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 29 | `0x5608b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x5608b4` | **COPY** | `(ram, 0xc8eb68, 8)` | `(ram, 0xc8eb68, 8)` | Direct copy/assignment of a value |
| 31 | `0x5608b4` | **COPY** | `(ram, 0xc8db38, 8)` | `(ram, 0xc8db38, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMaterial | (register, 0x4000, 8) | ? | — | 31 | 275 | 244 |
| RVar1 | (register, 0x4000, 4) | ? | — | 31 | 37 | 6 |
| pData | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaterial | RpMaterial * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56083c | — |
| block_1 | BlockNode | B1 | 0x5608a0 | — |
| block_2 | BlockNode | B2 | 0x560858 | — |
| block_3 | BlockNode | B3 | 0x560864 | — |
| block_4 | BlockNode | B4 | 0x56087c | — |
| block_5 | BlockNode | B5 | 0x560890 | — |
| block_6 | BlockNode | B6 | 0x5608a8 | — |
| stmt_0 | StmtNode | assignment | 0x56084c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0xffff, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x560854 | 1 |
| expr_3 | ExprNode | None (ram, 0x5608a0, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x560858 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x323860, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x560858 | 3 |
| expr_7 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x560858 | 4 |
| expr_9 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x56085c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x560860 | 6 |
| expr_13 | ExprNode | None (ram, 0x5608a8, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x560870 | 7 |
| expr_15 | ExprNode | None (ram, 0x31f110, 8), (register, 0x4000, 8), (ram, 0xc8eb68, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x560870 | 8 |
| expr_17 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x560870 | 9 |
| expr_19 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x31, 4) | — | — |
| stmt_20 | StmtNode | load | 0x560874 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x560874 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x560878 | 12 |
| expr_25 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x560878 | 13 |
| expr_27 | ExprNode | None (ram, 0x560890, 1), (unique, 0x31400, 1) | — | — |
| stmt_28 | StmtNode | call | 0x56088c | 14 |
| expr_29 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (ram, 0xc8db38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x56088c | 15 |
| expr_31 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x56088c | 16 |
| expr_33 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x560890 | 17 |
| expr_35 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x560890 | 18 |
| expr_37 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (ram, 0xc8db38, 8) | — | — |
| stmt_38 | StmtNode | call | 0x560898 | 19 |
| expr_39 | ExprNode | None (ram, 0x319760, 8), (register, 0x4000, 8), (const, 0x3e800000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x560898 | 20 |
| expr_41 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x560898 | 21 |
| expr_43 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x56089c | 22 |
| expr_45 | ExprNode | None (ram, 0x5608a8, 1) | — | — |
| stmt_46 | StmtNode | call | 0x5608a4 | 23 |
| expr_47 | ExprNode | None (ram, 0x325160, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5608a4 | 24 |
| expr_49 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5608a4 | 25 |
| expr_51 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5608a8 | 26 |
| expr_53 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5608a8 | 27 |
| expr_55 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8), (ram, 0xc8db38, 8), (ram, 0xc8db38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5608ac | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x5608b4 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5608b4 | 30 |
| expr_61 | ExprNode | (ram, 0xc8eb68, 8) (ram, 0xc8eb68, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5608b4 | 31 |
| expr_63 | ExprNode | (ram, 0xc8db38, 8) (ram, 0xc8db38, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56084c | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0xffff, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0xffff, 8) | inferred |
| 1 | 0x560854 | if ((register, 0x108, 1)) goto (ram, 0x5608a0, 1) |  | (ram, 0x5608a0, 1), (register, 0x108, 1) | inferred |
| 2 | 0x560858 | (register, 0x4000, 4) = (ram, 0x323860, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x323860, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x560858 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x1f, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x560858 | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x1f, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x56085c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 6 | 0x560860 | if ((register, 0x108, 1)) goto (ram, 0x5608a8, 1) |  | (ram, 0x5608a8, 1), (register, 0x108, 1) | inferred |
| 7 | 0x560870 | (ram, 0x31f110, 8)((register, 0x4000, 8), (ram, 0xc8eb68, 8)) |  | (ram, 0x31f110, 8), (register, 0x4000, 8), (ram, 0xc8eb68, 8) | inferred |
| 8 | 0x560870 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x31, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x31, 4) | inferred |
| 9 | 0x560870 | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x31, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x31, 4) | inferred |
| 10 | 0x560874 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 11 | 0x560874 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x560878 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x560878 | if ((unique, 0x31400, 1)) goto (ram, 0x560890, 1) |  | (ram, 0x560890, 1), (unique, 0x31400, 1) | inferred |
| 14 | 0x56088c | (ram, 0x318fe0, 8)((register, 0x4000, 8), (ram, 0xc8db38, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (ram, 0xc8db38, 8) | inferred |
| 15 | 0x56088c | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x3d, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x3d, 4) | inferred |
| 16 | 0x56088c | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x3d, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x3d, 4) | inferred |
| 17 | 0x560890 | (ram, 0xc8eb68, 8) = phi((ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | inferred |
| 18 | 0x560890 | (ram, 0xc8db38, 8) = phi((ram, 0xc8db38, 8), (ram, 0xc8db38, 8)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (ram, 0xc8db38, 8) | inferred |
| 19 | 0x560898 | (ram, 0x319760, 8)((register, 0x4000, 8), (const, 0x3e800000, 4)) |  | (ram, 0x319760, 8), (register, 0x4000, 8), (const, 0x3e800000, 4) | inferred |
| 20 | 0x560898 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x45, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x45, 4) | inferred |
| 21 | 0x560898 | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x45, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x45, 4) | inferred |
| 22 | 0x56089c | branch((ram, 0x5608a8, 1)) |  | (ram, 0x5608a8, 1) | inferred |
| 23 | 0x5608a4 | (ram, 0x325160, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x325160, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x5608a4 | (ram, 0xc8eb68, 8) = indirect((ram, 0xc8eb68, 8), (const, 0x56, 4)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (const, 0x56, 4) | inferred |
| 25 | 0x5608a4 | (ram, 0xc8db38, 8) = indirect((ram, 0xc8db38, 8), (const, 0x56, 4)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (const, 0x56, 4) | inferred |
| 26 | 0x5608a8 | (ram, 0xc8eb68, 8) = phi((ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8), (ram, 0xc8eb68, 8) | inferred |
| 27 | 0x5608a8 | (ram, 0xc8db38, 8) = phi((ram, 0xc8db38, 8), (ram, 0xc8db38, 8), (ram, 0xc8db38, 8)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8), (ram, 0xc8db38, 8), (ram, 0xc8db38, 8) | inferred |
| 28 | 0x5608ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x5608b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x5608b4 | (ram, 0xc8eb68, 8) = copy((ram, 0xc8eb68, 8)) | (ram, 0xc8eb68, 8) | (ram, 0xc8eb68, 8) | inferred |
| 31 | 0x5608b4 | (ram, 0xc8db38, 8) = copy((ram, 0xc8db38, 8)) | (ram, 0xc8db38, 8) | (ram, 0xc8db38, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x56083c\n0x560854"]
    BB1["Block 1\n0x5608a0\n0x5608a4"]
    BB2["Block 2\n0x560858\n0x560860"]
    BB3["Block 3\n0x560864\n0x560878"]
    BB4["Block 4\n0x56087c\n0x56088c"]
    BB5["Block 5\n0x560890\n0x56089c"]
    BB6["Block 6\n0x5608a8\n0x5608b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56083c | 0x560854 | 0 | 2 |
| 1 | 0x5608a0 | 0x5608a4 | 1 | 1 |
| 2 | 0x560858 | 0x560860 | 1 | 2 |
| 3 | 0x560864 | 0x560878 | 1 | 2 |
| 4 | 0x56087c | 0x56088c | 1 | 1 |
| 5 | 0x560890 | 0x56089c | 2 | 1 |
| 6 | 0x5608a8 | 0x5608b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x56083c\n0x560857"]
    BB1["Block 1\n0x560858\n0x560863"]
    BB2["Block 2\n0x560864\n0x56087b"]
    BB3["Block 3\n0x56087c\n0x56088f"]
    BB4["Block 4\n0x560890\n0x56089f"]
    BB5["Block 5\n0x5608a0\n0x5608a7"]
    BB6["Block 6\n0x5608a8\n0x5608b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56083c | 0x560857 | 7 |
| 1 | 0x560858 | 0x560863 | 3 |
| 2 | 0x560864 | 0x56087b | 6 |
| 3 | 0x56087c | 0x56088f | 5 |
| 4 | 0x560890 | 0x56089f | 4 |
| 5 | 0x5608a0 | 0x5608a7 | 2 |
| 6 | 0x5608a8 | 0x5608b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMaterial | RpMaterial * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323860, 8) |
| call_arg | callee: (ram, 0x31f110, 8) |
| call_arg | callee: (ram, 0x318fe0, 8) |
| call_arg | callee: (ram, 0x319760, 8) |
| call_arg | callee: (ram, 0x325160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetEnvironmentMapCB["SetEnvironmentMapCB"]
    RpMatFXMaterialGetEffects_callee["RpMatFXMaterialGetEffects"]
    SetEnvironmentMapCB -->|"call"| RpMatFXMaterialGetEffects_callee
    RpMatFXMaterialSetEnvMapFrame_callee["RpMatFXMaterialSetEnvMapFrame"]
    SetEnvironmentMapCB -->|"call"| RpMatFXMaterialSetEnvMapFrame_callee
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    SetEnvironmentMapCB -->|"call"| RpMaterialSetTexture_callee
    RpMatFXMaterialSetEnvMapCoefficient_callee["RpMatFXMaterialSetEnvMapCoefficient"]
    SetEnvironmentMapCB -->|"call"| RpMatFXMaterialSetEnvMapCoefficient_callee
    RpMatFXMaterialSetEffects_callee["RpMatFXMaterialSetEffects"]
    SetEnvironmentMapCB -->|"call"| RpMatFXMaterialSetEffects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMatFXMaterialGetEffects` | `—` | `0x323860` | `0x560858` | No | Yes | RpMatFXMaterialGetEffects |
| `RpMatFXMaterialSetEnvMapFrame` | `—` | `0x31f110` | `0x560870` | No | Yes | RpMatFXMaterialSetEnvMapFrame |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x56088c` | No | Yes | RpMaterialSetTexture |
| `RpMatFXMaterialSetEnvMapCoefficient` | `—` | `0x319760` | `0x560898` | No | Yes | RpMatFXMaterialSetEnvMapCoefficient |
| `RpMatFXMaterialSetEffects` | `—` | `0x325160` | `0x5608a4` | No | Yes | RpMatFXMaterialSetEffects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c198` | — | — | DATA | No | Yes |
| `0x875af0` | — | — | INDIRECTION | No | Yes |
| `0x8c4988` | — | — | DATA | No | Yes |
| `0x55f180` | CVehicleModelInfo::SetEnvironmentMapAtomicCB | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::SetEnvironmentMapCB | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
