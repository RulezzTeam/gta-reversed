# Function: `RpMaterialDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3be5a8` |
| **Signature** | `RwBool RpMaterialDestroy(RpMaterial * material)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x3be5a8` .. `0x3be61f` |

## Function Metadata

**Comment:**

bamateri.cpp:294
DWARF DIE: 1b7fe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3be5a8
 * Signature: RwBool RpMaterialDestroy(RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: int | int
 */

/* bamateri.cpp:294
   DWARF DIE: 1b7fe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RpMaterialDestroy(RpMaterial *material)

{
  int iVar1;
  
  iVar1 = (ushort)material->refCount - 1;
  if (iVar1 == 0) {
    _rwPluginRegistryDeInitObject(&materialTKList,material);
                    /* Begin: inline RpMaterial * RpMaterialSetTexture(RpMaterial * material,
                       RwTexture * texture) */
    if (material->texture != (RwTexture *)0x0) {
      RwTextureDestroy(material->texture);
      material->texture = (RwTexture *)0x0;
    }
    (**(code **)((long)RwEngineInstance + 0x270))
              (*(undefined8 *)((long)RwEngineInstance + (long)_ZL14materialModule_0),material);
  }
  else {
    material->refCount = (RwInt16)iVar1;
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3be5b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x3be5b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3be5bc` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 3 | `0x3be5bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3be5bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000048, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3be5bc` | **CAST** | `(unique, 0x10000048, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 6 | `0x3be5c0` | **CBRANCH** | `` | `(ram, 0x3be60c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3be5d0` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x10000020, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x3be5d0` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3be5d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3be5d0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x95bf20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3be5d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 12 | `0x3be5d4` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3be5d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3be5d8` | **CBRANCH** | `` | `(ram, 0x3be5e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3be5dc` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x3be5dc` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3be5dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3be5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x3be5e0` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3be5e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3be5e0` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3be5e4` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3be5e4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3be5f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99b1a0, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3be5fc` | **INT_ADD** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x270, 8)` | Integer addition |
| 26 | `0x3be5fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3be5fc` | **CAST** | `(unique, 0x1000004a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 28 | `0x3be5fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 29 | `0x3be600` | **INT_ADD** | `(unique, 0x10000062, 8)` | `(unique, 0x1000005a, 8), (register, 0x4048, 8)` | Integer addition |
| 30 | `0x3be600` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x3be600` | **CAST** | `(unique, 0x1000005a, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 32 | `0x3be600` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 33 | `0x3be604` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x3be604` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3be604` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3be608` | **BRANCH** | `` | `(ram, 0x3be610, 1)` | Unconditional jump to target address |
| 37 | `0x3be60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 38 | `0x3be60c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x3be60c` | **INDIRECT** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3be60c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3be60c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3be610` | **MULTIEQUAL** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3be610` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3be61c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 45 | `0x3be61c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 46 | `0x3be61c` | **COPY** | `(ram, 0x99b1a0, 4)` | `(ram, 0x99b1a0, 4)` | Direct copy/assignment of a value |
| 47 | `0x3be61c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 43 | 229 | 186 |
| iVar1 | (unique, 0x7a800, 4) | ? | — | 23 | 110 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 9

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3be5a8 | — |
| block_1 | BlockNode | B1 | 0x3be60c | — |
| block_2 | BlockNode | B2 | 0x3be5c4 | — |
| block_3 | BlockNode | B3 | 0x3be5dc | — |
| block_4 | BlockNode | B4 | 0x3be5e4 | — |
| block_5 | BlockNode | B5 | 0x3be610 | — |
| stmt_0 | StmtNode | load | 0x3be5b8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3be5b8 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3be5bc | 2 |
| expr_5 | ExprNode | (unique, 0x7a800, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3be5bc | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3be5bc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (unique, 0x10000048, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x3be5bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000048, 2) (unique, 0x4a500, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x3be5c0 | 6 |
| expr_13 | ExprNode | None (ram, 0x3be60c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3be5d0 | 7 |
| expr_15 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x10000020, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3be5d0 | 8 |
| expr_17 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x2b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3be5d0 | 9 |
| expr_19 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3be5d0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x95bf20, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3be5d4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3be5d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3be5d8 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3be5d8 | 14 |
| expr_29 | ExprNode | None (ram, 0x3be5e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3be5dc | 15 |
| expr_31 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3be5dc | 16 |
| expr_33 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3be5dc | 17 |
| expr_35 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | store | 0x3be5e0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3be5e0 | 19 |
| expr_39 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3be5e0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3be5e0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3be5e4 | 22 |
| expr_45 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3be5e4 | 23 |
| expr_47 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3be5f0 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (ram, 0x99b1a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3be5fc | 25 |
| expr_51 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x270, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3be5fc | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3be5fc | 27 |
| expr_55 | ExprNode | (unique, 0x1000004a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3be5fc | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000052, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3be600 | 29 |
| expr_59 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000005a, 8), (register, 0x4048, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3be600 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3be600 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005a, 8) (ram, 0x99a358, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3be600 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000062, 8) | — | — |
| stmt_66 | StmtNode | call | 0x3be604 | 33 |
| expr_67 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3be604 | 34 |
| expr_69 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3be604 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x48, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3be608 | 36 |
| expr_73 | ExprNode | None (ram, 0x3be610, 1) | — | — |
| stmt_74 | StmtNode | store | 0x3be60c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x3be60c | 38 |
| expr_77 | ExprNode | (unique, 0x74a00, 2) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3be60c | 39 |
| expr_79 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (const, 0x58, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3be60c | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3be60c | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3be610 | 42 |
| expr_85 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3be610 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_88 | StmtNode | return | 0x3be61c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3be61c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3be61c | 46 |
| expr_93 | ExprNode | (ram, 0x99b1a0, 4) (ram, 0x99b1a0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3be61c | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3be5b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x3be5b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 2 | 0x3be5bc | (unique, 0x7a800, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 3 | 0x3be5bc | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3be5bc | (register, 0x4040, 4) = int_zext((unique, 0x10000048, 2)) | (register, 0x4040, 4) | (unique, 0x10000048, 2) | inferred |
| 5 | 0x3be5bc | (unique, 0x10000048, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000048, 2) | (unique, 0x4a500, 2) | inferred |
| 6 | 0x3be5c0 | if ((register, 0x108, 1)) goto (ram, 0x3be60c, 1) |  | (ram, 0x3be60c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3be5d0 | (ram, 0x3299a0, 8)((unique, 0x10000020, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x10000020, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3be5d0 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x2b, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x2b, 4) | inferred |
| 9 | 0x3be5d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2b, 4) | inferred |
| 10 | 0x3be5d0 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x95bf20, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x95bf20, 8) | inferred |
| 11 | 0x3be5d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 12 | 0x3be5d4 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3be5d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3be5d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3be5e4, 1) |  | (ram, 0x3be5e4, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3be5dc | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3be5dc | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x31, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x31, 4) | inferred |
| 17 | 0x3be5dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 18 | 0x3be5e0 | *((unique, 0x10000038, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 8) | exact |
| 19 | 0x3be5e0 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x34, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x34, 4) | inferred |
| 20 | 0x3be5e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x34, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x34, 4) | inferred |
| 21 | 0x3be5e0 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3be5e4 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 23 | 0x3be5e4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 24 | 0x3be5f0 | (register, 0x4048, 8) = int_sext((ram, 0x99b1a0, 4)) | (register, 0x4048, 8) | (ram, 0x99b1a0, 4) | inferred |
| 25 | 0x3be5fc | (unique, 0x10000052, 8) = (unique, 0x1000004a, 8) + (const, 0x270, 8) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x270, 8) | exact |
| 26 | 0x3be5fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3be5fc | (unique, 0x1000004a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000004a, 8) | (ram, 0x99a358, 8) | inferred |
| 28 | 0x3be5fc | (unique, 0xc200, 8) = cast((unique, 0x10000052, 8)) | (unique, 0xc200, 8) | (unique, 0x10000052, 8) | inferred |
| 29 | 0x3be600 | (unique, 0x10000062, 8) = (unique, 0x1000005a, 8) + (register, 0x4048, 8) | (unique, 0x10000062, 8) | (unique, 0x1000005a, 8), (register, 0x4048, 8) | exact |
| 30 | 0x3be600 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x3be600 | (unique, 0x1000005a, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005a, 8) | (ram, 0x99a358, 8) | inferred |
| 32 | 0x3be600 | (unique, 0xe300, 8) = cast((unique, 0x10000062, 8)) | (unique, 0xe300, 8) | (unique, 0x10000062, 8) | inferred |
| 33 | 0x3be604 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x3be604 | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x48, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x48, 4) | inferred |
| 35 | 0x3be604 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x48, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x48, 4) | inferred |
| 36 | 0x3be608 | branch((ram, 0x3be610, 1)) |  | (ram, 0x3be610, 1) | inferred |
| 37 | 0x3be60c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 38 | 0x3be60c | (unique, 0x74a00, 2) = subpiece((unique, 0x7a800, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3be60c | (ram, 0x99b1a0, 4) = indirect((ram, 0x99b1a0, 4), (const, 0x58, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (const, 0x58, 4) | inferred |
| 40 | 0x3be60c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 41 | 0x3be60c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 42 | 0x3be610 | (ram, 0x99b1a0, 4) = phi((ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4), (ram, 0x99b1a0, 4) | inferred |
| 43 | 0x3be610 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 44 | 0x3be61c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 45 | 0x3be61c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 46 | 0x3be61c | (ram, 0x99b1a0, 4) = copy((ram, 0x99b1a0, 4)) | (ram, 0x99b1a0, 4) | (ram, 0x99b1a0, 4) | inferred |
| 47 | 0x3be61c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3be5a8\n0x3be5c0"]
    BB1["Block 1\n0x3be60c\n0x3be60c"]
    BB2["Block 2\n0x3be5c4\n0x3be5d8"]
    BB3["Block 3\n0x3be5dc\n0x3be5e0"]
    BB4["Block 4\n0x3be5e4\n0x3be608"]
    BB5["Block 5\n0x3be610\n0x3be61c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3be5a8 | 0x3be5c0 | 0 | 2 |
| 1 | 0x3be60c | 0x3be60c | 1 | 1 |
| 2 | 0x3be5c4 | 0x3be5d8 | 1 | 2 |
| 3 | 0x3be5dc | 0x3be5e0 | 1 | 1 |
| 4 | 0x3be5e4 | 0x3be608 | 2 | 1 |
| 5 | 0x3be610 | 0x3be61c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3be5a8\n0x3be5c3"]
    BB1["Block 1\n0x3be5c4\n0x3be5db"]
    BB2["Block 2\n0x3be5dc\n0x3be5e3"]
    BB3["Block 3\n0x3be5e4\n0x3be60b"]
    BB4["Block 4\n0x3be60c\n0x3be60f"]
    BB5["Block 5\n0x3be610\n0x3be61f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3be5a8 | 0x3be5c3 | 7 |
| 1 | 0x3be5c4 | 0x3be5db | 6 |
| 2 | 0x3be5dc | 0x3be5e3 | 2 |
| 3 | 0x3be5e4 | 0x3be60b | 10 |
| 4 | 0x3be60c | 0x3be60f | 1 |
| 5 | 0x3be610 | 0x3be61f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialDestroy["RpMaterialDestroy"]
    RpMaterialDestroy_caller["RpMaterialDestroy"]
    RpMaterialDestroy_caller --> RpMaterialDestroy
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RpMaterialDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    RpMaterialDestroy -->|"call"| RwTextureDestroy_callee
    None_callee[""]
    RpMaterialDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialDestroy` | `—` | `0x32d4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x3be5d0` | No | Yes | _rwPluginRegistryDeInitObject |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x3be5dc` | No | Yes | RwTextureDestroy |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3be604` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b08` | — | — | DATA | No | Yes |
| `0x32d4bc` | RpMaterialDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x86b090` | — | — | INDIRECTION | No | Yes |
| `0x898ca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpMaterialDestroy | — | WRITE | Yes | Yes |
