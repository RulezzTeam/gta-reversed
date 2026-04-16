# Function: `RpMaterialCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be528` |
| **Signature** | `RpMaterial * RpMaterialCreate(void)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3be528` .. `0x3be5a7` |

## Function Metadata

**Comment:**

bamateri.cpp:233
DWARF DIE: 1b7f9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be528
 * Signature: RpMaterial * RpMaterialCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwPluginRegistryInitObject @ 0x32ece0 | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bamateri.cpp:233
   DWARF DIE: 1b7f9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpMaterial * RpMaterialCreate(void)

{
  undefined8 uVar1;
  RwReal RVar2;
  undefined8 uVar3;
  RpMaterial *object;
  
                    /* Unresolved local var: RpMaterial * material@[???]
                       Unresolved local var: RwRGBA color@[???] */
  object = (RpMaterial *)
           (**(code **)((long)RwEngineInstance + 0x268))
                     (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14materialModule_0));
  if (object != (RpMaterial *)0x0) {
    object->refCount = 1;
    object->texture = (RwTexture *)0x0;
    (object->color).super_RwRGBA_Base.field_0 =
         (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    (object->surfaceProps).diffuse = defaultSurfaceProperties.diffuse;
    uVar1 = defaultSurfaceProperties._0_8_;
    object->pipeline = (RxPipeline *)0x0;
    uVar3 = defaultSurfaceProperties._0_8_;
    defaultSurfaceProperties.ambient = (RwReal)uVar1;
    defaultSurfaceProperties.specular = SUB84(uVar1,4);
    RVar2 = defaultSurfaceProperties.specular;
    (object->surfaceProps).ambient = defaultSurfaceProperties.ambient;
    defaultSurfaceProperties._0_8_ = uVar3;
    (object->surfaceProps).specular = RVar2;
    _rwPluginRegistryInitObject(&materialTKList,object);
  }
  return object;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be540` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3be548` | **INT_ADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x268, 8)` | Integer addition |
| 2 | `0x3be548` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3be548` | **CAST** | `(unique, 0x100000af, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x3be548` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 5 | `0x3be54c` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x3be54c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3be54c` | **CAST** | `(unique, 0x100000bf, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 8 | `0x3be54c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 9 | `0x3be550` | **CALLIND** | `(unique, 0x100000cf, 8)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x3be550` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3be550` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3be550` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3be550` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3be550` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 15 | `0x3be558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x3be558` | **CBRANCH** | `` | `(ram, 0x3be598, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3be564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 18 | `0x3be564` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3be564` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3be564` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3be564` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3be564` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3be56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x3be56c` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3be56c` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3be56c` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3be56c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3be56c` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3be570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 30 | `0x3be570` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3be570` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3be570` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3be570` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3be570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3be570` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3be570` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3be588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x95bf10, 4)` | Store value to memory address |
| 38 | `0x3be588` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3be588` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3be588` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3be588` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3be588` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3be588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3be588` | **COPY** | `(unique, 0x1000008b, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 45 | `0x3be590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x3be590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (ram, 0x95bf08, 4)` | Store value to memory address |
| 47 | `0x3be590` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3be590` | **INDIRECT** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3be590` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3be590` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3be590` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3be590` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3be590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3be590` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3be590` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3be590` | **SUBPIECE** | `(ram, 0x95bf08, 4)` | `(unique, 0x1000008b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x3be590` | **SUBPIECE** | `(ram, 0x95bf0c, 4)` | `(unique, 0x1000008b, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x3be590` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3be590` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3be590` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3be590` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3be590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x1000009b, 4)` | Store value to memory address |
| 63 | `0x3be590` | **COPY** | `(unique, 0x10000093, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 64 | `0x3be590` | **COPY** | `(unique, 0x1000009b, 4)` | `(ram, 0x95bf0c, 4)` | Direct copy/assignment of a value |
| 65 | `0x3be590` | **COPY** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000093, 8)` | Direct copy/assignment of a value |
| 66 | `0x3be590` | **COPY** | `(ram, 0x95bf08, 8)` | `(unique, 0x100000a7, 8)` | Direct copy/assignment of a value |
| 67 | `0x3be594` | **CALL** | `` | `(ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x3be594` | **INDIRECT** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3be594` | **INDIRECT** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3be594` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3be594` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3be594` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0x95bf20, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3be598` | **MULTIEQUAL** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8), (ram, 0x95bf08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3be598` | **MULTIEQUAL** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4), (ram, 0x95bf10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3be598` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3be598` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3be59c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 78 | `0x3be5a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 79 | `0x3be5a4` | **COPY** | `(ram, 0x95bf08, 8)` | `(ram, 0x95bf08, 8)` | Direct copy/assignment of a value |
| 80 | `0x3be5a4` | **COPY** | `(ram, 0x95bf10, 4)` | `(ram, 0x95bf10, 4)` | Direct copy/assignment of a value |
| 81 | `0x3be5a4` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 82 | `0x3be5a4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| object | (register, 0x4000, 8) | ? | — | 36 | 224 | 188 |
| RVar2 | (unique, 0x1000009b, 4) | ? | — | 214 | 217 | 3 |
| uVar3 | (unique, 0x10000093, 8) | ? | — | 216 | 218 | 2 |
| uVar3 | (unique, 0x1000009f, 8) | ? | — | 155 | 218 | 63 |
| uVar3 | (unique, 0x100000a7, 8) | ? | — | 155 | 219 | 64 |
| uVar1 | (unique, 0x1000008b, 8) | ? | — | 208 | 215 | 7 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| object | RpMaterial * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 22

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be528 | — |
| block_1 | BlockNode | B1 | 0x3be55c | — |
| block_2 | BlockNode | B2 | 0x3be598 | — |
| stmt_0 | StmtNode | assignment | 0x3be540 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3be548 | 1 |
| expr_3 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x268, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3be548 | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be548 | 3 |
| expr_7 | ExprNode | (unique, 0x100000af, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3be548 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3be54c | 5 |
| expr_11 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3be54c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3be54c | 7 |
| expr_15 | ExprNode | (unique, 0x100000bf, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be54c | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3be550 | 9 |
| expr_19 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be550 | 10 |
| expr_21 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3be550 | 11 |
| expr_23 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3be550 | 12 |
| expr_25 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3be550 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3be550 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3be558 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3be558 | 16 |
| expr_33 | ExprNode | None (ram, 0x3be598, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | store | 0x3be564 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x3be564 | 18 |
| expr_37 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x2a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be564 | 19 |
| expr_39 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x2a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be564 | 20 |
| expr_41 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x2a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3be564 | 21 |
| expr_43 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3be564 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_46 | StmtNode | store | 0x3be56c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3be56c | 24 |
| expr_49 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x2e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3be56c | 25 |
| expr_51 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x2e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3be56c | 26 |
| expr_53 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x2e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3be56c | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3be56c | 28 |
| expr_57 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x3be570 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3be570 | 30 |
| expr_61 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x30, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3be570 | 31 |
| expr_63 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x30, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3be570 | 32 |
| expr_65 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x30, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3be570 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x30, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3be570 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3be570 | 35 |
| expr_71 | ExprNode | (unique, 0x10000033, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3be570 | 36 |
| expr_73 | ExprNode | (unique, 0x1000005b, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3be588 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x95bf10, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3be588 | 38 |
| expr_77 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3be588 | 39 |
| expr_79 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3be588 | 40 |
| expr_81 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x45, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3be588 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3be588 | 42 |
| expr_85 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3be588 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003b, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3be588 | 44 |
| expr_89 | ExprNode | (unique, 0x1000008b, 8) (ram, 0x95bf08, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3be590 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x3be590 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (ram, 0x95bf08, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3be590 | 47 |
| expr_95 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x4c, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3be590 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x4e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3be590 | 49 |
| expr_99 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x4c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3be590 | 50 |
| expr_101 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x4e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3be590 | 51 |
| expr_103 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x4c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3be590 | 52 |
| expr_105 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x4e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3be590 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3be590 | 54 |
| expr_109 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3be590 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3be590 | 56 |
| expr_113 | ExprNode | (ram, 0x95bf08, 4) (unique, 0x1000008b, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3be590 | 57 |
| expr_115 | ExprNode | (ram, 0x95bf0c, 4) (unique, 0x1000008b, 8), (const, 0x4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3be590 | 58 |
| expr_117 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3be590 | 59 |
| expr_119 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3be590 | 60 |
| expr_121 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3be590 | 61 |
| expr_123 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3be590 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x1000009b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3be590 | 63 |
| expr_127 | ExprNode | (unique, 0x10000093, 8) (ram, 0x95bf08, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3be590 | 64 |
| expr_129 | ExprNode | (unique, 0x1000009b, 4) (ram, 0x95bf0c, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3be590 | 65 |
| expr_131 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000093, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3be590 | 66 |
| expr_133 | ExprNode | (ram, 0x95bf08, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_134 | StmtNode | call | 0x3be594 | 67 |
| expr_135 | ExprNode | None (ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3be594 | 68 |
| expr_137 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (const, 0x50, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3be594 | 69 |
| expr_139 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (const, 0x50, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3be594 | 70 |
| expr_141 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x50, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3be594 | 71 |
| expr_143 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x50, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3be594 | 72 |
| expr_145 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0x95bf20, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3be598 | 73 |
| expr_147 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3be598 | 74 |
| expr_149 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3be598 | 75 |
| expr_151 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3be598 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3be59c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | return | 0x3be5a4 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3be5a4 | 79 |
| expr_159 | ExprNode | (ram, 0x95bf08, 8) (ram, 0x95bf08, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3be5a4 | 80 |
| expr_161 | ExprNode | (ram, 0x95bf10, 4) (ram, 0x95bf10, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3be5a4 | 81 |
| expr_163 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3be5a4 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be540 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a0, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a0, 4) | inferred |
| 1 | 0x3be548 | (unique, 0x100000b7, 8) = (unique, 0x100000af, 8) + (const, 0x268, 8) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x268, 8) | exact |
| 2 | 0x3be548 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3be548 | (unique, 0x100000af, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000af, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x3be548 | (unique, 0xc200, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b7, 8) | inferred |
| 5 | 0x3be54c | (unique, 0x100000c7, 8) = (unique, 0x100000bf, 8) + (register, 0x4048, 8) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (register, 0x4048, 8) | exact |
| 6 | 0x3be54c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3be54c | (unique, 0x100000bf, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000bf, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x3be54c | (unique, 0xe300, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c7, 8) | inferred |
| 9 | 0x3be550 | (unique, 0x100000cf, 8) = (register, 0x4050, 8)((register, 0x4000, 8)) | (unique, 0x100000cf, 8) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x3be550 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x22, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x22, 4) | inferred |
| 11 | 0x3be550 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x22, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x22, 4) | inferred |
| 12 | 0x3be550 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x22, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x22, 4) | inferred |
| 13 | 0x3be550 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 14 | 0x3be550 | (register, 0x4000, 8) = cast((unique, 0x100000cf, 8)) | (register, 0x4000, 8) | (unique, 0x100000cf, 8) | inferred |
| 15 | 0x3be558 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3be558 | if ((unique, 0x31600, 1)) goto (ram, 0x3be598, 1) |  | (ram, 0x3be598, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3be564 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 18 | 0x3be564 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x2a, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x2a, 4) | inferred |
| 19 | 0x3be564 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x2a, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x2a, 4) | inferred |
| 20 | 0x3be564 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x2a, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x2a, 4) | inferred |
| 21 | 0x3be564 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2a, 4) | inferred |
| 22 | 0x3be564 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 23 | 0x3be56c | *((unique, 0x10000023, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0x0, 8) | exact |
| 24 | 0x3be56c | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x2e, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x2e, 4) | inferred |
| 25 | 0x3be56c | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x2e, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x2e, 4) | inferred |
| 26 | 0x3be56c | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x2e, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x2e, 4) | inferred |
| 27 | 0x3be56c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2e, 4) | inferred |
| 28 | 0x3be56c | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3be570 | *((unique, 0x1000005b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0xffffffff, 4) | exact |
| 30 | 0x3be570 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x30, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x30, 4) | inferred |
| 31 | 0x3be570 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x30, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x30, 4) | inferred |
| 32 | 0x3be570 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x30, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x30, 4) | inferred |
| 33 | 0x3be570 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30, 4) | inferred |
| 34 | 0x3be570 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x3be570 | (unique, 0x10000033, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3be570 | (unique, 0x1000005b, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3be588 | *((unique, 0xc000, 8)) = (ram, 0x95bf10, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x95bf10, 4) | exact |
| 38 | 0x3be588 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x45, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x45, 4) | inferred |
| 39 | 0x3be588 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x45, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x45, 4) | inferred |
| 40 | 0x3be588 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x45, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x45, 4) | inferred |
| 41 | 0x3be588 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 42 | 0x3be588 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x3be588 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003b, 8), (const, 0x8, 8) | inferred |
| 44 | 0x3be588 | (unique, 0x1000008b, 8) = copy((ram, 0x95bf08, 8)) | (unique, 0x1000008b, 8) | (ram, 0x95bf08, 8) | inferred |
| 45 | 0x3be590 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 46 | 0x3be590 | *((unique, 0x10000073, 8)) = (ram, 0x95bf08, 4) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (ram, 0x95bf08, 4) | exact |
| 47 | 0x3be590 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x4c, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x4c, 4) | inferred |
| 48 | 0x3be590 | (unique, 0x100000a7, 8) = indirect((unique, 0x1000009f, 8), (const, 0x4e, 4)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x4e, 4) | inferred |
| 49 | 0x3be590 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x4c, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x4c, 4) | inferred |
| 50 | 0x3be590 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x4e, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x4e, 4) | inferred |
| 51 | 0x3be590 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x4c, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x4c, 4) | inferred |
| 52 | 0x3be590 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x4e, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x4e, 4) | inferred |
| 53 | 0x3be590 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4c, 4) | inferred |
| 54 | 0x3be590 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4e, 4) | inferred |
| 55 | 0x3be590 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 56 | 0x3be590 | (ram, 0x95bf08, 4) = subpiece((unique, 0x1000008b, 8), (const, 0x0, 4)) | (ram, 0x95bf08, 4) | (unique, 0x1000008b, 8), (const, 0x0, 4) | inferred |
| 57 | 0x3be590 | (ram, 0x95bf0c, 4) = subpiece((unique, 0x1000008b, 8), (const, 0x4, 4)) | (ram, 0x95bf0c, 4) | (unique, 0x1000008b, 8), (const, 0x4, 4) | inferred |
| 58 | 0x3be590 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 59 | 0x3be590 | (unique, 0x10000073, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3be590 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x3be590 | (unique, 0x10000083, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x4, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (const, 0x4, 8) | inferred |
| 62 | 0x3be590 | *((unique, 0x10000083, 8)) = (unique, 0x1000009b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (unique, 0x1000009b, 4) | exact |
| 63 | 0x3be590 | (unique, 0x10000093, 8) = copy((ram, 0x95bf08, 8)) | (unique, 0x10000093, 8) | (ram, 0x95bf08, 8) | inferred |
| 64 | 0x3be590 | (unique, 0x1000009b, 4) = copy((ram, 0x95bf0c, 4)) | (unique, 0x1000009b, 4) | (ram, 0x95bf0c, 4) | inferred |
| 65 | 0x3be590 | (unique, 0x1000009f, 8) = copy((unique, 0x10000093, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000093, 8) | inferred |
| 66 | 0x3be590 | (ram, 0x95bf08, 8) = copy((unique, 0x100000a7, 8)) | (ram, 0x95bf08, 8) | (unique, 0x100000a7, 8) | inferred |
| 67 | 0x3be594 | (ram, 0x32ece0, 8)((unique, 0x10000013, 8), (register, 0x4000, 8)) |  | (ram, 0x32ece0, 8), (unique, 0x10000013, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x3be594 | (ram, 0x95bf08, 8) = indirect((ram, 0x95bf08, 8), (const, 0x50, 4)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (const, 0x50, 4) | inferred |
| 69 | 0x3be594 | (ram, 0x95bf10, 4) = indirect((ram, 0x95bf10, 4), (const, 0x50, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (const, 0x50, 4) | inferred |
| 70 | 0x3be594 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x50, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x50, 4) | inferred |
| 71 | 0x3be594 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x50, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x50, 4) | inferred |
| 72 | 0x3be594 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf20, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0x95bf20, 8) | inferred |
| 73 | 0x3be598 | (ram, 0x95bf08, 8) = phi((ram, 0x95bf08, 8), (ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8), (ram, 0x95bf08, 8) | inferred |
| 74 | 0x3be598 | (ram, 0x95bf10, 4) = phi((ram, 0x95bf10, 4), (ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4), (ram, 0x95bf10, 4) | inferred |
| 75 | 0x3be598 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 76 | 0x3be598 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 77 | 0x3be59c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x3be5a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 79 | 0x3be5a4 | (ram, 0x95bf08, 8) = copy((ram, 0x95bf08, 8)) | (ram, 0x95bf08, 8) | (ram, 0x95bf08, 8) | inferred |
| 80 | 0x3be5a4 | (ram, 0x95bf10, 4) = copy((ram, 0x95bf10, 4)) | (ram, 0x95bf10, 4) | (ram, 0x95bf10, 4) | inferred |
| 81 | 0x3be5a4 | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 82 | 0x3be5a4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3be528\n0x3be558"]
    BB1["Block 1\n0x3be55c\n0x3be594"]
    BB2["Block 2\n0x3be598\n0x3be5a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be528 | 0x3be558 | 0 | 2 |
| 1 | 0x3be55c | 0x3be594 | 1 | 1 |
| 2 | 0x3be598 | 0x3be5a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3be528\n0x3be55b"]
    BB1["Block 1\n0x3be55c\n0x3be597"]
    BB2["Block 2\n0x3be598\n0x3be5a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be528 | 0x3be55b | 13 |
| 1 | 0x3be55c | 0x3be597 | 15 |
| 2 | 0x3be598 | 0x3be5a7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000023, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| call_arg | callee: (ram, 0x32ece0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialCreate["RpMaterialCreate"]
    RpMaterialCreate_caller["RpMaterialCreate"]
    RpMaterialCreate_caller --> RpMaterialCreate
    None_callee[""]
    RpMaterialCreate --->|"indirect"| None_callee
    _rwPluginRegistryInitObject_callee["_rwPluginRegistryInitObject"]
    RpMaterialCreate -->|"call"| _rwPluginRegistryInitObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialCreate` | `—` | `0x319fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3be550` | Yes | No |  |
| `_rwPluginRegistryInitObject` | `—` | `0x32ece0` | `0x3be594` | No | Yes | _rwPluginRegistryInitObject |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e098` | — | — | DATA | No | Yes |
| `0x319fdc` | RpMaterialCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x86b088` | — | — | INDIRECTION | No | Yes |
| `0x898c80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpMaterialCreate | — | WRITE | Yes | Yes |
