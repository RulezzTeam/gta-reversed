# Function: `RwTextureCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373f74` |
| **Signature** | `RwTexture * RwTextureCreate(RwRaster * raster)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x373f74` .. `0x373fff` |

## Function Metadata

**Comment:**

batextur.cpp:1886
DWARF DIE: f23da
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373f74
 * Signature: RwTexture * RwTextureCreate(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwTexture * | RwTexture
 */

/* batextur.cpp:1886
   DWARF DIE: f23da
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * RwTextureCreate(RwRaster *raster)

{
  RwTexture *object;
  RwUInt32 RVar1;
  
                    /* Unresolved local var: RwTexture * texture@[???] */
  object = (RwTexture *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL13textureModule_0 + 0x10));
  if (object != (RwTexture *)0x0) {
    object->raster = raster;
    object->dict = (RwTexDictionary *)0x0;
    object->name[0] = '\0';
    object->mask[0] = '\0';
    object->filterAddressing = 0;
    object->refCount = 1;
    RVar1 = 0x3302;
    if (raster->cType != '\x05') {
      RVar1 = 0x1102;
    }
    object->filterAddressing = RVar1;
    _rwPluginRegistryInitObject(&textureTKList,object);
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x373f8c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a760, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x373f98` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x373f98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x373f98` | **CAST** | `(unique, 0x10000070, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x373f98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 5 | `0x373fa0` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (unique, 0x10000020, 8)` | Integer addition |
| 6 | `0x373fa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x373fa0` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 8 | `0x373fa0` | **CAST** | `(unique, 0x10000080, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 9 | `0x373fa0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 10 | `0x373fa8` | **CALLIND** | `(unique, 0x10000090, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x373fa8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x373fa8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x373fa8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 14 | `0x373fb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x373fb0` | **CBRANCH** | `` | `(ram, 0x373ff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x373fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x4000, 8)` | Store value to memory address |
| 17 | `0x373fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x373fb8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x373fb8` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x373fb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x373fb8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x373fb8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x373fb8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x373fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x373fbc` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x373fbc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x373fbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x373fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x373fc0` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x373fc0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x373fc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x373fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x373fc4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x373fc4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x373fc4` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x373fc4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x373fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x1, 4)` | Store value to memory address |
| 38 | `0x373fc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x373fc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x373fd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 41 | `0x373fe0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x373fe0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x373fe0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3302, 4)` | Direct copy/assignment of a value |
| 44 | `0x373fe0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1102, 4)` | Direct copy/assignment of a value |
| 45 | `0x373fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 46 | `0x373fe4` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x373fe4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x373fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x373fec` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000018, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x373fec` | **INDIRECT** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x373fec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x373fec` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0x95a6a8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x373ff0` | **MULTIEQUAL** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4), (ram, 0x99a760, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x373ff0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x373ff4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x373ffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 57 | `0x373ffc` | **COPY** | `(ram, 0x99a760, 4)` | `(ram, 0x99a760, 4)` | Direct copy/assignment of a value |
| 58 | `0x373ffc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| raster | (register, 0x4000, 8) | ? | — | 53 | 222 | 169 |
| RVar1 | (unique, 0x3b200, 4) | ? | — | 88 | 122 | 34 |
| RVar1 | (register, 0x4040, 4) | ? | — | 122 | 166 | 44 |
| RVar1 | (register, 0x4048, 4) | ? | — | 122 | 171 | 49 |
| object | (register, 0x4000, 8) | ? | — | 45 | 231 | 186 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |
| object | RwTexture * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (unique, 0x3b200, 4) | 0x373fe0 | STORE@0x373fe4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 19

## Decompiler AST

