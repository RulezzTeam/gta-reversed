# Function: `RpGeometryReplaceOldMaterialWithNewMaterial`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5cdc` |
| **Signature** | `bool8 RpGeometryReplaceOldMaterialWithNewMaterial(RpGeometry * pGeometry, RpMaterial * pOldMaterial, RpMaterial * pNewMaterial)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x7f5cdc` .. `0x7f5d77` |

## Function Metadata

**Comment:**

handy.cpp:999
DWARF DIE: 12cd9b1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f5cdc
 * Signature: bool8 RpGeometryReplaceOldMaterialWithNewMaterial(RpGeometry * pGeometry, RpMaterial * pOldMaterial, RpMaterial * pNewMaterial)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMaterialListFindMaterialIndex @ 0x322e60 | (global)
 * CALLEE: RpMaterialDestroy @ 0x32d4b0 | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: u_native * | u_native
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* handy.cpp:999
   DWARF DIE: 12cd9b1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 RpGeometryReplaceOldMaterialWithNewMaterial
                (RpGeometry *pGeometry,RpMaterial *pOldMaterial,RpMaterial *pNewMaterial)

{
  ushort uVar1;
  bool8 bVar2;
  RwInt32 RVar3;
  uint uVar4;
  u_native *puVar5;
  
                    /* Unresolved local var: bool8 retval@[???]
                       Unresolved local var: int32 numMeshes@[???]
                       Unresolved local var: RpMesh * pMesh@[???] */
  bVar2 = '\0';
  uVar1 = pGeometry->mesh->numMeshes;
  uVar4 = (uint)uVar1;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (uVar1 != 0) {
    puVar5 = &pGeometry->mesh[1].indexBuffer;
    bVar2 = '\0';
    do {
      if ((RpMaterial *)*puVar5 == pOldMaterial) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 index@[???] */
        RVar3 = _rpMaterialListFindMaterialIndex(&pGeometry->matList,pOldMaterial);
        RpMaterialDestroy((RpMaterial *)*puVar5);
        bVar2 = '\x01';
        (pGeometry->matList).materials[RVar3] = pNewMaterial;
        *puVar5 = (u_native)pNewMaterial;
        pNewMaterial->refCount = pNewMaterial->refCount + 1;
      }
      uVar4 = uVar4 - 1;
      puVar5 = puVar5 + 4;
    } while (uVar4 != 0);
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5cf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f5cf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f5d00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x7f5d00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x7f5d04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x7f5d04` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7f5d04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f5d08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x7f5d08` | **CBRANCH** | `` | `(ram, 0x7f5d64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7f5d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f5d10` | **PTRADD** | `(unique, 0x10000038, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x7f5d10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000038, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f5d10` | **COPY** | `(unique, 0x10000070, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 13 | `0x7f5d14` | **LOAD** | `(unique, 0x10000071, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 14 | `0x7f5d14` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7f5d14` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7f5d14` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(unique, 0x10000070, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7f5d14` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 18 | `0x7f5d18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 19 | `0x7f5d1c` | **CBRANCH** | `` | `(ram, 0x7f5d58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7f5d28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322e60, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x7f5d2c` | **LOAD** | `(unique, 0x10000079, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 22 | `0x7f5d2c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 23 | `0x7f5d38` | **CALL** | `` | `(ram, 0x32d4b0, 8), (register, 0x4040, 8)` | Direct function call |
| 24 | `0x7f5d3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 25 | `0x7f5d3c` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f5d40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x7f5d44` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x7f5d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8)` | Store value to memory address |
| 29 | `0x7f5d44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7f5d48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x10000081, 8)` | Store value to memory address |
| 31 | `0x7f5d48` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 32 | `0x7f5d4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x7f5d4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f5d50` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 35 | `0x7f5d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 36 | `0x7f5d54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7f5d58` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 38 | `0x7f5d58` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7f5d5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7f5d60` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x7f5d60` | **CBRANCH** | `` | `(ram, 0x7f5d14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7f5d64` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7f5d74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 44 | `0x7f5d74` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGeometry | (register, 0x4000, 8) | ? | — | 358 | 360 | 2 |
| pNewMaterial | (register, 0x4010, 8) | ? | — | 88 | 371 | 283 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 284 | 362 | 78 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 284 | 366 | 82 |
| puVar5 | (register, 0x40c0, 8) | ? | — | 58 | 366 | 308 |
| pOldMaterial | (register, 0x4008, 8) | ? | — | 63 | 73 | 10 |
| RVar3 | (register, 0x4000, 4) | ? | — | 73 | 84 | 11 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 104 | 307 | 203 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 104 | 307 | 203 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 40 | 307 | 267 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 39 | 41 | 2 |
| bVar2 | (unique, 0x10000070, 1) | ? | — | 357 | 368 | 11 |
| bVar2 | (register, 0x4000, 1) | ? | — | 236 | 352 | 116 |
| bVar2 | (register, 0x4000, 1) | ? | — | 350 | 352 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 352 | 357 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 353 | 357 | 4 |
| bVar2 | (register, 0x4000, 1) | ? | — | 353 | 356 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGeometry | RpGeometry * | 1 |
| pNewMaterial | RpMaterial * | 1 |
| pOldMaterial | RpMaterial * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar2 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar5 | (register, 0x40c0, 8) | 0x7f5d14 | LOAD@0x7f5d14, LOAD@0x7f5d2c, STORE@0x7f5d48, PTRADD@0x7f5d5c |
| uVar4 | (register, 0x40b8, 4) | 0x7f5d14 | INT_SUB@0x7f5d58 |
| bVar2 | (register, 0x4000, 1) | 0x7f5d64 | COPY@0x7f5d74 |
| bVar2 | (register, 0x4000, 1) | 0x7f5d58 | MULTIEQUAL@0x7f5d14, MULTIEQUAL@0x7f5d64 |
| bVar2 | (register, 0x4000, 1) | 0x7f5d14 | MULTIEQUAL@0x7f5d58 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 42

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f5cdc | — |
| block_1 | BlockNode | B1 | 0x7f5d0c | — |
| block_2 | BlockNode | B2 | 0x7f5d14 | — |
| block_3 | BlockNode | B3 | 0x7f5d20 | — |
| block_4 | BlockNode | B4 | 0x7f5d58 | — |
| block_5 | BlockNode | B5 | 0x7f5d64 | — |
| stmt_0 | StmtNode | load | 0x7f5cf4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f5cf4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f5d00 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f5d00 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7f5d04 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f5d04 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f5d04 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f5d08 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x7f5d08 | 8 |
| expr_17 | ExprNode | None (ram, 0x7f5d64, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f5d0c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f5d10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000038, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f5d10 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000038, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f5d10 | 12 |
| expr_25 | ExprNode | (unique, 0x10000070, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | load | 0x7f5d14 | 13 |
| expr_27 | ExprNode | (unique, 0x10000071, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f5d14 | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f5d14 | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f5d14 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (unique, 0x10000070, 1), (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f5d14 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x10000071, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f5d18 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7f5d1c | 19 |
| expr_39 | ExprNode | None (ram, 0x7f5d58, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | call | 0x7f5d28 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x322e60, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_42 | StmtNode | load | 0x7f5d2c | 21 |
| expr_43 | ExprNode | (unique, 0x10000079, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f5d2c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x10000079, 8) | — | — |
| stmt_46 | StmtNode | call | 0x7f5d38 | 23 |
| expr_47 | ExprNode | None (ram, 0x32d4b0, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7f5d3c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f5d3c | 25 |
| expr_51 | ExprNode | (unique, 0x10000048, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f5d40 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f5d44 | 27 |
| expr_55 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x7f5d44 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f5d44 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7f5d48 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x10000081, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f5d48 | 31 |
| expr_63 | ExprNode | (unique, 0x10000081, 8) (register, 0x4010, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7f5d4c | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f5d4c | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x24, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f5d50 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_70 | StmtNode | store | 0x7f5d54 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f5d54 | 36 |
| expr_73 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x24, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f5d58 | 37 |
| expr_75 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f5d58 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f5d5c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f5d60 | 40 |
| expr_81 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7f5d60 | 41 |
| expr_83 | ExprNode | None (ram, 0x7f5d14, 1), (unique, 0x31300, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f5d64 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | return | 0x7f5d74 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f5d74 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f5cf4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f5cf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 2 | 0x7f5d00 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x7f5d00 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x7f5d04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x7f5d04 | (register, 0x40b8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b8, 4) | (unique, 0x4a500, 2) | inferred |
| 6 | 0x7f5d04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 7 | 0x7f5d08 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x7f5d08 | if ((unique, 0x31500, 1)) goto (ram, 0x7f5d64, 1) |  | (ram, 0x7f5d64, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x7f5d0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x7f5d10 | (unique, 0x10000038, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000038, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 11 | 0x7f5d10 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000038, 8), (const, 0x10, 8) | inferred |
| 12 | 0x7f5d10 | (unique, 0x10000070, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000070, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x7f5d14 | (unique, 0x10000071, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000071, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 14 | 0x7f5d14 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x7f5d14 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 16 | 0x7f5d14 | (register, 0x4000, 1) = phi((unique, 0x10000070, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (unique, 0x10000070, 1), (register, 0x4000, 1) | inferred |
| 17 | 0x7f5d14 | (register, 0x4040, 8) = cast((unique, 0x10000071, 8)) | (register, 0x4040, 8) | (unique, 0x10000071, 8) | inferred |
| 18 | 0x7f5d18 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x7f5d1c | if ((register, 0x108, 1)) goto (ram, 0x7f5d58, 1) |  | (ram, 0x7f5d58, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7f5d28 | (register, 0x4000, 4) = (ram, 0x322e60, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x322e60, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x7f5d2c | (unique, 0x10000079, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000079, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 22 | 0x7f5d2c | (register, 0x4040, 8) = cast((unique, 0x10000079, 8)) | (register, 0x4040, 8) | (unique, 0x10000079, 8) | inferred |
| 23 | 0x7f5d38 | (ram, 0x32d4b0, 8)((register, 0x4040, 8)) |  | (ram, 0x32d4b0, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x7f5d3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 25 | 0x7f5d3c | (unique, 0x10000048, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7f5d40 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x7f5d44 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 28 | 0x7f5d44 | *((unique, 0xe300, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | exact |
| 29 | 0x7f5d44 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7f5d48 | *((register, 0x40c0, 8)) = (unique, 0x10000081, 8) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x10000081, 8) | exact |
| 31 | 0x7f5d48 | (unique, 0x10000081, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000081, 8) | (register, 0x4010, 8) | inferred |
| 32 | 0x7f5d4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x7f5d4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x24, 8) | inferred |
| 34 | 0x7f5d50 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 35 | 0x7f5d54 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 36 | 0x7f5d54 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x24, 8) | inferred |
| 37 | 0x7f5d58 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 38 | 0x7f5d58 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 39 | 0x7f5d5c | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7f5d60 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x7f5d60 | if ((unique, 0x31300, 1)) goto (ram, 0x7f5d14, 1) |  | (ram, 0x7f5d14, 1), (unique, 0x31300, 1) | inferred |
| 42 | 0x7f5d64 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x7f5d74 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 44 | 0x7f5d74 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5cdc\n0x7f5d08"]
    BB1["Block 1\n0x7f5d0c\n0x7f5d10"]
    BB2["Block 2\n0x7f5d14\n0x7f5d1c"]
    BB3["Block 3\n0x7f5d20\n0x7f5d54"]
    BB4["Block 4\n0x7f5d58\n0x7f5d60"]
    BB5["Block 5\n0x7f5d64\n0x7f5d74"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5cdc | 0x7f5d08 | 0 | 2 |
| 1 | 0x7f5d0c | 0x7f5d10 | 1 | 1 |
| 2 | 0x7f5d14 | 0x7f5d1c | 2 | 2 |
| 3 | 0x7f5d20 | 0x7f5d54 | 1 | 1 |
| 4 | 0x7f5d58 | 0x7f5d60 | 2 | 2 |
| 5 | 0x7f5d64 | 0x7f5d74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5cdc\n0x7f5d0b"]
    BB1["Block 1\n0x7f5d0c\n0x7f5d13"]
    BB2["Block 2\n0x7f5d14\n0x7f5d1f"]
    BB3["Block 3\n0x7f5d20\n0x7f5d57"]
    BB4["Block 4\n0x7f5d58\n0x7f5d63"]
    BB5["Block 5\n0x7f5d64\n0x7f5d77"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f5cdc | 0x7f5d0b | 12 |
| 1 | 0x7f5d0c | 0x7f5d13 | 2 |
| 2 | 0x7f5d14 | 0x7f5d1f | 3 |
| 3 | 0x7f5d20 | 0x7f5d57 | 14 |
| 4 | 0x7f5d58 | 0x7f5d63 | 3 |
| 5 | 0x7f5d64 | 0x7f5d77 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGeometry | RpGeometry * |
| parameter | pNewMaterial | RpMaterial * |
| parameter | pOldMaterial | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322e60, 8) |
| call_arg | callee: (ram, 0x32d4b0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryReplaceOldMaterialWithNewMaterial["RpGeometryReplaceOldMaterialWithNewMaterial"]
    RpGeometryReplaceOldMaterialWithNewMaterial_caller["RpGeometryReplaceOldMaterialWithNewMaterial"]
    RpGeometryReplaceOldMaterialWithNewMaterial_caller --> RpGeometryReplaceOldMaterialWithNewMaterial
    _rpMaterialListFindMaterialIndex_callee["_rpMaterialListFindMaterialIndex"]
    RpGeometryReplaceOldMaterialWithNewMaterial -->|"call"| _rpMaterialListFindMaterialIndex_callee
    RpMaterialDestroy_callee["RpMaterialDestroy"]
    RpGeometryReplaceOldMaterialWithNewMaterial -->|"call"| RpMaterialDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpGeometryReplaceOldMaterialWithNewMaterial` | `—` | `0x326a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMaterialListFindMaterialIndex` | `—` | `0x322e60` | `0x7f5d28` | No | Yes | _rpMaterialListFindMaterialIndex |
| `RpMaterialDestroy` | `—` | `0x32d4b0` | `0x7f5d38` | No | Yes | RpMaterialDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9445b8` | — | — | DATA | No | Yes |
| `0x326a1c` | RpGeometryReplaceOldMaterialWithNewMaterial | — | COMPUTED_CALL | Yes | Yes |
| `0x887290` | — | — | INDIRECTION | No | Yes |
| `0x90e058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | RpGeometryReplaceOldMaterialWithNewMaterial | — | WRITE | Yes | Yes |
