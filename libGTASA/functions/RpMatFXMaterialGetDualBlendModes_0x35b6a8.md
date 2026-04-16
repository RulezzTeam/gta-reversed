# Function: `RpMatFXMaterialGetDualBlendModes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35b6a8` |
| **Signature** | `RpMaterial * RpMatFXMaterialGetDualBlendModes(RpMaterial * material, RwBlendFunction * srcBlendMode, RwBlendFunction * dstBlendMode)` |
| **Return Type** | `RpMaterial *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x35b6a8` .. `0x35b6ff` |

## Function Metadata

**Comment:**

rpmatfx.cpp:3399
DWARF DIE: 82caf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35b6a8
 * Signature: RpMaterial * RpMatFXMaterialGetDualBlendModes(RpMaterial * material, RwBlendFunction * srcBlendMode, RwBlendFunction * dstBlendMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: RpMaterial * | RpMaterial
 * TYPE: RwBlendFunction * | RwBlendFunction
 */

/* rpmatfx.cpp:3399
   DWARF DIE: 82caf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RpMaterial *
RpMatFXMaterialGetDualBlendModes
          (RpMaterial *material,RwBlendFunction *srcBlendMode,RwBlendFunction *dstBlendMode)

{
  long lVar1;
  long lVar2;
  
                    /* Unresolved local var: MatFXDualData * dualData@[???]
                       Begin: inline MatFXEffectUnion * MatFXGetConstData(RpMaterial * material,
                       RpMatFXMaterialFlags flags)
                       Unresolved local var: RwUInt8 pass@[???]
                       Unresolved local var: rpMatFXMaterialData * materialData@[???] */
  lVar1 = *(long *)((long)&material->texture + (long)MatFXMaterialDataOffset);
  if (*(int *)(lVar1 + 0x20) == 4) {
    lVar2 = 0;
  }
  else {
    if (*(int *)(lVar1 + 0x48) != 4) {
      lVar1 = 0;
      goto LAB_0035b6ec;
    }
    lVar2 = 1;
  }
  lVar1 = lVar1 + lVar2 * 0x28;
LAB_0035b6ec:
  *srcBlendMode = *(RwBlendFunction *)(lVar1 + 8);
  *dstBlendMode = *(RwBlendFunction *)(lVar1 + 0xc);
  return material;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35b6b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x994740, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35b6b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x35b6b4` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x35b6b4` | **INT_ADD** | `(unique, 0x10000020, 8)` | `(unique, 0x10000018, 8), (register, 0x4040, 8)` | Integer addition |
| 4 | `0x35b6b4` | **CAST** | `(unique, 0x10000018, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 5 | `0x35b6b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000020, 8)` | Type cast without changing bit representation |
| 6 | `0x35b6b8` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x35b6b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x35b6b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 9 | `0x35b6bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 10 | `0x35b6c0` | **CBRANCH** | `` | `(ram, 0x35b6cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35b6c4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x35b6c8` | **BRANCH** | `` | `(ram, 0x35b6dc, 1)` | Unconditional jump to target address |
| 13 | `0x35b6cc` | **INT_ADD** | `(unique, 0x10000030, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 14 | `0x35b6cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x35b6cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 16 | `0x35b6d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 17 | `0x35b6d4` | **CBRANCH** | `` | `(ram, 0x35b6e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x35b6d8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 19 | `0x35b6dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x35b6e0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer multiplication |
| 21 | `0x35b6e0` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 22 | `0x35b6e4` | **BRANCH** | `` | `(ram, 0x35b6ec, 1)` | Unconditional jump to target address |
| 23 | `0x35b6e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x35b6ec` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 25 | `0x35b6ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x35b6ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x35b6ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 28 | `0x35b6f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x35b6f0` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x35b6f4` | **INT_ADD** | `(unique, 0x10000040, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 31 | `0x35b6f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x35b6f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 33 | `0x35b6f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x35b6f8` | **INDIRECT** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x35b6fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 36 | `0x35b6fc` | **COPY** | `(ram, 0x994740, 4)` | `(ram, 0x994740, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | ? | — | 29 | 97 | 68 |
| lVar2 | (register, 0x4048, 8) | ? | — | 26 | 97 | 71 |
| lVar2 | (register, 0x4048, 8) | ? | — | 59 | 97 | 38 |
| lVar1 | (register, 0x4040, 8) | ? | — | 32 | 89 | 57 |
| lVar1 | (register, 0x4040, 8) | ? | — | 30 | 89 | 59 |
| lVar1 | (register, 0x4040, 8) | ? | — | 60 | 89 | 29 |
| lVar1 | (register, 0x4040, 8) | ? | — | 10 | 44 | 34 |
| material | (register, 0x4000, 8) | ? | — | 43 | 109 | 66 |
| srcBlendMode | (register, 0x4008, 8) | ? | — | 36 | 36 | 0 |
| dstBlendMode | (register, 0x4010, 8) | ? | — | 41 | 41 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |
| srcBlendMode | RwBlendFunction * | 1 |
| dstBlendMode | RwBlendFunction * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| material | RpMaterial * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x35b6dc | INT_MULT@0x35b6e0 |
| lVar1 | (register, 0x4040, 8) | 0x35b6ec | INT_ADD@0x35b6ec, INT_ADD@0x35b6f4 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 21

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35b6a8 | — |
| block_1 | BlockNode | B1 | 0x35b6cc | — |
| block_2 | BlockNode | B2 | 0x35b6e8 | — |
| block_3 | BlockNode | B3 | 0x35b6d8 | — |
| block_4 | BlockNode | B4 | 0x35b6c4 | — |
| block_5 | BlockNode | B5 | 0x35b6dc | — |
| block_6 | BlockNode | B6 | 0x35b6ec | — |
| stmt_0 | StmtNode | assignment | 0x35b6b0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x994740, 4) | — | — |
| stmt_2 | StmtNode | load | 0x35b6b4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x35b6b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x35b6b4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000018, 8), (register, 0x4040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x35b6b4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x35b6b4 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000020, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x35b6b8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x35b6b8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x35b6b8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000028, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35b6bc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x35b6c0 | 10 |
| expr_21 | ExprNode | None (ram, 0x35b6cc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35b6c4 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x35b6c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x35b6dc, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35b6cc | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | load | 0x35b6cc | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x35b6cc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000030, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35b6d0 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x35b6d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x35b6e8, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x35b6d8 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35b6dc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35b6e0 | 20 |
| expr_41 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35b6e0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x35b6e4 | 22 |
| expr_45 | ExprNode | None (ram, 0x35b6ec, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x35b6e8 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35b6ec | 24 |
| expr_49 | ExprNode | (unique, 0x10000038, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x35b6ec | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35b6ec | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35b6ec | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000038, 8) | — | — |
| stmt_56 | StmtNode | store | 0x35b6f0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x35b6f0 | 29 |
| expr_59 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x24, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x35b6f4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000040, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_62 | StmtNode | load | 0x35b6f4 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35b6f4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000040, 8) | — | — |
| stmt_66 | StmtNode | store | 0x35b6f8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x35b6f8 | 34 |
| expr_69 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4), (const, 0x29, 4) | — | — |
| stmt_70 | StmtNode | return | 0x35b6fc | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35b6fc | 36 |
| expr_73 | ExprNode | (ram, 0x994740, 4) (ram, 0x994740, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35b6b0 | (register, 0x4040, 8) = int_sext((ram, 0x994740, 4)) | (register, 0x4040, 8) | (ram, 0x994740, 4) | inferred |
| 1 | 0x35b6b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x35b6b4 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x35b6b4 | (unique, 0x10000020, 8) = (unique, 0x10000018, 8) + (register, 0x4040, 8) | (unique, 0x10000020, 8) | (unique, 0x10000018, 8), (register, 0x4040, 8) | exact |
| 4 | 0x35b6b4 | (unique, 0x10000018, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000018, 8) | (unique, 0x10000008, 8) | inferred |
| 5 | 0x35b6b4 | (unique, 0xe300, 8) = cast((unique, 0x10000020, 8)) | (unique, 0xe300, 8) | (unique, 0x10000020, 8) | inferred |
| 6 | 0x35b6b8 | (unique, 0x10000028, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10000028, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 7 | 0x35b6b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x35b6b8 | (unique, 0xc000, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xc000, 8) | (unique, 0x10000028, 8) | inferred |
| 9 | 0x35b6bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 10 | 0x35b6c0 | if ((register, 0x108, 1)) goto (ram, 0x35b6cc, 1) |  | (ram, 0x35b6cc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x35b6c4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x35b6c8 | branch((ram, 0x35b6dc, 1)) |  | (ram, 0x35b6dc, 1) | inferred |
| 13 | 0x35b6cc | (unique, 0x10000030, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000030, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 14 | 0x35b6cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x35b6cc | (unique, 0xc000, 8) = cast((unique, 0x10000030, 8)) | (unique, 0xc000, 8) | (unique, 0x10000030, 8) | inferred |
| 16 | 0x35b6d0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 17 | 0x35b6d4 | if ((register, 0x108, 1)) goto (ram, 0x35b6e8, 1) |  | (ram, 0x35b6e8, 1), (register, 0x108, 1) | inferred |
| 18 | 0x35b6d8 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 19 | 0x35b6dc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 20 | 0x35b6e0 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 21 | 0x35b6e0 | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 22 | 0x35b6e4 | branch((ram, 0x35b6ec, 1)) |  | (ram, 0x35b6ec, 1) | inferred |
| 23 | 0x35b6e8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x35b6ec | (unique, 0x10000038, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000038, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 25 | 0x35b6ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x35b6ec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x35b6ec | (unique, 0xc000, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xc000, 8) | (unique, 0x10000038, 8) | inferred |
| 28 | 0x35b6f0 | *((register, 0x4008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x35b6f0 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x24, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x24, 4) | inferred |
| 30 | 0x35b6f4 | (unique, 0x10000040, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x10000040, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 31 | 0x35b6f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x35b6f4 | (unique, 0xc000, 8) = cast((unique, 0x10000040, 8)) | (unique, 0xc000, 8) | (unique, 0x10000040, 8) | inferred |
| 33 | 0x35b6f8 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x35b6f8 | (ram, 0x994740, 4) = indirect((ram, 0x994740, 4), (const, 0x29, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4), (const, 0x29, 4) | inferred |
| 35 | 0x35b6fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x35b6fc | (ram, 0x994740, 4) = copy((ram, 0x994740, 4)) | (ram, 0x994740, 4) | (ram, 0x994740, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x35b6a8\n0x35b6c0"]
    BB1["Block 1\n0x35b6cc\n0x35b6d4"]
    BB2["Block 2\n0x35b6e8\n0x35b6e8"]
    BB3["Block 3\n0x35b6d8\n0x35b6d8"]
    BB4["Block 4\n0x35b6c4\n0x35b6c8"]
    BB5["Block 5\n0x35b6dc\n0x35b6e4"]
    BB6["Block 6\n0x35b6ec\n0x35b6fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35b6a8 | 0x35b6c0 | 0 | 2 |
| 1 | 0x35b6cc | 0x35b6d4 | 1 | 2 |
| 2 | 0x35b6e8 | 0x35b6e8 | 1 | 1 |
| 3 | 0x35b6d8 | 0x35b6d8 | 1 | 1 |
| 4 | 0x35b6c4 | 0x35b6c8 | 1 | 1 |
| 5 | 0x35b6dc | 0x35b6e4 | 2 | 1 |
| 6 | 0x35b6ec | 0x35b6fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x35b6a8\n0x35b6c3"]
    BB1["Block 1\n0x35b6c4\n0x35b6cb"]
    BB2["Block 2\n0x35b6cc\n0x35b6d7"]
    BB3["Block 3\n0x35b6d8\n0x35b6db"]
    BB4["Block 4\n0x35b6dc\n0x35b6e7"]
    BB5["Block 5\n0x35b6e8\n0x35b6eb"]
    BB6["Block 6\n0x35b6ec\n0x35b6ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35b6a8 | 0x35b6c3 | 7 |
| 1 | 0x35b6c4 | 0x35b6cb | 2 |
| 2 | 0x35b6cc | 0x35b6d7 | 3 |
| 3 | 0x35b6d8 | 0x35b6db | 1 |
| 4 | 0x35b6dc | 0x35b6e7 | 3 |
| 5 | 0x35b6e8 | 0x35b6eb | 1 |
| 6 | 0x35b6ec | 0x35b6ff | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |
| parameter | srcBlendMode | RwBlendFunction * |
| parameter | dstBlendMode | RwBlendFunction * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867ec0` | — | — | INDIRECTION | No | Yes |
| `0x88c658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | RpMatFXMaterialGetDualBlendModes | — | DATA | Yes | Yes |