Nodes: 124 | Edges: 123

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373f74 | — |
| block_1 | BlockNode | B1 | 0x373fb4 | — |
| block_2 | BlockNode | B2 | 0x373fe0 | — |
| block_3 | BlockNode | B3 | 0x373fe0 | — |
| block_4 | BlockNode | B4 | 0x373ff0 | — |
| stmt_0 | StmtNode | assignment | 0x373f8c | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99a760, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x373f98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x373f98 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x373f98 | 3 |
| expr_7 | ExprNode | (unique, 0x10000070, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373f98 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x373fa0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (unique, 0x10000020, 8) | — | — |
| stmt_12 | StmtNode | load | 0x373fa0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x373fa0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000020, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x373fa0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000080, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x373fa0 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8) | — | — |
| stmt_20 | StmtNode | call | 0x373fa8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000090, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x373fa8 | 11 |
| expr_23 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x2b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x373fa8 | 12 |
| expr_25 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x373fa8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x10000090, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x373fb0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x373fb0 | 15 |
| expr_31 | ExprNode | None (ram, 0x373ff0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | store | 0x373fb8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | store | 0x373fb8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x373fb8 | 18 |
| expr_37 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x373fb8 | 19 |
| expr_39 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x373fb8 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x373fb8 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x373fb8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x373fb8 | 23 |
| expr_47 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x373fbc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x373fbc | 25 |
| expr_51 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x373fbc | 26 |
| expr_53 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x373fbc | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | store | 0x373fc0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x373fc0 | 29 |
| expr_59 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x373fc0 | 30 |
| expr_61 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x373fc0 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | store | 0x373fc4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x373fc4 | 33 |
| expr_67 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x373fc4 | 34 |
| expr_69 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x373fc4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x373fc4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_74 | StmtNode | store | 0x373fc4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | load | 0x373fc8 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x373fc8 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x373fd8 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x5, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x373fe0 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x373fe0 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x373fe0 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 4) (const, 0x3302, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x373fe0 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (const, 0x1102, 4) | — | — |
| stmt_90 | StmtNode | store | 0x373fe4 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x373fe4 | 46 |
| expr_93 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x58, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x373fe4 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x373fe4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | call | 0x373fec | 49 |
| expr_99 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000018, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x373fec | 50 |
| expr_101 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (const, 0x5c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x373fec | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x373fec | 52 |
| expr_105 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0x95a6a8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x373ff0 | 53 |
| expr_107 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4), (ram, 0x99a760, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x373ff0 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x373ff4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | return | 0x373ffc | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x373ffc | 57 |
| expr_115 | ExprNode | (ram, 0x99a760, 4) (ram, 0x99a760, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x373ffc | 58 |
| expr_117 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x373f8c | (register, 0x4048, 8) = int_sext((ram, 0x99a760, 4)) | (register, 0x4048, 8) | (ram, 0x99a760, 4) | inferred |
| 1 | 0x373f98 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (const, 0x268, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x268, 8) | exact |
| 2 | 0x373f98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x373f98 | (unique, 0x10000070, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000070, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x373f98 | (unique, 0xc200, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8) | inferred |
| 5 | 0x373fa0 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (unique, 0x10000020, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (unique, 0x10000020, 8) | exact |
| 6 | 0x373fa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x373fa0 | (unique, 0x10000020, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x10000020, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 8 | 0x373fa0 | (unique, 0x10000080, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000080, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x373fa0 | (unique, 0xc200, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8) | inferred |
| 10 | 0x373fa8 | (unique, 0x10000090, 8) = (register, 0x4050, 8)((register, 0x4040, 8)) | (unique, 0x10000090, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x373fa8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x2b, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x2b, 4) | inferred |
| 12 | 0x373fa8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 13 | 0x373fa8 | (register, 0x4000, 8) = cast((unique, 0x10000090, 8)) | (register, 0x4000, 8) | (unique, 0x10000090, 8) | inferred |
| 14 | 0x373fb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x373fb0 | if ((unique, 0x31600, 1)) goto (ram, 0x373ff0, 1) |  | (ram, 0x373ff0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x373fb8 | *((unique, 0x10000028, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (register, 0x4000, 8) | exact |
| 17 | 0x373fb8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 18 | 0x373fb8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x35, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x35, 4) | inferred |
| 19 | 0x373fb8 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x37, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x37, 4) | inferred |
| 20 | 0x373fb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x35, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x35, 4) | inferred |
| 21 | 0x373fb8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 22 | 0x373fb8 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x373fb8 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x373fbc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 25 | 0x373fbc | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x3b, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x3b, 4) | inferred |
| 26 | 0x373fbc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 27 | 0x373fbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 28 | 0x373fc0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x373fc0 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x3f, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x3f, 4) | inferred |
| 30 | 0x373fc0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 31 | 0x373fc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 32 | 0x373fc4 | *((unique, 0x10000060, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | exact |
| 33 | 0x373fc4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x41, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x41, 4) | inferred |
| 34 | 0x373fc4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 35 | 0x373fc4 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 36 | 0x373fc4 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 37 | 0x373fc4 | *((unique, 0x10000068, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x1, 4) | exact |
| 38 | 0x373fc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x373fc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 40 | 0x373fd8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 41 | 0x373fe0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 42 | 0x373fe0 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 43 | 0x373fe0 | (register, 0x4040, 4) = copy((const, 0x3302, 4)) | (register, 0x4040, 4) | (const, 0x3302, 4) | inferred |
| 44 | 0x373fe0 | (register, 0x4048, 4) = copy((const, 0x1102, 4)) | (register, 0x4048, 4) | (const, 0x1102, 4) | inferred |
| 45 | 0x373fe4 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 46 | 0x373fe4 | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x58, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x58, 4) | inferred |
| 47 | 0x373fe4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 48 | 0x373fe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 49 | 0x373fec | (ram, 0x32ece0, 8)((unique, 0x10000018, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000018, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x373fec | (ram, 0x99a760, 4) = indirect((ram, 0x99a760, 4), (const, 0x5c, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (const, 0x5c, 4) | inferred |
| 51 | 0x373fec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5c, 4) | inferred |
| 52 | 0x373fec | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0x95a6a8, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0x95a6a8, 8) | inferred |
| 53 | 0x373ff0 | (ram, 0x99a760, 4) = phi((ram, 0x99a760, 4), (ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4), (ram, 0x99a760, 4) | inferred |
| 54 | 0x373ff0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 55 | 0x373ff4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x373ffc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x373ffc | (ram, 0x99a760, 4) = copy((ram, 0x99a760, 4)) | (ram, 0x99a760, 4) | (ram, 0x99a760, 4) | inferred |
| 58 | 0x373ffc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x373f74\n0x373fb0"]
    BB1["Block 1\n0x373fb4\n0x373fe0"]
    BB2["Block 2\n0x373fe0\n0x373fe0"]
    BB3["Block 3\n0x373fe0\n0x373fec"]
    BB4["Block 4\n0x373ff0\n0x373ffc"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373f74 | 0x373fb0 | 0 | 2 |
| 1 | 0x373fb4 | 0x373fe0 | 1 | 2 |
| 2 | 0x373fe0 | 0x373fe0 | 1 | 1 |
| 3 | 0x373fe0 | 0x373fec | 2 | 1 |
| 4 | 0x373ff0 | 0x373ffc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x373f74\n0x373fb3"]
    BB1["Block 1\n0x373fb4\n0x373fef"]
    BB2["Block 2\n0x373ff0\n0x373fff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373f74 | 0x373fb3 | 16 |
| 1 | 0x373fb4 | 0x373fef | 15 |
| 2 | 0x373ff0 | 0x373fff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureCreate["RwTextureCreate"]
    RwTextureCreate_caller["RwTextureCreate"]
    RwTextureCreate_caller --> RwTextureCreate
    None_callee[""]
    RwTextureCreate --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RwTextureCreate -->|"call"| _rwPluginRegistryInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwTextureCreate` | `—` | `0x31f950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x373fa8` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x373fec` | No | Yes | _rwPluginRegistryInitObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940d58` | — | — | DATA | No | Yes |
| `0x31f95c` | RwTextureCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x868db0` | — | — | INDIRECTION | No | Yes |
| `0x890118` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwTextureCreate | — | WRITE | Yes | Yes |
