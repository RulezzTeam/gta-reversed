# Function: `SetCarPlateMatCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8ecc` |
| **Signature** | `RpMaterial * SetCarPlateMatCB(RpMaterial * pMaterial, void * pData)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x7c8ecc` .. `0x7c8fbb` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:383
DWARF DIE: 121a11c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c8ecc
 * Signature: RpMaterial * SetCarPlateMatCB(RpMaterial * pMaterial, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: CreatePlateTexture @ 0x7c8b14 | CCustomCarPlateMgr
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: uint | uint
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: void * | void
 * TYPE: RwChar * | RwChar
 * TYPE: RwTexture * | RwTexture
 * TYPE: int | int
 */

/* CustomCarPlateMgr.cpp:383
   DWARF DIE: 121a11c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * SetCarPlateMatCB(RpMaterial *pMaterial,void *pData)

{
  RwChar *__s2;
  int iVar1;
  RwTexture *texture;
  uint uVar2;
  
                    /* Unresolved local var: char * pText@[???]
                       Unresolved local var: RwTexture * pTexture@[???] */
  if (pMaterial->texture != (RwTexture *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char * pName@[???] */
    __s2 = pMaterial->texture->name;
    iVar1 = strcasecmp("carplate",(char *)__s2);
    if (iVar1 == 0) {
      pPlateMaterial = pMaterial;
                    /* Begin: inline RpMaterial * SetupMaterialPlateTexture(RpMaterial * pMaterial,
                       char * PlateText, uint8 plateDesign)
                       Unresolved local var: RwTexture * newPlateTex@[???] */
      texture = CCustomCarPlateMgr::CreatePlateTexture(pData,currentCarPlateDesign);
      if (texture != (RwTexture *)0x0) {
        RpMaterialSetTexture(pMaterial,texture);
        RwTextureDestroy(texture);
      }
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
| 0 | `0x7c8ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 1 | `0x7c8ee0` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c8ee8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7c8ee8` | **CBRANCH** | `` | `(ram, 0x7c8fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7c8eec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c8efc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000046, 8), (unique, 0x1000007e, 8)` | Direct function call |
| 6 | `0x7c8efc` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c8efc` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c8efc` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c8efc` | **COPY** | `(unique, 0x10000046, 8)` | `(const, 0x863526, 8)` | Direct copy/assignment of a value |
| 10 | `0x7c8efc` | **CAST** | `(unique, 0x1000007e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x7c8f00` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x7c8f00` | **CBRANCH** | `` | `(ram, 0x7c8f54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7c8f10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000004e, 8), (unique, 0x10000086, 8)` | Direct function call |
| 14 | `0x7c8f10` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c8f10` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c8f10` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c8f10` | **COPY** | `(unique, 0x1000004e, 8)` | `(const, 0x86352f, 8)` | Direct copy/assignment of a value |
| 18 | `0x7c8f10` | **CAST** | `(unique, 0x10000086, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x7c8f14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x7c8f14` | **CBRANCH** | `` | `(ram, 0x7c8fa8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7c8f1c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xdc7ed0, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x7c8f20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdc7ed0, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 23 | `0x7c8f24` | **CBRANCH** | `` | `(ram, 0x7c8f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7c8f34` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 25 | `0x7c8f34` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xe216f6, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x7c8f3c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 27 | `0x7c8f3c` | **CBRANCH** | `` | `(ram, 0x7c8f8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7c8f44` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Integer multiplication |
| 29 | `0x7c8f4c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 30 | `0x7c8f4c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x7c8f4c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x1010002, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 32 | `0x7c8f50` | **BRANCH** | `` | `(ram, 0x7c8f90, 1)` | Unconditional jump to target address |
| 33 | `0x7c8f68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7c8b14, 8), (register, 0x4008, 8), (ram, 0xdc7ed0, 1)` | Direct function call |
| 34 | `0x7c8f68` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7c8f68` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(unique, 0x10000076, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c8f68` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c8f68` | **COPY** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x7c8f70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7c8f70` | **CBRANCH** | `` | `(ram, 0x7c8fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7c8f7c` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 41 | `0x7c8f7c` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7c8f7c` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7c8f7c` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c8f84` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x7c8f84` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c8f84` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c8f84` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7c8f88` | **BRANCH** | `` | `(ram, 0x7c8fa8, 1)` | Unconditional jump to target address |
| 49 | `0x7c8f8c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7c8f90` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x50400, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7c8f98` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 52 | `0x7c8fa0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x7c8fa0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x7c8fa0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xdc7e98, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7c8fa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000056, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7c8fa4` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 57 | `0x7c8fa4` | **INDIRECT** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c8fa4` | **INDIRECT** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c8fa4` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c8fa8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x7c8fa8` | **MULTIEQUAL** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7c8fa8` | **MULTIEQUAL** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7c8fa8` | **MULTIEQUAL** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7c8fb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 65 | `0x7c8fb8` | **COPY** | `(ram, 0xdc7ed0, 1)` | `(ram, 0xdc7ed0, 1)` | Direct copy/assignment of a value |
| 66 | `0x7c8fb8` | **COPY** | `(ram, 0xdc7ed8, 8)` | `(ram, 0xdc7ed8, 8)` | Direct copy/assignment of a value |
| 67 | `0x7c8fb8` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |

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
| uVar2 | (unique, 0x50400, 4) | ? | — | 106 | 356 | 250 |
| uVar2 | (register, 0x4040, 4) | ? | — | 112 | 356 | 244 |
| uVar2 | (register, 0x4040, 4) | ? | — | 64 | 356 | 292 |
| uVar2 | (register, 0x4040, 4) | ? | — | 356 | 357 | 1 |
| pMaterial | (register, 0x4000, 8) | ? | — | 121 | 429 | 308 |
| pData | (register, 0x4008, 8) | ? | — | 151 | 151 | 0 |
| __s2 | (unique, 0x23700, 8) | ? | — | 428 | 431 | 3 |
| texture | (register, 0x4000, 8) | ? | — | 151 | 161 | 10 |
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
| texture | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x7c8f90 | INT_AND@0x7c8f98 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c8ecc | — |
| block_1 | BlockNode | B1 | 0x7c8eec | — |
| block_2 | BlockNode | B2 | 0x7c8f54 | — |
| block_3 | BlockNode | B3 | 0x7c8f74 | — |
| block_4 | BlockNode | B4 | 0x7c8f04 | — |
| block_5 | BlockNode | B5 | 0x7c8f18 | — |
| block_6 | BlockNode | B6 | 0x7c8f28 | — |
| block_7 | BlockNode | B7 | 0x7c8f8c | — |
| block_8 | BlockNode | B8 | 0x7c8f40 | — |
| block_9 | BlockNode | B9 | 0x7c8f90 | — |
| block_10 | BlockNode | B10 | 0x7c8fa8 | — |
| stmt_0 | StmtNode | load | 0x7c8ee0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c8ee0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c8ee8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7c8ee8 | 3 |
| expr_7 | ExprNode | None (ram, 0x7c8fa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c8eec | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7c8efc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000046, 8), (unique, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7c8efc | 6 |
| expr_13 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (const, 0x2d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c8efc | 7 |
| expr_15 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (const, 0x2d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c8efc | 8 |
| expr_17 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x2d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c8efc | 9 |
| expr_19 | ExprNode | (unique, 0x10000046, 8) (const, 0x863526, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c8efc | 10 |
| expr_21 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c8f00 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7c8f00 | 12 |
| expr_25 | ExprNode | None (ram, 0x7c8f54, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7c8f10 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x1000004e, 8), (unique, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x7c8f10 | 14 |
| expr_29 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c8f10 | 15 |
| expr_31 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c8f10 | 16 |
| expr_33 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c8f10 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004e, 8) (const, 0x86352f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c8f10 | 18 |
| expr_37 | ExprNode | (unique, 0x10000086, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c8f14 | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7c8f14 | 20 |
| expr_41 | ExprNode | None (ram, 0x7c8fa8, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c8f1c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (ram, 0xdc7ed0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c8f20 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (ram, 0xdc7ed0, 1), (const, 0xff, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x7c8f24 | 23 |
| expr_47 | ExprNode | None (ram, 0x7c8f90, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c8f34 | 24 |
| expr_49 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c8f34 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (ram, 0xe216f6, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c8f3c | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7c8f3c | 27 |
| expr_55 | ExprNode | None (ram, 0x7c8f8c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c8f44 | 28 |
| expr_57 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c8f4c | 29 |
| expr_59 | ExprNode | (unique, 0x50000, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c8f4c | 30 |
| expr_61 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c8f4c | 31 |
| expr_63 | ExprNode | (unique, 0x50400, 4) (const, 0x1010002, 4), (unique, 0x50200, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x7c8f50 | 32 |
| expr_65 | ExprNode | None (ram, 0x7c8f90, 1) | — | — |
| stmt_66 | StmtNode | call | 0x7c8f68 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x7c8b14, 8), (register, 0x4008, 8), (ram, 0xdc7e... | — | — |
| stmt_68 | StmtNode | assignment | 0x7c8f68 | 34 |
| expr_69 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (const, 0x97, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c8f68 | 35 |
| expr_71 | ExprNode | (ram, 0xdc7ed8, 8) (unique, 0x10000076, 8), (const, 0x97, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c8f68 | 36 |
| expr_73 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x97, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c8f68 | 37 |
| expr_75 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c8f70 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7c8f70 | 39 |
| expr_79 | ExprNode | None (ram, 0x7c8fa8, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x7c8f7c | 40 |
| expr_81 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c8f7c | 41 |
| expr_83 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (const, 0x9e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c8f7c | 42 |
| expr_85 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (const, 0x9e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c8f7c | 43 |
| expr_87 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x9e, 4) | — | — |
| stmt_88 | StmtNode | call | 0x7c8f84 | 44 |
| expr_89 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c8f84 | 45 |
| expr_91 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (const, 0xa1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c8f84 | 46 |
| expr_93 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (const, 0xa1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c8f84 | 47 |
| expr_95 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0xa1, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x7c8f88 | 48 |
| expr_97 | ExprNode | None (ram, 0x7c8fa8, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c8f8c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c8f90 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x50400, 4), (register,... | — | — |
| stmt_102 | StmtNode | assignment | 0x7c8f98 | 51 |
| expr_103 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c8fa0 | 52 |
| expr_105 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_106 | StmtNode | load | 0x7c8fa0 | 53 |
| expr_107 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c8fa0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xdc7e98, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c8fa0 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000056, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_112 | StmtNode | call | 0x7c8fa4 | 56 |
| expr_113 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c8fa4 | 57 |
| expr_115 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (const, 0x79, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c8fa4 | 58 |
| expr_117 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (const, 0x79, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c8fa4 | 59 |
| expr_119 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x79, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c8fa8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c8fa8 | 61 |
| expr_123 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1)... | — | — |
| stmt_124 | StmtNode | assignment | 0x7c8fa8 | 62 |
| expr_125 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8)... | — | — |
| stmt_126 | StmtNode | assignment | 0x7c8fa8 | 63 |
| expr_127 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)... | — | — |
| stmt_128 | StmtNode | return | 0x7c8fb8 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c8fb8 | 65 |
| expr_131 | ExprNode | (ram, 0xdc7ed0, 1) (ram, 0xdc7ed0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c8fb8 | 66 |
| expr_133 | ExprNode | (ram, 0xdc7ed8, 8) (ram, 0xdc7ed8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c8fb8 | 67 |
| expr_135 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c8ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 1 | 0x7c8ee0 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7c8ee8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7c8ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x7c8fa8, 1) |  | (ram, 0x7c8fa8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7c8eec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 5 | 0x7c8efc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000046, 8), (unique, 0x1000007e, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000046, 8), (unique, 0x1000007e, 8) | inferred |
| 6 | 0x7c8efc | (ram, 0xdc7ed0, 1) = indirect((ram, 0xdc7ed0, 1), (const, 0x2d, 4)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (const, 0x2d, 4) | inferred |
| 7 | 0x7c8efc | (ram, 0xdc7ed8, 8) = indirect((ram, 0xdc7ed8, 8), (const, 0x2d, 4)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (const, 0x2d, 4) | inferred |
| 8 | 0x7c8efc | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x2d, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x2d, 4) | inferred |
| 9 | 0x7c8efc | (unique, 0x10000046, 8) = copy((const, 0x863526, 8)) | (unique, 0x10000046, 8) | (const, 0x863526, 8) | inferred |
| 10 | 0x7c8efc | (unique, 0x1000007e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000007e, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x7c8f00 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7c8f00 | if ((unique, 0x31500, 1)) goto (ram, 0x7c8f54, 1) |  | (ram, 0x7c8f54, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x7c8f10 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x1000004e, 8), (unique, 0x10000086, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x1000004e, 8), (unique, 0x10000086, 8) | inferred |
| 14 | 0x7c8f10 | (ram, 0xdc7ed0, 1) = indirect((ram, 0xdc7ed0, 1), (const, 0x3a, 4)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (const, 0x3a, 4) | inferred |
| 15 | 0x7c8f10 | (ram, 0xdc7ed8, 8) = indirect((ram, 0xdc7ed8, 8), (const, 0x3a, 4)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x7c8f10 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x3a, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x3a, 4) | inferred |
| 17 | 0x7c8f10 | (unique, 0x1000004e, 8) = copy((const, 0x86352f, 8)) | (unique, 0x1000004e, 8) | (const, 0x86352f, 8) | inferred |
| 18 | 0x7c8f10 | (unique, 0x10000086, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000086, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7c8f14 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x7c8f14 | if ((unique, 0x31300, 1)) goto (ram, 0x7c8fa8, 1) |  | (ram, 0x7c8fa8, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x7c8f1c | (register, 0x4040, 4) = int_zext((ram, 0xdc7ed0, 1)) | (register, 0x4040, 4) | (ram, 0xdc7ed0, 1) | inferred |
| 22 | 0x7c8f20 | (register, 0x108, 1) = int_equal((ram, 0xdc7ed0, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (ram, 0xdc7ed0, 1), (const, 0xff, 1) | inferred |
| 23 | 0x7c8f24 | if ((register, 0x108, 1)) goto (ram, 0x7c8f90, 1) |  | (ram, 0x7c8f90, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7c8f34 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 25 | 0x7c8f34 | (register, 0x4040, 4) = int_sext((ram, 0xe216f6, 2)) | (register, 0x4040, 4) | (ram, 0xe216f6, 2) | inferred |
| 26 | 0x7c8f3c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 27 | 0x7c8f3c | if ((unique, 0x1d00, 1)) goto (ram, 0x7c8f8c, 1) |  | (ram, 0x7c8f8c, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x7c8f44 | (unique, 0x4fd00, 4) = int_mult((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 29 | 0x7c8f4c | (unique, 0x50000, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 30 | 0x7c8f4c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 31 | 0x7c8f4c | (unique, 0x50400, 4) = int_right((const, 0x1010002, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x1010002, 4), (unique, 0x50200, 8) | inferred |
| 32 | 0x7c8f50 | branch((ram, 0x7c8f90, 1)) |  | (ram, 0x7c8f90, 1) | inferred |
| 33 | 0x7c8f68 | (register, 0x4000, 8) = (ram, 0x7c8b14, 8)((register, 0x4008, 8), (ram, 0xdc7ed0, 1)) | (register, 0x4000, 8) | (ram, 0x7c8b14, 8), (register, 0x4008, 8), (ram, 0xdc7ed0, 1) | inferred |
| 34 | 0x7c8f68 | (ram, 0xdc7ed0, 1) = indirect((ram, 0xdc7ed0, 1), (const, 0x97, 4)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (const, 0x97, 4) | inferred |
| 35 | 0x7c8f68 | (ram, 0xdc7ed8, 8) = indirect((unique, 0x10000076, 8), (const, 0x97, 4)) | (ram, 0xdc7ed8, 8) | (unique, 0x10000076, 8), (const, 0x97, 4) | inferred |
| 36 | 0x7c8f68 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x97, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x97, 4) | inferred |
| 37 | 0x7c8f68 | (unique, 0x10000076, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x7c8f70 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7c8f70 | if ((unique, 0x31600, 1)) goto (ram, 0x7c8fa8, 1) |  | (ram, 0x7c8fa8, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x7c8f7c | (ram, 0x318fe0, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x7c8f7c | (ram, 0xdc7ed0, 1) = indirect((ram, 0xdc7ed0, 1), (const, 0x9e, 4)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (const, 0x9e, 4) | inferred |
| 42 | 0x7c8f7c | (ram, 0xdc7ed8, 8) = indirect((ram, 0xdc7ed8, 8), (const, 0x9e, 4)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (const, 0x9e, 4) | inferred |
| 43 | 0x7c8f7c | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x9e, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x9e, 4) | inferred |
| 44 | 0x7c8f84 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x7c8f84 | (ram, 0xdc7ed0, 1) = indirect((ram, 0xdc7ed0, 1), (const, 0xa1, 4)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (const, 0xa1, 4) | inferred |
| 46 | 0x7c8f84 | (ram, 0xdc7ed8, 8) = indirect((ram, 0xdc7ed8, 8), (const, 0xa1, 4)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (const, 0xa1, 4) | inferred |
| 47 | 0x7c8f84 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0xa1, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0xa1, 4) | inferred |
| 48 | 0x7c8f88 | branch((ram, 0x7c8fa8, 1)) |  | (ram, 0x7c8fa8, 1) | inferred |
| 49 | 0x7c8f8c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x7c8f90 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x50400, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x50400, 4), (register, 0x4040, 4) | inferred |
| 51 | 0x7c8f98 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 52 | 0x7c8fa0 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 53 | 0x7c8fa0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x7c8fa0 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7e98, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xdc7e98, 8) | inferred |
| 55 | 0x7c8fa0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000056, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000056, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7c8fa4 | (ram, 0x318fe0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 57 | 0x7c8fa4 | (ram, 0xdc7ed0, 1) = indirect((ram, 0xdc7ed0, 1), (const, 0x79, 4)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (const, 0x79, 4) | inferred |
| 58 | 0x7c8fa4 | (ram, 0xdc7ed8, 8) = indirect((ram, 0xdc7ed8, 8), (const, 0x79, 4)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (const, 0x79, 4) | inferred |
| 59 | 0x7c8fa4 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x79, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x79, 4) | inferred |
| 60 | 0x7c8fa8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x7c8fa8 | (ram, 0xdc7ed0, 1) = phi((ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0xdc7ed0, 1), (ram, 0... | inferred |
| 62 | 0x7c8fa8 | (ram, 0xdc7ed8, 8) = phi((ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0xdc7ed8, 8), (ram, 0... | inferred |
| 63 | 0x7c8fa8 | (ram, 0xe216f6, 2) = phi((ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0xe216f6, 2), (ram, 0... | inferred |
| 64 | 0x7c8fb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x7c8fb8 | (ram, 0xdc7ed0, 1) = copy((ram, 0xdc7ed0, 1)) | (ram, 0xdc7ed0, 1) | (ram, 0xdc7ed0, 1) | inferred |
| 66 | 0x7c8fb8 | (ram, 0xdc7ed8, 8) = copy((ram, 0xdc7ed8, 8)) | (ram, 0xdc7ed8, 8) | (ram, 0xdc7ed8, 8) | inferred |
| 67 | 0x7c8fb8 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8ecc\n0x7c8ee8"]
    BB1["Block 1\n0x7c8eec\n0x7c8f00"]
    BB2["Block 2\n0x7c8f54\n0x7c8f70"]
    BB3["Block 3\n0x7c8f74\n0x7c8f88"]
    BB4["Block 4\n0x7c8f04\n0x7c8f14"]
    BB5["Block 5\n0x7c8f18\n0x7c8f24"]
    BB6["Block 6\n0x7c8f28\n0x7c8f3c"]
    BB7["Block 7\n0x7c8f8c\n0x7c8f8c"]
    BB8["Block 8\n0x7c8f40\n0x7c8f50"]
    BB9["Block 9\n0x7c8f90\n0x7c8fa4"]
    BB10["Block 10\n0x7c8fa8\n0x7c8fb8"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8ecc | 0x7c8ee8 | 0 | 2 |
| 1 | 0x7c8eec | 0x7c8f00 | 1 | 2 |
| 2 | 0x7c8f54 | 0x7c8f70 | 1 | 2 |
| 3 | 0x7c8f74 | 0x7c8f88 | 1 | 1 |
| 4 | 0x7c8f04 | 0x7c8f14 | 1 | 2 |
| 5 | 0x7c8f18 | 0x7c8f24 | 1 | 2 |
| 6 | 0x7c8f28 | 0x7c8f3c | 1 | 2 |
| 7 | 0x7c8f8c | 0x7c8f8c | 1 | 1 |
| 8 | 0x7c8f40 | 0x7c8f50 | 1 | 1 |
| 9 | 0x7c8f90 | 0x7c8fa4 | 3 | 1 |
| 10 | 0x7c8fa8 | 0x7c8fb8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8ecc\n0x7c8eeb"]
    BB1["Block 1\n0x7c8eec\n0x7c8f03"]
    BB2["Block 2\n0x7c8f04\n0x7c8f17"]
    BB3["Block 3\n0x7c8f18\n0x7c8f27"]
    BB4["Block 4\n0x7c8f28\n0x7c8f3f"]
    BB5["Block 5\n0x7c8f40\n0x7c8f53"]
    BB6["Block 6\n0x7c8f54\n0x7c8f73"]
    BB7["Block 7\n0x7c8f74\n0x7c8f8b"]
    BB8["Block 8\n0x7c8f8c\n0x7c8f8f"]
    BB9["Block 9\n0x7c8f90\n0x7c8fa7"]
    BB10["Block 10\n0x7c8fa8\n0x7c8fbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c8ecc | 0x7c8eeb | 8 |
| 1 | 0x7c8eec | 0x7c8f03 | 6 |
| 2 | 0x7c8f04 | 0x7c8f17 | 5 |
| 3 | 0x7c8f18 | 0x7c8f27 | 4 |
| 4 | 0x7c8f28 | 0x7c8f3f | 6 |
| 5 | 0x7c8f40 | 0x7c8f53 | 5 |
| 6 | 0x7c8f54 | 0x7c8f73 | 8 |
| 7 | 0x7c8f74 | 0x7c8f8b | 6 |
| 8 | 0x7c8f8c | 0x7c8f8f | 1 |
| 9 | 0x7c8f90 | 0x7c8fa7 | 6 |
| 10 | 0x7c8fa8 | 0x7c8fbb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 0 | 10 |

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
| call_arg | callee: (ram, 0x7c8b14, 8) |
| call_arg | callee: (ram, 0x318fe0, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| call_arg | callee: (ram, 0x318fe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetCarPlateMatCB["SetCarPlateMatCB"]
    strcasecmp_callee["strcasecmp"]
    SetCarPlateMatCB -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    SetCarPlateMatCB -->|"call"| strcasecmp_callee
    CreatePlateTexture_callee["CreatePlateTexture"]
    SetCarPlateMatCB -->|"call"| CreatePlateTexture_callee
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    SetCarPlateMatCB -->|"call"| RpMaterialSetTexture_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    SetCarPlateMatCB -->|"call"| RwTextureDestroy_callee
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    SetCarPlateMatCB -->|"call"| RpMaterialSetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x7c8efc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x7c8f10` | No | Yes | strcasecmp |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x7c8b14` | `0x7c8f68` | No | No |  |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x7c8f7c` | No | Yes | RpMaterialSetTexture |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x7c8f84` | No | Yes | RwTextureDestroy |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x7c8fa4` | No | Yes | RpMaterialSetTexture |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8861f0` | — | — | INDIRECTION | No | Yes |
| `0x909670` | — | — | DATA | No | Yes |
| `0x7c8988` | SetCustomCarPlateCB | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | SetCarPlateMatCB | — | WRITE | Yes | Yes |
