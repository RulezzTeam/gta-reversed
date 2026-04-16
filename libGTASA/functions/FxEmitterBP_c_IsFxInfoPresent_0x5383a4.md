# Function: `IsFxInfoPresent`

> **Qualified Name:** `FxEmitterBP_c::IsFxInfoPresent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5383a4` |
| **Signature** | `bool8 IsFxInfoPresent(FxEmitterBP_c * this, int32 type)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxEmitterBP_c` |
| **Class** | `FxEmitterBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5383a4` .. `0x5383eb` |

## Function Metadata

**Comment:**

fxEmitter.cpp:1857
DWARF DIE: 770298
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool8 IsFxInfoPresent(FxEmitterBP_c * this, int32 type)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5383a4
 * Qualified namespace: FxEmitterBP_c
 * Class / struct (namespace): FxEmitterBP_c
 * Signature: bool8 IsFxInfoPresent(FxEmitterBP_c * this, int32 type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: FxEmitterBP_c * | FxEmitterBP_c
 * TYPE: int | int
 */

/* fxEmitter.cpp:1857
   DWARF DIE: 770298
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool8 IsFxInfoPresent(FxEmitterBP_c * this, int32 type) */

bool8 __thiscall FxEmitterBP_c::IsFxInfoPresent(FxEmitterBP_c *this,int32 type)

{
  int iVar1;
  long lVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  iVar1 = (this->super_FxPrimBP_c).m_fxInfoMan.m_numFxInfos;
  if (iVar1 < 1) {
    return '\0';
  }
  lVar2 = 0;
  do {
    if ((uint)(this->super_FxPrimBP_c).m_fxInfoMan.m_fxInfoPtrs[lVar2]->m_type == type) {
      return '\x01';
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 < iVar1);
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5383a4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 1 | `0x5383a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5383a4` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5383a4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5383a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000010, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5383ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 6 | `0x5383ac` | **CBRANCH** | `` | `(ram, 0x5383dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5383b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x5383b0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5383b0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000028, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5383b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5383b4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x5383b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x5383b8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5383b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5383bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x5383bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5383c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 18 | `0x5383c0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5383c4` | **CBRANCH** | `` | `(ram, 0x5383e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5383c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x5383d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 22 | `0x5383d0` | **CBRANCH** | `` | `(ram, 0x5383b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5383d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x5383d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x5383e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x5383e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x5383e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x5383e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4008, 4) | ? | — | 30 | 30 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 39 | 94 | 55 |
| lVar2 | (register, 0x4050, 8) | ? | — | 39 | 110 | 71 |
| lVar2 | (register, 0x4050, 8) | ? | — | 17 | 94 | 77 |
| this | (register, 0x4000, 8) | ? | — | 105 | 108 | 3 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 1 | 13 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef int32 sdword | 1 |
| this | FxEmitterBP_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4050, 8) | 0x5383b8 | PTRADD@0x5383b8, INT_ADD@0x5383c8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5383a4 | — |
| block_1 | BlockNode | B1 | 0x5383dc | — |
| block_2 | BlockNode | B2 | 0x5383b0 | — |
| block_3 | BlockNode | B3 | 0x5383b8 | — |
| block_4 | BlockNode | B4 | 0x5383e4 | — |
| block_5 | BlockNode | B5 | 0x5383c8 | — |
| block_6 | BlockNode | B6 | 0x5383d4 | — |
| stmt_0 | StmtNode | load | 0x5383a4 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5383a4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5383a4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5383a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000020, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5383a4 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000010, 8), (const, 0x58, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5383ac | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5383ac | 6 |
| expr_13 | ExprNode | None (ram, 0x5383dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | load | 0x5383b0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5383b0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5383b0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000028, 8), (const, 0x58, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5383b0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5383b4 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x5383b8 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5383b8 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5383b8 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8... | — | — |
| stmt_30 | StmtNode | load | 0x5383bc | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5383bc | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5383c0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5383c0 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x5383c4 | 19 |
| expr_39 | ExprNode | None (ram, 0x5383e4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5383c8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5383d0 | 21 |
| expr_43 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x5383d0 | 22 |
| expr_45 | ExprNode | None (ram, 0x5383b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_46 | StmtNode | return | 0x5383d8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5383d8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | return | 0x5383e0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5383e0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | return | 0x5383e8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5383e8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5383a4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 1 | 0x5383a4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x5383a4 | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5383a4 | (unique, 0x10000020, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5383a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x10000010, 8), (const, 0x58, 8) | inferred |
| 5 | 0x5383ac | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 6 | 0x5383ac | if ((unique, 0x2400, 1)) goto (ram, 0x5383dc, 1) |  | (ram, 0x5383dc, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x5383b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x5383b0 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5383b0 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000028, 8), (const, 0x58, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000028, 8), (const, 0x58, 8) | inferred |
| 10 | 0x5383b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x8, 8) | inferred |
| 11 | 0x5383b4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x5383b8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x5383b8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x5383b8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 15 | 0x5383bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x5383bc | (unique, 0xbe00, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5383c0 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x4008, 4) | inferred |
| 18 | 0x5383c0 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 19 | 0x5383c4 | if ((register, 0x108, 1)) goto (ram, 0x5383e4, 1) |  | (ram, 0x5383e4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5383c8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 21 | 0x5383d0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x5383d0 | if ((unique, 0x2400, 1)) goto (ram, 0x5383b8, 1) |  | (ram, 0x5383b8, 1), (unique, 0x2400, 1) | inferred |
| 23 | 0x5383d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x5383d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x5383e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x5383e0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x5383e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x5383e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5383a4\n0x5383ac"]
    BB1["Block 1\n0x5383dc\n0x5383e0"]
    BB2["Block 2\n0x5383b0\n0x5383b4"]
    BB3["Block 3\n0x5383b8\n0x5383c4"]
    BB4["Block 4\n0x5383e4\n0x5383e8"]
    BB5["Block 5\n0x5383c8\n0x5383d0"]
    BB6["Block 6\n0x5383d4\n0x5383d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5383a4 | 0x5383ac | 0 | 2 |
| 1 | 0x5383dc | 0x5383e0 | 1 | 0 |
| 2 | 0x5383b0 | 0x5383b4 | 1 | 1 |
| 3 | 0x5383b8 | 0x5383c4 | 2 | 2 |
| 4 | 0x5383e4 | 0x5383e8 | 1 | 0 |
| 5 | 0x5383c8 | 0x5383d0 | 1 | 2 |
| 6 | 0x5383d4 | 0x5383d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5383a4\n0x5383af"]
    BB1["Block 1\n0x5383b0\n0x5383b7"]
    BB2["Block 2\n0x5383b8\n0x5383c7"]
    BB3["Block 3\n0x5383c8\n0x5383d3"]
    BB4["Block 4\n0x5383d4\n0x5383db"]
    BB5["Block 5\n0x5383dc\n0x5383e3"]
    BB6["Block 6\n0x5383e4\n0x5383eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5383a4 | 0x5383af | 3 |
| 1 | 0x5383b0 | 0x5383b7 | 2 |
| 2 | 0x5383b8 | 0x5383c7 | 4 |
| 3 | 0x5383c8 | 0x5383d3 | 3 |
| 4 | 0x5383d4 | 0x5383db | 2 |
| 5 | 0x5383dc | 0x5383e3 | 2 |
| 6 | 0x5383e4 | 0x5383eb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef int32 sdword |
| parameter | this | FxEmitterBP_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsFxInfoPresent["IsFxInfoPresent"]
    IsFxInfoPresent_caller["IsFxInfoPresent"]
    IsFxInfoPresent_caller --> IsFxInfoPresent
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsFxInfoPresent` | `FxEmitterBP_c` | `0x31c9d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f598` | — | — | DATA | No | Yes |
| `0x31c9dc` | FxEmitterBP_c::IsFxInfoPresent | FxEmitterBP_c | COMPUTED_CALL | Yes | Yes |
| `0x8735c0` | — | — | INDIRECTION | No | Yes |
| `0x8bbfa8` | — | — | DATA | No | Yes |

## Class Context: `FxEmitterBP_c`

```mermaid
classDiagram
    class FxEmitterBP_c {
        FxPrimBP_c super_FxPrimBP_c
        uint16 m_lodStart_ui16
        uint16 m_lodEnd_ui16
        bool8 m_hasFlatFxInfo
        bool8 m_hasHeatHazeFxInfo
        IsFxInfoPresent()
        operator_new()
        FxEmitterBP_c()
        FxEmitterBP_c()
        virtual ~FxEmitterBP_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92c360`
