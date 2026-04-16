# Function: `AddPair`

> **Qualified Name:** `CScriptedEffectPairs::AddPair`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c0b9c` |
| **Signature** | `void AddPair(CScriptedEffectPairs * this, CScriptedEffectPair * a)` |
| **Return Type** | `void` |
| **Namespace** | `CScriptedEffectPairs` |
| **Class** | `CScriptedEffectPairs` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x7c0b9c` .. `0x7c0bd7` |

## Function Metadata

**Comment:**

2dEffect.cpp:120
DWARF DIE: 11f146e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddPair(CScriptedEffectPairs * this, CScriptedEffectPair * a)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c0b9c
 * Qualified namespace: CScriptedEffectPairs
 * Class / struct (namespace): CScriptedEffectPairs
 * Signature: void AddPair(CScriptedEffectPairs * this, CScriptedEffectPair * a)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CScriptedEffectPair * | CScriptedEffectPair
 * TYPE: CScriptedEffectPairs * | CScriptedEffectPairs
 */

/* 2dEffect.cpp:120
   DWARF DIE: 11f146e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddPair(CScriptedEffectPairs * this, CScriptedEffectPair * a) */

void __thiscall CScriptedEffectPairs::AddPair(CScriptedEffectPairs *this,CScriptedEffectPair *a)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = this->m_iNoOfPairs;
  if (iVar1 < 4) {
    this->m_pairs[iVar1].m_bUsePartnerImmediately = a->m_bUsePartnerImmediately;
    iVar2 = a->m_iPartnerUseMode2;
    iVar3 = a->m_iEffect2;
    iVar4 = a->m_iWaitingTask2;
    this->m_pairs[iVar1].m_iPartnerTask2 = a->m_iPartnerTask2;
    this->m_pairs[iVar1].m_iPartnerUseMode2 = iVar2;
    this->m_pairs[iVar1].m_iEffect2 = iVar3;
    this->m_pairs[iVar1].m_iWaitingTask2 = iVar4;
    iVar2 = a->m_iPartnerUseMode1;
    iVar3 = a->m_iEffect1;
    iVar4 = a->m_iWaitingTask1;
    this->m_pairs[iVar1].m_iPartnerTask1 = a->m_iPartnerTask1;
    this->m_pairs[iVar1].m_iPartnerUseMode1 = iVar2;
    this->m_pairs[iVar1].m_iEffect1 = iVar3;
    this->m_pairs[iVar1].m_iWaitingTask1 = iVar4;
    this->m_iNoOfPairs = this->m_iNoOfPairs + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0b9c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000025, 8)` | Load value from memory address |
| 1 | `0x7c0b9c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7c0b9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x7c0b9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x7c0b9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x7c0b9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7c0b9c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x7c0ba4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4cd00, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 8 | `0x7c0ba4` | **CBRANCH** | `` | `(ram, 0x7c0bd4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7c0ba8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7c0ba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7c0bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 12 | `0x7c0bb4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7c0bb4` | **PTRADD** | `(unique, 0x10000125, 8)` | `(unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7c0bb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000125, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7c0bb8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c0bb8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4008, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c0bb8` | **LOAD** | `(unique, 0x1000017d, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 18 | `0x7c0bb8` | **LOAD** | `(unique, 0x10000181, 4)` | `(const, 0x1b1, 4), (unique, 0x10000175, 8)` | Load value from memory address |
| 19 | `0x7c0bb8` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7c0bb8` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7c0bb8` | **LOAD** | `(unique, 0x100001a5, 4)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 22 | `0x7c0bb8` | **LOAD** | `(unique, 0x100001a9, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 23 | `0x7c0bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (unique, 0x1000017d, 4)` | Store value to memory address |
| 24 | `0x7c0bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8), (unique, 0x100001a5, 4)` | Store value to memory address |
| 25 | `0x7c0bbc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7c0bbc` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7c0bbc` | **PTRADD** | `(unique, 0x10000135, 8)` | `(unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7c0bbc` | **PTRADD** | `(unique, 0x10000145, 8)` | `(unique, 0x100000cd, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7c0bbc` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000145, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7c0bbc` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000145, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7c0bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8), (unique, 0x10000181, 4)` | Store value to memory address |
| 32 | `0x7c0bbc` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x10000135, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7c0bbc` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0x10000135, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7c0bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x100001a9, 4)` | Store value to memory address |
| 35 | `0x7c0bc0` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7c0bc0` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7c0bc0` | **LOAD** | `(unique, 0x100001cd, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8)` | Load value from memory address |
| 38 | `0x7c0bc0` | **LOAD** | `(unique, 0x100001d1, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 39 | `0x7c0bc0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7c0bc0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7c0bc0` | **LOAD** | `(unique, 0x100001f5, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 42 | `0x7c0bc0` | **LOAD** | `(unique, 0x100001f9, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 43 | `0x7c0bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100001cd, 4)` | Store value to memory address |
| 44 | `0x7c0bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x100001f5, 4)` | Store value to memory address |
| 45 | `0x7c0bc4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7c0bc4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7c0bc4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7c0bc4` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7c0bc4` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x1000015d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7c0bc4` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000015d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7c0bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (unique, 0x100001d1, 4)` | Store value to memory address |
| 52 | `0x7c0bc4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7c0bc4` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7c0bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x100001f9, 4)` | Store value to memory address |
| 55 | `0x7c0bc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 56 | `0x7c0bc8` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7c0bcc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x7c0bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 59 | `0x7c0bd0` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7c0bd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x100001a9, 4) | ? | — | 158 | 161 | 3 |
| iVar4 | (unique, 0x100001f9, 4) | ? | — | 172 | 175 | 3 |
| iVar3 | (unique, 0x100001a5, 4) | ? | — | 59 | 157 | 98 |
| iVar3 | (unique, 0x100001f5, 4) | ? | — | 62 | 171 | 109 |
| iVar2 | (unique, 0x10000181, 4) | ? | — | 151 | 154 | 3 |
| iVar2 | (unique, 0x100001d1, 4) | ? | — | 165 | 168 | 3 |
| a | (register, 0x4008, 8) | ? | — | 103 | 170 | 67 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 1 | 118 | 117 |
| this | (register, 0x4000, 8) | ? | — | 102 | 138 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | CScriptedEffectPair * | 1 |
| this | CScriptedEffectPairs * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 36

## Decompiler AST

Nodes: 126 | Edges: 125

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c0b9c | — |
| block_1 | BlockNode | B1 | 0x7c0ba8 | — |
| block_2 | BlockNode | B2 | 0x7c0bd4 | — |
| stmt_0 | StmtNode | load | 0x7c0b9c | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x10000025, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c0b9c | 1 |
| expr_3 | ExprNode | (unique, 0x10000025, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c0b9c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c0b9c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c0b9c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c0b9c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c0b9c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c0ba4 | 7 |
| expr_15 | ExprNode | (unique, 0x2800, 1) (unique, 0x4cd00, 4), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7c0ba4 | 8 |
| expr_17 | ExprNode | None (ram, 0x7c0bd4, 1), (unique, 0x2800, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7c0ba8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c0ba8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7c0bb4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c0bb4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c0bb4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000008d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x7c0bb4 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000125, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c0bb8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c0bb8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000175, 8) (register, 0x4008, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7c0bb8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000017d, 4) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7c0bb8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000181, 4) (const, 0x1b1, 4), (unique, 0x10000175, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c0bb8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000195, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c0bb8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7c0bb8 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a5, 4) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7c0bb8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a9, 4) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7c0bbc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (unique, 0x1000017d, 4) | — | — |
| stmt_48 | StmtNode | store | 0x7c0bbc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ad, 8), (unique, 0x100001a5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c0bbc | 25 |
| expr_51 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c0bbc | 26 |
| expr_53 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c0bbc | 27 |
| expr_55 | ExprNode | (unique, 0x10000135, 8) (unique, 0x100000b5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x7c0bbc | 28 |
| expr_57 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000cd, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_58 | StmtNode | assignment | 0x7c0bbc | 29 |
| expr_59 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000145, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c0bbc | 30 |
| expr_61 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000145, 8), (const, 0x1c, 8) | — | — |
| stmt_62 | StmtNode | store | 0x7c0bbc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018d, 8), (unique, 0x10000181, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c0bbc | 32 |
| expr_65 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x10000135, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c0bbc | 33 |
| expr_67 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x10000135, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7c0bbc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x100001a9, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c0bc0 | 35 |
| expr_71 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c0bc0 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7c0bc0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001cd, 4) (const, 0x1b1, 4), (unique, 0x100001bd, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7c0bc0 | 38 |
| expr_77 | ExprNode | (unique, 0x100001d1, 4) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c0bc0 | 39 |
| expr_79 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c0bc0 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7c0bc0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001f5, 4) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7c0bc0 | 42 |
| expr_85 | ExprNode | (unique, 0x100001f9, 4) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7c0bc4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100001cd, 4) | — | — |
| stmt_88 | StmtNode | store | 0x7c0bc4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x100001f5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c0bc4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c0bc4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c0bc4 | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x7c0bc4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000105, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x7c0bc4 | 49 |
| expr_99 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x1000015d, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c0bc4 | 50 |
| expr_101 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000015d, 8), (const, 0xc, 8) | — | — |
| stmt_102 | StmtNode | store | 0x7c0bc4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (unique, 0x100001d1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c0bc4 | 52 |
| expr_105 | ExprNode | (unique, 0x100001fd, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c0bc4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000205, 8) (unique, 0xcb00, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x7c0bc4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x100001f9, 4) | — | — |
| stmt_110 | StmtNode | load | 0x7c0bc8 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c0bc8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c0bcc | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | store | 0x7c0bd0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011d, 8), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c0bd0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | return | 0x7c0bd4 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c0b9c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x10000025, 8) | exact |
| 1 | 0x7c0b9c | (unique, 0x10000025, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000025, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7c0b9c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x7c0b9c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x7c0b9c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x7c0b9c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 6 | 0x7c0b9c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x7c0ba4 | (unique, 0x2800, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x4, 4)) | (unique, 0x2800, 1) | (unique, 0x4cd00, 4), (const, 0x4, 4) | inferred |
| 8 | 0x7c0ba4 | if ((unique, 0x2800, 1)) goto (ram, 0x7c0bd4, 1) |  | (ram, 0x7c0bd4, 1), (unique, 0x2800, 1) | inferred |
| 9 | 0x7c0ba8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7c0ba8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 11 | 0x7c0bb4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 12 | 0x7c0bb4 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 13 | 0x7c0bb4 | (unique, 0x10000125, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 14 | 0x7c0bb4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000125, 8), (const, 0x20, 8) | inferred |
| 15 | 0x7c0bb8 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 16 | 0x7c0bb8 | (unique, 0x10000175, 8) = ptrsub((register, 0x4008, 8), (const, 0x1c, 8)) | (unique, 0x10000175, 8) | (register, 0x4008, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x7c0bb8 | (unique, 0x1000017d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000017d, 4) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 18 | 0x7c0bb8 | (unique, 0x10000181, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000181, 4) | (const, 0x1b1, 4), (unique, 0x10000175, 8) | exact |
| 19 | 0x7c0bb8 | (unique, 0x10000195, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000195, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 20 | 0x7c0bb8 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0x1000019d, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 21 | 0x7c0bb8 | (unique, 0x100001a5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a5, 4) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 22 | 0x7c0bb8 | (unique, 0x100001a9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001a9, 4) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 23 | 0x7c0bbc | *((unique, 0x10000185, 8)) = (unique, 0x1000017d, 4) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (unique, 0x1000017d, 4) | exact |
| 24 | 0x7c0bbc | *((unique, 0x100001ad, 8)) = (unique, 0x100001a5, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ad, 8), (unique, 0x100001a5, 4) | exact |
| 25 | 0x7c0bbc | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 26 | 0x7c0bbc | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7c0bbc | (unique, 0x10000135, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 28 | 0x7c0bbc | (unique, 0x10000145, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000cd, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 29 | 0x7c0bbc | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x18, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000145, 8), (const, 0x18, 8) | inferred |
| 30 | 0x7c0bbc | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x1c, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000145, 8), (const, 0x1c, 8) | inferred |
| 31 | 0x7c0bbc | *((unique, 0x1000018d, 8)) = (unique, 0x10000181, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018d, 8), (unique, 0x10000181, 4) | exact |
| 32 | 0x7c0bbc | (unique, 0x100001ad, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x10, 8)) | (unique, 0x100001ad, 8) | (unique, 0x10000135, 8), (const, 0x10, 8) | inferred |
| 33 | 0x7c0bbc | (unique, 0x100001b5, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x14, 8)) | (unique, 0x100001b5, 8) | (unique, 0x10000135, 8), (const, 0x14, 8) | inferred |
| 34 | 0x7c0bbc | *((unique, 0x100001b5, 8)) = (unique, 0x100001a9, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b5, 8), (unique, 0x100001a9, 4) | exact |
| 35 | 0x7c0bc0 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0x100001bd, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 36 | 0x7c0bc0 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x100001c5, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 37 | 0x7c0bc0 | (unique, 0x100001cd, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001cd, 4) | (const, 0x1b1, 4), (unique, 0x100001bd, 8) | exact |
| 38 | 0x7c0bc0 | (unique, 0x100001d1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d1, 4) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 39 | 0x7c0bc0 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7c0bc0 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100001ed, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 41 | 0x7c0bc0 | (unique, 0x100001f5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001f5, 4) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 42 | 0x7c0bc0 | (unique, 0x100001f9, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001f9, 4) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 43 | 0x7c0bc4 | *((unique, 0x100001d5, 8)) = (unique, 0x100001cd, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100001cd, 4) | exact |
| 44 | 0x7c0bc4 | *((unique, 0x100001fd, 8)) = (unique, 0x100001f5, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (unique, 0x100001f5, 4) | exact |
| 45 | 0x7c0bc4 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 46 | 0x7c0bc4 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 47 | 0x7c0bc4 | (unique, 0xcb00, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ed, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 48 | 0x7c0bc4 | (unique, 0x1000015d, 8) = ptradd((unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000105, 8), (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 49 | 0x7c0bc4 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x8, 8)) | (unique, 0x100001d5, 8) | (unique, 0x1000015d, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7c0bc4 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0xc, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1000015d, 8), (const, 0xc, 8) | inferred |
| 51 | 0x7c0bc4 | *((unique, 0x100001dd, 8)) = (unique, 0x100001d1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (unique, 0x100001d1, 4) | exact |
| 52 | 0x7c0bc4 | (unique, 0x100001fd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7c0bc4 | (unique, 0x10000205, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x4, 8)) | (unique, 0x10000205, 8) | (unique, 0xcb00, 8), (const, 0x4, 8) | inferred |
| 54 | 0x7c0bc4 | *((unique, 0x10000205, 8)) = (unique, 0x100001f9, 4) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (unique, 0x100001f9, 4) | exact |
| 55 | 0x7c0bc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 56 | 0x7c0bc8 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7c0bcc | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 58 | 0x7c0bd0 | *((unique, 0x1000011d, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011d, 8), (unique, 0x22f00, 4) | exact |
| 59 | 0x7c0bd0 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7c0bd4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0b9c\n0x7c0ba4"]
    BB1["Block 1\n0x7c0ba8\n0x7c0bd0"]
    BB2["Block 2\n0x7c0bd4\n0x7c0bd4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c0b9c | 0x7c0ba4 | 0 | 2 |
| 1 | 0x7c0ba8 | 0x7c0bd0 | 1 | 1 |
| 2 | 0x7c0bd4 | 0x7c0bd4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7c0b9c\n0x7c0ba7"]
    BB1["Block 1\n0x7c0ba8\n0x7c0bd3"]
    BB2["Block 2\n0x7c0bd4\n0x7c0bd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c0b9c | 0x7c0ba7 | 3 |
| 1 | 0x7c0ba8 | 0x7c0bd3 | 11 |
| 2 | 0x7c0bd4 | 0x7c0bd7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | CScriptedEffectPair * |
| parameter | this | CScriptedEffectPairs * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| global_write | addr: (unique, 0x100001ad, 8) |
| global_write | addr: (unique, 0x1000018d, 8) |
| global_write | addr: (unique, 0x100001b5, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0x100001fd, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0x1000011d, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885f90` | — | — | INDIRECTION | No | Yes |
| `0x908af8` | — | — | DATA | No | Yes |

## Class Context: `CScriptedEffectPairs`

```mermaid
classDiagram
    class CScriptedEffectPairs {
        int m_iNoOfPairs
        CScriptedEffectPair[4] m_pairs
        Flush()
        CScriptedEffectPairs()
        ~CScriptedEffectPairs()
        AddPair()
    }
    note "No inheritance relations found"
```

