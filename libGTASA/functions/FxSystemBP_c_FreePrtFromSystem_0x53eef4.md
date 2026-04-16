# Function: `FreePrtFromSystem`

> **Qualified Name:** `FxSystemBP_c::FreePrtFromSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53eef4` |
| **Signature** | `bool8 FreePrtFromSystem(FxSystemBP_c * this, FxSystem_c * pFxSys)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FxSystemBP_c` |
| **Class** | `FxSystemBP_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x53eef4` .. `0x53ef67` |

## Function Metadata

**Comment:**

fxSystem.cpp:335
DWARF DIE: 78c31c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool8 FreePrtFromSystem(FxSystemBP_c * this, FxSystem_c * pFxSys)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53eef4
 * Qualified namespace: FxSystemBP_c
 * Class / struct (namespace): FxSystemBP_c
 * Signature: bool8 FreePrtFromSystem(FxSystemBP_c * this, FxSystem_c * pFxSys)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: long | long
 * TYPE: uint | uint
 */

/* fxSystem.cpp:335
   DWARF DIE: 78c31c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool8 FreePrtFromSystem(FxSystemBP_c * this, FxSystem_c * pFxSys) */

bool8 __thiscall FxSystemBP_c::FreePrtFromSystem(FxSystemBP_c *this,FxSystem_c *pFxSys)

