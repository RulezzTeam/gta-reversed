# Function: `SetAsAcquaintance`

> **Qualified Name:** `CAcquaintance::SetAsAcquaintance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0948` |
| **Signature** | `void SetAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType, uint32 AcquaintancePedTypeFlag)` |
| **Return Type** | `void` |
| **Namespace** | `CAcquaintance` |
| **Class** | `CAcquaintance` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x6c0948` .. `0x6c09ef` |

## Function Metadata

**Comment:**

PedType.cpp:503
DWARF DIE: dfc685
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType, uint32 AcquaintancePedTypeFlag)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c0948
 * Qualified namespace: CAcquaintance
 * Class / struct (namespace): CAcquaintance
 * Signature: void SetAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType, uint32 AcquaintancePedTypeFlag)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAcquaintance * | CAcquaintance
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 */

/* PedType.cpp:503
   DWARF DIE: dfc685
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetAsAcquaintance(CAcquaintance * this, int32 AcquaintanceType,
   uint32 AcquaintancePedTypeFlag) */

void __thiscall
CAcquaintance::SetAsAcquaintance
          (CAcquaintance *this,int32 AcquaintanceType,uint32 AcquaintancePedTypeFlag)

{
  uint uVar1;
  
  if ((this->m_nAcquaintances[AcquaintanceType] & AcquaintancePedTypeFlag) != 0) {
    return;
  }
  this->m_nAcquaintances[AcquaintanceType] =
       this->m_nAcquaintances[AcquaintanceType] | AcquaintancePedTypeFlag;
  uVar1 = ~AcquaintancePedTypeFlag;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (AcquaintanceType == 0) {
LAB_006c0984:
    if ((this->m_nAcquaintances[1] & AcquaintancePedTypeFlag) != 0) {
      this->m_nAcquaintances[1] = this->m_nAcquaintances[1] & uVar1;
    }
    if (AcquaintanceType != 2) goto LAB_006c09a0;
  }
  else {
                    /* Begin: inline void ClearAsAcquaintance(CAcquaintance * this, int32
                       AcquaintanceType, uint32 AcquaintancePedTypeFlag) */
    if ((this->m_nAcquaintances[0] & AcquaintancePedTypeFlag) != 0) {
      this->m_nAcquaintances[0] = this->m_nAcquaintances[0] & uVar1;
    }
    if (AcquaintanceType != 1) goto LAB_006c0984;
LAB_006c09a0:
    if ((this->m_nAcquaintances[2] & AcquaintancePedTypeFlag) != 0) {
      this->m_nAcquaintances[2] = this->m_nAcquaintances[2] & uVar1;
    }
    if (AcquaintanceType == 3) goto LAB_006c09d8;
  }
  if ((this->m_nAcquaintances[3] & AcquaintancePedTypeFlag) != 0) {
    this->m_nAcquaintances[3] = this->m_nAcquaintances[3] & uVar1;
  }
  if (AcquaintanceType == 4) {
    return;
  }
LAB_006c09d8:
  if ((this->m_nAcquaintances[4] & AcquaintancePedTypeFlag) != 0) {
    this->m_nAcquaintances[4] = this->m_nAcquaintances[4] & uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c0948` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x6c0948` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x6c0948` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c0948` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6c094c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (register, 0x4010, 4)` | Bitwise AND |
