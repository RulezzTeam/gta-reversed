# Function: `RpMaterialUVAnimExists`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35f9b8` |
| **Signature** | `RwBool RpMaterialUVAnimExists(RpMaterial * material)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x35f9b8` .. `0x35fa17` |

## Function Metadata

**Comment:**

rpuvanim.cpp:1470
DWARF DIE: 9c42d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35f9b8
 * Signature: RwBool RpMaterialUVAnimExists(RpMaterial * material)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RpMaterial * | RpMaterial
 */

/* rpuvanim.cpp:1470
   DWARF DIE: 9c42d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwBool RpMaterialUVAnimExists(RpMaterial *material)

{
                    /* Unresolved local var: RpUVAnimMaterialExtension * matExt@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 i@[???] */
  if ((((*(long *)((long)&material->pipeline + (long)RpUVAnimMaterialGlobals.engineOffset) == 0) &&
       (*(long *)((long)&(material->surfaceProps).ambient +
                 (long)RpUVAnimMaterialGlobals.engineOffset) == 0)) &&
      (*(long *)((long)&(material->surfaceProps).diffuse +
                (long)RpUVAnimMaterialGlobals.engineOffset) == 0)) &&
     (((*(long *)((long)&material[1].texture + (long)RpUVAnimMaterialGlobals.engineOffset) == 0 &&
       (*(long *)((long)&material[1].color.super_RwRGBA_Base.field_0 +
                 (long)RpUVAnimMaterialGlobals.engineOffset) == 0)) &&
      ((*(long *)((long)&material[1].pipeline + (long)RpUVAnimMaterialGlobals.engineOffset) == 0 &&
       (*(long *)((long)&material[1].surfaceProps.ambient +
                 (long)RpUVAnimMaterialGlobals.engineOffset) == 0)))))) {
    return (RwBool)(*(long *)((long)&material[1].surfaceProps.diffuse +
                             (long)RpUVAnimMaterialGlobals.engineOffset) != 0);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35f9c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x35f9c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x35f9c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x35f9c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x35f9c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x35f9c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x35f9c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x35f9c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x996050, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x35f9c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x35f9c8` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x35f9c8` | **INT_ADD** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (register, 0x4040, 8)` | Integer addition |
| 11 | `0x35f9c8` | **CAST** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 12 | `0x35f9c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a6, 8)` | Type cast without changing bit representation |
| 13 | `0x35f9cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x35f9cc` | **CBRANCH** | `` | `(ram, 0x35fa00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x35f9d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x35f9d0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x35f9d0` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x35f9d0` | **INT_ADD** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001ae, 8), (register, 0x4040, 8)` | Integer addition |
| 19 | `0x35f9d0` | **CAST** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000012e, 8)` | Type cast without changing bit representation |
| 20 | `0x35f9d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 21 | `0x35f9d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x35f9d4` | **CBRANCH** | `` | `(ram, 0x35fa00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x35f9d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x35f9d8` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x35f9d8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x10000086, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x35f9d8` | **INT_ADD** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (register, 0x4040, 8)` | Integer addition |
| 27 | `0x35f9d8` | **CAST** | `(unique, 0x100001be, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 28 | `0x35f9d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c6, 8)` | Type cast without changing bit representation |
| 29 | `0x35f9dc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x35f9dc` | **CBRANCH** | `` | `(ram, 0x35fa00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x35f9e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x35f9e0` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x35f9e0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x35f9e0` | **INT_ADD** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (register, 0x4040, 8)` | Integer addition |
| 35 | `0x35f9e0` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 36 | `0x35f9e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8)` | Type cast without changing bit representation |
| 37 | `0x35f9e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x35f9e4` | **CBRANCH** | `` | `(ram, 0x35fa00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x35f9e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x35f9e8` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x35f9e8` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x35f9e8` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x35f9e8` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x35f9e8` | **INT_ADD** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (register, 0x4040, 8)` | Integer addition |
| 45 | `0x35f9e8` | **CAST** | `(unique, 0x100001de, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 46 | `0x35f9e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 47 | `0x35f9ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x35f9ec` | **CBRANCH** | `` | `(ram, 0x35fa00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x35f9f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x35f9f0` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x35f9f0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x35f9f0` | **INT_ADD** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001ee, 8), (register, 0x4040, 8)` | Integer addition |
| 53 | `0x35f9f0` | **CAST** | `(unique, 0x100001ee, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 54 | `0x35f9f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 55 | `0x35f9f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x35f9f4` | **CBRANCH** | `` | `(ram, 0x35fa00, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x35f9f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x35f9f8` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x35f9f8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x35f9f8` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x35f9f8` | **INT_ADD** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (register, 0x4040, 8)` | Integer addition |
| 62 | `0x35f9f8` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000166, 8)` | Type cast without changing bit representation |
| 63 | `0x35f9f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000206, 8)` | Type cast without changing bit representation |
| 64 | `0x35f9fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x35f9fc` | **CBRANCH** | `` | `(ram, 0x35fa08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x35fa04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 67 | `0x35fa04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 68 | `0x35fa04` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |
| 69 | `0x35fa08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x35fa08` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x35fa08` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x35fa08` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000011e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x35fa08` | **INT_ADD** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (register, 0x4040, 8)` | Integer addition |
| 74 | `0x35fa08` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 75 | `0x35fa08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 76 | `0x35fa0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x35fa14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 78 | `0x35fa14` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x35fa14` | **COPY** | `(ram, 0x996050, 4)` | `(ram, 0x996050, 4)` | Direct copy/assignment of a value |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| material | (register, 0x4000, 8) | ? | — | 92 | 116 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| material | RpMaterial * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 8

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35f9b8 | — |
| block_1 | BlockNode | B1 | 0x35f9d0 | — |
| block_2 | BlockNode | B2 | 0x35f9d8 | — |
| block_3 | BlockNode | B3 | 0x35f9e0 | — |
| block_4 | BlockNode | B4 | 0x35f9e8 | — |
| block_5 | BlockNode | B5 | 0x35f9f0 | — |
| block_6 | BlockNode | B6 | 0x35f9f8 | — |
| block_7 | BlockNode | B7 | 0x35fa08 | — |
| block_8 | BlockNode | B8 | 0x35fa00 | — |
| stmt_0 | StmtNode | assignment | 0x35f9c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35f9c0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x35f9c0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x35f9c0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x35f9c0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x35f9c0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x35f9c0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x35f9c0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (ram, 0x996050, 4) | — | — |
| stmt_16 | StmtNode | load | 0x35f9c8 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x35f9c8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x35f9c8 | 10 |
| expr_21 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x35f9c8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000056, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x35f9c8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a6, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x35f9cc | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x35f9cc | 14 |
| expr_29 | ExprNode | None (ram, 0x35fa00, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x35f9d0 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x35f9d0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x35f9d0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x35f9d0 | 18 |
| expr_37 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001ae, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x35f9d0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x35f9d0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x35f9d4 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x35f9d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x35fa00, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | load | 0x35f9d8 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x35f9d8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x35f9d8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000086, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x35f9d8 | 26 |
| expr_53 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001be, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x35f9d8 | 27 |
| expr_55 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000146, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x35f9d8 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c6, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x35f9dc | 29 |
| expr_59 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x35f9dc | 30 |
| expr_61 | ExprNode | None (ram, 0x35fa00, 1), (unique, 0x31400, 1) | — | — |
| stmt_62 | StmtNode | load | 0x35f9e0 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x35f9e0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x35f9e0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x35f9e0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x35f9e0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x35f9e0 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x35f9e4 | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x35f9e4 | 38 |
| expr_77 | ExprNode | None (ram, 0x35fa00, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | load | 0x35f9e8 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x35f9e8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x35f9e8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x35f9e8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000156, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x35f9e8 | 43 |
| expr_87 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x35f9e8 | 44 |
| expr_89 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x35f9e8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x35f9e8 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x35f9ec | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x35f9ec | 48 |
| expr_97 | ExprNode | None (ram, 0x35fa00, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | load | 0x35f9f0 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x35f9f0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x35f9f0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x35f9f0 | 52 |
| expr_105 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001ee, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x35f9f0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100000de, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x35f9f0 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35f9f4 | 55 |
| expr_111 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x35f9f4 | 56 |
| expr_113 | ExprNode | None (ram, 0x35fa00, 1), (unique, 0x31400, 1) | — | — |
| stmt_114 | StmtNode | load | 0x35f9f8 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x35f9f8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x35f9f8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x35f9f8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000166, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x35f9f8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x35f9f8 | 62 |
| expr_125 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x10000166, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x35f9f8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000206, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x35f9fc | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x35f9fc | 65 |
| expr_131 | ExprNode | None (ram, 0x35fa08, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | return | 0x35fa04 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x35fa04 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x35fa04 | 68 |
| expr_137 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |
| stmt_138 | StmtNode | load | 0x35fa08 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x35fa08 | 70 |
| expr_141 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x35fa08 | 71 |
| expr_143 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x35fa08 | 72 |
| expr_145 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x1000011e, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x35fa08 | 73 |
| expr_147 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x35fa08 | 74 |
| expr_149 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x35fa08 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x35fa0c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | return | 0x35fa14 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x35fa14 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x35fa14 | 79 |
| expr_159 | ExprNode | (ram, 0x996050, 4) (ram, 0x996050, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35f9c0 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 1 | 0x35f9c0 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 2 | 0x35f9c0 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 3 | 0x35f9c0 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 4 | 0x35f9c0 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 5 | 0x35f9c0 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 6 | 0x35f9c0 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 7 | 0x35f9c0 | (register, 0x4040, 8) = int_sext((ram, 0x996050, 4)) | (register, 0x4040, 8) | (ram, 0x996050, 4) | inferred |
| 8 | 0x35f9c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x35f9c8 | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x35f9c8 | (unique, 0x100001a6, 8) = (unique, 0x1000019e, 8) + (register, 0x4040, 8) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (register, 0x4040, 8) | exact |
| 11 | 0x35f9c8 | (unique, 0x1000019e, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000056, 8) | inferred |
| 12 | 0x35f9c8 | (unique, 0xc200, 8) = cast((unique, 0x100001a6, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a6, 8) | inferred |
| 13 | 0x35f9cc | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x35f9cc | if ((unique, 0x31400, 1)) goto (ram, 0x35fa00, 1) |  | (ram, 0x35fa00, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x35f9d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x35f9d0 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x35f9d0 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x35f9d0 | (unique, 0x100001b6, 8) = (unique, 0x100001ae, 8) + (register, 0x4040, 8) | (unique, 0x100001b6, 8) | (unique, 0x100001ae, 8), (register, 0x4040, 8) | exact |
| 19 | 0x35f9d0 | (unique, 0x100001ae, 8) = cast((unique, 0x1000012e, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000012e, 8) | inferred |
| 20 | 0x35f9d0 | (unique, 0xc200, 8) = cast((unique, 0x100001b6, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b6, 8) | inferred |
| 21 | 0x35f9d4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x35f9d4 | if ((unique, 0x31400, 1)) goto (ram, 0x35fa00, 1) |  | (ram, 0x35fa00, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x35f9d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x35f9d8 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x35f9d8 | (unique, 0x10000146, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x8, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000086, 8), (const, 0x8, 8) | inferred |
| 26 | 0x35f9d8 | (unique, 0x100001c6, 8) = (unique, 0x100001be, 8) + (register, 0x4040, 8) | (unique, 0x100001c6, 8) | (unique, 0x100001be, 8), (register, 0x4040, 8) | exact |
| 27 | 0x35f9d8 | (unique, 0x100001be, 8) = cast((unique, 0x10000146, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000146, 8) | inferred |
| 28 | 0x35f9d8 | (unique, 0xc200, 8) = cast((unique, 0x100001c6, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c6, 8) | inferred |
| 29 | 0x35f9dc | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x35f9dc | if ((unique, 0x31400, 1)) goto (ram, 0x35fa00, 1) |  | (ram, 0x35fa00, 1), (unique, 0x31400, 1) | inferred |
| 31 | 0x35f9e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x35f9e0 | (unique, 0x10000096, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 33 | 0x35f9e0 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 34 | 0x35f9e0 | (unique, 0x100001d6, 8) = (unique, 0x100001ce, 8) + (register, 0x4040, 8) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (register, 0x4040, 8) | exact |
| 35 | 0x35f9e0 | (unique, 0x100001ce, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100001ce, 8) | (unique, 0x1000009e, 8) | inferred |
| 36 | 0x35f9e0 | (unique, 0xc200, 8) = cast((unique, 0x100001d6, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8) | inferred |
| 37 | 0x35f9e4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 38 | 0x35f9e4 | if ((unique, 0x31400, 1)) goto (ram, 0x35fa00, 1) |  | (ram, 0x35fa00, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x35f9e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x35f9e8 | (unique, 0x100000b6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 41 | 0x35f9e8 | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 42 | 0x35f9e8 | (unique, 0x10000156, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 43 | 0x35f9e8 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 44 | 0x35f9e8 | (unique, 0x100001e6, 8) = (unique, 0x100001de, 8) + (register, 0x4040, 8) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (register, 0x4040, 8) | exact |
| 45 | 0x35f9e8 | (unique, 0x100001de, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000018e, 8) | inferred |
| 46 | 0x35f9e8 | (unique, 0xc200, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e6, 8) | inferred |
| 47 | 0x35f9ec | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x35f9ec | if ((unique, 0x31400, 1)) goto (ram, 0x35fa00, 1) |  | (ram, 0x35fa00, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x35f9f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x35f9f0 | (unique, 0x100000d6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 51 | 0x35f9f0 | (unique, 0x100000de, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x10, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8), (const, 0x10, 8) | inferred |
| 52 | 0x35f9f0 | (unique, 0x100001f6, 8) = (unique, 0x100001ee, 8) + (register, 0x4040, 8) | (unique, 0x100001f6, 8) | (unique, 0x100001ee, 8), (register, 0x4040, 8) | exact |
| 53 | 0x35f9f0 | (unique, 0x100001ee, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100000de, 8) | inferred |
| 54 | 0x35f9f0 | (unique, 0xc200, 8) = cast((unique, 0x100001f6, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f6, 8) | inferred |
| 55 | 0x35f9f4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 56 | 0x35f9f4 | if ((unique, 0x31400, 1)) goto (ram, 0x35fa00, 1) |  | (ram, 0x35fa00, 1), (unique, 0x31400, 1) | inferred |
| 57 | 0x35f9f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x35f9f8 | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 59 | 0x35f9f8 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x18, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x18, 8) | inferred |
| 60 | 0x35f9f8 | (unique, 0x10000166, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 61 | 0x35f9f8 | (unique, 0x10000206, 8) = (unique, 0x100001fe, 8) + (register, 0x4040, 8) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (register, 0x4040, 8) | exact |
| 62 | 0x35f9f8 | (unique, 0x100001fe, 8) = cast((unique, 0x10000166, 8)) | (unique, 0x100001fe, 8) | (unique, 0x10000166, 8) | inferred |
| 63 | 0x35f9f8 | (unique, 0xc200, 8) = cast((unique, 0x10000206, 8)) | (unique, 0xc200, 8) | (unique, 0x10000206, 8) | inferred |
| 64 | 0x35f9fc | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x35f9fc | if ((unique, 0x31600, 1)) goto (ram, 0x35fa08, 1) |  | (ram, 0x35fa08, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x35fa04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 67 | 0x35fa04 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 68 | 0x35fa04 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |
| 69 | 0x35fa08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x35fa08 | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 71 | 0x35fa08 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x18, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x18, 8) | inferred |
| 72 | 0x35fa08 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x8, 8)) | (unique, 0x1000017e, 8) | (unique, 0x1000011e, 8), (const, 0x8, 8) | inferred |
| 73 | 0x35fa08 | (unique, 0x10000216, 8) = (unique, 0x1000020e, 8) + (register, 0x4040, 8) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (register, 0x4040, 8) | exact |
| 74 | 0x35fa08 | (unique, 0x1000020e, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x1000020e, 8) | (unique, 0x1000017e, 8) | inferred |
| 75 | 0x35fa08 | (unique, 0xc200, 8) = cast((unique, 0x10000216, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8) | inferred |
| 76 | 0x35fa0c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x35fa14 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 78 | 0x35fa14 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 79 | 0x35fa14 | (ram, 0x996050, 4) = copy((ram, 0x996050, 4)) | (ram, 0x996050, 4) | (ram, 0x996050, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x35f9b8\n0x35f9cc"]
    BB1["Block 1\n0x35f9d0\n0x35f9d4"]
    BB2["Block 2\n0x35f9d8\n0x35f9dc"]
    BB3["Block 3\n0x35f9e0\n0x35f9e4"]
    BB4["Block 4\n0x35f9e8\n0x35f9ec"]
    BB5["Block 5\n0x35f9f0\n0x35f9f4"]
    BB6["Block 6\n0x35f9f8\n0x35f9fc"]
    BB7["Block 7\n0x35fa08\n0x35fa14"]
    BB8["Block 8\n0x35fa00\n0x35fa04"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35f9b8 | 0x35f9cc | 0 | 2 |
| 1 | 0x35f9d0 | 0x35f9d4 | 1 | 2 |
| 2 | 0x35f9d8 | 0x35f9dc | 1 | 2 |
| 3 | 0x35f9e0 | 0x35f9e4 | 1 | 2 |
| 4 | 0x35f9e8 | 0x35f9ec | 1 | 2 |
| 5 | 0x35f9f0 | 0x35f9f4 | 1 | 2 |
| 6 | 0x35f9f8 | 0x35f9fc | 1 | 2 |
| 7 | 0x35fa08 | 0x35fa14 | 1 | 0 |
| 8 | 0x35fa00 | 0x35fa04 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x35f9b8\n0x35f9cf"]
    BB1["Block 1\n0x35f9d0\n0x35f9d7"]
    BB2["Block 2\n0x35f9d8\n0x35f9df"]
    BB3["Block 3\n0x35f9e0\n0x35f9e7"]
    BB4["Block 4\n0x35f9e8\n0x35f9ef"]
    BB5["Block 5\n0x35f9f0\n0x35f9f7"]
    BB6["Block 6\n0x35f9f8\n0x35f9ff"]
    BB7["Block 7\n0x35fa00\n0x35fa07"]
    BB8["Block 8\n0x35fa08\n0x35fa17"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35f9b8 | 0x35f9cf | 6 |
| 1 | 0x35f9d0 | 0x35f9d7 | 2 |
| 2 | 0x35f9d8 | 0x35f9df | 2 |
| 3 | 0x35f9e0 | 0x35f9e7 | 2 |
| 4 | 0x35f9e8 | 0x35f9ef | 2 |
| 5 | 0x35f9f0 | 0x35f9f7 | 2 |
| 6 | 0x35f9f8 | 0x35f9ff | 2 |
| 7 | 0x35fa00 | 0x35fa07 | 2 |
| 8 | 0x35fa08 | 0x35fa17 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | material | RpMaterial * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpMaterialUVAnimExists["RpMaterialUVAnimExists"]
    RpMaterialUVAnimExists_caller["RpMaterialUVAnimExists"]
    RpMaterialUVAnimExists_caller --> RpMaterialUVAnimExists
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpMaterialUVAnimExists` | `—` | `0x32b4e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946b20` | — | — | DATA | No | Yes |
| `0x32b4ec` | RpMaterialUVAnimExists | — | COMPUTED_CALL | Yes | Yes |
| `0x8681e0` | — | — | INDIRECTION | No | Yes |
| `0x88d208` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | RpMaterialUVAnimExists | — | DATA | Yes | Yes |