{
  uint uVar1;
  long lVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if ('\0' < this->m_numFxPrimBPs) {
    lVar2 = 0;
    do {
      uVar1 = (*this->m_fxPrimBPPtrs[lVar2]->_vptr_FxPrimBP_c[7])
                        (this->m_fxPrimBPPtrs[lVar2],pFxSys);
      if ((uVar1 & 0xff) != 0) {
        return '\x01';
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < this->m_numFxPrimBPs);
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53ef08` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x53ef08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x53ef14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 3 | `0x53ef14` | **CBRANCH** | `` | `(ram, 0x53ef4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x53ef18` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x53ef1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x53ef1c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x53ef1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x53ef24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x53ef24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x53ef28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 11 | `0x53ef28` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53ef2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x53ef2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x53ef30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x53ef34` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 16 | `0x53ef38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x53ef38` | **CBRANCH** | `` | `(ram, 0x53ef54, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x53ef3c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x53ef3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x53ef3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53ef40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x53ef48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 23 | `0x53ef48` | **CBRANCH** | `` | `(ram, 0x53ef1c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x53ef64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 25 | `0x53ef64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x53ef64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 27 | `0x53ef64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 243 | 247 | 4 |
| pFxSys | (register, 0x4008, 8) | ? | — | 54 | 54 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 65 | 202 | 137 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 65 | 245 | 180 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 39 | 202 | 163 |
| uVar1 | (register, 0x4000, 4) | ? | — | 54 | 55 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxSystemBP_c * | 1 |
| pFxSys | FxSystem_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x53ef1c | PTRADD@0x53ef24, INT_ADD@0x53ef40 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53eef4 | — |
| block_1 | BlockNode | B1 | 0x53ef18 | — |
| block_2 | BlockNode | B2 | 0x53ef1c | — |
| block_3 | BlockNode | B3 | 0x53ef54 | — |
| block_4 | BlockNode | B4 | 0x53ef3c | — |
| block_5 | BlockNode | B5 | 0x53ef4c | — |
| stmt_0 | StmtNode | load | 0x53ef08 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53ef08 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53ef14 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x53ef14 | 3 |
| expr_7 | ExprNode | None (ram, 0x53ef4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x53ef18 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x53ef1c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53ef1c | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53ef1c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | load | 0x53ef24 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53ef24 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8... | — | — |
| stmt_20 | StmtNode | load | 0x53ef28 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53ef28 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x53ef2c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53ef2c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x53ef30 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_30 | StmtNode | assignment | 0x53ef34 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x53ef38 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x53ef38 | 17 |
| expr_35 | ExprNode | None (ram, 0x53ef54, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | load | 0x53ef3c | 18 |
| expr_37 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x53ef3c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x53ef3c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x23, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53ef40 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53ef48 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x53ef48 | 23 |
| expr_47 | ExprNode | None (ram, 0x53ef1c, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | return | 0x53ef64 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x53ef64 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x53ef64 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | return | 0x53ef64 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53ef08 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x53ef08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 2 | 0x53ef14 | (unique, 0x2400, 1) = int_sless((const, 0x0, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x0, 1), (unique, 0x4ab00, 1) | inferred |
| 3 | 0x53ef14 | if ((unique, 0x2400, 1)) goto (ram, 0x53ef4c, 1) |  | (ram, 0x53ef4c, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x53ef18 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x53ef1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x53ef1c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x53ef1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x53ef24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x53ef24 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 10 | 0x53ef28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 11 | 0x53ef28 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x53ef2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x53ef2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 14 | 0x53ef30 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x53ef34 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 16 | 0x53ef38 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 17 | 0x53ef38 | if ((unique, 0x31300, 1)) goto (ram, 0x53ef54, 1) |  | (ram, 0x53ef54, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x53ef3c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x53ef3c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 20 | 0x53ef3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x23, 8) | inferred |
| 21 | 0x53ef40 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 22 | 0x53ef48 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 23 | 0x53ef48 | if ((unique, 0x2400, 1)) goto (ram, 0x53ef1c, 1) |  | (ram, 0x53ef1c, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x53ef64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 25 | 0x53ef64 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x53ef64 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 27 | 0x53ef64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x53eef4\n0x53ef14"]
    BB1["Block 1\n0x53ef18\n0x53ef18"]
    BB2["Block 2\n0x53ef1c\n0x53ef38"]
    BB3["Block 3\n0x53ef54\n0x53ef64"]
    BB4["Block 4\n0x53ef3c\n0x53ef48"]
    BB5["Block 5\n0x53ef4c\n0x53ef64"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53eef4 | 0x53ef14 | 0 | 2 |
| 1 | 0x53ef18 | 0x53ef18 | 1 | 1 |
| 2 | 0x53ef1c | 0x53ef38 | 2 | 2 |
| 3 | 0x53ef54 | 0x53ef64 | 1 | 0 |
| 4 | 0x53ef3c | 0x53ef48 | 1 | 2 |
| 5 | 0x53ef4c | 0x53ef64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x53eef4\n0x53ef17"]
    BB1["Block 1\n0x53ef18\n0x53ef1b"]
    BB2["Block 2\n0x53ef1c\n0x53ef3b"]
    BB3["Block 3\n0x53ef3c\n0x53ef4b"]
    BB4["Block 4\n0x53ef4c\n0x53ef53"]
    BB5["Block 5\n0x53ef54\n0x53ef57"]
    BB6["Block 6\n0x53ef58\n0x53ef67"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53eef4 | 0x53ef17 | 9 |
| 1 | 0x53ef18 | 0x53ef1b | 1 |
| 2 | 0x53ef1c | 0x53ef3b | 8 |
| 3 | 0x53ef3c | 0x53ef4b | 4 |
| 4 | 0x53ef4c | 0x53ef53 | 2 |
| 5 | 0x53ef54 | 0x53ef57 | 1 |
| 6 | 0x53ef58 | 0x53ef67 | 4 |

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
| parameter | this | FxSystemBP_c * |
| parameter | pFxSys | FxSystem_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FreePrtFromSystem["FreePrtFromSystem"]
    FreePrtFromSystem_caller["FreePrtFromSystem"]
    FreePrtFromSystem_caller --> FreePrtFromSystem
    None_callee[""]
    FreePrtFromSystem --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FreePrtFromSystem` | `FxSystemBP_c` | `0x320fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x53ef30` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941888` | — | — | DATA | No | Yes |
| `0x320fbc` | FxSystemBP_c::FreePrtFromSystem | FxSystemBP_c | COMPUTED_CALL | Yes | Yes |
| `0x873df8` | — | — | INDIRECTION | No | Yes |
| `0x8bddf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FxSystemBP_c::FreePrtFromSystem | FxSystemBP_c | WRITE | Yes | Yes |

## Class Context: `FxSystemBP_c`

```mermaid
classDiagram
    class FxSystemBP_c {
        ListItem_c super_ListItem_c
        uint32 m_hashName
        float m_length
        float m_loopIntervalMin
        float m_loopIntervalMax
        Update()
        FxSystemBP_c()
        Render()
        FreePrtFromSystem()
        SetBoundingSphere()
    }
    note "No inheritance relations found"
```

