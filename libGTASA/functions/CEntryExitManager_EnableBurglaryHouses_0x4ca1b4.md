# Function: `EnableBurglaryHouses`

> **Qualified Name:** `CEntryExitManager::EnableBurglaryHouses`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ca1b4` |
| **Signature** | `void EnableBurglaryHouses(bool bEnable)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x4ca1b4` .. `0x4ca243` |

## Function Metadata

**Comment:**

entryexits.cpp:906
DWARF DIE: 540bfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ca1b4
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void EnableBurglaryHouses(bool bEnable)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 */

/* entryexits.cpp:906
   DWARF DIE: 540bfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CEntryExitManager::EnableBurglaryHouses(bool bEnable)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  StorageType *pauVar6;
  
                    /* Unresolved local var: int32 i@[???] */
  iVar4 = mp_poolEntryExits->m_nSize;
  lVar5 = (long)iVar4;
  ms_bBurglaryHousesEnabled = bEnable;
  if (iVar4 != 0) {
    lVar3 = lVar5 * 0x40 + -0x10;
    iVar4 = -iVar4;
    while( true ) {
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + -1;
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntryExit * pEE@[???]
                       Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
      if (((-1 < (char)mp_poolEntryExits->m_aFlags[lVar5]) &&
          (pauVar6 = mp_poolEntryExits->m_aStorage, *pauVar6 + lVar3 != (uint8 *)0x30)) &&
         (uVar2 = *(ushort *)(*pauVar6 + lVar3), (uVar2 >> 0xc & 1) != 0)) {
        uVar1 = uVar2 | 0x4000;
        if (!bEnable) {
          uVar1 = uVar2 & 0xbfff;
        }
        *(ushort *)(*pauVar6 + lVar3) = uVar1;
      }
      if (iVar4 == 0) break;
      lVar3 = lVar3 + -0x40;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ca1d0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4ca1d0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4ca1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ca1d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4ca1d4` | **CBRANCH** | `` | `(ram, 0x4ca240, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4ca1d4` | **COPY** | `(unique, 0x10000095, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 6 | `0x4ca1d8` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (const, 0x40, 8)` | Integer multiplication |
