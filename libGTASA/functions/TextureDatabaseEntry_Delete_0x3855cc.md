# Function: `Delete`

> **Qualified Name:** `TextureDatabaseEntry::Delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3855cc` |
| **Signature** | `uint Delete(TextureDatabaseEntry * this)` |
| **Return Type** | `uint` |
| **Namespace** | `TextureDatabaseEntry` |
| **Class** | `TextureDatabaseEntry` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x3855cc` .. `0x38562f` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:318
DWARF DIE: 1536fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: uint Delete(TextureDatabaseEntry * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3855cc
 * Qualified namespace: TextureDatabaseEntry
 * Class / struct (namespace): TextureDatabaseEntry
 * Signature: uint Delete(TextureDatabaseEntry * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TextureAnnihilate @ 0x323320 | (global)
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: RwTexture * | RwTexture
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 */

/* batexdb_runtime.cpp:318
   DWARF DIE: 1536fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: uint Delete(TextureDatabaseEntry * this) */

uint __thiscall TextureDatabaseEntry::Delete(TextureDatabaseEntry *this)

{
  int iVar1;
  int iVar2;
  RwTexture *pRVar3;
  long lVar4;
  uint uVar5;
  
  pRVar3 = (this->field_12).instance;
  if (pRVar3->refCount == 1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: uint amt@[???]
                       Unresolved local var: _rwGlRasterExt * ext@[???] */
    lVar4 = *(long *)((long)&pRVar3->raster->parent + (long)RasterExtOffset);
    iVar1 = *(int *)(lVar4 + 8);
    iVar2 = *(int *)(lVar4 + 0xc);
    pRVar3->refCount = 0;
    uVar5 = iVar2 * iVar1;
    TextureAnnihilate((this->field_12).instance);
    (this->field_12).instance = (RwTexture *)0x0;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3855dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 1 | `0x3855dc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3855dc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x3855e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x3855e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3855e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 6 | `0x3855e8` | **CBRANCH** | `` | `(ram, 0x38561c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3855f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001d, 8)` | Load value from memory address |
