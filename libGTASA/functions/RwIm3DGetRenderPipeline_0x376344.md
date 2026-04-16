# Function: `RwIm3DGetRenderPipeline`

| Property | Value |
| -------- | ----- |
| **Address** | `0x376344` |
| **Signature** | `RxPipeline * RwIm3DGetRenderPipeline(RwPrimitiveType primType)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x376344` .. `0x376477` |

## Function Metadata

**Comment:**

baim3d.cpp:924
DWARF DIE: f830c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x376344
 * Signature: RxPipeline * RwIm3DGetRenderPipeline(RwPrimitiveType primType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RwPrimitiveType | RwPrimitiveType
 */

/* baim3d.cpp:924
   DWARF DIE: f830c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * RwIm3DGetRenderPipeline(RwPrimitiveType primType)

{
  RwError local_18;
  
                    /* Unresolved local var: RxPipeline * result@[???] */
  switch(primType) {
  case rwPRIMTYPELINELIST:
    return *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x20);
  case rwPRIMTYPEPOLYLINE:
    return *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x28);
  case rwPRIMTYPETRILIST:
    return *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 8);
  case rwPRIMTYPETRISTRIP:
    return *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x18);
  case rwPRIMTYPETRIFAN:
    return *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x10);
  case rwPRIMTYPEPOINTLIST:
    return *(RxPipeline **)((long)RwEngineInstance + (long)_rwIm3DModule.globalsOffset + 0x30);
  default:
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_18.pluginID = 0;
    local_18.errorCode = _rwerror(0x25,(ulong)primType);
    RwErrorSet(&local_18);
    return (RxPipeline *)0x0;
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x376364` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x37637c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x376384` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (unique, 0x10000023, 8)` | Integer addition |
| 3 | `0x376384` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x376384` | **INT_ADD** | `(unique, 0x10000023, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 5 | `0x376384` | **CAST** | `(unique, 0x100000ab, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x376384` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 7 | `0x376388` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x376388` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 9 | `0x376388` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 10 | `0x37639c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x3763a0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x3763a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x25, 4), (register, 0x4008, 8)` | Direct function call |
| 13 | `0x3763a4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3763a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3763a4` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3763ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3763b0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 18 | `0x3763b0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3763b0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4000, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3763b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3763b0` | **INDIRECT** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3763b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x3763c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 24 | `0x3763c0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 25 | `0x3763c0` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 26 | `0x3763d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x3763e0` | **INT_ADD** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000009b, 8), (unique, 0x10000033, 8)` | Integer addition |
| 28 | `0x3763e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3763e0` | **INT_ADD** | `(unique, 0x10000033, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Integer addition |
| 30 | `0x3763e0` | **CAST** | `(unique, 0x1000009b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 31 | `0x3763e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 32 | `0x3763e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 33 | `0x3763e4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 34 | `0x3763e4` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 35 | `0x3763fc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x376404` | **INT_ADD** | `(unique, 0x10000093, 8)` | `(unique, 0x1000008b, 8), (unique, 0x1000003b, 8)` | Integer addition |
| 37 | `0x376404` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x376404` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer addition |
| 39 | `0x376404` | **CAST** | `(unique, 0x1000008b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 40 | `0x376404` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 41 | `0x376408` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 42 | `0x376408` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 43 | `0x376408` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 44 | `0x376420` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x376428` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(unique, 0x1000007b, 8), (unique, 0x10000043, 8)` | Integer addition |
| 46 | `0x376428` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x376428` | **INT_ADD** | `(unique, 0x10000043, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 48 | `0x376428` | **CAST** | `(unique, 0x1000007b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x376428` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 50 | `0x37642c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 51 | `0x37642c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 52 | `0x37642c` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 53 | `0x376444` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x37644c` | **INT_ADD** | `(unique, 0x10000073, 8)` | `(unique, 0x1000006b, 8), (unique, 0x1000004b, 8)` | Integer addition |
| 55 | `0x37644c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x37644c` | **INT_ADD** | `(unique, 0x1000004b, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 57 | `0x37644c` | **CAST** | `(unique, 0x1000006b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 58 | `0x37644c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 59 | `0x376450` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 60 | `0x376450` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 61 | `0x376450` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |
| 62 | `0x376468` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a768, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x376470` | **INT_ADD** | `(unique, 0x10000063, 8)` | `(unique, 0x1000005b, 8), (unique, 0x10000053, 8)` | Integer addition |
| 64 | `0x376470` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x376470` | **INT_ADD** | `(unique, 0x10000053, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 66 | `0x376470` | **CAST** | `(unique, 0x1000005b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 67 | `0x376470` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 68 | `0x376474` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 69 | `0x376474` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 70 | `0x376474` | **COPY** | `(ram, 0x99a768, 4)` | `(ram, 0x99a768, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (register, 0x4000, 4) | ? | — | 59 | 270 | 211 |
| local_18 | (stack, 0xffffffffffffffec, 4) | ? | — | 270 | 270 | 0 |
| primType | (register, 0x4000, 4) | ? | — | 38 | 54 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | RwPrimitiveType | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 151 | Edges: 150

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x376344 | — |
| block_1 | BlockNode | B1 | 0x37638c | — |
| block_2 | BlockNode | B2 | 0x376454 | — |
| block_3 | BlockNode | B3 | 0x376430 | — |
| block_4 | BlockNode | B4 | 0x37640c | — |
| block_5 | BlockNode | B5 | 0x3763e8 | — |
| block_6 | BlockNode | B6 | 0x3763c4 | — |
| block_7 | BlockNode | B7 | 0x376368 | — |
| stmt_0 | StmtNode | branch | 0x376364 | 0 |
| expr_1 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x37637c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x376384 | 2 |
| expr_5 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (unique, 0x10000023, 8) | — | — |
| stmt_6 | StmtNode | load | 0x376384 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x376384 | 4 |
| expr_9 | ExprNode | (unique, 0x10000023, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x376384 | 5 |
| expr_11 | ExprNode | (unique, 0x100000ab, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x376384 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_14 | StmtNode | return | 0x376388 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x376388 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x376388 | 9 |
| expr_19 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37639c | 10 |
| expr_21 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3763a0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x3763a4 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x25, 4), (register, 0x4008... | — | — |
| stmt_26 | StmtNode | assignment | 0x3763a4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3763a4 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3763a4 | 15 |
| expr_31 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3763ac | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x3763b0 | 17 |
| expr_35 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3763b0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3763b0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffec, 4) (register, 0x4000, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3763b0 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3763b0 | 21 |
| expr_43 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4), (const, 0x46, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3763b8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | return | 0x3763c0 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3763c0 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3763c0 | 25 |
| expr_51 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3763d8 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3763e0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000009b, 8), (unique, 0x10000033, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3763e0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3763e0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000033, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3763e0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3763e0 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_64 | StmtNode | return | 0x3763e4 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3763e4 | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3763e4 | 34 |
| expr_69 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3763fc | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x376404 | 36 |
| expr_73 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000008b, 8), (unique, 0x1000003b, 8) | — | — |
| stmt_74 | StmtNode | load | 0x376404 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x376404 | 38 |
| expr_77 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x376404 | 39 |
| expr_79 | ExprNode | (unique, 0x1000008b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x376404 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8) | — | — |
| stmt_82 | StmtNode | return | 0x376408 | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x376408 | 42 |
| expr_85 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x376408 | 43 |
| expr_87 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x376420 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x376428 | 45 |
| expr_91 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000007b, 8), (unique, 0x10000043, 8) | — | — |
| stmt_92 | StmtNode | load | 0x376428 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x376428 | 47 |
| expr_95 | ExprNode | (unique, 0x10000043, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x376428 | 48 |
| expr_97 | ExprNode | (unique, 0x1000007b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x376428 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000083, 8) | — | — |
| stmt_100 | StmtNode | return | 0x37642c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37642c | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37642c | 52 |
| expr_105 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x376444 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37644c | 54 |
| expr_109 | ExprNode | (unique, 0x10000073, 8) (unique, 0x1000006b, 8), (unique, 0x1000004b, 8) | — | — |
| stmt_110 | StmtNode | load | 0x37644c | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x37644c | 56 |
| expr_113 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37644c | 57 |
| expr_115 | ExprNode | (unique, 0x1000006b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37644c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000073, 8) | — | — |
| stmt_118 | StmtNode | return | 0x376450 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x376450 | 60 |
| expr_121 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x376450 | 61 |
| expr_123 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x376468 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (ram, 0x99a768, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x376470 | 63 |
| expr_127 | ExprNode | (unique, 0x10000063, 8) (unique, 0x1000005b, 8), (unique, 0x10000053, 8) | — | — |
| stmt_128 | StmtNode | load | 0x376470 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x376470 | 65 |
| expr_131 | ExprNode | (unique, 0x10000053, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x376470 | 66 |
| expr_133 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x376470 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000063, 8) | — | — |
| stmt_136 | StmtNode | return | 0x376474 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x376474 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x376474 | 70 |
| expr_141 | ExprNode | (ram, 0x99a768, 4) (ram, 0x99a768, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x376364 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 1 | 0x37637c | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 2 | 0x376384 | (unique, 0x100000b3, 8) = (unique, 0x100000ab, 8) + (unique, 0x10000023, 8) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (unique, 0x10000023, 8) | exact |
| 3 | 0x376384 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x376384 | (unique, 0x10000023, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000023, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 5 | 0x376384 | (unique, 0x100000ab, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100000ab, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x376384 | (unique, 0xc200, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b3, 8) | inferred |
| 7 | 0x376388 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x376388 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 9 | 0x376388 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 10 | 0x37639c | (register, 0x4008, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4008, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x3763a0 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x3763a4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x25, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x25, 4), (register, 0x4008, 8) | inferred |
| 13 | 0x3763a4 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x3763a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3b, 4) | inferred |
| 15 | 0x3763a4 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x3b, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x3763ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 17 | 0x3763b0 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x3763b0 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x46, 4) | inferred |
| 19 | 0x3763b0 | (stack, 0xffffffffffffffec, 4) = indirect((register, 0x4000, 4), (const, 0x46, 4)) | (stack, 0xffffffffffffffec, 4) | (register, 0x4000, 4), (const, 0x46, 4) | inferred |
| 20 | 0x3763b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 21 | 0x3763b0 | (ram, 0x99a768, 4) = indirect((ram, 0x99a768, 4), (const, 0x46, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4), (const, 0x46, 4) | inferred |
| 22 | 0x3763b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x3763c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x3763c0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 25 | 0x3763c0 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 26 | 0x3763d8 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 27 | 0x3763e0 | (unique, 0x100000a3, 8) = (unique, 0x1000009b, 8) + (unique, 0x10000033, 8) | (unique, 0x100000a3, 8) | (unique, 0x1000009b, 8), (unique, 0x10000033, 8) | exact |
| 28 | 0x3763e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3763e0 | (unique, 0x10000033, 8) = (register, 0x4048, 8) + (const, 0x28, 8) | (unique, 0x10000033, 8) | (register, 0x4048, 8), (const, 0x28, 8) | exact |
| 30 | 0x3763e0 | (unique, 0x1000009b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000009b, 8) | (ram, 0x99a358, 8) | inferred |
| 31 | 0x3763e0 | (unique, 0xc200, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a3, 8) | inferred |
| 32 | 0x3763e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3763e4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 34 | 0x3763e4 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 35 | 0x3763fc | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 36 | 0x376404 | (unique, 0x10000093, 8) = (unique, 0x1000008b, 8) + (unique, 0x1000003b, 8) | (unique, 0x10000093, 8) | (unique, 0x1000008b, 8), (unique, 0x1000003b, 8) | exact |
| 37 | 0x376404 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x376404 | (unique, 0x1000003b, 8) = (register, 0x4048, 8) + (const, 0x8, 8) | (unique, 0x1000003b, 8) | (register, 0x4048, 8), (const, 0x8, 8) | exact |
| 39 | 0x376404 | (unique, 0x1000008b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000008b, 8) | (ram, 0x99a358, 8) | inferred |
| 40 | 0x376404 | (unique, 0xc200, 8) = cast((unique, 0x10000093, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8) | inferred |
| 41 | 0x376408 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x376408 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 43 | 0x376408 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 44 | 0x376420 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 45 | 0x376428 | (unique, 0x10000083, 8) = (unique, 0x1000007b, 8) + (unique, 0x10000043, 8) | (unique, 0x10000083, 8) | (unique, 0x1000007b, 8), (unique, 0x10000043, 8) | exact |
| 46 | 0x376428 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x376428 | (unique, 0x10000043, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x10000043, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 48 | 0x376428 | (unique, 0x1000007b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000007b, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x376428 | (unique, 0xc200, 8) = cast((unique, 0x10000083, 8)) | (unique, 0xc200, 8) | (unique, 0x10000083, 8) | inferred |
| 50 | 0x37642c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x37642c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 52 | 0x37642c | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 53 | 0x376444 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 54 | 0x37644c | (unique, 0x10000073, 8) = (unique, 0x1000006b, 8) + (unique, 0x1000004b, 8) | (unique, 0x10000073, 8) | (unique, 0x1000006b, 8), (unique, 0x1000004b, 8) | exact |
| 55 | 0x37644c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x37644c | (unique, 0x1000004b, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x1000004b, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 57 | 0x37644c | (unique, 0x1000006b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000006b, 8) | (ram, 0x99a358, 8) | inferred |
| 58 | 0x37644c | (unique, 0xc200, 8) = cast((unique, 0x10000073, 8)) | (unique, 0xc200, 8) | (unique, 0x10000073, 8) | inferred |
| 59 | 0x376450 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x376450 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 61 | 0x376450 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |
| 62 | 0x376468 | (register, 0x4048, 8) = int_sext((ram, 0x99a768, 4)) | (register, 0x4048, 8) | (ram, 0x99a768, 4) | inferred |
| 63 | 0x376470 | (unique, 0x10000063, 8) = (unique, 0x1000005b, 8) + (unique, 0x10000053, 8) | (unique, 0x10000063, 8) | (unique, 0x1000005b, 8), (unique, 0x10000053, 8) | exact |
| 64 | 0x376470 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x376470 | (unique, 0x10000053, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000053, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 66 | 0x376470 | (unique, 0x1000005b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000005b, 8) | (ram, 0x99a358, 8) | inferred |
| 67 | 0x376470 | (unique, 0xc200, 8) = cast((unique, 0x10000063, 8)) | (unique, 0xc200, 8) | (unique, 0x10000063, 8) | inferred |
| 68 | 0x376474 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x376474 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 70 | 0x376474 | (ram, 0x99a768, 4) = copy((ram, 0x99a768, 4)) | (ram, 0x99a768, 4) | (ram, 0x99a768, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x376344\n0x376364"]
    BB1["Block 1\n0x37638c\n0x3763c0"]
    BB2["Block 2\n0x376454\n0x376474"]
    BB3["Block 3\n0x376430\n0x376450"]
    BB4["Block 4\n0x37640c\n0x37642c"]
    BB5["Block 5\n0x3763e8\n0x376408"]
    BB6["Block 6\n0x3763c4\n0x3763e4"]
    BB7["Block 7\n0x376368\n0x376388"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x376344 | 0x376364 | 0 | 7 |
| 1 | 0x37638c | 0x3763c0 | 1 | 0 |
| 2 | 0x376454 | 0x376474 | 1 | 0 |
| 3 | 0x376430 | 0x376450 | 1 | 0 |
| 4 | 0x37640c | 0x37642c | 1 | 0 |
| 5 | 0x3763e8 | 0x376408 | 1 | 0 |
| 6 | 0x3763c4 | 0x3763e4 | 1 | 0 |
| 7 | 0x376368 | 0x376388 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x376344\n0x376353"]
    BB1["Block 1\n0x376354\n0x376363"]
    BB2["Block 2\n0x376364\n0x376367"]
    BB3["Block 3\n0x376368\n0x37638b"]
    BB4["Block 4\n0x37638c\n0x3763c3"]
    BB5["Block 5\n0x3763c4\n0x3763e7"]
    BB6["Block 6\n0x3763e8\n0x37640b"]
    BB7["Block 7\n0x37640c\n0x37642f"]
    BB8["Block 8\n0x376430\n0x376453"]
    BB9["Block 9\n0x376454\n0x376477"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x376344 | 0x376353 | 4 |
| 1 | 0x376354 | 0x376363 | 4 |
| 2 | 0x376364 | 0x376367 | 1 |
| 3 | 0x376368 | 0x37638b | 9 |
| 4 | 0x37638c | 0x3763c3 | 14 |
| 5 | 0x3763c4 | 0x3763e7 | 9 |
| 6 | 0x3763e8 | 0x37640b | 9 |
| 7 | 0x37640c | 0x37642f | 9 |
| 8 | 0x376430 | 0x376453 | 9 |
| 9 | 0x376454 | 0x376477 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 7, 6, 5, 4, 3, 2, 1 | out_edges=7 |
| indirect_branch | 0 | 0x376364 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | primType | RwPrimitiveType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwIm3DGetRenderPipeline["RwIm3DGetRenderPipeline"]
    _rwerror_callee["_rwerror"]
    RwIm3DGetRenderPipeline -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwIm3DGetRenderPipeline -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x3763a4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3763b0` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868f08` | — | — | INDIRECTION | No | Yes |
| `0x890630` | — | — | DATA | No | Yes |
