# Function: `SetCarPlateMatAfterUpgradeCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8fbc` |
| **Signature** | `RpMaterial * SetCarPlateMatAfterUpgradeCB(RpMaterial * pMaterial, void * pData)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x7c8fbc` .. `0x7c908b` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:468
DWARF DIE: 121a1f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c8fbc
 * Signature: RpMaterial * SetCarPlateMatAfterUpgradeCB(RpMaterial * pMaterial, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: RpGeometryReplaceOldMaterialWithNewMaterial @ 0x326a10 | (global)
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: void * | void
 * TYPE: RwChar * | RwChar
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* CustomCarPlateMgr.cpp:468
   DWARF DIE: 121a1f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * SetCarPlateMatAfterUpgradeCB(RpMaterial *pMaterial,void *pData)

{
  RwChar *__s2;
  int iVar1;
  uint uVar2;
  
                    /* Unresolved local var: RwTexture * pTexture@[???]
                       Unresolved local var: RpGeometry * pGeometry@[???] */
  if (pMaterial->texture != (RwTexture *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char * pName@[???] */
    __s2 = pMaterial->texture->name;
    iVar1 = strcasecmp("carplate",(char *)__s2);
    if (iVar1 == 0) {
      RpGeometryReplaceOldMaterialWithNewMaterial(pData,pMaterial,pPlateMaterial);
    }
    else {
      iVar1 = strcasecmp("carpback",(char *)__s2);
      if (iVar1 == 0) {
        uVar2 = (uint)currentCarPlateDesign;
                    /* Begin: inline RpMaterial * SetupMaterialPlatebackTexture(RpMaterial *
                       pMaterial, uint8 plateDesign) */
        if (currentCarPlateDesign == 0xff) {
                    /* Begin: inline uint8 GetMapRegionPlateDesign(void)
                       Unresolved local var: uint8 plateDesign@[???] */
          if ((int)CWeather::WeatherRegion - 1U < 4) {
            uVar2 = 0x1010002 >> (ulong)(((int)CWeather::WeatherRegion - 1U) * 8 & 0x1f);
          }
          else {
            uVar2 = 0;
          }
        }
        RpMaterialSetTexture(pMaterial,CCustomCarPlateMgr::pPlatebackTexTab[uVar2 & 0xff]);
      }
    }
  }
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 1 | `0x7c8fd0` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c8fd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7c8fd8` | **CBRANCH** | `` | `(ram, 0x7c9078, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7c8fdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c8fec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000033, 8), (unique, 0x10000063, 8)` | Direct function call |
| 6 | `0x7c8fec` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c8fec` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c8fec` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c8fec` | **COPY** | `(unique, 0x10000033, 8)` | `(const, 0x863526, 8)` | Direct copy/assignment of a value |
| 10 | `0x7c8fec` | **CAST** | `(unique, 0x10000063, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x7c8ff0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x7c8ff0` | **CBRANCH** | `` | `(ram, 0x7c9044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7c9000` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000003b, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 14 | `0x7c9000` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c9000` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c9000` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c9000` | **COPY** | `(unique, 0x1000003b, 8)` | `(const, 0x86352f, 8)` | Direct copy/assignment of a value |
| 18 | `0x7c9000` | **CAST** | `(unique, 0x1000006b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x7c9004` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x7c9004` | **CBRANCH** | `` | `(ram, 0x7c9078, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7c900c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xdc7ed0, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7c9010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdc7ed0, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 23 | `0x7c9014` | **CBRANCH** | `` | `(ram, 0x7c9060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7c9024` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x7c9024` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xe216f6, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x7c902c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 27 | `0x7c902c` | **CBRANCH** | `` | `(ram, 0x7c905c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7c9034` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Integer multiplication |
| 29 | `0x7c903c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 30 | `0x7c903c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x7c903c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x1010002, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 32 | `0x7c9040` | **BRANCH** | `` | `(ram, 0x7c9060, 1)` | Unconditional jump to target address |
| 33 | `0x7c9054` | **CALL** | `` | `(ram, 0x326a10, 8), (register, 0x4008, 8), (register, 0x4000, 8), (ra...` | Direct function call |
| 34 | `0x7c9054` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c9054` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c9054` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c9058` | **BRANCH** | `` | `(ram, 0x7c9078, 1)` | Unconditional jump to target address |
| 38 | `0x7c905c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x7c9060` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x50400, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7c9068` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 41 | `0x7c9070` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x7c9070` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x7c9070` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xdc7e98, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7c9070` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7c9074` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 46 | `0x7c9074` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c9074` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7c9074` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7c9078` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 50 | `0x7c9078` | **MULTIEQUAL** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7c9078` | **MULTIEQUAL** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7c9078` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7c9088` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 54 | `0x7c9088` | **COPY** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1)` | Direct copy/assignment of a value |
| 55 | `0x7c9088` | **COPY** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8)` | Direct copy/assignment of a value |
| 56 | `0x7c9088` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMaterial | (register, 0x4000, 8) | ? | — | 121 | 369 | 248 |
| pData | (register, 0x4008, 8) | ? | — | 148 | 148 | 0 |
| __s2 | (unique, 0x23700, 8) | ? | — | 371 | 373 | 2 |
| uVar2 | (unique, 0x50400, 4) | ? | — | 106 | 317 | 211 |
| uVar2 | (register, 0x4040, 4) | ? | — | 112 | 317 | 205 |
| uVar2 | (register, 0x4040, 4) | ? | — | 64 | 317 | 253 |
| uVar2 | (register, 0x4040, 4) | ? | — | 317 | 318 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 45 | 46 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 58 | 59 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMaterial | RpMaterial * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x7c9060 | INT_AND@0x7c9068 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c8fbc | — |
| block_1 | BlockNode | B1 | 0x7c8fdc | — |
| block_2 | BlockNode | B2 | 0x7c9044 | — |
| block_3 | BlockNode | B3 | 0x7c8ff4 | — |
| block_4 | BlockNode | B4 | 0x7c9008 | — |
| block_5 | BlockNode | B5 | 0x7c9018 | — |
| block_6 | BlockNode | B6 | 0x7c905c | — |
| block_7 | BlockNode | B7 | 0x7c9030 | — |
| block_8 | BlockNode | B8 | 0x7c9060 | — |
| block_9 | BlockNode | B9 | 0x7c9078 | — |
| stmt_0 | StmtNode | load | 0x7c8fd0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c8fd0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c8fd8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7c8fd8 | 3 |
| expr_7 | ExprNode | None (ram, 0x7c9078, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c8fdc | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7c8fec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000033, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7c8fec | 6 |
| expr_13 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c8fec | 7 |
| expr_15 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c8fec | 8 |
| expr_17 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c8fec | 9 |
| expr_19 | ExprNode | (unique, 0x10000033, 8) (const, 0x863526, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c8fec | 10 |
| expr_21 | ExprNode | (unique, 0x10000063, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c8ff0 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7c8ff0 | 12 |
| expr_25 | ExprNode | None (ram, 0x7c9044, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7c9000 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000003b, 8), (unique, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x7c9000 | 14 |
| expr_29 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c9000 | 15 |
| expr_31 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c9000 | 16 |
| expr_33 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c9000 | 17 |
| expr_35 | ExprNode | (unique, 0x1000003b, 8) (const, 0x86352f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c9000 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c9004 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7c9004 | 20 |
| expr_41 | ExprNode | None (ram, 0x7c9078, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c900c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (ram, 0xdc7ed0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c9010 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xdc7ed0, 1), (const, 0xff, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x7c9014 | 23 |
| expr_47 | ExprNode | None (ram, 0x7c9060, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c9024 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c9024 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (ram, 0xe216f6, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c902c | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7c902c | 27 |
| expr_55 | ExprNode | None (ram, 0x7c905c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c9034 | 28 |
| expr_57 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c903c | 29 |
| expr_59 | ExprNode | (unique, 0x50000, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c903c | 30 |
| expr_61 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c903c | 31 |
| expr_63 | ExprNode | (unique, 0x50400, 4) (const, 0x1010002, 4), (unique, 0x50200, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7c9040 | 32 |
| expr_65 | ExprNode | None (ram, 0x7c9060, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7c9054 | 33 |
| expr_67 | ExprNode | None (ram, 0x326a10, 8), (register, 0x4008, 8), (register, 0x4000, 8), (ram, ... | — | — |
| stmt_68 | StmtNode | assignment | 0x7c9054 | 34 |
| expr_69 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (const, 0x94, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c9054 | 35 |
| expr_71 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (const, 0x94, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c9054 | 36 |
| expr_73 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x94, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7c9058 | 37 |
| expr_75 | ExprNode | None (ram, 0x7c9078, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c905c | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c9060 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x50400, 4), (register,... | — | — |
| stmt_80 | StmtNode | assignment | 0x7c9068 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c9070 | 41 |
| expr_83 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_84 | StmtNode | load | 0x7c9070 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c9070 | 43 |
| expr_87 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xdc7e98, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c9070 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_90 | StmtNode | call | 0x7c9074 | 45 |
| expr_91 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c9074 | 46 |
| expr_93 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (const, 0x79, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c9074 | 47 |
| expr_95 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (const, 0x79, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c9074 | 48 |
| expr_97 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x79, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c9078 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c9078 | 50 |
| expr_101 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1)... | — | — |
| stmt_102 | StmtNode | assignment | 0x7c9078 | 51 |
| expr_103 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8)... | — | — |
| stmt_104 | StmtNode | assignment | 0x7c9078 | 52 |
| expr_105 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)... | — | — |
| stmt_106 | StmtNode | return | 0x7c9088 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c9088 | 54 |
| expr_109 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c9088 | 55 |
| expr_111 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c9088 | 56 |
| expr_113 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c8fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 1 | 0x7c8fd0 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7c8fd8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7c8fd8 | if ((unique, 0x31600, 1)) goto (ram, 0x7c9078, 1) |  | (ram, 0x7c9078, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7c8fdc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7c8fec | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000033, 8), (unique, 0x10000063, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000033, 8), (unique, 0x10000063, 8) | inferred |
| 6 | 0x7c8fec | (ram, 0xdc7ed0, 1) = indirect((ram, 0xdc7ed0, 1), (const, 0x2d, 4)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (const, 0x2d, 4) | inferred |
| 7 | 0x7c8fec | (ram, 0xdc7ed8, 8) = indirect((ram, 0xdc7ed8, 8), (const, 0x2d, 4)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (const, 0x2d, 4) | inferred |
| 8 | 0x7c8fec | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x2d, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x2d, 4) | inferred |
| 9 | 0x7c8fec | (unique, 0x10000033, 8) = copy((const, 0x863526, 8)) | (unique, 0x10000033, 8) | (const, 0x863526, 8) | inferred |
| 10 | 0x7c8fec | (unique, 0x10000063, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000063, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x7c8ff0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7c8ff0 | if ((unique, 0x31500, 1)) goto (ram, 0x7c9044, 1) |  | (ram, 0x7c9044, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x7c9000 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000003b, 8), (unique, 0x1000006b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000003b, 8), (unique, 0x1000006b, 8) | inferred |
| 14 | 0x7c9000 | (ram, 0xdc7ed0, 1) = indirect((ram, 0xdc7ed0, 1), (const, 0x3a, 4)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (const, 0x3a, 4) | inferred |
| 15 | 0x7c9000 | (ram, 0xdc7ed8, 8) = indirect((ram, 0xdc7ed8, 8), (const, 0x3a, 4)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x7c9000 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3a, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3a, 4) | inferred |
| 17 | 0x7c9000 | (unique, 0x1000003b, 8) = copy((const, 0x86352f, 8)) | (unique, 0x1000003b, 8) | (const, 0x86352f, 8) | inferred |
| 18 | 0x7c9000 | (unique, 0x1000006b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000006b, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7c9004 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x7c9004 | if ((unique, 0x31300, 1)) goto (ram, 0x7c9078, 1) |  | (ram, 0x7c9078, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x7c900c | (register, 0x4040, 4) = int_zext((ram, 0xdc7ed0, 1)) | (register, 0x4040, 4) | (ram, 0xdc7ed0, 1) | inferred |
| 22 | 0x7c9010 | (register, 0x108, 1) = int_equal((ram, 0xdc7ed0, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (ram, 0xdc7ed0, 1), (const, 0xff, 1) | inferred |
| 23 | 0x7c9014 | if ((register, 0x108, 1)) goto (ram, 0x7c9060, 1) |  | (ram, 0x7c9060, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7c9024 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 25 | 0x7c9024 | (register, 0x4040, 4) = int_sext((ram, 0xe216f6, 2)) | (register, 0x4040, 4) | (ram, 0xe216f6, 2) | inferred |
| 26 | 0x7c902c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 27 | 0x7c902c | if ((unique, 0x1d00, 1)) goto (ram, 0x7c905c, 1) |  | (ram, 0x7c905c, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x7c9034 | (unique, 0x4fd00, 4) = int_mult((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 29 | 0x7c903c | (unique, 0x50000, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 30 | 0x7c903c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 31 | 0x7c903c | (unique, 0x50400, 4) = int_right((const, 0x1010002, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x1010002, 4), (unique, 0x50200, 8) | inferred |
| 32 | 0x7c9040 | branch((ram, 0x7c9060, 1)) |  | (ram, 0x7c9060, 1) | inferred |
| 33 | 0x7c9054 | (ram, 0x326a10, 8)((register, 0x4008, 8), (register, 0x4000, 8), (ram, 0xdc7ed8, 8)) |  | (ram, 0x326a10, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 34 | 0x7c9054 | (ram, 0xdc7ed0, 1) = indirect((ram, 0xdc7ed0, 1), (const, 0x94, 4)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (const, 0x94, 4) | inferred |
| 35 | 0x7c9054 | (ram, 0xdc7ed8, 8) = indirect((ram, 0xdc7ed8, 8), (const, 0x94, 4)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (const, 0x94, 4) | inferred |
| 36 | 0x7c9054 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x94, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x94, 4) | inferred |
| 37 | 0x7c9058 | branch((ram, 0x7c9078, 1)) |  | (ram, 0x7c9078, 1) | inferred |
| 38 | 0x7c905c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x7c9060 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x50400, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x50400, 4), (register, 0x4040, 4) | inferred |
| 40 | 0x7c9068 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 41 | 0x7c9070 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 42 | 0x7c9070 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x7c9070 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7e98, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xdc7e98, 8) | inferred |
| 44 | 0x7c9070 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 45 | 0x7c9074 | (ram, 0x318fe0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x7c9074 | (ram, 0xdc7ed0, 1) = indirect((ram, 0xdc7ed0, 1), (const, 0x79, 4)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (const, 0x79, 4) | inferred |
| 47 | 0x7c9074 | (ram, 0xdc7ed8, 8) = indirect((ram, 0xdc7ed8, 8), (const, 0x79, 4)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (const, 0x79, 4) | inferred |
| 48 | 0x7c9074 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x79, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x79, 4) | inferred |
| 49 | 0x7c9078 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x7c9078 | (ram, 0xdc7ed0, 1) = phi((ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0... | inferred |
| 51 | 0x7c9078 | (ram, 0xdc7ed8, 8) = phi((ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0... | inferred |
| 52 | 0x7c9078 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 53 | 0x7c9088 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x7c9088 | (ram, 0xdc7ed0, 1) = copy((ram, 0xdc7ed0, 1)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1) | inferred |
| 55 | 0x7c9088 | (ram, 0xdc7ed8, 8) = copy((ram, 0xdc7ed8, 8)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8) | inferred |
| 56 | 0x7c9088 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8fbc\n0x7c8fd8"]
    BB1["Block 1\n0x7c8fdc\n0x7c8ff0"]
    BB2["Block 2\n0x7c9044\n0x7c9058"]
    BB3["Block 3\n0x7c8ff4\n0x7c9004"]
    BB4["Block 4\n0x7c9008\n0x7c9014"]
    BB5["Block 5\n0x7c9018\n0x7c902c"]
    BB6["Block 6\n0x7c905c\n0x7c905c"]
    BB7["Block 7\n0x7c9030\n0x7c9040"]
    BB8["Block 8\n0x7c9060\n0x7c9074"]
    BB9["Block 9\n0x7c9078\n0x7c9088"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8fbc | 0x7c8fd8 | 0 | 2 |
| 1 | 0x7c8fdc | 0x7c8ff0 | 1 | 2 |
| 2 | 0x7c9044 | 0x7c9058 | 1 | 1 |
| 3 | 0x7c8ff4 | 0x7c9004 | 1 | 2 |
| 4 | 0x7c9008 | 0x7c9014 | 1 | 2 |
| 5 | 0x7c9018 | 0x7c902c | 1 | 2 |
| 6 | 0x7c905c | 0x7c905c | 1 | 1 |
| 7 | 0x7c9030 | 0x7c9040 | 1 | 1 |
| 8 | 0x7c9060 | 0x7c9074 | 3 | 1 |
| 9 | 0x7c9078 | 0x7c9088 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8fbc\n0x7c8fdb"]
    BB1["Block 1\n0x7c8fdc\n0x7c8ff3"]
    BB2["Block 2\n0x7c8ff4\n0x7c9007"]
    BB3["Block 3\n0x7c9008\n0x7c9017"]
    BB4["Block 4\n0x7c9018\n0x7c902f"]
    BB5["Block 5\n0x7c9030\n0x7c9043"]
    BB6["Block 6\n0x7c9044\n0x7c905b"]
    BB7["Block 7\n0x7c905c\n0x7c905f"]
    BB8["Block 8\n0x7c9060\n0x7c9077"]
    BB9["Block 9\n0x7c9078\n0x7c908b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c8fbc | 0x7c8fdb | 8 |
| 1 | 0x7c8fdc | 0x7c8ff3 | 6 |
| 2 | 0x7c8ff4 | 0x7c9007 | 5 |
| 3 | 0x7c9008 | 0x7c9017 | 4 |
| 4 | 0x7c9018 | 0x7c902f | 6 |
| 5 | 0x7c9030 | 0x7c9043 | 5 |
| 6 | 0x7c9044 | 0x7c905b | 6 |
| 7 | 0x7c905c | 0x7c905f | 1 |
| 8 | 0x7c9060 | 0x7c9077 | 6 |
| 9 | 0x7c9078 | 0x7c908b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMaterial | RpMaterial * |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x326a10, 8) |
| call_arg | callee: (ram, 0x318fe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetCarPlateMatAfterUpgradeCB["SetCarPlateMatAfterUpgradeCB"]
    strcasecmp_callee["strcasecmp"]
    SetCarPlateMatAfterUpgradeCB -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetCarPlateMatAfterUpgradeCB -->|"call"| strcasecmp_callee
    RpGeometryReplaceOldMaterialWithNewMaterial_callee["RpGeometryReplaceOldMaterialWithNewMaterial"]
    SetCarPlateMatAfterUpgradeCB -->|"call"| RpGeometryReplaceOldMaterialWithNewMaterial_callee
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    SetCarPlateMatAfterUpgradeCB -->|"call"| RpMaterialSetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x7c8fec` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x7c9000` | No | Yes | strcasecmp |
| `RpGeometryReplaceOldMaterialWithNewMaterial` | `—` | `0x326a10` | `0x7c9054` | No | Yes | RpGeometryReplaceOldMaterialWithNewMaterial |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x7c9074` | No | Yes | RpMaterialSetTexture |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8861f8` | — | — | INDIRECTION | No | Yes |
| `0x909690` | — | — | DATA | No | Yes |
| `0x7c89fc` | SetCustomCarPlateAfterUpgradeCB | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | SetCarPlateMatAfterUpgradeCB | — | WRITE | Yes | Yes |
