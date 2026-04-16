# Function: `AddIdentIndexToHistory`

> **Qualified Name:** `CAERadioTrackManager::AddIdentIndexToHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d0b8` |
| **Signature** | `void AddIdentIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int32 IdentIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x57d0b8` .. `0x57d0eb` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:3304
DWARF DIE: 8e0b68
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddIdentIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int32 IdentIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57d0b8
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void AddIdentIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int32 IdentIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 */

/* AERadioTrackManager.cpp:3304
   DWARF DIE: 8e0b68
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddIdentIndexToHistory(CAERadioTrackManager * this, Int8 Station,
   Int32 IdentIndex) */

void __thiscall
CAERadioTrackManager::AddIdentIndexToHistory
          (CAERadioTrackManager *this,Int8 Station,Int32 IdentIndex)

{
  Int32 IVar1;
  Int32 IVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar3 = m_nIdentIndexHistory[Station][0];
  if (iVar3 != IdentIndex) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
    IVar1 = m_nIdentIndexHistory[Station][5];
    IVar2 = m_nIdentIndexHistory[Station][6];
    uVar5 = *(undefined8 *)(m_nIdentIndexHistory[Station] + 3);
    uVar4 = *(undefined8 *)(m_nIdentIndexHistory[Station] + 1);
    m_nIdentIndexHistory[Station][0] = IdentIndex;
    m_nIdentIndexHistory[Station][1] = iVar3;
    m_nIdentIndexHistory[Station][6] = IVar1;
    m_nIdentIndexHistory[Station][7] = IVar2;
    *(undefined8 *)(m_nIdentIndexHistory[Station] + 4) = uVar5;
    *(undefined8 *)(m_nIdentIndexHistory[Station] + 2) = uVar4;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57d0c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 1 | `0x57d0c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x57d0c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x57d0c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x57d0c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x57d0c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x57d0c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x57d0c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x57d0c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x57d0c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x57d0c4` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x57d0c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x57d0c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 13 | `0x57d0c8` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x57d0cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 15 | `0x57d0d0` | **CBRANCH** | `` | `(ram, 0x57d0e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x57d0d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 17 | `0x57d0d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 18 | `0x57d0d4` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x57d0d4` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x57d0d4` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x57d0d4` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x57d0d4` | **PTRADD** | `(unique, 0x10000115, 8)` | `(unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x57d0d4` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x57d0d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000105, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x57d0d4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x1000011d, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x57d0d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 27 | `0x57d0d8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 28 | `0x57d0d8` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x57d0d8` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x57d0d8` | **PTRADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x57d0d8` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x57d0d8` | **PTRADD** | `(unique, 0x10000145, 8)` | `(unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x57d0d8` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x57d0d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000135, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x57d0d8` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x57d0d8` | **CAST** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 37 | `0x57d0d8` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 38 | `0x57d0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (register, 0x4010, 4)` | Store value to memory address |
| 39 | `0x57d0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 40 | `0x57d0dc` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x57d0dc` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x57d0dc` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x57d0dc` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x57d0dc` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000165, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x57d0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 46 | `0x57d0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 47 | `0x57d0e0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x57d0e0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x57d0e0` | **PTRADD** | `(unique, 0x10000175, 8)` | `(unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x57d0e0` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x57d0e0` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(unique, 0x1000009d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x57d0e0` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x57d0e0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000017d, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x57d0e0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000195, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x57d0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x5008, 8)` | Store value to memory address |
| 56 | `0x57d0e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x5000, 8)` | Store value to memory address |
| 57 | `0x57d0e4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x57d0e4` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xcabb34, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x57d0e4` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x57d0e4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x57d0e4` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x57d0e4` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x57d0e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x57d0e4` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x100001c5, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x57d0e4` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 66 | `0x57d0e4` | **CAST** | `(unique, 0x10000245, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 67 | `0x57d0e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Station | (register, 0x4008, 1) | ? | — | 171 | 180 | 9 |
| IdentIndex | (register, 0x4010, 4) | ? | — | 20 | 41 | 21 |
| IVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 47 | 20 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 14 | 43 | 29 |
| IVar2 | (unique, 0x48000, 4) | ? | — | 30 | 49 | 19 |
| uVar5 | (register, 0x5008, 8) | ? | — | 56 | 59 | 3 |
| uVar4 | (register, 0x5000, 8) | ? | — | 57 | 60 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Station | typedef Int8 char | 1 |
| IdentIndex | typedef Int32 sdword | 1 |
| this | CAERadioTrackManager * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 140 | Edges: 139

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57d0b8 | — |
| block_1 | BlockNode | B1 | 0x57d0d4 | — |
| block_2 | BlockNode | B2 | 0x57d0e8 | — |
| stmt_0 | StmtNode | assignment | 0x57d0c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x57d0c0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57d0c0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57d0c0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57d0c0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57d0c0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57d0c0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57d0c0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57d0c0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x57d0c0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57d0c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x57d0c4 | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000015, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_24 | StmtNode | load | 0x57d0c8 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x57d0c8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x57d0cc | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x57d0d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x57d0e8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x57d0d4 | 16 |
| expr_33 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x57d0d4 | 17 |
| expr_35 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57d0d4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x57d0d4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x57d0d4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x1000006d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x57d0d4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x57d0d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000007d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_46 | StmtNode | assignment | 0x57d0d4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57d0d4 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000105, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x57d0d4 | 25 |
| expr_51 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000011d, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | load | 0x57d0d8 | 26 |
| expr_53 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_54 | StmtNode | load | 0x57d0d8 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x57d0d8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x57d0d8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x57d0d8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x1000001d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x57d0d8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x57d0d8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000004d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_66 | StmtNode | assignment | 0x57d0d8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x57d0d8 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000135, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x57d0d8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000000, 8) (unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_72 | StmtNode | assignment | 0x57d0d8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x57d0d8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000235, 8) (unique, 0xcb00, 8) | — | — |
| stmt_76 | StmtNode | store | 0x57d0dc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | store | 0x57d0dc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x57d0dc | 40 |
| expr_81 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x57d0dc | 41 |
| expr_83 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x1000002d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_84 | StmtNode | assignment | 0x57d0dc | 42 |
| expr_85 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x57d0dc | 43 |
| expr_87 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57d0dc | 44 |
| expr_89 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000165, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | store | 0x57d0e0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_92 | StmtNode | store | 0x57d0e0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x57d0e0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x57d0e0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x57d0e0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000008d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_100 | StmtNode | assignment | 0x57d0e0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57d0e0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x1000009d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x57d0e0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x57d0e0 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000017d, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x57d0e0 | 54 |
| expr_109 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000195, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x57d0e4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x5008, 8) | — | — |
| stmt_112 | StmtNode | store | 0x57d0e4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x5000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x57d0e4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57d0e4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xcabb34, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x57d0e4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000003d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_120 | StmtNode | assignment | 0x57d0e4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x57d0e4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000005d, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x57d0e4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x57d0e4 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x57d0e4 | 64 |
| expr_129 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100001c5, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_130 | StmtNode | assignment | 0x57d0e4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000008, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x57d0e4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000245, 8) (unique, 0xcb00, 8) | — | — |
| stmt_134 | StmtNode | return | 0x57d0e8 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57d0c0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x57d0c0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 2 | 0x57d0c0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x57d0c0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 4 | 0x57d0c0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 5 | 0x57d0c0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 6 | 0x57d0c0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 7 | 0x57d0c0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 8 | 0x57d0c0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 9 | 0x57d0c0 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 10 | 0x57d0c4 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 11 | 0x57d0c4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000015, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 12 | 0x57d0c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 13 | 0x57d0c8 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 14 | 0x57d0cc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 15 | 0x57d0d0 | if ((register, 0x108, 1)) goto (ram, 0x57d0e8, 1) |  | (ram, 0x57d0e8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x57d0d4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 17 | 0x57d0d4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 18 | 0x57d0d4 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 19 | 0x57d0d4 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 20 | 0x57d0d4 | (unique, 0x100000fd, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000006d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 21 | 0x57d0d4 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 22 | 0x57d0d4 | (unique, 0x10000115, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000007d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 23 | 0x57d0d4 | (unique, 0x1000011d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 24 | 0x57d0d4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000105, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000105, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 25 | 0x57d0d4 | (unique, 0x47f00, 8) = ptradd((unique, 0x1000011d, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000011d, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 26 | 0x57d0d8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 27 | 0x57d0d8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 28 | 0x57d0d8 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 29 | 0x57d0d8 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 30 | 0x57d0d8 | (unique, 0x1000012d, 8) = ptradd((unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000012d, 8) | (unique, 0x1000001d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 31 | 0x57d0d8 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 32 | 0x57d0d8 | (unique, 0x10000145, 8) = ptradd((unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000004d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 33 | 0x57d0d8 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 34 | 0x57d0d8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000135, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000135, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 35 | 0x57d0d8 | (unique, 0x10000000, 8) = ptradd((unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000000, 8) | (unique, 0x1000014d, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 36 | 0x57d0d8 | (unique, 0x1000022d, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000000, 8) | inferred |
| 37 | 0x57d0d8 | (unique, 0x10000235, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000235, 8) | (unique, 0xcb00, 8) | inferred |
| 38 | 0x57d0dc | *((unique, 0x100001fd, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (register, 0x4010, 4) | exact |
| 39 | 0x57d0dc | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 40 | 0x57d0dc | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 41 | 0x57d0dc | (unique, 0x1000015d, 8) = ptradd((unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000015d, 8) | (unique, 0x1000002d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 42 | 0x57d0dc | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 43 | 0x57d0dc | (unique, 0x100001fd, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 44 | 0x57d0dc | (unique, 0x73e00, 8) = ptradd((unique, 0x10000165, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000165, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 45 | 0x57d0e0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 46 | 0x57d0e0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 47 | 0x57d0e0 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 48 | 0x57d0e0 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 49 | 0x57d0e0 | (unique, 0x10000175, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000008d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 50 | 0x57d0e0 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 51 | 0x57d0e0 | (unique, 0x1000018d, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000018d, 8) | (unique, 0x1000009d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 52 | 0x57d0e0 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 53 | 0x57d0e0 | (unique, 0xef00, 8) = ptradd((unique, 0x1000017d, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000017d, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 54 | 0x57d0e0 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000195, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000195, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 55 | 0x57d0e4 | *((unique, 0x1000023d, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x5008, 8) | exact |
| 56 | 0x57d0e4 | *((unique, 0x10000245, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (register, 0x5000, 8) | exact |
| 57 | 0x57d0e4 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 58 | 0x57d0e4 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xcabb34, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xcabb34, 8) | inferred |
| 59 | 0x57d0e4 | (unique, 0x100001a5, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000003d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 60 | 0x57d0e4 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 61 | 0x57d0e4 | (unique, 0x100001bd, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000005d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 62 | 0x57d0e4 | (unique, 0x100001c5, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 63 | 0x57d0e4 | (unique, 0xcb00, 8) = ptradd((unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ad, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 64 | 0x57d0e4 | (unique, 0x10000008, 8) = ptradd((unique, 0x100001c5, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000008, 8) | (unique, 0x100001c5, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 65 | 0x57d0e4 | (unique, 0x1000023d, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000008, 8) | inferred |
| 66 | 0x57d0e4 | (unique, 0x10000245, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000245, 8) | (unique, 0xcb00, 8) | inferred |
| 67 | 0x57d0e8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x57d0b8\n0x57d0d0"]
    BB1["Block 1\n0x57d0d4\n0x57d0e4"]
    BB2["Block 2\n0x57d0e8\n0x57d0e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d0b8 | 0x57d0d0 | 0 | 2 |
| 1 | 0x57d0d4 | 0x57d0e4 | 1 | 1 |
| 2 | 0x57d0e8 | 0x57d0e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x57d0b8\n0x57d0d3"]
    BB1["Block 1\n0x57d0d4\n0x57d0e7"]
    BB2["Block 2\n0x57d0e8\n0x57d0eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57d0b8 | 0x57d0d3 | 7 |
| 1 | 0x57d0d4 | 0x57d0e7 | 5 |
| 2 | 0x57d0e8 | 0x57d0eb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Station | typedef Int8 char |
| parameter | IdentIndex | typedef Int32 sdword |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100001fd, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000023d, 8) |
| global_write | addr: (unique, 0x10000245, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a78` | — | — | INDIRECTION | No | Yes |
| `0x8c8670` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CAERadioTrackManager::AddIdentIndexToHistory | CAERadioTrackManager | DATA | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

