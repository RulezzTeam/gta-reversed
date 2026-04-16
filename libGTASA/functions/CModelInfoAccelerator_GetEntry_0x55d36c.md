# Function: `GetEntry`

> **Qualified Name:** `CModelInfoAccelerator::GetEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55d36c` |
| **Signature** | `void GetEntry(CModelInfoAccelerator * this, CBaseModelInfo * * ppModelInfo, int32 * pIndex, char * pName)` |
| **Return Type** | `void` |
| **Namespace** | `CModelInfoAccelerator` |
| **Class** | `CModelInfoAccelerator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x55d36c` .. `0x55d3fb` |

## Function Metadata

**Comment:**

ModelInfoAccel.cpp:147
DWARF DIE: 80bbb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GetEntry(CModelInfoAccelerator * this, CBaseModelInfo * * ppModelInfo, int32 * pIndex, char * pName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55d36c
 * Qualified namespace: CModelInfoAccelerator
 * Class / struct (namespace): CModelInfoAccelerator
 * Signature: void GetEntry(CModelInfoAccelerator * this, CBaseModelInfo * * ppModelInfo, int32 * pIndex, char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfoFast @ 0x32f1b0 | CModelInfo
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * TYPE: CModelInfoAccelerator * | CModelInfoAccelerator
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: int32 * | int32
 * TYPE: char * | char
 */

/* ModelInfoAccel.cpp:147
   DWARF DIE: 80bbb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GetEntry(CModelInfoAccelerator * this, CBaseModelInfo * *
   ppModelInfo, int32 * pIndex, char * pName) */

void __thiscall
CModelInfoAccelerator::GetEntry
          (CModelInfoAccelerator *this,CBaseModelInfo **ppModelInfo,int32 *pIndex,char *pName)

{
  CBaseModelInfo *pCVar1;
  
  if (this->m_bFileFound == false) {
    pCVar1 = CModelInfo::GetModelInfo(pName,pIndex);
    *ppModelInfo = pCVar1;
    if (pCVar1 == (CBaseModelInfo *)0x0) {
                    /* Begin: inline void AddModelInfoId(CModelInfoAccelerator * this, uint16 id) */
      this->m_pArrayModelInfoIds[this->m_nModelInfosAdded] = 0xffff;
    }
    else {
                    /* Begin: inline void AddModelInfoId(CModelInfoAccelerator * this, uint16 id) */
      this->m_pArrayModelInfoIds[this->m_nModelInfosAdded] = (uint16)*pIndex;
    }
    this->m_nModelInfosAdded = this->m_nModelInfosAdded + 1;
  }
  else {
    pCVar1 = CModelInfo::GetModelInfoFast(this,pName,pIndex);
    *ppModelInfo = pCVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55d380` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x55d380` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x55d38c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x55d38c` | **CBRANCH** | `` | `(ram, 0x55d3a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x55d39c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f1b0, 8), (register, 0x4000, 8), (register, 0x4018, 8), (re...` | Direct function call |
| 5 | `0x55d3a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x55d3a4` | **BRANCH** | `` | `(ram, 0x55d3ec, 1)` | Unconditional jump to target address |
| 7 | `0x55d3b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (register, 0x4018, 8), (register, 0x4010, 8)` | Direct function call |
| 8 | `0x55d3b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 9 | `0x55d3b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x55d3b8` | **CBRANCH** | `` | `(ram, 0x55d3d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x55d3bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 12 | `0x55d3c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 13 | `0x55d3c0` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55d3c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x55d3c4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x55d3c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55d3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 18 | `0x55d3c8` | **SUBPIECE** | `(unique, 0x74c00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x55d3c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x55d3cc` | **BRANCH** | `` | `(ram, 0x55d3e0, 1)` | Unconditional jump to target address |
| 21 | `0x55d3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 22 | `0x55d3d0` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x55d3d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x55d3d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x55d3d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x55d3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 27 | `0x55d3dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x55d3e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x55d3e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x55d3e4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 31 | `0x55d3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2)` | Store value to memory address |
| 32 | `0x55d3e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x55d3f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 34 | 214 | 180 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 58 | 61 | 3 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 34 | 36 | 2 |
| pIndex | (register, 0x4010, 8) | ? | — | 34 | 64 | 30 |
| ppModelInfo | (register, 0x4008, 8) | ? | — | 36 | 60 | 24 |
| pName | (register, 0x4018, 8) | ? | — | 34 | 58 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CModelInfoAccelerator * | 1 |
| pIndex | int32 * | 1 |
| ppModelInfo | CBaseModelInfo * * | 1 |
| pName | char * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55d36c | — |
| block_1 | BlockNode | B1 | 0x55d3a8 | — |
| block_2 | BlockNode | B2 | 0x55d3d0 | — |
| block_3 | BlockNode | B3 | 0x55d3bc | — |
| block_4 | BlockNode | B4 | 0x55d3e0 | — |
| block_5 | BlockNode | B5 | 0x55d390 | — |
| block_6 | BlockNode | B6 | 0x55d3ec | — |
| stmt_0 | StmtNode | load | 0x55d380 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55d380 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x55d38c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x55d38c | 3 |
| expr_7 | ExprNode | None (ram, 0x55d3a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x55d39c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32f1b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_10 | StmtNode | store | 0x55d3a0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x55d3a4 | 6 |
| expr_13 | ExprNode | None (ram, 0x55d3ec, 1) | — | — |
| stmt_14 | StmtNode | call | 0x55d3b0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (register, 0x4018, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | store | 0x55d3b4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55d3b8 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x55d3b8 | 10 |
| expr_21 | ExprNode | None (ram, 0x55d3d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x55d3bc | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | load | 0x55d3c0 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55d3c0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x55d3c4 | 14 |
| expr_29 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55d3c4 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (unique, 0x4a500, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x55d3c4 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | store | 0x55d3c8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x55d3c8 | 18 |
| expr_37 | ExprNode | (unique, 0x74c00, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x55d3c8 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_40 | StmtNode | branch | 0x55d3cc | 20 |
| expr_41 | ExprNode | None (ram, 0x55d3e0, 1) | — | — |
| stmt_42 | StmtNode | load | 0x55d3d0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x55d3d0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x55d3d4 | 23 |
| expr_47 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x55d3d4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x55d3d4 | 25 |
| expr_51 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x55d3dc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x55d3dc | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2... | — | — |
| stmt_56 | StmtNode | load | 0x55d3e0 | 28 |
| expr_57 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55d3e0 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x55d3e4 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_62 | StmtNode | store | 0x55d3e8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x55d3e8 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | return | 0x55d3f8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55d380 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x55d380 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 2 | 0x55d38c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x55d38c | if ((unique, 0x31500, 1)) goto (ram, 0x55d3a8, 1) |  | (ram, 0x55d3a8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x55d39c | (register, 0x4000, 8) = (ram, 0x32f1b0, 8)((register, 0x4000, 8), (register, 0x4018, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x32f1b0, 8), (register, 0x4000, 8), (register, 0x4018, 8), (... | inferred |
| 5 | 0x55d3a0 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 6 | 0x55d3a4 | branch((ram, 0x55d3ec, 1)) |  | (ram, 0x55d3ec, 1) | inferred |
| 7 | 0x55d3b0 | (register, 0x4000, 8) = (ram, 0x321610, 8)((register, 0x4018, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (register, 0x4018, 8), (register, 0x4010, 8) | inferred |
| 8 | 0x55d3b4 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 9 | 0x55d3b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x55d3b8 | if ((unique, 0x31600, 1)) goto (ram, 0x55d3d0, 1) |  | (ram, 0x55d3d0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x55d3bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 12 | 0x55d3c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 13 | 0x55d3c0 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x55d3c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x55d3c4 | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 16 | 0x55d3c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 17 | 0x55d3c8 | *((unique, 0xe300, 8)) = (unique, 0x74c00, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2) | exact |
| 18 | 0x55d3c8 | (unique, 0x74c00, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74c00, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x55d3c8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 20 | 0x55d3cc | branch((ram, 0x55d3e0, 1)) |  | (ram, 0x55d3e0, 1) | inferred |
| 21 | 0x55d3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 22 | 0x55d3d0 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x55d3d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x55d3d4 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 25 | 0x55d3d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 26 | 0x55d3dc | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 27 | 0x55d3dc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 28 | 0x55d3e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x55d3e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x55d3e4 | (unique, 0x22f00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 31 | 0x55d3e8 | *((unique, 0xbe00, 8)) = (unique, 0x22f00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x22f00, 2) | exact |
| 32 | 0x55d3e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 33 | 0x55d3f8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55d36c\n0x55d38c"]
    BB1["Block 1\n0x55d3a8\n0x55d3b8"]
    BB2["Block 2\n0x55d3d0\n0x55d3dc"]
    BB3["Block 3\n0x55d3bc\n0x55d3cc"]
    BB4["Block 4\n0x55d3e0\n0x55d3e8"]
    BB5["Block 5\n0x55d390\n0x55d3a4"]
    BB6["Block 6\n0x55d3ec\n0x55d3f8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55d36c | 0x55d38c | 0 | 2 |
| 1 | 0x55d3a8 | 0x55d3b8 | 1 | 2 |
| 2 | 0x55d3d0 | 0x55d3dc | 1 | 1 |
| 3 | 0x55d3bc | 0x55d3cc | 1 | 1 |
| 4 | 0x55d3e0 | 0x55d3e8 | 2 | 1 |
| 5 | 0x55d390 | 0x55d3a4 | 1 | 1 |
| 6 | 0x55d3ec | 0x55d3f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55d36c\n0x55d38f"]
    BB1["Block 1\n0x55d390\n0x55d3a7"]
    BB2["Block 2\n0x55d3a8\n0x55d3bb"]
    BB3["Block 3\n0x55d3bc\n0x55d3cf"]
    BB4["Block 4\n0x55d3d0\n0x55d3df"]
    BB5["Block 5\n0x55d3e0\n0x55d3eb"]
    BB6["Block 6\n0x55d3ec\n0x55d3fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55d36c | 0x55d38f | 9 |
| 1 | 0x55d390 | 0x55d3a7 | 6 |
| 2 | 0x55d3a8 | 0x55d3bb | 5 |
| 3 | 0x55d3bc | 0x55d3cf | 5 |
| 4 | 0x55d3d0 | 0x55d3df | 4 |
| 5 | 0x55d3e0 | 0x55d3eb | 3 |
| 6 | 0x55d3ec | 0x55d3fb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CModelInfoAccelerator * |
| parameter | pIndex | int32 * |
| parameter | ppModelInfo | CBaseModelInfo * * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f1b0, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetEntry["GetEntry"]
    GetEntry_caller["GetEntry"]
    GetEntry_caller --> GetEntry
    GetModelInfoFast_callee["GetModelInfoFast"]
    GetEntry -->|"call"| GetModelInfoFast_callee
    GetModelInfo_callee["GetModelInfo"]
    GetEntry -->|"call"| GetModelInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEntry` | `CModelInfoAccelerator` | `0x3284c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfoFast` | `CModelInfo` | `0x32f1b0` | `0x55d39c` | No | Yes | GetModelInfoFast |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x55d3b0` | No | Yes | GetModelInfo |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945310` | — | — | DATA | No | Yes |
| `0x3284cc` | CModelInfoAccelerator::GetEntry | CModelInfoAccelerator | COMPUTED_CALL | Yes | Yes |
| `0x875848` | — | — | INDIRECTION | No | Yes |
| `0x8c3f18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CModelInfoAccelerator::GetEntry | CModelInfoAccelerator | WRITE | Yes | Yes |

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