| 5 | `0x6c0950` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x6c0950` | **CBRANCH** | `` | `(ram, 0x6c09ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c0954` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x6c0958` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x49a00, 4), (register, 0x4010, 4)` | Bitwise OR |
| 9 | `0x6c095c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 10 | `0x6c095c` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6c095c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x6c0960` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4010, 4)` | Bitwise NOT (one's complement) |
| 13 | `0x6c0964` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x6c0964` | **CBRANCH** | `` | `(ram, 0x6c0984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6c0968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000038, 8)` | Load value from memory address |
| 16 | `0x6c0968` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c096c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Bitwise AND |
| 18 | `0x6c0970` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x6c0970` | **CBRANCH** | `` | `(ram, 0x6c097c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6c0974` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x56300, 4)` | Bitwise AND |
| 21 | `0x6c0978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 22 | `0x6c0978` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c097c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 24 | `0x6c0980` | **CBRANCH** | `` | `(ram, 0x6c09a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6c0984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x6c0984` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6c0984` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6c0988` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Bitwise AND |
| 29 | `0x6c098c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x6c098c` | **CBRANCH** | `` | `(ram, 0x6c0998, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6c0990` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x56300, 4)` | Bitwise AND |
| 32 | `0x6c0994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 33 | `0x6c0994` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c0994` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6c0998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 36 | `0x6c099c` | **CBRANCH** | `` | `(ram, 0x6c09bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6c09a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6c09a0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c09a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6c09a4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Bitwise AND |
| 41 | `0x6c09a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x6c09a8` | **CBRANCH** | `` | `(ram, 0x6c09b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6c09ac` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x56300, 4)` | Bitwise AND |
| 44 | `0x6c09b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 45 | `0x6c09b0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c09b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6c09b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 48 | `0x6c09b8` | **CBRANCH** | `` | `(ram, 0x6c09d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6c09bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6c09bc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6c09bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6c09c0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Bitwise AND |
| 53 | `0x6c09c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x6c09c4` | **CBRANCH** | `` | `(ram, 0x6c09d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6c09c8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x56300, 4)` | Bitwise AND |
| 56 | `0x6c09cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 57 | `0x6c09cc` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6c09cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6c09d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 60 | `0x6c09d4` | **CBRANCH** | `` | `(ram, 0x6c09ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6c09d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x6c09d8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6c09d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6c09dc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Bitwise AND |
| 65 | `0x6c09e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x6c09e0` | **CBRANCH** | `` | `(ram, 0x6c09ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6c09e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x56300, 4)` | Bitwise AND |
| 68 | `0x6c09e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4)` | Store value to memory address |
| 69 | `0x6c09e8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6c09e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b8, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6c09ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x6c09ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 73 | `0x6c09ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AcquaintanceType | (register, 0x4008, 4) | ? | — | 0 | 105 | 105 |
| this | (register, 0x4000, 8) | ? | — | 318 | 338 | 20 |
| AcquaintancePedTypeFlag | (register, 0x4010, 4) | ? | — | 6 | 114 | 108 |
| uVar1 | (unique, 0x56300, 4) | ? | — | 19 | 118 | 99 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AcquaintanceType | typedef int32 sdword | 1 |
| this | CAcquaintance * | 1 |
| AcquaintancePedTypeFlag | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 33

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c0948 | — |
| block_1 | BlockNode | B1 | 0x6c09ec | — |
| block_2 | BlockNode | B2 | 0x6c0954 | — |
| block_3 | BlockNode | B3 | 0x6c0968 | — |
| block_4 | BlockNode | B4 | 0x6c0974 | — |
| block_5 | BlockNode | B5 | 0x6c097c | — |
| block_6 | BlockNode | B6 | 0x6c0984 | — |
| block_7 | BlockNode | B7 | 0x6c0990 | — |
| block_8 | BlockNode | B8 | 0x6c0998 | — |
| block_9 | BlockNode | B9 | 0x6c09a0 | — |
| block_10 | BlockNode | B10 | 0x6c09ac | — |
| block_11 | BlockNode | B11 | 0x6c09b4 | — |
| block_12 | BlockNode | B12 | 0x6c09bc | — |
| block_13 | BlockNode | B13 | 0x6c09c8 | — |
| block_14 | BlockNode | B14 | 0x6c09d0 | — |
| block_15 | BlockNode | B15 | 0x6c09ec | — |
| block_16 | BlockNode | B16 | 0x6c09d8 | — |
| block_17 | BlockNode | B17 | 0x6c09e4 | — |
| block_18 | BlockNode | B18 | 0x6c09ec | — |
| stmt_0 | StmtNode | assignment | 0x6c0948 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x6c0948 | 1 |
| expr_3 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c0948 | 2 |
| expr_5 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c0948 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_8 | StmtNode | assignment | 0x6c094c | 4 |
| expr_9 | ExprNode | (unique, 0x24900, 4) (unique, 0x49a00, 4), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c0950 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6c0950 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c09ec, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c0954 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c0958 | 8 |
| expr_17 | ExprNode | (unique, 0x5a100, 4) (unique, 0x49a00, 4), (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | store | 0x6c095c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c095c | 10 |
| expr_21 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c095c | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x6c0960 | 12 |
| expr_25 | ExprNode | (unique, 0x56300, 4) (register, 0x4010, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c0964 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6c0964 | 14 |
| expr_29 | ExprNode | None (ram, 0x6c0984, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6c0968 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000038, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c0968 | 16 |
| expr_33 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c096c | 17 |
| expr_35 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c0970 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x6c0970 | 19 |
| expr_39 | ExprNode | None (ram, 0x6c097c, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c0974 | 20 |
| expr_41 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x56300, 4) | — | — |
| stmt_42 | StmtNode | store | 0x6c0978 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x24900, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c0978 | 22 |
| expr_45 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c097c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6c0980 | 24 |
| expr_49 | ExprNode | None (ram, 0x6c09a0, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6c0984 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6c0984 | 26 |
| expr_53 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c0984 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c0988 | 28 |
| expr_57 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c098c | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x6c098c | 30 |
| expr_61 | ExprNode | None (ram, 0x6c0998, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c0990 | 31 |
| expr_63 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x56300, 4) | — | — |
| stmt_64 | StmtNode | store | 0x6c0994 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c0994 | 33 |
| expr_67 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c0994 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c0998 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x6c099c | 36 |
| expr_73 | ExprNode | None (ram, 0x6c09bc, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6c09a0 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c09a0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c09a0 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c09a4 | 40 |
| expr_81 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6c09a8 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6c09a8 | 42 |
| expr_85 | ExprNode | None (ram, 0x6c09b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c09ac | 43 |
| expr_87 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x56300, 4) | — | — |
| stmt_88 | StmtNode | store | 0x6c09b0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6c09b0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c09b0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c09b4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x6c09b8 | 48 |
| expr_97 | ExprNode | None (ram, 0x6c09d8, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x6c09bc | 49 |
| expr_99 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6c09bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c09bc | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c09c0 | 52 |
| expr_105 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c09c4 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6c09c4 | 54 |
| expr_109 | ExprNode | None (ram, 0x6c09d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6c09c8 | 55 |
| expr_111 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x56300, 4) | — | — |
| stmt_112 | StmtNode | store | 0x6c09cc | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c09cc | 57 |
| expr_115 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c09cc | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c09d0 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x4, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6c09d4 | 60 |
| expr_121 | ExprNode | None (ram, 0x6c09ec, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6c09d8 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c09d8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c09d8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c09dc | 64 |
| expr_129 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c09e0 | 65 |
| expr_131 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6c09e0 | 66 |
| expr_133 | ExprNode | None (ram, 0x6c09ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c09e4 | 67 |
| expr_135 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x56300, 4) | — | — |
| stmt_136 | StmtNode | store | 0x6c09e8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c09e8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c09e8 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b8, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | return | 0x6c09ec | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | return | 0x6c09ec | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | return | 0x6c09ec | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c0948 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x6c0948 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x6c0948 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6c0948 | (unique, 0xe300, 8) = ptradd((unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6c094c | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (register, 0x4010, 4) | inferred |
| 5 | 0x6c0950 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 6 | 0x6c0950 | if ((unique, 0x31300, 1)) goto (ram, 0x6c09ec, 1) |  | (ram, 0x6c09ec, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x6c0954 | (register, 0x4048, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x6c0958 | (unique, 0x5a100, 4) = int_or((unique, 0x49a00, 4), (register, 0x4010, 4)) | (unique, 0x5a100, 4) | (unique, 0x49a00, 4), (register, 0x4010, 4) | inferred |
| 9 | 0x6c095c | *((unique, 0xe300, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x5a100, 4) | exact |
| 10 | 0x6c095c | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6c095c | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 12 | 0x6c0960 | (unique, 0x56300, 4) = int_negate((register, 0x4010, 4)) | (unique, 0x56300, 4) | (register, 0x4010, 4) | inferred |
| 13 | 0x6c0964 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 14 | 0x6c0964 | if ((unique, 0x31500, 1)) goto (ram, 0x6c0984, 1) |  | (ram, 0x6c0984, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x6c0968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000038, 8) | exact |
| 16 | 0x6c0968 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6c096c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 18 | 0x6c0970 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 19 | 0x6c0970 | if ((unique, 0x31500, 1)) goto (ram, 0x6c097c, 1) |  | (ram, 0x6c097c, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x6c0974 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x56300, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x56300, 4) | inferred |
| 21 | 0x6c0978 | *((unique, 0x10000040, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x24900, 4) | exact |
| 22 | 0x6c0978 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6c097c | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 24 | 0x6c0980 | if ((register, 0x108, 1)) goto (ram, 0x6c09a0, 1) |  | (ram, 0x6c09a0, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6c0984 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x6c0984 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6c0984 | (unique, 0xc000, 8) = ptradd((unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6c0988 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 29 | 0x6c098c | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 30 | 0x6c098c | if ((unique, 0x31500, 1)) goto (ram, 0x6c0998, 1) |  | (ram, 0x6c0998, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x6c0990 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x56300, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x56300, 4) | inferred |
| 32 | 0x6c0994 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 33 | 0x6c0994 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6c0994 | (unique, 0xc000, 8) = ptradd((unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6c0998 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 36 | 0x6c099c | if ((register, 0x108, 1)) goto (ram, 0x6c09bc, 1) |  | (ram, 0x6c09bc, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6c09a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6c09a0 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6c09a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000068, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 40 | 0x6c09a4 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 41 | 0x6c09a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 42 | 0x6c09a8 | if ((unique, 0x31500, 1)) goto (ram, 0x6c09b4, 1) |  | (ram, 0x6c09b4, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x6c09ac | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x56300, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x56300, 4) | inferred |
| 44 | 0x6c09b0 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 45 | 0x6c09b0 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6c09b0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000078, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6c09b4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 48 | 0x6c09b8 | if ((register, 0x108, 1)) goto (ram, 0x6c09d8, 1) |  | (ram, 0x6c09d8, 1), (register, 0x108, 1) | inferred |
| 49 | 0x6c09bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6c09bc | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6c09bc | (unique, 0xc000, 8) = ptradd((unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 52 | 0x6c09c0 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 53 | 0x6c09c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 54 | 0x6c09c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6c09d0, 1) |  | (ram, 0x6c09d0, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x6c09c8 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x56300, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x56300, 4) | inferred |
| 56 | 0x6c09cc | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 57 | 0x6c09cc | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6c09cc | (unique, 0xc000, 8) = ptradd((unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 59 | 0x6c09d0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x4, 4) | inferred |
| 60 | 0x6c09d4 | if ((register, 0x108, 1)) goto (ram, 0x6c09ec, 1) |  | (ram, 0x6c09ec, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6c09d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x6c09d8 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6c09d8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 64 | 0x6c09dc | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x4010, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 65 | 0x6c09e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 66 | 0x6c09e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6c09ec, 1) |  | (ram, 0x6c09ec, 1), (unique, 0x31500, 1) | inferred |
| 67 | 0x6c09e4 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x56300, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x56300, 4) | inferred |
| 68 | 0x6c09e8 | *((unique, 0xc000, 8)) = (unique, 0x24900, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24900, 4) | exact |
| 69 | 0x6c09e8 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6c09e8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b8, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 71 | 0x6c09ec | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x6c09ec | return  |  | (const, 0x0, 8) | inferred |
| 73 | 0x6c09ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0948\n0x6c0950"]
    BB1["Block 1\n0x6c09ec\n0x6c09ec"]
    BB2["Block 2\n0x6c0954\n0x6c0964"]
    BB3["Block 3\n0x6c0968\n0x6c0970"]
    BB4["Block 4\n0x6c0974\n0x6c0978"]
    BB5["Block 5\n0x6c097c\n0x6c0980"]
    BB6["Block 6\n0x6c0984\n0x6c098c"]
    BB7["Block 7\n0x6c0990\n0x6c0994"]
    BB8["Block 8\n0x6c0998\n0x6c099c"]
    BB9["Block 9\n0x6c09a0\n0x6c09a8"]
    BB10["Block 10\n0x6c09ac\n0x6c09b0"]
    BB11["Block 11\n0x6c09b4\n0x6c09b8"]
    BB12["Block 12\n0x6c09bc\n0x6c09c4"]
    BB13["Block 13\n0x6c09c8\n0x6c09cc"]
    BB14["Block 14\n0x6c09d0\n0x6c09d4"]
    BB15["Block 15\n0x6c09ec\n0x6c09ec"]
    BB16["Block 16\n0x6c09d8\n0x6c09e0"]
    BB17["Block 17\n0x6c09e4\n0x6c09e8"]
    BB18["Block 18\n0x6c09ec\n0x6c09ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0948 | 0x6c0950 | 0 | 2 |
| 1 | 0x6c09ec | 0x6c09ec | 1 | 0 |
| 2 | 0x6c0954 | 0x6c0964 | 1 | 2 |
| 3 | 0x6c0968 | 0x6c0970 | 1 | 2 |
| 4 | 0x6c0974 | 0x6c0978 | 1 | 1 |
| 5 | 0x6c097c | 0x6c0980 | 2 | 2 |
| 6 | 0x6c0984 | 0x6c098c | 2 | 2 |
| 7 | 0x6c0990 | 0x6c0994 | 1 | 1 |
| 8 | 0x6c0998 | 0x6c099c | 2 | 2 |
| 9 | 0x6c09a0 | 0x6c09a8 | 2 | 2 |
| 10 | 0x6c09ac | 0x6c09b0 | 1 | 1 |
| 11 | 0x6c09b4 | 0x6c09b8 | 2 | 2 |
| 12 | 0x6c09bc | 0x6c09c4 | 2 | 2 |
| 13 | 0x6c09c8 | 0x6c09cc | 1 | 1 |
| 14 | 0x6c09d0 | 0x6c09d4 | 2 | 2 |
| 15 | 0x6c09ec | 0x6c09ec | 1 | 0 |
| 16 | 0x6c09d8 | 0x6c09e0 | 2 | 2 |
| 17 | 0x6c09e4 | 0x6c09e8 | 1 | 1 |
| 18 | 0x6c09ec | 0x6c09ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0948\n0x6c0953"]
    BB1["Block 1\n0x6c0954\n0x6c0967"]
    BB2["Block 2\n0x6c0968\n0x6c0973"]
    BB3["Block 3\n0x6c0974\n0x6c097b"]
    BB4["Block 4\n0x6c097c\n0x6c0983"]
    BB5["Block 5\n0x6c0984\n0x6c098f"]
    BB6["Block 6\n0x6c0990\n0x6c0997"]
    BB7["Block 7\n0x6c0998\n0x6c099f"]
    BB8["Block 8\n0x6c09a0\n0x6c09ab"]
    BB9["Block 9\n0x6c09ac\n0x6c09b3"]
    BB10["Block 10\n0x6c09b4\n0x6c09bb"]
    BB11["Block 11\n0x6c09bc\n0x6c09c7"]
    BB12["Block 12\n0x6c09c8\n0x6c09cf"]
    BB13["Block 13\n0x6c09d0\n0x6c09d7"]
    BB14["Block 14\n0x6c09d8\n0x6c09e3"]
    BB15["Block 15\n0x6c09e4\n0x6c09eb"]
    BB16["Block 16\n0x6c09ec\n0x6c09ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c0948 | 0x6c0953 | 3 |
| 1 | 0x6c0954 | 0x6c0967 | 5 |
| 2 | 0x6c0968 | 0x6c0973 | 3 |
| 3 | 0x6c0974 | 0x6c097b | 2 |
| 4 | 0x6c097c | 0x6c0983 | 2 |
| 5 | 0x6c0984 | 0x6c098f | 3 |
| 6 | 0x6c0990 | 0x6c0997 | 2 |
| 7 | 0x6c0998 | 0x6c099f | 2 |
| 8 | 0x6c09a0 | 0x6c09ab | 3 |
| 9 | 0x6c09ac | 0x6c09b3 | 2 |
| 10 | 0x6c09b4 | 0x6c09bb | 2 |
| 11 | 0x6c09bc | 0x6c09c7 | 3 |
| 12 | 0x6c09c8 | 0x6c09cf | 2 |
| 13 | 0x6c09d0 | 0x6c09d7 | 2 |
| 14 | 0x6c09d8 | 0x6c09e3 | 3 |
| 15 | 0x6c09e4 | 0x6c09eb | 2 |
| 16 | 0x6c09ec | 0x6c09ef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 2 | 12 |
| 12 | 13 |
| 12 | 14 |
| 2 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AcquaintanceType | typedef int32 sdword |
| parameter | this | CAcquaintance * |
| parameter | AcquaintancePedTypeFlag | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAsAcquaintance["SetAsAcquaintance"]
    SetAsAcquaintance_caller["SetAsAcquaintance"]
    SetAsAcquaintance_caller --> SetAsAcquaintance
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAsAcquaintance` | `CAcquaintance` | `0x331300` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a30` | — | — | DATA | No | Yes |
| `0x33130c` | CAcquaintance::SetAsAcquaintance | CAcquaintance | COMPUTED_CALL | Yes | Yes |
| `0x87df88` | — | — | INDIRECTION | No | Yes |
| `0x8e74b8` | — | — | DATA | No | Yes |

## Class Context: `CAcquaintance`

```mermaid
classDiagram
    class CAcquaintance {
        uint32[5] m_nAcquaintances
        SetAcquaintances()
        GetAcquaintances()
        ClearAsAcquaintance()
        ClearAcquaintances()
        SetAsAcquaintance()
    }
    note "No inheritance relations found"
```

