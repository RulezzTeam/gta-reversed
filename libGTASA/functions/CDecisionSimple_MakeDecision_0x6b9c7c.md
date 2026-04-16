# Function: `MakeDecision`

> **Qualified Name:** `CDecisionSimple::MakeDecision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b9c7c` |
| **Signature** | `void MakeDecision(CDecisionSimple * this, int iTaskTypeToSeek, int16 * iTaskType, int * index)` |
| **Return Type** | `void` |
| **Namespace** | `CDecisionSimple` |
| **Class** | `CDecisionSimple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x6b9c7c` .. `0x6b9d53` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:2738
DWARF DIE: de2d18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MakeDecision(CDecisionSimple * this, int iTaskTypeToSeek, int16 * iTaskType, int * index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6b9c7c
 * Qualified namespace: CDecisionSimple
 * Class / struct (namespace): CDecisionSimple
 * Signature: void MakeDecision(CDecisionSimple * this, int iTaskTypeToSeek, int16 * iTaskType, int * index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CDecisionSimple * | CDecisionSimple
 * TYPE: int16 * | int16
 */

/* PedIntelligence.cpp:2738
   DWARF DIE: de2d18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MakeDecision(CDecisionSimple * this, int iTaskTypeToSeek, int16 *
   iTaskType, int * index) */

void __thiscall
CDecisionSimple::MakeDecision(CDecisionSimple *this,int iTaskTypeToSeek,int16 *iTaskType,int *index)

{
  int iVar1;
  long lVar2;
  
  *iTaskType = 200;
  *index = -1;
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if ((iTaskTypeToSeek != -1) && (0 < this->m_iSize)) {
    lVar2 = 0;
    do {
      if (this->m_tasks[lVar2] == iTaskTypeToSeek) {
        *iTaskType = (int16)iTaskTypeToSeek;
        *index = (int)lVar2;
        break;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < this->m_iSize);
  }
  if (*iTaskType == 200) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???]
                       Unresolved local var: float fRandom@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max) */
    iVar1 = rand();
    if (0 < this->m_iSize) {
      lVar2 = 0;
      do {
        if ((float)iVar1 * 4.656613e-10 + 0.0 <= this->m_probs[lVar2]) {
          *iTaskType = (int16)this->m_tasks[lVar2];
          *index = (int)lVar2;
          return;
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 < this->m_iSize);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b9ca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1 | `0x6b9ca4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xc8, 2)` | Store value to memory address |
| 2 | `0x6b9ca8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 3 | `0x6b9cac` | **CBRANCH** | `` | `(ram, 0x6b9ce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6b9cb0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x6b9cb0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6b9cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6b9cb8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 8 | `0x6b9cb8` | **CBRANCH** | `` | `(ram, 0x6b9ce4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6b9cbc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x6b9cc0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x6b9cc0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x6b9cc0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6b9cc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003e, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6b9cc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x6b9cc8` | **CBRANCH** | `` | `(ram, 0x6b9cdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6b9ccc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x6b9cd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 18 | `0x6b9cd4` | **CBRANCH** | `` | `(ram, 0x6b9cc0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6b9cdc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 20 | `0x6b9cdc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x6b9ce0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 4)` | Store value to memory address |
| 22 | `0x6b9ce0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x6b9ce4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 24 | `0x6b9ce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 25 | `0x6b9cec` | **CBRANCH** | `` | `(ram, 0x6b9d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6b9cf0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 27 | `0x6b9cf4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x6b9cf4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 29 | `0x6b9cf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6b9cfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 31 | `0x6b9cfc` | **CBRANCH** | `` | `(ram, 0x6b9d44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6b9d08` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 33 | `0x6b9d10` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 34 | `0x6b9d14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 35 | `0x6b9d14` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 36 | `0x6b9d18` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6b9d1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6b9d1c` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6b9d1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6b9d24` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 41 | `0x6b9d24` | **CBRANCH** | `` | `(ram, 0x6b9d38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x6b9d28` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x6b9d30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 44 | `0x6b9d30` | **CBRANCH** | `` | `(ram, 0x6b9d18, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6b9d38` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x6b9d38` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6b9d38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000076, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6b9d3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 49 | `0x6b9d3c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x6b9d40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 4)` | Store value to memory address |
| 51 | `0x6b9d40` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x6b9d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x6b9d50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iTaskTypeToSeek | (register, 0x4008, 4) | ? | — | 32 | 294 | 262 |
| iVar1 | (register, 0x4000, 4) | ? | — | 110 | 133 | 23 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 78 | 384 | 306 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 179 | 382 | 203 |
| lVar2 | (register, 0x4048, 8) | ? | — | 78 | 479 | 401 |
| lVar2 | (register, 0x4048, 8) | ? | — | 58 | 384 | 326 |
| lVar2 | (register, 0x4048, 8) | ? | — | 179 | 481 | 302 |
| lVar2 | (register, 0x4048, 8) | ? | — | 144 | 382 | 238 |
| index | (register, 0x4018, 8) | ? | — | 41 | 227 | 186 |
| this | (register, 0x4000, 8) | ? | — | 469 | 477 | 8 |
| iTaskType | (register, 0x4010, 8) | ? | — | 39 | 225 | 186 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iTaskTypeToSeek | int | 1 |
| index | int * | 1 |
| this | CDecisionSimple * | 1 |
| iTaskType | int16 * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4048, 8) | 0x6b9cc0 | PTRADD@0x6b9cc0, SUBPIECE@0x6b9ce0, INT_ADD@0x6b9ccc |
| lVar2 | (register, 0x4048, 8) | 0x6b9d18 | PTRADD@0x6b9d1c, PTRADD@0x6b9d38, SUBPIECE@0x6b9d40, INT_ADD@0x6b9d28 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 36

## Decompiler AST

Nodes: 122 | Edges: 121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6b9c7c | — |
| block_1 | BlockNode | B1 | 0x6b9cb0 | — |
| block_2 | BlockNode | B2 | 0x6b9cbc | — |
| block_3 | BlockNode | B3 | 0x6b9cc0 | — |
| block_4 | BlockNode | B4 | 0x6b9cdc | — |
| block_5 | BlockNode | B5 | 0x6b9ccc | — |
| block_6 | BlockNode | B6 | 0x6b9ce4 | — |
| block_7 | BlockNode | B7 | 0x6b9cf0 | — |
| block_8 | BlockNode | B8 | 0x6b9d00 | — |
| block_9 | BlockNode | B9 | 0x6b9d18 | — |
| block_10 | BlockNode | B10 | 0x6b9d38 | — |
| block_11 | BlockNode | B11 | 0x6b9d28 | — |
| block_12 | BlockNode | B12 | 0x6b9d44 | — |
| stmt_0 | StmtNode | assignment | 0x6b9ca0 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | store | 0x6b9ca4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xc8, 2) | — | — |
| stmt_4 | StmtNode | store | 0x6b9ca8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6b9cac | 3 |
| expr_7 | ExprNode | None (ram, 0x6b9ce4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6b9cb0 | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6b9cb0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6b9cb0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6b9cb8 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x6b9cb8 | 8 |
| expr_17 | ExprNode | None (ram, 0x6b9ce4, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6b9cbc | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6b9cc0 | 10 |
| expr_21 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6b9cc0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6b9cc0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6b9cc0 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003e, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x6b9cc4 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6b9cc8 | 15 |
| expr_31 | ExprNode | None (ram, 0x6b9cdc, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6b9ccc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6b9cd4 | 17 |
| expr_35 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6b9cd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x6b9cc0, 1), (unique, 0x2400, 1) | — | — |
| stmt_38 | StmtNode | store | 0x6b9cdc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x6b9cdc | 20 |
| expr_41 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x6b9ce0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6b9ce0 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x6b9ce4 | 23 |
| expr_47 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6b9ce8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xc8, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x6b9cec | 25 |
| expr_51 | ExprNode | None (ram, 0x6b9d44, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | call | 0x6b9cf0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6b9cf4 | 27 |
| expr_55 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6b9cf4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6b9cf4 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6b9cfc | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6b9cfc | 31 |
| expr_63 | ExprNode | None (ram, 0x6b9d44, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6b9d08 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6b9d10 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6b9d14 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x30000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6b9d14 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6b9d18 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6b9d1c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6b9d1c | 38 |
| expr_77 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6b9d1c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x6b9d24 | 40 |
| expr_81 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x6b9d24 | 41 |
| expr_83 | ExprNode | None (ram, 0x6b9d38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x6b9d28 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6b9d30 | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6b9d30 | 44 |
| expr_89 | ExprNode | None (ram, 0x6b9d18, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6b9d38 | 45 |
| expr_91 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6b9d38 | 46 |
| expr_93 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6b9d38 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000076, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | store | 0x6b9d3c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x6b9d3c | 49 |
| expr_99 | ExprNode | (unique, 0x74a00, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | store | 0x6b9d40 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6b9d40 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | return | 0x6b9d50 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | return | 0x6b9d50 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6b9ca0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 1 | 0x6b9ca4 | *((register, 0x4010, 8)) = (const, 0xc8, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0xc8, 2) | exact |
| 2 | 0x6b9ca8 | *((register, 0x4018, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xffffffff, 4) | exact |
| 3 | 0x6b9cac | if ((register, 0x108, 1)) goto (ram, 0x6b9ce4, 1) |  | (ram, 0x6b9ce4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6b9cb0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x6b9cb0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x6b9cb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x6b9cb8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 8 | 0x6b9cb8 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9ce4, 1) |  | (ram, 0x6b9ce4, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x6b9cbc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x6b9cc0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x6b9cc0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x6b9cc0 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6b9cc0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003e, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003e, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 14 | 0x6b9cc4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x6b9cc8 | if ((register, 0x108, 1)) goto (ram, 0x6b9cdc, 1) |  | (ram, 0x6b9cdc, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6b9ccc | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x6b9cd4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 18 | 0x6b9cd4 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9cc0, 1) |  | (ram, 0x6b9cc0, 1), (unique, 0x2400, 1) | inferred |
| 19 | 0x6b9cdc | *((register, 0x4010, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | exact |
| 20 | 0x6b9cdc | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 21 | 0x6b9ce0 | *((register, 0x4018, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 4) | exact |
| 22 | 0x6b9ce0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 23 | 0x6b9ce4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 24 | 0x6b9ce8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xc8, 2) | inferred |
| 25 | 0x6b9cec | if ((register, 0x108, 1)) goto (ram, 0x6b9d44, 1) |  | (ram, 0x6b9d44, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6b9cf0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 27 | 0x6b9cf4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x6b9cf4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 29 | 0x6b9cf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x6b9cfc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 31 | 0x6b9cfc | if ((unique, 0x2400, 1)) goto (ram, 0x6b9d44, 1) |  | (ram, 0x6b9d44, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x6b9d08 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 33 | 0x6b9d10 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 34 | 0x6b9d14 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 35 | 0x6b9d14 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 36 | 0x6b9d18 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 37 | 0x6b9d1c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6b9d1c | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x6b9d1c | (unique, 0xc000, 8) = ptradd((unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000066, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6b9d24 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x6b9d24 | if ((unique, 0x2b00, 1)) goto (ram, 0x6b9d38, 1) |  | (ram, 0x6b9d38, 1), (unique, 0x2b00, 1) | inferred |
| 42 | 0x6b9d28 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 43 | 0x6b9d30 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x6b9d30 | if ((unique, 0x2400, 1)) goto (ram, 0x6b9d18, 1) |  | (ram, 0x6b9d18, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x6b9d38 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x6b9d38 | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6b9d38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000076, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 48 | 0x6b9d3c | *((register, 0x4010, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74a00, 2) | exact |
| 49 | 0x6b9d3c | (unique, 0x74a00, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x6b9d40 | *((register, 0x4018, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4048, 4) | exact |
| 51 | 0x6b9d40 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 52 | 0x6b9d50 | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x6b9d50 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9c7c\n0x6b9cac"]
    BB1["Block 1\n0x6b9cb0\n0x6b9cb8"]
    BB2["Block 2\n0x6b9cbc\n0x6b9cbc"]
    BB3["Block 3\n0x6b9cc0\n0x6b9cc8"]
    BB4["Block 4\n0x6b9cdc\n0x6b9ce0"]
    BB5["Block 5\n0x6b9ccc\n0x6b9cd4"]
    BB6["Block 6\n0x6b9ce4\n0x6b9cec"]
    BB7["Block 7\n0x6b9cf0\n0x6b9cfc"]
    BB8["Block 8\n0x6b9d00\n0x6b9d14"]
    BB9["Block 9\n0x6b9d18\n0x6b9d24"]
    BB10["Block 10\n0x6b9d38\n0x6b9d50"]
    BB11["Block 11\n0x6b9d28\n0x6b9d30"]
    BB12["Block 12\n0x6b9d44\n0x6b9d50"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b9c7c | 0x6b9cac | 0 | 2 |
| 1 | 0x6b9cb0 | 0x6b9cb8 | 1 | 2 |
| 2 | 0x6b9cbc | 0x6b9cbc | 1 | 1 |
| 3 | 0x6b9cc0 | 0x6b9cc8 | 2 | 2 |
| 4 | 0x6b9cdc | 0x6b9ce0 | 1 | 1 |
| 5 | 0x6b9ccc | 0x6b9cd4 | 1 | 2 |
| 6 | 0x6b9ce4 | 0x6b9cec | 4 | 2 |
| 7 | 0x6b9cf0 | 0x6b9cfc | 1 | 2 |
| 8 | 0x6b9d00 | 0x6b9d14 | 1 | 1 |
| 9 | 0x6b9d18 | 0x6b9d24 | 2 | 2 |
| 10 | 0x6b9d38 | 0x6b9d50 | 1 | 0 |
| 11 | 0x6b9d28 | 0x6b9d30 | 1 | 2 |
| 12 | 0x6b9d44 | 0x6b9d50 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6b9c7c\n0x6b9caf"]
    BB1["Block 1\n0x6b9cb0\n0x6b9cbb"]
    BB2["Block 2\n0x6b9cbc\n0x6b9cbf"]
    BB3["Block 3\n0x6b9cc0\n0x6b9ccb"]
    BB4["Block 4\n0x6b9ccc\n0x6b9cd7"]
    BB5["Block 5\n0x6b9cd8\n0x6b9cdb"]
    BB6["Block 6\n0x6b9cdc\n0x6b9ce3"]
    BB7["Block 7\n0x6b9ce4\n0x6b9cef"]
    BB8["Block 8\n0x6b9cf0\n0x6b9cff"]
    BB9["Block 9\n0x6b9d00\n0x6b9d17"]
    BB10["Block 10\n0x6b9d18\n0x6b9d27"]
    BB11["Block 11\n0x6b9d28\n0x6b9d33"]
    BB12["Block 12\n0x6b9d34\n0x6b9d37"]
    BB13["Block 13\n0x6b9d38\n0x6b9d43"]
    BB14["Block 14\n0x6b9d44\n0x6b9d53"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6b9c7c | 0x6b9caf | 13 |
| 1 | 0x6b9cb0 | 0x6b9cbb | 3 |
| 2 | 0x6b9cbc | 0x6b9cbf | 1 |
| 3 | 0x6b9cc0 | 0x6b9ccb | 3 |
| 4 | 0x6b9ccc | 0x6b9cd7 | 3 |
| 5 | 0x6b9cd8 | 0x6b9cdb | 1 |
| 6 | 0x6b9cdc | 0x6b9ce3 | 2 |
| 7 | 0x6b9ce4 | 0x6b9cef | 3 |
| 8 | 0x6b9cf0 | 0x6b9cff | 4 |
| 9 | 0x6b9d00 | 0x6b9d17 | 6 |
| 10 | 0x6b9d18 | 0x6b9d27 | 4 |
| 11 | 0x6b9d28 | 0x6b9d33 | 3 |
| 12 | 0x6b9d34 | 0x6b9d37 | 1 |
| 13 | 0x6b9d38 | 0x6b9d43 | 3 |
| 14 | 0x6b9d44 | 0x6b9d53 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 6 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iTaskTypeToSeek | int |
| parameter | index | int * |
| parameter | this | CDecisionSimple * |
| parameter | iTaskType | int16 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MakeDecision["MakeDecision"]
    rand_callee["rand"]
    MakeDecision -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6b9cf0` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87da20` | — | — | INDIRECTION | No | Yes |
| `0x8e60d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CDecisionSimple::MakeDecision | CDecisionSimple | WRITE | Yes | Yes |

## Class Context: `CDecisionSimple`

```mermaid
classDiagram
    class CDecisionSimple {
        eTaskType[6] m_tasks
        float[6] m_probs
        int m_iSize
        Set()
        MakeDecision()
        SetDefault()
    }
    note "No inheritance relations found"
```