| 8 | `0x3855f0` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3855f8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x3855fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3855fc` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3855fc` | **INT_ADD** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (register, 0x4050, 8)` | Integer addition |
| 13 | `0x3855fc` | **CAST** | `(unique, 0x10000055, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 14 | `0x3855fc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 15 | `0x385600` | **INT_ADD** | `(unique, 0x10000065, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 16 | `0x385600` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x385600` | **INT_ADD** | `(unique, 0x1000006d, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Integer addition |
| 18 | `0x385600` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 19 | `0x385600` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000065, 8)` | Type cast without changing bit representation |
| 20 | `0x385600` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 21 | `0x385604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x385604` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x385604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x385608` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 25 | `0x385608` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x385608` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x38560c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 28 | `0x385610` | **CALL** | `` | `(ram, 0x323320, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x385610` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x385614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x385614` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x385614` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x385614` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x385618` | **BRANCH** | `` | `(ram, 0x385620, 1)` | Unconditional jump to target address |
| 35 | `0x38561c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x385620` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x55e00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x385620` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x38562c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x38562c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 40 | `0x38562c` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x4048, 8) | ? | — | 49 | 53 | 4 |
| uVar5 | (unique, 0x55e00, 4) | ? | — | 63 | 158 | 95 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 131 | 158 | 27 |
| uVar5 | (register, 0x40a0, 4) | ? | — | 158 | 159 | 1 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 51 | 63 | 12 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 54 | 63 | 9 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 21 | 176 | 155 |
| this | (register, 0x4000, 8) | ? | — | 173 | 178 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | TextureDatabaseEntry * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x40a0, 4) | 0x385620 | COPY@0x38562c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 20

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3855cc | — |
| block_1 | BlockNode | B1 | 0x38561c | — |
| block_2 | BlockNode | B2 | 0x3855ec | — |
| block_3 | BlockNode | B3 | 0x385620 | — |
| stmt_0 | StmtNode | load | 0x3855dc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3855dc | 1 |
| expr_3 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3855dc | 2 |
| expr_5 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x3855e0 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3855e0 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3855e4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3855e8 | 6 |
| expr_13 | ExprNode | None (ram, 0x38561c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x3855f0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3855f0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3855f8 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (ram, 0x990108, 4) | — | — |
| stmt_20 | StmtNode | load | 0x3855fc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3855fc | 11 |
| expr_23 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3855fc | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (register, 0x4050, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3855fc | 13 |
| expr_27 | ExprNode | (unique, 0x10000055, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3855fc | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x385600 | 15 |
| expr_31 | ExprNode | (unique, 0x10000065, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x385600 | 16 |
| expr_33 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x385600 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4048, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x385600 | 18 |
| expr_37 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x385600 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000065, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x385600 | 20 |
| expr_41 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_42 | StmtNode | store | 0x385604 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x385604 | 22 |
| expr_45 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x385604 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x64, 8) | — | — |
| stmt_48 | StmtNode | load | 0x385608 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x385608 | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x385608 | 26 |
| expr_53 | ExprNode | (unique, 0x10000075, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38560c | 27 |
| expr_55 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_56 | StmtNode | call | 0x385610 | 28 |
| expr_57 | ExprNode | None (ram, 0x323320, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x385610 | 29 |
| expr_59 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x42, 4) | — | — |
| stmt_60 | StmtNode | store | 0x385614 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x385614 | 31 |
| expr_63 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x46, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x385614 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x17, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x385614 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x385618 | 34 |
| expr_69 | ExprNode | None (ram, 0x385620, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x38561c | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x385620 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 4) (unique, 0x55e00, 4), (register, 0x40a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x385620 | 37 |
| expr_75 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_76 | StmtNode | return | 0x38562c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x38562c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38562c | 40 |
| expr_81 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3855dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 1 | 0x3855dc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 2 | 0x3855dc | (unique, 0x1000004d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x1000004d, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 3 | 0x3855e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x3855e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 5 | 0x3855e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 6 | 0x3855e8 | if ((register, 0x108, 1)) goto (ram, 0x38561c, 1) |  | (ram, 0x38561c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x3855f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001d, 8) | exact |
| 8 | 0x3855f0 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3855f8 | (register, 0x4050, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4050, 8) | (ram, 0x990108, 4) | inferred |
| 10 | 0x3855fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3855fc | (unique, 0x1000003d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3855fc | (unique, 0x1000005d, 8) = (unique, 0x10000055, 8) + (register, 0x4050, 8) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (register, 0x4050, 8) | exact |
| 13 | 0x3855fc | (unique, 0x10000055, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x10000055, 8) | (unique, 0x1000003d, 8) | inferred |
| 14 | 0x3855fc | (unique, 0xe300, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005d, 8) | inferred |
| 15 | 0x385600 | (unique, 0x10000065, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x10000065, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 16 | 0x385600 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x385600 | (unique, 0x1000006d, 8) = (register, 0x4048, 8) + (const, 0xc, 8) | (unique, 0x1000006d, 8) | (register, 0x4048, 8), (const, 0xc, 8) | exact |
| 18 | 0x385600 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 19 | 0x385600 | (unique, 0xef00, 8) = cast((unique, 0x10000065, 8)) | (unique, 0xef00, 8) | (unique, 0x10000065, 8) | inferred |
| 20 | 0x385600 | (unique, 0x47f00, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000006d, 8) | inferred |
| 21 | 0x385604 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 22 | 0x385604 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x3c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x385604 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x64, 8) | inferred |
| 24 | 0x385608 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 25 | 0x385608 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 26 | 0x385608 | (unique, 0x10000075, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x10000075, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 27 | 0x38560c | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 28 | 0x385610 | (ram, 0x323320, 8)((register, 0x4000, 8)) |  | (ram, 0x323320, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x385610 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x42, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x42, 4) | inferred |
| 30 | 0x385614 | *((unique, 0x1000007d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007d, 8), (const, 0x0, 8) | exact |
| 31 | 0x385614 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x46, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x46, 4) | inferred |
| 32 | 0x385614 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 33 | 0x385614 | (unique, 0x1000007d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x1000007d, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 34 | 0x385618 | branch((ram, 0x385620, 1)) |  | (ram, 0x385620, 1) | inferred |
| 35 | 0x38561c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x385620 | (register, 0x40a0, 4) = phi((unique, 0x55e00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x55e00, 4), (register, 0x40a0, 4) | inferred |
| 37 | 0x385620 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 38 | 0x38562c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x38562c | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 40 | 0x38562c | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3855cc\n0x3855e8"]
    BB1["Block 1\n0x38561c\n0x38561c"]
    BB2["Block 2\n0x3855ec\n0x385618"]
    BB3["Block 3\n0x385620\n0x38562c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3855cc | 0x3855e8 | 0 | 2 |
| 1 | 0x38561c | 0x38561c | 1 | 1 |
| 2 | 0x3855ec | 0x385618 | 1 | 1 |
| 3 | 0x385620 | 0x38562c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3855cc\n0x3855eb"]
    BB1["Block 1\n0x3855ec\n0x38561b"]
    BB2["Block 2\n0x38561c\n0x38561f"]
    BB3["Block 3\n0x385620\n0x38562f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3855cc | 0x3855eb | 8 |
| 1 | 0x3855ec | 0x38561b | 12 |
| 2 | 0x38561c | 0x38561f | 1 |
| 3 | 0x385620 | 0x38562f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | TextureDatabaseEntry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323320, 8) |
| global_write | addr: (unique, 0x1000007d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Delete["Delete"]
    TextureAnnihilate_callee["TextureAnnihilate"]
    Delete -->|"call"| TextureAnnihilate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TextureAnnihilate` | `—` | `0x323320` | `0x385610` | No | Yes | TextureAnnihilate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869860` | — | — | INDIRECTION | No | Yes |
| `0x892a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | TextureDatabaseEntry::Delete | TextureDatabaseEntry | WRITE | Yes | Yes |

## Class Context: `TextureDatabaseEntry`

```mermaid
classDiagram
    class TextureDatabaseEntry {
        char * name
        uint nameHash
        unsigned short:4 format
        unsigned short:4 alphaFormat
        unsigned short:4 streamMode
        operator==()
        LoadInstance()
        LoadPNG()
        Delete()
    }
    note "No inheritance relations found"
```

