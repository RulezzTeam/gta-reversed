# Function: `GetNumTouches`

> **Qualified Name:** `CTouchInterface::GetNumTouches`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46f9dc` |
| **Signature** | `int GetNumTouches(void)` |
| **Return Type** | `int` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x46f9dc` .. `0x46fa73` |

## Function Metadata

**Comment:**

TouchInterface.cpp:2049
DWARF DIE: 2fe385
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46f9dc
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: int GetNumTouches(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: bool * | bool
 * TYPE: int | int
 */

/* TouchInterface.cpp:2049
   DWARF DIE: 2fe385
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int CTouchInterface::GetNumTouches(void)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  bool *pbVar5;
  ulong uVar6;
  
                    /* Unresolved local var: int nTouches@[DW_OP_consts: 0; DW_OP_stack_value]
                       Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int ndxTouch@[???] */
  uVar1 = (ulong)m_nMaxTouches;
  if (m_nMaxTouches < 1) {
    return 0;
  }
  if (m_nMaxTouches == 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = uVar1 & 0xfffffffffffffffe;
    if (uVar2 != 0) {
      iVar3 = 0;
      iVar4 = 0;
      pbVar5 = m_bTouchDown + 1;
      uVar6 = uVar2;
      do {
        uVar6 = uVar6 - 2;
        iVar3 = iVar3 + (uint)pbVar5[-1];
        iVar4 = iVar4 + (uint)*pbVar5;
        pbVar5 = pbVar5 + 2;
      } while (uVar6 != 0);
      iVar4 = iVar4 + iVar3;
      if (uVar2 == uVar1) {
        return iVar4;
      }
      goto LAB_0046fa5c;
    }
  }
  iVar4 = 0;
LAB_0046fa5c:
  do {
    pbVar5 = m_bTouchDown + uVar2;
    uVar2 = uVar2 + 1;
    iVar4 = iVar4 + (uint)*pbVar5;
  } while ((long)uVar2 < (long)uVar1);
  return iVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46f9e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x95e748, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x46f9ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0x95e748, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x46f9ec` | **CBRANCH** | `` | `(ram, 0x46fa00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x46f9f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x95e748, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4 | `0x46f9f4` | **CBRANCH** | `` | `(ram, 0x46fa08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x46f9f8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x46f9fc` | **BRANCH** | `` | `(ram, 0x46fa50, 1)` | Unconditional jump to target address |
| 7 | `0x46fa04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x46fa04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x46fa04` | **COPY** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4)` | Direct copy/assignment of a value |
| 10 | `0x46fa08` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 11 | `0x46fa0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x46fa0c` | **CBRANCH** | `` | `(ram, 0x46fa50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x46fa18` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x46fa1c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x46fa24` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000029, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x46fa24` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x9d2ea1, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x46fa24` | **COPY** | `(unique, 0x10000032, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x46fa24` | **COPY** | `(unique, 0x10000042, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 19 | `0x46fa28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x46fa28` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 21 | `0x46fa28` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x46fa28` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000042, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x46fa28` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x46fa28` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x46fa2c` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x46fa2c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 27 | `0x46fa30` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Integer subtraction |
| 28 | `0x46fa34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4070, 4)` | Integer addition |
| 29 | `0x46fa34` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x46fa38` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4078, 4)` | Integer addition |
| 31 | `0x46fa38` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x46fa3c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x46fa3c` | **CBRANCH** | `` | `(ram, 0x46fa28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x46fa3c` | **COPY** | `(unique, 0x1000003a, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 35 | `0x46fa40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 36 | `0x46fa44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 37 | `0x46fa48` | **CBRANCH** | `` | `(ram, 0x46fa54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x46fa50` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x46fa50` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x46fa5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x46fa5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x46fa5c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x46fa5c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4), (register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x46fa5c` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x9d2ea1, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x46fa60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 46 | `0x46fa68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x4058, 4)` | Integer addition |
| 47 | `0x46fa68` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x46fa6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000004a, 8), (unique, 0x10000052, 8)` | Signed integer less-than (<) |
| 49 | `0x46fa6c` | **CBRANCH** | `` | `(ram, 0x46fa5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 50 | `0x46fa6c` | **CAST** | `(unique, 0x1000004a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x46fa6c` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 52 | `0x46fa70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x46fa70` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 54 | `0x46fa70` | **COPY** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4)` | Direct copy/assignment of a value |
| 55 | `0x46fa70` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 56 | `0x46fa70` | **COPY** | `(ram, 0x95e748, 4)` | `(ram, 0x95e748, 4)` | Direct copy/assignment of a value |
| 57 | `0x46fa70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x10000042, 8) | ? | — | 253 | 294 | 41 |
| uVar6 | (register, 0x4068, 8) | ? | — | 95 | 253 | 158 |
| uVar6 | (register, 0x4068, 8) | ? | — | 95 | 253 | 158 |
| pbVar5 | (unique, 0xe300, 8) | ? | — | 40 | 41 | 1 |
| pbVar5 | (unique, 0x10000032, 8) | ? | — | 250 | 292 | 42 |
| pbVar5 | (unique, 0x1000003a, 8) | ? | — | 250 | 293 | 43 |
| pbVar5 | (register, 0x4060, 8) | ? | — | 88 | 250 | 162 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 62 | 279 | 217 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 124 | 288 | 164 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 106 | 271 | 165 |
| iVar4 | (register, 0x4000, 4) | ? | — | 62 | 279 | 217 |
| iVar4 | (register, 0x4000, 4) | ? | — | 279 | 280 | 1 |
| iVar4 | (register, 0x4058, 4) | ? | — | 106 | 271 | 165 |
| iVar4 | (register, 0x4058, 4) | ? | — | 270 | 271 | 1 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 99 | 268 | 169 |
| iVar3 | (register, 0x4050, 4) | ? | — | 99 | 268 | 169 |
| iVar3 | (register, 0x4050, 4) | ? | — | 267 | 268 | 1 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 46 | 295 | 249 |
| uVar2 | (register, 0x4048, 8) | ? | — | 40 | 229 | 189 |
| uVar2 | (register, 0x4048, 8) | ? | — | 229 | 230 | 1 |
| uVar2 | (register, 0x4048, 8) | ? | — | 70 | 294 | 224 |
| uVar2 | (register, 0x4048, 8) | ? | — | 30 | 230 | 200 |
| uVar1 | (register, 0x4040, 8) | ? | — | 5 | 296 | 291 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4068, 8) | 0x46fa28 | INT_SUB@0x46fa30 |
| pbVar5 | (register, 0x4060, 8) | 0x46fa28 | PTRADD@0x46fa28, PTRADD@0x46fa2c, LOAD@0x46fa2c |
| iVar4 | (register, 0x4000, 4) | 0x46fa5c | INT_ADD@0x46fa68 |
| iVar4 | (register, 0x4058, 4) | 0x46fa28 | INT_ADD@0x46fa38 |
| iVar3 | (register, 0x4050, 4) | 0x46fa28 | INT_ADD@0x46fa34 |
| uVar2 | (register, 0x4048, 8) | 0x46fa5c | PTRADD@0x46fa5c, INT_ADD@0x46fa60 |
| uVar2 | (register, 0x4048, 8) | 0x46fa50 | MULTIEQUAL@0x46fa5c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 61

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46f9dc | — |
| block_1 | BlockNode | B1 | 0x46fa00 | — |
| block_2 | BlockNode | B2 | 0x46f9f0 | — |
| block_3 | BlockNode | B3 | 0x46fa08 | — |
| block_4 | BlockNode | B4 | 0x46fa10 | — |
| block_5 | BlockNode | B5 | 0x46fa28 | — |
| block_6 | BlockNode | B6 | 0x46fa40 | — |
| block_7 | BlockNode | B7 | 0x46fa70 | — |
| block_8 | BlockNode | B8 | 0x46f9f8 | — |
| block_9 | BlockNode | B9 | 0x46fa50 | — |
| block_10 | BlockNode | B10 | 0x46fa5c | — |
| block_11 | BlockNode | B11 | 0x46fa70 | — |
| stmt_0 | StmtNode | assignment | 0x46f9e4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x95e748, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x46f9ec | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (ram, 0x95e748, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x46f9ec | 2 |
| expr_5 | ExprNode | None (ram, 0x46fa00, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x46f9f0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (ram, 0x95e748, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x46f9f4 | 4 |
| expr_9 | ExprNode | None (ram, 0x46fa08, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x46f9f8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x46f9fc | 6 |
| expr_13 | ExprNode | None (ram, 0x46fa50, 1) | — | — |
| stmt_14 | StmtNode | return | 0x46fa04 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46fa04 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x46fa04 | 9 |
| expr_19 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x46fa08 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46fa0c | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x46fa0c | 12 |
| expr_25 | ExprNode | None (ram, 0x46fa50, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x46fa18 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46fa1c | 14 |
| expr_29 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46fa24 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000029, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46fa24 | 16 |
| expr_33 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x9d2ea1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46fa24 | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x46fa24 | 18 |
| expr_37 | ExprNode | (unique, 0x10000042, 8) (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46fa28 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_40 | StmtNode | load | 0x46fa28 | 20 |
| expr_41 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x46fa28 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x46fa28 | 22 |
| expr_45 | ExprNode | (register, 0x4068, 8) (unique, 0x10000042, 8), (register, 0x4068, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x46fa28 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46fa28 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x46fa2c | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x46fa2c | 26 |
| expr_53 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x46fa30 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x46fa34 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4070, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46fa34 | 29 |
| expr_59 | ExprNode | (register, 0x4070, 4) (unique, 0x4d400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x46fa38 | 30 |
| expr_61 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (register, 0x4078, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x46fa38 | 31 |
| expr_63 | ExprNode | (register, 0x4078, 4) (unique, 0x49f00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x46fa3c | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x46fa3c | 33 |
| expr_67 | ExprNode | None (ram, 0x46fa28, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x46fa3c | 34 |
| expr_69 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4060, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x46fa40 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x46fa44 | 36 |
| expr_73 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x46fa48 | 37 |
| expr_75 | ExprNode | None (ram, 0x46fa54, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x46fa50 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x46fa50 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46fa5c | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | load | 0x46fa5c | 41 |
| expr_83 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x46fa5c | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8), (register,... | — | — |
| stmt_86 | StmtNode | assignment | 0x46fa5c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4), (register, 0x4000, 4), (unique, 0... | — | — |
| stmt_88 | StmtNode | assignment | 0x46fa5c | 44 |
| expr_89 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x9d2ea1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x46fa60 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x46fa68 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (register, 0x4058, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46fa68 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x46fa6c | 48 |
| expr_97 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x46fa6c | 49 |
| expr_99 | ExprNode | None (ram, 0x46fa5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x46fa6c | 50 |
| expr_101 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x46fa6c | 51 |
| expr_103 | ExprNode | (unique, 0x10000052, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | return | 0x46fa70 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x46fa70 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46fa70 | 54 |
| expr_109 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46fa70 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x46fa70 | 56 |
| expr_113 | ExprNode | (ram, 0x95e748, 4) (ram, 0x95e748, 4) | — | — |
| stmt_114 | StmtNode | return | 0x46fa70 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46f9e4 | (register, 0x4040, 8) = int_sext((ram, 0x95e748, 4)) | (register, 0x4040, 8) | (ram, 0x95e748, 4) | inferred |
| 1 | 0x46f9ec | (unique, 0x2400, 1) = int_sless((ram, 0x95e748, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (ram, 0x95e748, 4), (const, 0x1, 4) | inferred |
| 2 | 0x46f9ec | if ((unique, 0x2400, 1)) goto (ram, 0x46fa00, 1) |  | (ram, 0x46fa00, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x46f9f0 | (register, 0x108, 1) = int_equal((ram, 0x95e748, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0x95e748, 4), (const, 0x1, 4) | inferred |
| 4 | 0x46f9f4 | if ((register, 0x108, 1)) goto (ram, 0x46fa08, 1) |  | (ram, 0x46fa08, 1), (register, 0x108, 1) | inferred |
| 5 | 0x46f9f8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x46f9fc | branch((ram, 0x46fa50, 1)) |  | (ram, 0x46fa50, 1) | inferred |
| 7 | 0x46fa04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x46fa04 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x46fa04 | (ram, 0x95e748, 4) = copy((ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4) | inferred |
| 10 | 0x46fa08 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 11 | 0x46fa0c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 12 | 0x46fa0c | if ((unique, 0x31600, 1)) goto (ram, 0x46fa50, 1) |  | (ram, 0x46fa50, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x46fa18 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x46fa1c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x46fa24 | (unique, 0x23700, 8) = ptradd((unique, 0x10000029, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000029, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x46fa24 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea1, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x9d2ea1, 8) | inferred |
| 17 | 0x46fa24 | (unique, 0x10000032, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000032, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x46fa24 | (unique, 0x10000042, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000042, 8) | (register, 0x4048, 8) | inferred |
| 19 | 0x46fa28 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 20 | 0x46fa28 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 21 | 0x46fa28 | (register, 0x4060, 8) = phi((unique, 0x10000032, 8), (unique, 0x1000003a, 8)) | (register, 0x4060, 8) | (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | inferred |
| 22 | 0x46fa28 | (register, 0x4068, 8) = phi((unique, 0x10000042, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000042, 8), (register, 0x4068, 8) | inferred |
| 23 | 0x46fa28 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 24 | 0x46fa28 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 25 | 0x46fa2c | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 26 | 0x46fa2c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 27 | 0x46fa30 | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x2, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x2, 8) | exact |
| 28 | 0x46fa34 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4070, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4070, 4) | exact |
| 29 | 0x46fa34 | (register, 0x4070, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x4070, 4) | (unique, 0x4d400, 1) | inferred |
| 30 | 0x46fa38 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (register, 0x4078, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (register, 0x4078, 4) | exact |
| 31 | 0x46fa38 | (register, 0x4078, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4078, 4) | (unique, 0x49f00, 1) | inferred |
| 32 | 0x46fa3c | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 33 | 0x46fa3c | if ((unique, 0x31400, 1)) goto (ram, 0x46fa28, 1) |  | (ram, 0x46fa28, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x46fa3c | (unique, 0x1000003a, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000003a, 8) | (register, 0x4060, 8) | inferred |
| 35 | 0x46fa40 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x46fa44 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 37 | 0x46fa48 | if ((register, 0x108, 1)) goto (ram, 0x46fa54, 1) |  | (ram, 0x46fa54, 1), (register, 0x108, 1) | inferred |
| 38 | 0x46fa50 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 39 | 0x46fa50 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x46fa5c | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 41 | 0x46fa5c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x46fa5c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 43 | 0x46fa5c | (register, 0x4000, 4) = phi((unique, 0x23d00, 4), (register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4), (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 44 | 0x46fa5c | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2ea1, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x9d2ea1, 8) | inferred |
| 45 | 0x46fa60 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 46 | 0x46fa68 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (register, 0x4058, 4) | exact |
| 47 | 0x46fa68 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 48 | 0x46fa6c | (unique, 0x2400, 1) = int_sless((unique, 0x1000004a, 8), (unique, 0x10000052, 8)) | (unique, 0x2400, 1) | (unique, 0x1000004a, 8), (unique, 0x10000052, 8) | inferred |
| 49 | 0x46fa6c | if ((unique, 0x2400, 1)) goto (ram, 0x46fa5c, 1) |  | (ram, 0x46fa5c, 1), (unique, 0x2400, 1) | inferred |
| 50 | 0x46fa6c | (unique, 0x1000004a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000004a, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x46fa6c | (unique, 0x10000052, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000052, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x46fa70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x46fa70 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 54 | 0x46fa70 | (ram, 0x95e748, 4) = copy((ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4) | inferred |
| 55 | 0x46fa70 | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 56 | 0x46fa70 | (ram, 0x95e748, 4) = copy((ram, 0x95e748, 4)) | (ram, 0x95e748, 4) | (ram, 0x95e748, 4) | inferred |
| 57 | 0x46fa70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x46f9dc\n0x46f9ec"]
    BB1["Block 1\n0x46fa00\n0x46fa04"]
    BB2["Block 2\n0x46f9f0\n0x46f9f4"]
    BB3["Block 3\n0x46fa08\n0x46fa0c"]
    BB4["Block 4\n0x46fa10\n0x46fa24"]
    BB5["Block 5\n0x46fa28\n0x46fa3c"]
    BB6["Block 6\n0x46fa40\n0x46fa48"]
    BB7["Block 7\n0x46fa70\n0x46fa70"]
    BB8["Block 8\n0x46f9f8\n0x46f9fc"]
    BB9["Block 9\n0x46fa50\n0x46fa50"]
    BB10["Block 10\n0x46fa5c\n0x46fa6c"]
    BB11["Block 11\n0x46fa70\n0x46fa70"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46f9dc | 0x46f9ec | 0 | 2 |
| 1 | 0x46fa00 | 0x46fa04 | 1 | 0 |
| 2 | 0x46f9f0 | 0x46f9f4 | 1 | 2 |
| 3 | 0x46fa08 | 0x46fa0c | 1 | 2 |
| 4 | 0x46fa10 | 0x46fa24 | 1 | 1 |
| 5 | 0x46fa28 | 0x46fa3c | 2 | 2 |
| 6 | 0x46fa40 | 0x46fa48 | 1 | 2 |
| 7 | 0x46fa70 | 0x46fa70 | 1 | 0 |
| 8 | 0x46f9f8 | 0x46f9fc | 1 | 1 |
| 9 | 0x46fa50 | 0x46fa50 | 2 | 1 |
| 10 | 0x46fa5c | 0x46fa6c | 3 | 2 |
| 11 | 0x46fa70 | 0x46fa70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x46f9dc\n0x46f9ef"]
    BB1["Block 1\n0x46f9f0\n0x46f9f7"]
    BB2["Block 2\n0x46f9f8\n0x46f9ff"]
    BB3["Block 3\n0x46fa00\n0x46fa07"]
    BB4["Block 4\n0x46fa08\n0x46fa0f"]
    BB5["Block 5\n0x46fa10\n0x46fa27"]
    BB6["Block 6\n0x46fa28\n0x46fa3f"]
    BB7["Block 7\n0x46fa40\n0x46fa4b"]
    BB8["Block 8\n0x46fa4c\n0x46fa4f"]
    BB9["Block 9\n0x46fa50\n0x46fa53"]
    BB10["Block 10\n0x46fa54\n0x46fa5b"]
    BB11["Block 11\n0x46fa5c\n0x46fa6f"]
    BB12["Block 12\n0x46fa70\n0x46fa73"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46f9dc | 0x46f9ef | 5 |
| 1 | 0x46f9f0 | 0x46f9f7 | 2 |
| 2 | 0x46f9f8 | 0x46f9ff | 2 |
| 3 | 0x46fa00 | 0x46fa07 | 2 |
| 4 | 0x46fa08 | 0x46fa0f | 2 |
| 5 | 0x46fa10 | 0x46fa27 | 6 |
| 6 | 0x46fa28 | 0x46fa3f | 6 |
| 7 | 0x46fa40 | 0x46fa4b | 3 |
| 8 | 0x46fa4c | 0x46fa4f | 1 |
| 9 | 0x46fa50 | 0x46fa53 | 1 |
| 10 | 0x46fa54 | 0x46fa5b | 2 |
| 11 | 0x46fa5c | 0x46fa6f | 5 |
| 12 | 0x46fa70 | 0x46fa73 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 8 |
| 2 | 9 |
| 2 | 10 |
| 2 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNumTouches["GetNumTouches"]
    GetNumTouches_caller["GetNumTouches"]
    GetNumTouches_caller --> GetNumTouches
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNumTouches` | `CTouchInterface` | `0x330f70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949868` | — | — | DATA | No | Yes |
| `0x330f7c` | CTouchInterface::GetNumTouches | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f1c8` | — | — | INDIRECTION | No | Yes |
| `0x8a9c40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CTouchInterface::GetNumTouches | CTouchInterface | DATA | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

