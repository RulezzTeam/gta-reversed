# Function: `Remove`

> **Qualified Name:** `CSpecialPlateHandler::Remove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f4e0` |
| **Signature** | `void Remove(CSpecialPlateHandler * this, int32 nIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialPlateHandler` |
| **Class** | `CSpecialPlateHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x78f4e0` .. `0x78f523` |

## Function Metadata

**Comment:**

cargen.cpp:87
DWARF DIE: 111b3d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Remove(CSpecialPlateHandler * this, int32 nIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f4e0
 * Qualified namespace: CSpecialPlateHandler
 * Class / struct (namespace): CSpecialPlateHandler
 * Signature: void Remove(CSpecialPlateHandler * this, int32 nIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: TSpecialPlate * | TSpecialPlate
 * TYPE: CSpecialPlateHandler * | CSpecialPlateHandler
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char | char
 * TYPE: int | int
 */

/* cargen.cpp:87
   DWARF DIE: 111b3d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Remove(CSpecialPlateHandler * this, int32 nIndex) */

void __thiscall CSpecialPlateHandler::Remove(CSpecialPlateHandler *this,int32 nIndex)

{
  TSpecialPlate *pTVar1;
  TSpecialPlate *pTVar2;
  int32 iVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  
  if ((-1 < nIndex) && (this->m_nSpecialPlates != 0)) {
    pTVar1 = this->m_aSpecialPlates + nIndex;
    pTVar1->nCarIndex = -1;
    pTVar1->szNumPlate[0] = '\0';
    iVar8 = this->m_nSpecialPlates;
    if (nIndex < iVar8 + -1) {
      pTVar2 = this->m_aSpecialPlates + (iVar8 + -1);
      iVar3 = pTVar2->nCarIndex;
      cVar4 = pTVar2->szNumPlate[0];
      cVar5 = pTVar2->szNumPlate[1];
      cVar6 = pTVar2->szNumPlate[2];
      cVar7 = pTVar2->szNumPlate[3];
      *(undefined8 *)(pTVar1->szNumPlate + 4) = *(undefined8 *)(pTVar2->szNumPlate + 4);
      pTVar1->nCarIndex = iVar3;
      pTVar1->szNumPlate[0] = cVar4;
      pTVar1->szNumPlate[1] = cVar5;
      pTVar1->szNumPlate[2] = cVar6;
      pTVar1->szNumPlate[3] = cVar7;
      iVar8 = this->m_nSpecialPlates;
    }
    this->m_nSpecialPlates = iVar8 + -1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f4e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x78f4e0` | **CBRANCH** | `` | `(ram, 0x78f520, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x78f4e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x78f4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x78f4e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x78f4e8` | **CBRANCH** | `` | `(ram, 0x78f520, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x78f4ec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x78f4ec` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78f4ec` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x78f4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 10 | `0x78f4f4` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78f4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x78f4f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x78f4fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x78f4fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x78f500` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 16 | `0x78f508` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 17 | `0x78f508` | **CBRANCH** | `` | `(ram, 0x78f518, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x78f50c` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x78f50c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 20 | `0x78f50c` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x78f50c` | **PTRADD** | `(unique, 0x1a6a00, 8)` | `(unique, 0x10000043, 8), (unique, 0x1a3900, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x78f50c` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0x1a6a00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78f50c` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000093, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x78f50c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0x1a6a00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x78f50c` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x1a6a00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x78f50c` | **PTRADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x78f50c` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0x1a6a00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x78f50c` | **PTRADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x78f50c` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x1a6a00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x78f50c` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x78f50c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x1a6a00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x78f50c` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x78f50c` | **LOAD** | `(unique, 0x100000fb, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8)` | Load value from memory address |
| 34 | `0x78f50c` | **LOAD** | `(unique, 0x100000ff, 1)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 35 | `0x78f50c` | **LOAD** | `(unique, 0x10000100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 36 | `0x78f50c` | **LOAD** | `(unique, 0x10000101, 1)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 37 | `0x78f50c` | **LOAD** | `(unique, 0x10000102, 1)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 38 | `0x78f50c` | **CAST** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 39 | `0x78f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x5008, 8)` | Store value to memory address |
| 40 | `0x78f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000fb, 4)` | Store value to memory address |
| 41 | `0x78f510` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x78f510` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x100000a3, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x78f510` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x78f510` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x78f510` | **PTRADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x78f510` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x78f510` | **PTRADD** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x78f510` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x78f510` | **PTRADD** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x78f510` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x78f510` | **PTRADD** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x78f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x100000ff, 1)` | Store value to memory address |
| 53 | `0x78f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x10000100, 1)` | Store value to memory address |
| 54 | `0x78f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x10000101, 1)` | Store value to memory address |
| 55 | `0x78f510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x10000102, 1)` | Store value to memory address |
| 56 | `0x78f510` | **CAST** | `(unique, 0x10000153, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 57 | `0x78f514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x78f514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x78f518` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 60 | `0x78f518` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x78f51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 62 | `0x78f51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x78f520` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTVar1 | (unique, 0x22800, 8) | ? | — | 153 | 182 | 29 |
| this | (register, 0x4000, 8) | ? | — | 143 | 152 | 9 |
| iVar3 | (unique, 0x100000fb, 4) | ? | — | 66 | 170 | 104 |
| pTVar2 | (unique, 0x1a6a00, 8) | ? | — | 156 | 168 | 12 |
| cVar5 | (unique, 0x10000100, 1) | ? | — | 172 | 185 | 13 |
| cVar4 | (unique, 0x100000ff, 1) | ? | — | 171 | 184 | 13 |
| cVar7 | (unique, 0x10000102, 1) | ? | — | 174 | 187 | 13 |
| cVar6 | (unique, 0x10000101, 1) | ? | — | 173 | 186 | 13 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 28 | 132 | 104 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 53 | 132 | 79 |
| iVar8 | (register, 0x4048, 4) | ? | — | 55 | 132 | 77 |
| nIndex | (register, 0x4008, 4) | ? | — | 2 | 42 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSpecialPlateHandler * | 1 |
| nIndex | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x4048, 4) | 0x78f518 | INT_ADD@0x78f518 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 42

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f4e0 | — |
| block_1 | BlockNode | B1 | 0x78f4e4 | — |
| block_2 | BlockNode | B2 | 0x78f4ec | — |
| block_3 | BlockNode | B3 | 0x78f50c | — |
| block_4 | BlockNode | B4 | 0x78f518 | — |
| block_5 | BlockNode | B5 | 0x78f520 | — |
| stmt_0 | StmtNode | assignment | 0x78f4e0 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x78f4e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x78f520, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | load | 0x78f4e4 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78f4e4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78f4e8 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x78f4e8 | 5 |
| expr_11 | ExprNode | None (ram, 0x78f520, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x78f4ec | 6 |
| expr_13 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x78f4ec | 7 |
| expr_15 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78f4ec | 8 |
| expr_17 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_18 | StmtNode | store | 0x78f4f4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x78f4f4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x78f4f8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x78f4f8 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | load | 0x78f4fc | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78f4fc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78f500 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x78f508 | 16 |
| expr_33 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x78f508 | 17 |
| expr_35 | ExprNode | None (ram, 0x78f518, 1), (unique, 0x2b00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x78f50c | 18 |
| expr_37 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x78f50c | 19 |
| expr_39 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78f50c | 20 |
| expr_41 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78f50c | 21 |
| expr_43 | ExprNode | (unique, 0x1a6a00, 8) (unique, 0x10000043, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_44 | StmtNode | assignment | 0x78f50c | 22 |
| expr_45 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1a6a00, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78f50c | 23 |
| expr_47 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000093, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x78f50c | 24 |
| expr_49 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1a6a00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x78f50c | 25 |
| expr_51 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1a6a00, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78f50c | 26 |
| expr_53 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x78f50c | 27 |
| expr_55 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x1a6a00, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78f50c | 28 |
| expr_57 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x78f50c | 29 |
| expr_59 | ExprNode | (unique, 0x100000db, 8) (unique, 0x1a6a00, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x78f50c | 30 |
| expr_61 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | assignment | 0x78f50c | 31 |
| expr_63 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1a6a00, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x78f50c | 32 |
| expr_65 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | load | 0x78f50c | 33 |
| expr_67 | ExprNode | (unique, 0x100000fb, 4) (const, 0x1b1, 4), (unique, 0x100000b3, 8) | — | — |
| stmt_68 | StmtNode | load | 0x78f50c | 34 |
| expr_69 | ExprNode | (unique, 0x100000ff, 1) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_70 | StmtNode | load | 0x78f50c | 35 |
| expr_71 | ExprNode | (unique, 0x10000100, 1) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_72 | StmtNode | load | 0x78f50c | 36 |
| expr_73 | ExprNode | (unique, 0x10000101, 1) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_74 | StmtNode | load | 0x78f50c | 37 |
| expr_75 | ExprNode | (unique, 0x10000102, 1) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x78f50c | 38 |
| expr_77 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000000, 8) | — | — |
| stmt_78 | StmtNode | store | 0x78f510 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x5008, 8) | — | — |
| stmt_80 | StmtNode | store | 0x78f510 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000fb, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x78f510 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78f510 | 42 |
| expr_85 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100000a3, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_86 | StmtNode | assignment | 0x78f510 | 43 |
| expr_87 | ExprNode | (unique, 0x10000103, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x78f510 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x78f510 | 45 |
| expr_91 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x78f510 | 46 |
| expr_93 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x78f510 | 47 |
| expr_95 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | assignment | 0x78f510 | 48 |
| expr_97 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x78f510 | 49 |
| expr_99 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | assignment | 0x78f510 | 50 |
| expr_101 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x22800, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78f510 | 51 |
| expr_103 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | store | 0x78f510 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x100000ff, 1) | — | — |
| stmt_106 | StmtNode | store | 0x78f510 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x10000100, 1) | — | — |
| stmt_108 | StmtNode | store | 0x78f510 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x10000101, 1) | — | — |
| stmt_110 | StmtNode | store | 0x78f510 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x10000102, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x78f510 | 56 |
| expr_113 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000008, 8) | — | — |
| stmt_114 | StmtNode | load | 0x78f514 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x78f514 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x78f518 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x78f518 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | store | 0x78f51c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x78f51c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xf0, 8) | — | — |
| stmt_126 | StmtNode | return | 0x78f520 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f4e0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4008, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x78f4e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x78f520, 1) |  | (ram, 0x78f520, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x78f4e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x78f4e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 4 | 0x78f4e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x78f4e8 | if ((unique, 0x31500, 1)) goto (ram, 0x78f520, 1) |  | (ram, 0x78f520, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x78f4ec | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x78f4ec | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78f4ec | (unique, 0x22800, 8) = ptradd((unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x10, 8)) | (unique, 0x22800, 8) | (unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x10, 8) | inferred |
| 9 | 0x78f4f4 | *((unique, 0x1000007b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (const, 0xffffffff, 4) | exact |
| 10 | 0x78f4f4 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 11 | 0x78f4f8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x78f4f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 13 | 0x78f4fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x78f4fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 15 | 0x78f500 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 16 | 0x78f508 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (unique, 0x78c00, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (unique, 0x78c00, 4) | inferred |
| 17 | 0x78f508 | if ((unique, 0x2b00, 1)) goto (ram, 0x78f518, 1) |  | (ram, 0x78f518, 1), (unique, 0x2b00, 1) | inferred |
| 18 | 0x78f50c | (unique, 0x1a3900, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x1a3900, 8) | (unique, 0x78c00, 4) | inferred |
| 19 | 0x78f50c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 20 | 0x78f50c | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x78f50c | (unique, 0x1a6a00, 8) = ptradd((unique, 0x10000043, 8), (unique, 0x1a3900, 8), (const, 0x10, 8)) | (unique, 0x1a6a00, 8) | (unique, 0x10000043, 8), (unique, 0x1a3900, 8), (const, 0x10, 8) | inferred |
| 22 | 0x78f50c | (unique, 0x10000093, 8) = ptrsub((unique, 0x1a6a00, 8), (const, 0x4, 8)) | (unique, 0x10000093, 8) | (unique, 0x1a6a00, 8), (const, 0x4, 8) | inferred |
| 23 | 0x78f50c | (unique, 0x10000000, 8) = ptradd((unique, 0x10000093, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000093, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 24 | 0x78f50c | (unique, 0x100000b3, 8) = ptrsub((unique, 0x1a6a00, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1a6a00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x78f50c | (unique, 0x100000bb, 8) = ptrsub((unique, 0x1a6a00, 8), (const, 0x4, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1a6a00, 8), (const, 0x4, 8) | inferred |
| 26 | 0x78f50c | (unique, 0x100000c3, 8) = ptradd((unique, 0x100000bb, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 27 | 0x78f50c | (unique, 0x100000cb, 8) = ptrsub((unique, 0x1a6a00, 8), (const, 0x4, 8)) | (unique, 0x100000cb, 8) | (unique, 0x1a6a00, 8), (const, 0x4, 8) | inferred |
| 28 | 0x78f50c | (unique, 0x100000d3, 8) = ptradd((unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 29 | 0x78f50c | (unique, 0x100000db, 8) = ptrsub((unique, 0x1a6a00, 8), (const, 0x4, 8)) | (unique, 0x100000db, 8) | (unique, 0x1a6a00, 8), (const, 0x4, 8) | inferred |
| 30 | 0x78f50c | (unique, 0x100000e3, 8) = ptradd((unique, 0x100000db, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 31 | 0x78f50c | (unique, 0x100000eb, 8) = ptrsub((unique, 0x1a6a00, 8), (const, 0x4, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1a6a00, 8), (const, 0x4, 8) | inferred |
| 32 | 0x78f50c | (unique, 0x100000f3, 8) = ptradd((unique, 0x100000eb, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 33 | 0x78f50c | (unique, 0x100000fb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000fb, 4) | (const, 0x1b1, 4), (unique, 0x100000b3, 8) | exact |
| 34 | 0x78f50c | (unique, 0x100000ff, 1) = *((const, 0x1b1, 4)) | (unique, 0x100000ff, 1) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 35 | 0x78f50c | (unique, 0x10000100, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000100, 1) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 36 | 0x78f50c | (unique, 0x10000101, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000101, 1) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 37 | 0x78f50c | (unique, 0x10000102, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000102, 1) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 38 | 0x78f50c | (unique, 0x1000014b, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000000, 8) | inferred |
| 39 | 0x78f510 | *((unique, 0x10000153, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (register, 0x5008, 8) | exact |
| 40 | 0x78f510 | *((unique, 0x10000103, 8)) = (unique, 0x100000fb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (unique, 0x100000fb, 4) | exact |
| 41 | 0x78f510 | (unique, 0x100000a3, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x100000a3, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 42 | 0x78f510 | (unique, 0x10000008, 8) = ptradd((unique, 0x100000a3, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (unique, 0x100000a3, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 43 | 0x78f510 | (unique, 0x10000103, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 44 | 0x78f510 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x1000010b, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 45 | 0x78f510 | (unique, 0x10000113, 8) = ptradd((unique, 0x1000010b, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 46 | 0x78f510 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x1000011b, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 47 | 0x78f510 | (unique, 0x10000123, 8) = ptradd((unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x78f510 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x1000012b, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 49 | 0x78f510 | (unique, 0x10000133, 8) = ptradd((unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 50 | 0x78f510 | (unique, 0x1000013b, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x1000013b, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 51 | 0x78f510 | (unique, 0x10000143, 8) = ptradd((unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 52 | 0x78f510 | *((unique, 0x10000113, 8)) = (unique, 0x100000ff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (unique, 0x100000ff, 1) | exact |
| 53 | 0x78f510 | *((unique, 0x10000123, 8)) = (unique, 0x10000100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (unique, 0x10000100, 1) | exact |
| 54 | 0x78f510 | *((unique, 0x10000133, 8)) = (unique, 0x10000101, 1) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (unique, 0x10000101, 1) | exact |
| 55 | 0x78f510 | *((unique, 0x10000143, 8)) = (unique, 0x10000102, 1) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (unique, 0x10000102, 1) | exact |
| 56 | 0x78f510 | (unique, 0x10000153, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000008, 8) | inferred |
| 57 | 0x78f514 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x78f514 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 59 | 0x78f518 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 60 | 0x78f518 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 61 | 0x78f51c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 62 | 0x78f51c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 63 | 0x78f520 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x78f4e0\n0x78f4e0"]
    BB1["Block 1\n0x78f4e4\n0x78f4e8"]
    BB2["Block 2\n0x78f4ec\n0x78f508"]
    BB3["Block 3\n0x78f50c\n0x78f514"]
    BB4["Block 4\n0x78f518\n0x78f51c"]
    BB5["Block 5\n0x78f520\n0x78f520"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f4e0 | 0x78f4e0 | 0 | 2 |
| 1 | 0x78f4e4 | 0x78f4e8 | 1 | 2 |
| 2 | 0x78f4ec | 0x78f508 | 1 | 2 |
| 3 | 0x78f50c | 0x78f514 | 1 | 1 |
| 4 | 0x78f518 | 0x78f51c | 2 | 1 |
| 5 | 0x78f520 | 0x78f520 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x78f4e0\n0x78f4e3"]
    BB1["Block 1\n0x78f4e4\n0x78f4eb"]
    BB2["Block 2\n0x78f4ec\n0x78f50b"]
    BB3["Block 3\n0x78f50c\n0x78f517"]
    BB4["Block 4\n0x78f518\n0x78f51f"]
    BB5["Block 5\n0x78f520\n0x78f523"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f4e0 | 0x78f4e3 | 1 |
| 1 | 0x78f4e4 | 0x78f4eb | 2 |
| 2 | 0x78f4ec | 0x78f50b | 8 |
| 3 | 0x78f50c | 0x78f517 | 3 |
| 4 | 0x78f518 | 0x78f51f | 2 |
| 5 | 0x78f520 | 0x78f523 | 1 |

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
| parameter | this | CSpecialPlateHandler * |
| parameter | nIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885010` | — | — | INDIRECTION | No | Yes |
| `0x904788` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x78f520` | CSpecialPlateHandler::Remove | CSpecialPlateHandler::Remove | CSpecialPlateHandler | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CSpecialPlateHandler`

```mermaid
classDiagram
    class CSpecialPlateHandler {
        TSpecialPlate[15] m_aSpecialPlates
        int32 m_nSpecialPlates
        Add()
        Init()
        Find()
        Add()
        Remove()
    }
    note "No inheritance relations found"
```

