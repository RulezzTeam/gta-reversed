# Function: `SetupMaterialPlatebackTexture`

> **Qualified Name:** `CCustomCarPlateMgr::SetupMaterialPlatebackTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8a18` |
| **Signature** | `RpMaterial * SetupMaterialPlatebackTexture(RpMaterial * pMaterial, uint8 plateDesign)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x7c8a18` .. `0x7c8a8b` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:552
DWARF DIE: 1219c81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c8a18
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: RpMaterial * SetupMaterialPlatebackTexture(RpMaterial * pMaterial, uint8 plateDesign)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpMaterialSetTexture @ 0x318fe0 | (global)
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: uint | uint
 * TYPE: RpMaterial * | RpMaterial
 */

/* CustomCarPlateMgr.cpp:552
   DWARF DIE: 1219c81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial *
CCustomCarPlateMgr::SetupMaterialPlatebackTexture(RpMaterial *pMaterial,uint8 plateDesign)

{
  uint uVar1;
  
  uVar1 = (uint)plateDesign;
  if (plateDesign == 0xff) {
                    /* Begin: inline uint8 GetMapRegionPlateDesign(void)
                       Unresolved local var: uint8 plateDesign@[???] */
    if ((int)CWeather::WeatherRegion - 1U < 4) {
      uVar1 = 0x1010002 >> (ulong)(((int)CWeather::WeatherRegion - 1U) * 8 & 0x1f);
    }
    else {
      uVar1 = 0;
    }
  }
  RpMaterialSetTexture(pMaterial,pPlatebackTexTab[uVar1 & 0xff]);
  return pMaterial;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8a18` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7c8a30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 2 | `0x7c8a30` | **CBRANCH** | `` | `(ram, 0x7c8a64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7c8a40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 4 | `0x7c8a40` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xe216f6, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7c8a48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 6 | `0x7c8a48` | **CBRANCH** | `` | `(ram, 0x7c8a60, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7c8a50` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Integer multiplication |
| 8 | `0x7c8a58` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x4fd00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 9 | `0x7c8a58` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x7c8a58` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x1010002, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 11 | `0x7c8a5c` | **BRANCH** | `` | `(ram, 0x7c8a64, 1)` | Unconditional jump to target address |
| 12 | `0x7c8a60` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x7c8a64` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x50400, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7c8a6c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 15 | `0x7c8a74` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7c8a74` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x7c8a74` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xdc7e98, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c8a74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x7c8a78` | **CALL** | `` | `(ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 20 | `0x7c8a78` | **INDIRECT** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c8a80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 22 | `0x7c8a88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x7c8a88` | **COPY** | `(ram, 0xe216f6, 2)` | `(ram, 0xe216f6, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plateDesign | (register, 0x4008, 1) | ? | — | 21 | 82 | 61 |
| uVar1 | (unique, 0x50400, 4) | ? | — | 52 | 145 | 93 |
| uVar1 | (register, 0x4008, 4) | ? | — | 58 | 145 | 87 |
| uVar1 | (register, 0x4008, 4) | ? | — | 82 | 145 | 63 |
| uVar1 | (register, 0x4008, 4) | ? | — | 145 | 146 | 1 |
| pMaterial | (register, 0x4000, 8) | ? | — | 67 | 74 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| plateDesign | typedef uint8 uchar | 1 |
| pMaterial | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pMaterial | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4008, 4) | 0x7c8a64 | INT_AND@0x7c8a6c |

### SSA Def-Use Graph

Nodes: 6 | Edges: 12

## Decompiler AST

Nodes: 54 | Edges: 53

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c8a18 | — |
| block_1 | BlockNode | B1 | 0x7c8a34 | — |
| block_2 | BlockNode | B2 | 0x7c8a60 | — |
| block_3 | BlockNode | B3 | 0x7c8a4c | — |
| block_4 | BlockNode | B4 | 0x7c8a64 | — |
| stmt_0 | StmtNode | assignment | 0x7c8a18 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c8a30 | 1 |
| expr_3 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 1), (const, 0xff, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x7c8a30 | 2 |
| expr_5 | ExprNode | None (ram, 0x7c8a64, 1), (unique, 0x31300, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c8a40 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c8a40 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (ram, 0xe216f6, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c8a48 | 5 |
| expr_11 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x7c8a48 | 6 |
| expr_13 | ExprNode | None (ram, 0x7c8a60, 1), (unique, 0x1d00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c8a50 | 7 |
| expr_15 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c8a58 | 8 |
| expr_17 | ExprNode | (unique, 0x50000, 4) (unique, 0x4fd00, 4), (const, 0x1f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c8a58 | 9 |
| expr_19 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c8a58 | 10 |
| expr_21 | ExprNode | (unique, 0x50400, 4) (const, 0x1010002, 4), (unique, 0x50200, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7c8a5c | 11 |
| expr_23 | ExprNode | None (ram, 0x7c8a64, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c8a60 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c8a64 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (unique, 0x50400, 4), (register,... | — | — |
| stmt_28 | StmtNode | assignment | 0x7c8a6c | 14 |
| expr_29 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c8a74 | 15 |
| expr_31 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | load | 0x7c8a74 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c8a74 | 17 |
| expr_35 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xdc7e98, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c8a74 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | call | 0x7c8a78 | 19 |
| expr_39 | ExprNode | None (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c8a78 | 20 |
| expr_41 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c8a80 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x7c8a88 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c8a88 | 23 |
| expr_47 | ExprNode | (ram, 0xe216f6, 2) (ram, 0xe216f6, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c8a18 | (register, 0x4008, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 4) | (register, 0x4008, 1) | inferred |
| 1 | 0x7c8a30 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0xff, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0xff, 1) | inferred |
| 2 | 0x7c8a30 | if ((unique, 0x31300, 1)) goto (ram, 0x7c8a64, 1) |  | (ram, 0x7c8a64, 1), (unique, 0x31300, 1) | inferred |
| 3 | 0x7c8a40 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 4 | 0x7c8a40 | (register, 0x4040, 4) = int_sext((ram, 0xe216f6, 2)) | (register, 0x4040, 4) | (ram, 0xe216f6, 2) | inferred |
| 5 | 0x7c8a48 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 6 | 0x7c8a48 | if ((unique, 0x1d00, 1)) goto (ram, 0x7c8a60, 1) |  | (ram, 0x7c8a60, 1), (unique, 0x1d00, 1) | inferred |
| 7 | 0x7c8a50 | (unique, 0x4fd00, 4) = int_mult((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 8 | 0x7c8a58 | (unique, 0x50000, 4) = int_and((unique, 0x4fd00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x4fd00, 4), (const, 0x1f, 4) | inferred |
| 9 | 0x7c8a58 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 10 | 0x7c8a58 | (unique, 0x50400, 4) = int_right((const, 0x1010002, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x1010002, 4), (unique, 0x50200, 8) | inferred |
| 11 | 0x7c8a5c | branch((ram, 0x7c8a64, 1)) |  | (ram, 0x7c8a64, 1) | inferred |
| 12 | 0x7c8a60 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x7c8a64 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (unique, 0x50400, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (unique, 0x50400, 4), (register, 0x4008, 4) | inferred |
| 14 | 0x7c8a6c | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 15 | 0x7c8a74 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 16 | 0x7c8a74 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x7c8a74 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7e98, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xdc7e98, 8) | inferred |
| 18 | 0x7c8a74 | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 19 | 0x7c8a78 | (ram, 0x318fe0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x318fe0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x7c8a78 | (ram, 0xe216f6, 2) = indirect((ram, 0xe216f6, 2), (const, 0x43, 4)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2), (const, 0x43, 4) | inferred |
| 21 | 0x7c8a80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x7c8a88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x7c8a88 | (ram, 0xe216f6, 2) = copy((ram, 0xe216f6, 2)) | (ram, 0xe216f6, 2) | (ram, 0xe216f6, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8a18\n0x7c8a30"]
    BB1["Block 1\n0x7c8a34\n0x7c8a48"]
    BB2["Block 2\n0x7c8a60\n0x7c8a60"]
    BB3["Block 3\n0x7c8a4c\n0x7c8a5c"]
    BB4["Block 4\n0x7c8a64\n0x7c8a88"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8a18 | 0x7c8a30 | 0 | 2 |
| 1 | 0x7c8a34 | 0x7c8a48 | 1 | 2 |
| 2 | 0x7c8a60 | 0x7c8a60 | 1 | 1 |
| 3 | 0x7c8a4c | 0x7c8a5c | 1 | 1 |
| 4 | 0x7c8a64 | 0x7c8a88 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8a18\n0x7c8a33"]
    BB1["Block 1\n0x7c8a34\n0x7c8a4b"]
    BB2["Block 2\n0x7c8a4c\n0x7c8a5f"]
    BB3["Block 3\n0x7c8a60\n0x7c8a63"]
    BB4["Block 4\n0x7c8a64\n0x7c8a8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c8a18 | 0x7c8a33 | 7 |
| 1 | 0x7c8a34 | 0x7c8a4b | 6 |
| 2 | 0x7c8a4c | 0x7c8a5f | 5 |
| 3 | 0x7c8a60 | 0x7c8a63 | 1 |
| 4 | 0x7c8a64 | 0x7c8a8b | 10 |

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
| parameter | plateDesign | typedef uint8 uchar |
| parameter | pMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x318fe0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetupMaterialPlatebackTexture["SetupMaterialPlatebackTexture"]
    RpMaterialSetTexture_callee["RpMaterialSetTexture"]
    SetupMaterialPlatebackTexture -->|"call"| RpMaterialSetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpMaterialSetTexture` | `—` | `0x318fe0` | `0x7c8a78` | No | Yes | RpMaterialSetTexture |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8861c8` | — | — | INDIRECTION | No | Yes |
| `0x9095c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCustomCarPlateMgr::SetupMaterialPlatebackTexture | CCustomCarPlateMgr | WRITE | Yes | Yes |

## Class Context: `CCustomCarPlateMgr`

```mermaid
classDiagram
    class CCustomCarPlateMgr {
        undefined ?
        GeneratePlateText()
        SetupClumpAfterVehicleUpgrade()
        CreatePlateTexture()
        SetupClump()
        Initialise()
    }
    note "No inheritance relations found"
```

