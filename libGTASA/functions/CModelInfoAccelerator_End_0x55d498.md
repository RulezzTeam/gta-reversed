# Function: `End`

> **Qualified Name:** `CModelInfoAccelerator::End`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d498` |
| **Signature** | `void End(CModelInfoAccelerator * this, char * pFileName)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfoAccelerator` |
| **Class** | `CModelInfoAccelerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x55d498` .. `0x55d513` |

## Function Metadata

**Comment:**

ModelInfoAccel.cpp:183
DWARF DIE: 80bd71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void End(CModelInfoAccelerator * this, char * pFileName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d498
 * Qualified namespace: CModelInfoAccelerator
 * Class / struct (namespace): CModelInfoAccelerator
 * Signature: void End(CModelInfoAccelerator * this, char * pFileName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OpenFileForWriting @ 0x328fa0 | CFileMgr
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 */

/* ModelInfoAccel.cpp:183
   DWARF DIE: 80bd71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void End(CModelInfoAccelerator * this, char * pFileName) */

void __thiscall CModelInfoAccelerator::End(CModelInfoAccelerator *this,char *pFileName)

{
  u_native id;
  
  if (this->m_bHasRun == false) {
                    /* Begin: inline void EndOfLoadPhase(CModelInfoAccelerator * this) */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: u_native fd@[???] */
    if ((!gModelInfoAccelerator.m_bFileFound) &&
       (id = CFileMgr::OpenFileForWriting(gModelInfoAccelerator.m_FileName), id != 0)) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: int32 sizeWrite@[???] */
      CFileMgr::Write(id,(char *)gModelInfoAccelerator.m_pArrayModelInfoIds,0xa08c);
      CFileMgr::CloseFile(id);
    }
                    /* Begin: inline void FreeModelInfoIds(CModelInfoAccelerator * this) */
    if (gModelInfoAccelerator.m_pArrayModelInfoIds != (uint16 *)0x0) {
      operator_delete__(gModelInfoAccelerator.m_pArrayModelInfoIds);
    }
    gModelInfoAccelerator.m_pArrayModelInfoIds = (uint16 *)0x0;
    this->m_bHasRun = true;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d4ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x55d4ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55d4b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x55d4b0` | **CBRANCH** | `` | `(ram, 0x55d504, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55d4c0` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xc8d807, 1)` | Boolean NOT (logical negation) |
| 5 | `0x55d4c0` | **CBRANCH** | `` | `(ram, 0x55d4ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x55d4c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328fa0, 8), (unique, 0x10000030, 8)` | Direct function call |
| 7 | `0x55d4c8` | **INDIRECT** | `(ram, 0xc8d7e8, 8)` | `(ram, 0xc8d7e8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x55d4c8` | **INDIRECT** | `(ram, 0xc8d807, 1)` | `(ram, 0xc8d807, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x55d4c8` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0xc8d7e8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x55d4c8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000028, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55d4d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x55d4d0` | **CBRANCH** | `` | `(ram, 0x55d4ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x55d4e0` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x10000050, 8), (...` | Direct function call |
| 14 | `0x55d4e0` | **INDIRECT** | `(ram, 0xc8d7e8, 8)` | `(ram, 0xc8d7e8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x55d4e0` | **INDIRECT** | `(ram, 0xc8d807, 1)` | `(ram, 0xc8d807, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x55d4e0` | **CAST** | `(unique, 0x10000050, 8)` | `(ram, 0xc8d7e8, 8)` | Type cast without changing bit representation |
| 17 | `0x55d4e8` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x55d4e8` | **INDIRECT** | `(ram, 0xc8d7e8, 8)` | `(ram, 0xc8d7e8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x55d4e8` | **INDIRECT** | `(ram, 0xc8d807, 1)` | `(ram, 0xc8d807, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x55d4ec` | **MULTIEQUAL** | `(ram, 0xc8d7e8, 8)` | `(ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x55d4ec` | **MULTIEQUAL** | `(ram, 0xc8d807, 1)` | `(ram, 0xc8d807, 1), (ram, 0xc8d807, 1), (ram, 0xc8d807, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x55d4f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xc8d7e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x55d4f0` | **CBRANCH** | `` | `(ram, 0x55d4f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x55d4f4` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xc8d7e8, 8)` | Direct function call |
| 25 | `0x55d4f4` | **INDIRECT** | `(ram, 0xc8d7e8, 8)` | `(ram, 0xc8d7e8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x55d4f4` | **INDIRECT** | `(ram, 0xc8d807, 1)` | `(ram, 0xc8d807, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x55d4f8` | **MULTIEQUAL** | `(ram, 0xc8d807, 1)` | `(ram, 0xc8d807, 1), (ram, 0xc8d807, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x55d4fc` | **COPY** | `(ram, 0xc8d7e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x55d500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 30 | `0x55d500` | **INDIRECT** | `(ram, 0xc8d7e8, 8)` | `(ram, 0xc8d7e8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x55d500` | **INDIRECT** | `(ram, 0xc8d807, 1)` | `(ram, 0xc8d807, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x55d500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55d504` | **MULTIEQUAL** | `(ram, 0xc8d7e8, 8)` | `(ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x55d504` | **MULTIEQUAL** | `(ram, 0xc8d807, 1)` | `(ram, 0xc8d807, 1), (ram, 0xc8d807, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x55d510` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x55d510` | **COPY** | `(ram, 0xc8d7e8, 8)` | `(ram, 0xc8d7e8, 8)` | Direct copy/assignment of a value |
| 37 | `0x55d510` | **COPY** | `(ram, 0xc8d807, 1)` | `(ram, 0xc8d807, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFileName | (register, 0x4008, 8) | ? | — | — | — | — |
| id | (register, 0x4000, 8) | ? | — | 44 | 56 | 12 |
| this | (register, 0x4000, 8) | ? | — | 252 | 254 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFileName | char * | 1 |
| this | CModelInfoAccelerator * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d498 | — |
| block_1 | BlockNode | B1 | 0x55d4b4 | — |
| block_2 | BlockNode | B2 | 0x55d4c4 | — |
| block_3 | BlockNode | B3 | 0x55d4d4 | — |
| block_4 | BlockNode | B4 | 0x55d4ec | — |
| block_5 | BlockNode | B5 | 0x55d4f4 | — |
| block_6 | BlockNode | B6 | 0x55d4f8 | — |
| block_7 | BlockNode | B7 | 0x55d504 | — |
| stmt_0 | StmtNode | load | 0x55d4ac | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d4ac | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d4b0 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x55d4b0 | 3 |
| expr_7 | ExprNode | None (ram, 0x55d504, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x55d4c0 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (ram, 0xc8d807, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x55d4c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x55d4ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | call | 0x55d4c8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x328fa0, 8), (unique, 0x10000030, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55d4c8 | 7 |
| expr_15 | ExprNode | (ram, 0xc8d7e8, 8) (ram, 0xc8d7e8, 8), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55d4c8 | 8 |
| expr_17 | ExprNode | (ram, 0xc8d807, 1) (ram, 0xc8d807, 1), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d4c8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0xc8d7e8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55d4c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000028, 8), (const, 0xa, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55d4d0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x55d4d0 | 12 |
| expr_25 | ExprNode | None (ram, 0x55d4ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x55d4e0 | 13 |
| expr_27 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x10000050, 8), (con... | — | — |
| stmt_28 | StmtNode | assignment | 0x55d4e0 | 14 |
| expr_29 | ExprNode | (ram, 0xc8d7e8, 8) (ram, 0xc8d7e8, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x55d4e0 | 15 |
| expr_31 | ExprNode | (ram, 0xc8d807, 1) (ram, 0xc8d807, 1), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x55d4e0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (ram, 0xc8d7e8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x55d4e8 | 17 |
| expr_35 | ExprNode | None (ram, 0x32f800, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x55d4e8 | 18 |
| expr_37 | ExprNode | (ram, 0xc8d7e8, 8) (ram, 0xc8d7e8, 8), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55d4e8 | 19 |
| expr_39 | ExprNode | (ram, 0xc8d807, 1) (ram, 0xc8d807, 1), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x55d4ec | 20 |
| expr_41 | ExprNode | (ram, 0xc8d7e8, 8) (ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x55d4ec | 21 |
| expr_43 | ExprNode | (ram, 0xc8d807, 1) (ram, 0xc8d807, 1), (ram, 0xc8d807, 1), (ram, 0xc8d807, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55d4f0 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (ram, 0xc8d7e8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x55d4f0 | 23 |
| expr_47 | ExprNode | None (ram, 0x55d4f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | call | 0x55d4f4 | 24 |
| expr_49 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xc8d7e8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55d4f4 | 25 |
| expr_51 | ExprNode | (ram, 0xc8d7e8, 8) (ram, 0xc8d7e8, 8), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x55d4f4 | 26 |
| expr_53 | ExprNode | (ram, 0xc8d807, 1) (ram, 0xc8d807, 1), (const, 0x3e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x55d4f8 | 27 |
| expr_55 | ExprNode | (ram, 0xc8d807, 1) (ram, 0xc8d807, 1), (ram, 0xc8d807, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x55d4fc | 28 |
| expr_57 | ExprNode | (ram, 0xc8d7e8, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x55d500 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x55d500 | 30 |
| expr_61 | ExprNode | (ram, 0xc8d7e8, 8) (ram, 0xc8d7e8, 8), (const, 0x45, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x55d500 | 31 |
| expr_63 | ExprNode | (ram, 0xc8d807, 1) (ram, 0xc8d807, 1), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x55d500 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55d504 | 33 |
| expr_67 | ExprNode | (ram, 0xc8d7e8, 8) (ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55d504 | 34 |
| expr_69 | ExprNode | (ram, 0xc8d807, 1) (ram, 0xc8d807, 1), (ram, 0xc8d807, 1) | — | — |
| stmt_70 | StmtNode | return | 0x55d510 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x55d510 | 36 |
| expr_73 | ExprNode | (ram, 0xc8d7e8, 8) (ram, 0xc8d7e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55d510 | 37 |
| expr_75 | ExprNode | (ram, 0xc8d807, 1) (ram, 0xc8d807, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d4ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x55d4ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 2 | 0x55d4b0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x55d4b0 | if ((unique, 0x31300, 1)) goto (ram, 0x55d504, 1) |  | (ram, 0x55d504, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x55d4c0 | (unique, 0x31300, 1) = bool_negate((ram, 0xc8d807, 1)) | (unique, 0x31300, 1) | (ram, 0xc8d807, 1) | inferred |
| 5 | 0x55d4c0 | if ((unique, 0x31300, 1)) goto (ram, 0x55d4ec, 1) |  | (ram, 0x55d4ec, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x55d4c8 | (register, 0x4000, 8) = (ram, 0x328fa0, 8)((unique, 0x10000030, 8)) | (register, 0x4000, 8) | (ram, 0x328fa0, 8), (unique, 0x10000030, 8) | inferred |
| 7 | 0x55d4c8 | (ram, 0xc8d7e8, 8) = indirect((ram, 0xc8d7e8, 8), (const, 0x2c, 4)) | (ram, 0xc8d7e8, 8) | (ram, 0xc8d7e8, 8), (const, 0x2c, 4) | inferred |
| 8 | 0x55d4c8 | (ram, 0xc8d807, 1) = indirect((ram, 0xc8d807, 1), (const, 0x2c, 4)) | (ram, 0xc8d807, 1) | (ram, 0xc8d807, 1), (const, 0x2c, 4) | inferred |
| 9 | 0x55d4c8 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0xc8d7e8, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0xc8d7e8, 8) | inferred |
| 10 | 0x55d4c8 | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000028, 8), (const, 0xa, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000028, 8), (const, 0xa, 8) | inferred |
| 11 | 0x55d4d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x55d4d0 | if ((unique, 0x31600, 1)) goto (ram, 0x55d4ec, 1) |  | (ram, 0x55d4ec, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x55d4e0 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x10000050, 8), (const, 0xa08c, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x10000050, 8),... | inferred |
| 14 | 0x55d4e0 | (ram, 0xc8d7e8, 8) = indirect((ram, 0xc8d7e8, 8), (const, 0x35, 4)) | (ram, 0xc8d7e8, 8) | (ram, 0xc8d7e8, 8), (const, 0x35, 4) | inferred |
| 15 | 0x55d4e0 | (ram, 0xc8d807, 1) = indirect((ram, 0xc8d807, 1), (const, 0x35, 4)) | (ram, 0xc8d807, 1) | (ram, 0xc8d807, 1), (const, 0x35, 4) | inferred |
| 16 | 0x55d4e0 | (unique, 0x10000050, 8) = cast((ram, 0xc8d7e8, 8)) | (unique, 0x10000050, 8) | (ram, 0xc8d7e8, 8) | inferred |
| 17 | 0x55d4e8 | (ram, 0x32f800, 8)((register, 0x4000, 8)) |  | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x55d4e8 | (ram, 0xc8d7e8, 8) = indirect((ram, 0xc8d7e8, 8), (const, 0x38, 4)) | (ram, 0xc8d7e8, 8) | (ram, 0xc8d7e8, 8), (const, 0x38, 4) | inferred |
| 19 | 0x55d4e8 | (ram, 0xc8d807, 1) = indirect((ram, 0xc8d807, 1), (const, 0x38, 4)) | (ram, 0xc8d807, 1) | (ram, 0xc8d807, 1), (const, 0x38, 4) | inferred |
| 20 | 0x55d4ec | (ram, 0xc8d7e8, 8) = phi((ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8)) | (ram, 0xc8d7e8, 8) | (ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8) | inferred |
| 21 | 0x55d4ec | (ram, 0xc8d807, 1) = phi((ram, 0xc8d807, 1), (ram, 0xc8d807, 1), (ram, 0xc8d807, 1)) | (ram, 0xc8d807, 1) | (ram, 0xc8d807, 1), (ram, 0xc8d807, 1), (ram, 0xc8d807, 1) | inferred |
| 22 | 0x55d4f0 | (unique, 0x31600, 1) = int_notequal((ram, 0xc8d7e8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xc8d7e8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x55d4f0 | if ((unique, 0x31600, 1)) goto (ram, 0x55d4f8, 1) |  | (ram, 0x55d4f8, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x55d4f4 | (ram, 0x31de60, 8)((ram, 0xc8d7e8, 8)) |  | (ram, 0x31de60, 8), (ram, 0xc8d7e8, 8) | inferred |
| 25 | 0x55d4f4 | (ram, 0xc8d7e8, 8) = indirect((ram, 0xc8d7e8, 8), (const, 0x3e, 4)) | (ram, 0xc8d7e8, 8) | (ram, 0xc8d7e8, 8), (const, 0x3e, 4) | inferred |
| 26 | 0x55d4f4 | (ram, 0xc8d807, 1) = indirect((ram, 0xc8d807, 1), (const, 0x3e, 4)) | (ram, 0xc8d807, 1) | (ram, 0xc8d807, 1), (const, 0x3e, 4) | inferred |
| 27 | 0x55d4f8 | (ram, 0xc8d807, 1) = phi((ram, 0xc8d807, 1), (ram, 0xc8d807, 1)) | (ram, 0xc8d807, 1) | (ram, 0xc8d807, 1), (ram, 0xc8d807, 1) | inferred |
| 28 | 0x55d4fc | (ram, 0xc8d7e8, 8) = copy((const, 0x0, 8)) | (ram, 0xc8d7e8, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x55d500 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 30 | 0x55d500 | (ram, 0xc8d7e8, 8) = indirect((ram, 0xc8d7e8, 8), (const, 0x45, 4)) | (ram, 0xc8d7e8, 8) | (ram, 0xc8d7e8, 8), (const, 0x45, 4) | inferred |
| 31 | 0x55d500 | (ram, 0xc8d807, 1) = indirect((ram, 0xc8d807, 1), (const, 0x45, 4)) | (ram, 0xc8d807, 1) | (ram, 0xc8d807, 1), (const, 0x45, 4) | inferred |
| 32 | 0x55d500 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 33 | 0x55d504 | (ram, 0xc8d7e8, 8) = phi((ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8)) | (ram, 0xc8d7e8, 8) | (ram, 0xc8d7e8, 8), (ram, 0xc8d7e8, 8) | inferred |
| 34 | 0x55d504 | (ram, 0xc8d807, 1) = phi((ram, 0xc8d807, 1), (ram, 0xc8d807, 1)) | (ram, 0xc8d807, 1) | (ram, 0xc8d807, 1), (ram, 0xc8d807, 1) | inferred |
| 35 | 0x55d510 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x55d510 | (ram, 0xc8d7e8, 8) = copy((ram, 0xc8d7e8, 8)) | (ram, 0xc8d7e8, 8) | (ram, 0xc8d7e8, 8) | inferred |
| 37 | 0x55d510 | (ram, 0xc8d807, 1) = copy((ram, 0xc8d807, 1)) | (ram, 0xc8d807, 1) | (ram, 0xc8d807, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x55d498\n0x55d4b0"]
    BB1["Block 1\n0x55d4b4\n0x55d4c0"]
    BB2["Block 2\n0x55d4c4\n0x55d4d0"]
    BB3["Block 3\n0x55d4d4\n0x55d4e8"]
    BB4["Block 4\n0x55d4ec\n0x55d4f0"]
    BB5["Block 5\n0x55d4f4\n0x55d4f4"]
    BB6["Block 6\n0x55d4f8\n0x55d500"]
    BB7["Block 7\n0x55d504\n0x55d510"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d498 | 0x55d4b0 | 0 | 2 |
| 1 | 0x55d4b4 | 0x55d4c0 | 1 | 2 |
| 2 | 0x55d4c4 | 0x55d4d0 | 1 | 2 |
| 3 | 0x55d4d4 | 0x55d4e8 | 1 | 1 |
| 4 | 0x55d4ec | 0x55d4f0 | 3 | 2 |
| 5 | 0x55d4f4 | 0x55d4f4 | 1 | 1 |
| 6 | 0x55d4f8 | 0x55d500 | 2 | 1 |
| 7 | 0x55d504 | 0x55d510 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x55d498\n0x55d4b3"]
    BB1["Block 1\n0x55d4b4\n0x55d4c3"]
    BB2["Block 2\n0x55d4c4\n0x55d4d3"]
    BB3["Block 3\n0x55d4d4\n0x55d4eb"]
    BB4["Block 4\n0x55d4ec\n0x55d4f3"]
    BB5["Block 5\n0x55d4f4\n0x55d4f7"]
    BB6["Block 6\n0x55d4f8\n0x55d503"]
    BB7["Block 7\n0x55d504\n0x55d513"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d498 | 0x55d4b3 | 7 |
| 1 | 0x55d4b4 | 0x55d4c3 | 4 |
| 2 | 0x55d4c4 | 0x55d4d3 | 4 |
| 3 | 0x55d4d4 | 0x55d4eb | 6 |
| 4 | 0x55d4ec | 0x55d4f3 | 2 |
| 5 | 0x55d4f4 | 0x55d4f7 | 1 |
| 6 | 0x55d4f8 | 0x55d503 | 3 |
| 7 | 0x55d504 | 0x55d513 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFileName | char * |
| parameter | this | CModelInfoAccelerator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328fa0, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    End["End"]
    End_caller["End"]
    End_caller --> End
    OpenFileForWriting_callee["OpenFileForWriting"]
    End -->|"call"| OpenFileForWriting_callee
    Write_callee["Write"]
    End -->|"call"| Write_callee
    CloseFile_callee["CloseFile"]
    End -->|"call"| CloseFile_callee
    operator_delete___callee["operator.delete[]"]
    End -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `End` | `CModelInfoAccelerator` | `0x32d290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OpenFileForWriting` | `CFileMgr` | `0x328fa0` | `0x55d4c8` | No | Yes | OpenFileForWriting |
| `Write` | `CFileMgr` | `0x31d510` | `0x55d4e0` | No | Yes | Write |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x55d4e8` | No | Yes | CloseFile |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x55d4f4` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9479f8` | — | — | DATA | No | Yes |
| `0x32d29c` | CModelInfoAccelerator::End | CModelInfoAccelerator | COMPUTED_CALL | Yes | Yes |
| `0x875858` | — | — | INDIRECTION | No | Yes |
| `0x8c3f58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CModelInfoAccelerator::End | CModelInfoAccelerator | WRITE | Yes | Yes |

## Class Context: `CModelInfoAccelerator`

```mermaid
classDiagram
    class CModelInfoAccelerator {
        uint16 * m_pArrayModelInfoIds
        uint16 m_nModelInfosAdded
        char[20] m_FileName
        bool m_bHasRun
        bool m_bFileFound
        GetEntry()
        GetNextModelInfoId()
        End()
        Begin()
        CModelInfoAccelerator()
    }
    note "No inheritance relations found"
```