| 7 | `0x4ca1e0` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x1000002d, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 8 | `0x4ca1e4` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 9 | `0x4ca1e8` | **INT_ADD** | `(register, 0x4058, 4)` | `(unique, 0x1000003f, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x4ca1e8` | **INT_2COMP** | `(unique, 0x10000010, 4)` | `(unique, 0x4cd00, 4)` | Two's complement negation (unary minus) |
| 11 | `0x4ca1f0` | **BRANCH** | `` | `(ram, 0x4ca204, 1)` | Unconditional jump to target address |
| 12 | `0x4ca1fc` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 13 | `0x4ca204` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4ca204` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4ca204` | **MULTIEQUAL** | `(unique, 0x1000002d, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4ca204` | **MULTIEQUAL** | `(unique, 0x1000003f, 4)` | `(unique, 0x10000010, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4ca204` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4ca204` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(unique, 0x10000095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4ca204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4ca208` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4ca208` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x4ca20c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000097, 1)` | Signed integer less-than (<) |
| 23 | `0x4ca20c` | **CBRANCH** | `` | `(ram, 0x4ca23c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4ca20c` | **CAST** | `(unique, 0x10000097, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 25 | `0x4ca210` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000059, 8)` | Load value from memory address |
| 26 | `0x4ca210` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ca214` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4ca214` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000061, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4ca218` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (const, 0x30, 8)` | Integer inequality comparison (!=) |
| 30 | `0x4ca21c` | **CBRANCH** | `` | `(ram, 0x4ca23c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4ca220` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 32 | `0x4ca220` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4ca220` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000071, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4ca220` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 35 | `0x4ca224` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003b, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 36 | `0x4ca224` | **CBRANCH** | `` | `(ram, 0x4ca23c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4ca224` | **INT_RIGHT** | `(unique, 0x10000039, 2)` | `(unique, 0x4a900, 2), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x4ca224` | **INT_AND** | `(unique, 0x1000003b, 2)` | `(unique, 0x10000039, 2), (const, 0x1, 2)` | Bitwise AND |
| 39 | `0x4ca228` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a900, 2), (const, 0xbfff, 2)` | Bitwise AND |
| 40 | `0x4ca22c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a900, 2), (const, 0x4000, 2)` | Bitwise OR |
| 41 | `0x4ca234` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4ca234` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000091, 2), (unique, 0x10000093, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4ca234` | **BOOL_NEGATE** | `(unique, 0x10000047, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 44 | `0x4ca234` | **COPY** | `(unique, 0x10000091, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 45 | `0x4ca234` | **COPY** | `(unique, 0x10000093, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 46 | `0x4ca238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 47 | `0x4ca238` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4ca238` | **INDIRECT** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4ca238` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4ca238` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000081, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4ca238` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 52 | `0x4ca23c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 53 | `0x4ca23c` | **CBRANCH** | `` | `(ram, 0x4ca1f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4ca23c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4ca23c` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4ca240` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x4ca240` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 58 | `0x4ca240` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4ca240` | **COPY** | `(ram, 0xa82095, 1)` | `(ram, 0xa82095, 1)` | Direct copy/assignment of a value |
| 60 | `0x4ca240` | **MULTIEQUAL** | `(ram, 0xa82095, 1)` | `(unique, 0x10000095, 1), (ram, 0xa82095, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x4a900, 2) | ? | — | 63 | 268 | 205 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 91 | 267 | 176 |
| uVar1 | (unique, 0x10000091, 2) | ? | — | 267 | 295 | 28 |
| uVar1 | (unique, 0x10000093, 2) | ? | — | 267 | 296 | 29 |
| bEnable | (register, 0x4000, 1) | ? | — | 274 | 297 | 23 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 14 | 241 | 227 |
| iVar4 | (unique, 0x10000010, 4) | ? | — | 241 | 258 | 17 |
| iVar4 | (unique, 0x1000003f, 4) | ? | — | 22 | 258 | 236 |
| iVar4 | (register, 0x4058, 4) | ? | — | 22 | 258 | 236 |
| lVar3 | (register, 0x4050, 8) | ? | — | 99 | 294 | 195 |
| lVar3 | (register, 0x4050, 8) | ? | — | 21 | 209 | 188 |
| lVar3 | (register, 0x4050, 8) | ? | — | 99 | 209 | 110 |
| pauVar6 | (register, 0x4068, 8) | ? | — | 40 | 293 | 253 |
| lVar5 | (unique, 0x1000002d, 8) | ? | — | 20 | 252 | 232 |
| lVar5 | (register, 0x4048, 8) | ? | — | 20 | 252 | 232 |
| lVar5 | (register, 0x4058, 8) | ? | — | 15 | 252 | 237 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bEnable | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x4ca234 | STORE@0x4ca238 |
| iVar4 | (unique, 0x1000003f, 4) | 0x4ca204 | INT_ADD@0x4ca1e8 |
| lVar3 | (register, 0x4050, 8) | 0x4ca204 | PTRADD@0x4ca214, PTRADD@0x4ca220, PTRADD@0x4ca238, INT_ADD@0x4ca1fc |
| lVar5 | (unique, 0x1000002d, 8) | 0x4ca204 | INT_ADD@0x4ca1e0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 44

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ca1b4 | — |
| block_1 | BlockNode | B1 | 0x4ca1d8 | — |
| block_2 | BlockNode | B2 | 0x4ca204 | — |
| block_3 | BlockNode | B3 | 0x4ca210 | — |
| block_4 | BlockNode | B4 | 0x4ca220 | — |
| block_5 | BlockNode | B5 | 0x4ca228 | — |
| block_6 | BlockNode | B6 | 0x4ca234 | — |
| block_7 | BlockNode | B7 | 0x4ca234 | — |
| block_8 | BlockNode | B8 | 0x4ca23c | — |
| block_9 | BlockNode | B9 | 0x4ca1f4 | — |
| block_10 | BlockNode | B10 | 0x4ca240 | — |
| stmt_0 | StmtNode | load | 0x4ca1d0 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ca1d0 | 1 |
| expr_3 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ca1d0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ca1d4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4ca1d4 | 4 |
| expr_9 | ExprNode | None (ram, 0x4ca240, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ca1d4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000095, 1) (register, 0x4000, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ca1d8 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ca1e0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x1000002d, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ca1e4 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ca1e8 | 9 |
| expr_19 | ExprNode | (register, 0x4058, 4) (unique, 0x1000003f, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ca1e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000010, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4ca1f0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4ca204, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ca1fc | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4ca204 | 13 |
| expr_27 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ca204 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ca204 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ca204 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003f, 4) (unique, 0x10000010, 4), (register, 0x4058, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ca204 | 17 |
| expr_35 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ca204 | 18 |
| expr_37 | ExprNode | (ram, 0xa82095, 1) (unique, 0x10000095, 1), (ram, 0xa82095, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ca204 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ca208 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x4ca208 | 21 |
| expr_43 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ca20c | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000097, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x4ca20c | 23 |
| expr_47 | ExprNode | None (ram, 0x4ca23c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ca20c | 24 |
| expr_49 | ExprNode | (unique, 0x10000097, 1) (unique, 0x4b700, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4ca210 | 25 |
| expr_51 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000059, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ca210 | 26 |
| expr_53 | ExprNode | (unique, 0x10000059, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ca214 | 27 |
| expr_55 | ExprNode | (unique, 0x10000061, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ca214 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000061, 8), (register, 0x4050, 8), (const, ... | — | — |
| stmt_58 | StmtNode | assignment | 0x4ca218 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4ca21c | 30 |
| expr_61 | ExprNode | None (ram, 0x4ca23c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4ca220 | 31 |
| expr_63 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ca220 | 32 |
| expr_65 | ExprNode | (unique, 0x10000071, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ca220 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000071, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x4ca220 | 34 |
| expr_69 | ExprNode | (unique, 0x10000098, 8) (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ca224 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003b, 2), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x4ca224 | 36 |
| expr_73 | ExprNode | None (ram, 0x4ca23c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ca224 | 37 |
| expr_75 | ExprNode | (unique, 0x10000039, 2) (unique, 0x4a900, 2), (const, 0xc, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ca224 | 38 |
| expr_77 | ExprNode | (unique, 0x1000003b, 2) (unique, 0x10000039, 2), (const, 0x1, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ca228 | 39 |
| expr_79 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a900, 2), (const, 0xbfff, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ca22c | 40 |
| expr_81 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a900, 2), (const, 0x4000, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x4ca234 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x10000047, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ca234 | 42 |
| expr_85 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000091, 2), (unique, 0x10000093, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ca234 | 43 |
| expr_87 | ExprNode | (unique, 0x10000047, 1) (register, 0x4000, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ca234 | 44 |
| expr_89 | ExprNode | (unique, 0x10000091, 2) (unique, 0x59b00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ca234 | 45 |
| expr_91 | ExprNode | (unique, 0x10000093, 2) (unique, 0x24900, 2) | — | — |
| stmt_92 | StmtNode | store | 0x4ca238 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x3b200, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ca238 | 47 |
| expr_95 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x5b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ca238 | 48 |
| expr_97 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (const, 0x5b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ca238 | 49 |
| expr_99 | ExprNode | (unique, 0x10000081, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ca238 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000081, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x4ca238 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ca23c | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4ca23c | 53 |
| expr_107 | ExprNode | None (ram, 0x4ca1f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ca23c | 54 |
| expr_109 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)... | — | — |
| stmt_110 | StmtNode | assignment | 0x4ca23c | 55 |
| expr_111 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1)... | — | — |
| stmt_112 | StmtNode | return | 0x4ca240 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ca240 | 57 |
| expr_115 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ca240 | 58 |
| expr_117 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ca240 | 59 |
| expr_119 | ExprNode | (ram, 0xa82095, 1) (ram, 0xa82095, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ca240 | 60 |
| expr_121 | ExprNode | (ram, 0xa82095, 1) (unique, 0x10000095, 1), (ram, 0xa82095, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ca1d0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4ca1d0 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x4ca1d0 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4ca1d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4ca1d4 | if ((unique, 0x31500, 1)) goto (ram, 0x4ca240, 1) |  | (ram, 0x4ca240, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4ca1d4 | (unique, 0x10000095, 1) = copy((register, 0x4000, 1)) | (unique, 0x10000095, 1) | (register, 0x4000, 1) | inferred |
| 6 | 0x4ca1d8 | (register, 0x4050, 8) = int_mult((register, 0x4058, 8), (const, 0x40, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (const, 0x40, 8) | inferred |
| 7 | 0x4ca1e0 | (register, 0x4048, 8) = (unique, 0x1000002d, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (unique, 0x1000002d, 8), (const, 0xffffffffffffffff, 8) | exact |
| 8 | 0x4ca1e4 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 9 | 0x4ca1e8 | (register, 0x4058, 4) = (unique, 0x1000003f, 4) + (const, 0x1, 4) | (register, 0x4058, 4) | (unique, 0x1000003f, 4), (const, 0x1, 4) | exact |
| 10 | 0x4ca1e8 | (unique, 0x10000010, 4) = int_2comp((unique, 0x4cd00, 4)) | (unique, 0x10000010, 4) | (unique, 0x4cd00, 4) | inferred |
| 11 | 0x4ca1f0 | branch((ram, 0x4ca204, 1)) |  | (ram, 0x4ca204, 1) | inferred |
| 12 | 0x4ca1fc | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffc0, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 13 | 0x4ca204 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4ca204 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 15 | 0x4ca204 | (unique, 0x1000002d, 8) = phi((register, 0x4058, 8), (register, 0x4048, 8)) | (unique, 0x1000002d, 8) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 16 | 0x4ca204 | (unique, 0x1000003f, 4) = phi((unique, 0x10000010, 4), (register, 0x4058, 4)) | (unique, 0x1000003f, 4) | (unique, 0x10000010, 4), (register, 0x4058, 4) | inferred |
| 17 | 0x4ca204 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 18 | 0x4ca204 | (ram, 0xa82095, 1) = phi((unique, 0x10000095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (unique, 0x10000095, 1), (ram, 0xa82095, 1) | inferred |
| 19 | 0x4ca204 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4ca208 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 21 | 0x4ca208 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x4ca20c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000097, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000097, 1) | inferred |
| 23 | 0x4ca20c | if ((unique, 0x30c00, 1)) goto (ram, 0x4ca23c, 1) |  | (ram, 0x4ca23c, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x4ca20c | (unique, 0x10000097, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000097, 1) | (unique, 0x4b700, 1) | inferred |
| 25 | 0x4ca210 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000059, 8) | exact |
| 26 | 0x4ca210 | (unique, 0x10000059, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4ca214 | (unique, 0x10000061, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4ca214 | (unique, 0x24100, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000061, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4ca218 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (const, 0x30, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (const, 0x30, 8) | inferred |
| 30 | 0x4ca21c | if ((register, 0x108, 1)) goto (ram, 0x4ca23c, 1) |  | (ram, 0x4ca23c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4ca220 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 32 | 0x4ca220 | (unique, 0x10000071, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4ca220 | (unique, 0xe300, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000071, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4ca220 | (unique, 0x10000098, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000098, 8) | (unique, 0xe300, 8) | inferred |
| 35 | 0x4ca224 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003b, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000003b, 2), (const, 0x0, 2) | inferred |
| 36 | 0x4ca224 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ca23c, 1) |  | (ram, 0x4ca23c, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x4ca224 | (unique, 0x10000039, 2) = int_right((unique, 0x4a900, 2), (const, 0xc, 4)) | (unique, 0x10000039, 2) | (unique, 0x4a900, 2), (const, 0xc, 4) | inferred |
| 38 | 0x4ca224 | (unique, 0x1000003b, 2) = int_and((unique, 0x10000039, 2), (const, 0x1, 2)) | (unique, 0x1000003b, 2) | (unique, 0x10000039, 2), (const, 0x1, 2) | inferred |
| 39 | 0x4ca228 | (unique, 0x24900, 2) = int_and((unique, 0x4a900, 2), (const, 0xbfff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a900, 2), (const, 0xbfff, 2) | inferred |
| 40 | 0x4ca22c | (unique, 0x59b00, 2) = int_or((unique, 0x4a900, 2), (const, 0x4000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a900, 2), (const, 0x4000, 2) | inferred |
| 41 | 0x4ca234 | if ((unique, 0x10000047, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000047, 1) | inferred |
| 42 | 0x4ca234 | (unique, 0x3b200, 2) = phi((unique, 0x10000091, 2), (unique, 0x10000093, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000091, 2), (unique, 0x10000093, 2) | inferred |
| 43 | 0x4ca234 | (unique, 0x10000047, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000047, 1) | (register, 0x4000, 1) | inferred |
| 44 | 0x4ca234 | (unique, 0x10000091, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x10000091, 2) | (unique, 0x59b00, 2) | inferred |
| 45 | 0x4ca234 | (unique, 0x10000093, 2) = copy((unique, 0x24900, 2)) | (unique, 0x10000093, 2) | (unique, 0x24900, 2) | inferred |
| 46 | 0x4ca238 | *((unique, 0x100000a0, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x3b200, 2) | exact |
| 47 | 0x4ca238 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x5b, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x5b, 4) | inferred |
| 48 | 0x4ca238 | (ram, 0xa82095, 1) = indirect((ram, 0xa82095, 1), (const, 0x5b, 4)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (const, 0x5b, 4) | inferred |
| 49 | 0x4ca238 | (unique, 0x10000081, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4ca238 | (unique, 0xe300, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000081, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4ca238 | (unique, 0x100000a0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000a0, 8) | (unique, 0xe300, 8) | inferred |
| 52 | 0x4ca23c | (unique, 0x31300, 1) = int_equal((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 53 | 0x4ca23c | if ((unique, 0x31300, 1)) goto (ram, 0x4ca1f4, 1) |  | (ram, 0x4ca1f4, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x4ca23c | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0... | inferred |
| 55 | 0x4ca23c | (ram, 0xa82095, 1) = phi((ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0xa82095, 1), (ram, 0... | inferred |
| 56 | 0x4ca240 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x4ca240 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 58 | 0x4ca240 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 59 | 0x4ca240 | (ram, 0xa82095, 1) = copy((ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (ram, 0xa82095, 1) | inferred |
| 60 | 0x4ca240 | (ram, 0xa82095, 1) = phi((unique, 0x10000095, 1), (ram, 0xa82095, 1)) | (ram, 0xa82095, 1) | (unique, 0x10000095, 1), (ram, 0xa82095, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca1b4\n0x4ca1d4"]
    BB1["Block 1\n0x4ca1d8\n0x4ca1f0"]
    BB2["Block 2\n0x4ca204\n0x4ca20c"]
    BB3["Block 3\n0x4ca210\n0x4ca21c"]
    BB4["Block 4\n0x4ca220\n0x4ca224"]
    BB5["Block 5\n0x4ca228\n0x4ca234"]
    BB6["Block 6\n0x4ca234\n0x4ca234"]
    BB7["Block 7\n0x4ca234\n0x4ca238"]
    BB8["Block 8\n0x4ca23c\n0x4ca23c"]
    BB9["Block 9\n0x4ca1f4\n0x4ca200"]
    BB10["Block 10\n0x4ca240\n0x4ca240"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ca1b4 | 0x4ca1d4 | 0 | 2 |
| 1 | 0x4ca1d8 | 0x4ca1f0 | 1 | 1 |
| 2 | 0x4ca204 | 0x4ca20c | 2 | 2 |
| 3 | 0x4ca210 | 0x4ca21c | 1 | 2 |
| 4 | 0x4ca220 | 0x4ca224 | 1 | 2 |
| 5 | 0x4ca228 | 0x4ca234 | 1 | 2 |
| 6 | 0x4ca234 | 0x4ca234 | 1 | 1 |
| 7 | 0x4ca234 | 0x4ca238 | 2 | 1 |
| 8 | 0x4ca23c | 0x4ca23c | 4 | 2 |
| 9 | 0x4ca1f4 | 0x4ca200 | 1 | 1 |
| 10 | 0x4ca240 | 0x4ca240 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca1b4\n0x4ca1d7"]
    BB1["Block 1\n0x4ca1d8\n0x4ca1f3"]
    BB2["Block 2\n0x4ca1f4\n0x4ca203"]
    BB3["Block 3\n0x4ca204\n0x4ca20f"]
    BB4["Block 4\n0x4ca210\n0x4ca21f"]
    BB5["Block 5\n0x4ca220\n0x4ca227"]
    BB6["Block 6\n0x4ca228\n0x4ca23b"]
    BB7["Block 7\n0x4ca23c\n0x4ca23f"]
    BB8["Block 8\n0x4ca240\n0x4ca243"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ca1b4 | 0x4ca1d7 | 9 |
| 1 | 0x4ca1d8 | 0x4ca1f3 | 7 |
| 2 | 0x4ca1f4 | 0x4ca203 | 4 |
| 3 | 0x4ca204 | 0x4ca20f | 3 |
| 4 | 0x4ca210 | 0x4ca21f | 4 |
| 5 | 0x4ca220 | 0x4ca227 | 2 |
| 6 | 0x4ca228 | 0x4ca23b | 5 |
| 7 | 0x4ca23c | 0x4ca23f | 1 |
| 8 | 0x4ca240 | 0x4ca243 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bEnable | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EnableBurglaryHouses["EnableBurglaryHouses"]
    EnableBurglaryHouses_caller["EnableBurglaryHouses"]
    EnableBurglaryHouses_caller --> EnableBurglaryHouses
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EnableBurglaryHouses` | `CEntryExitManager` | `0x328440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9452d0` | — | — | DATA | No | Yes |
| `0x32844c` | CEntryExitManager::EnableBurglaryHouses | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871bb0` | — | — | INDIRECTION | No | Yes |
| `0x8b4d10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CEntryExitManager::EnableBurglaryHouses | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

