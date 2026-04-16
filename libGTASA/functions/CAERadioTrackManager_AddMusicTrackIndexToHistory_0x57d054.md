# Function: `AddMusicTrackIndexToHistory`

> **Qualified Name:** `CAERadioTrackManager::AddMusicTrackIndexToHistory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d054` |
| **Signature** | `void AddMusicTrackIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int8 MusicTrackIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x57d054` .. `0x57d0b7` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:3284
DWARF DIE: 8e0b0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddMusicTrackIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int8 MusicTrackIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57d054
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void AddMusicTrackIndexToHistory(CAERadioTrackManager * this, Int8 Station, Int8 MusicTrackIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 * TYPE: char | char
 */

/* AERadioTrackManager.cpp:3284
   DWARF DIE: 8e0b0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddMusicTrackIndexToHistory(CAERadioTrackManager * this, Int8
   Station, Int8 MusicTrackIndex) */

void __thiscall
CAERadioTrackManager::AddMusicTrackIndexToHistory
          (CAERadioTrackManager *this,Int8 Station,Int8 MusicTrackIndex)

{
  char cVar1;
  Int8 IVar2;
  Int8 IVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (-1 < MusicTrackIndex) {
    cVar1 = m_nMusicTrackIndexHistory[Station][0];
    if (cVar1 != MusicTrackIndex) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
      uVar5 = *(undefined8 *)(m_nMusicTrackIndexHistory[Station] + 0xb);
      uVar4 = *(undefined8 *)(m_nMusicTrackIndexHistory[Station] + 3);
      IVar2 = m_nMusicTrackIndexHistory[Station][2];
      IVar3 = m_nMusicTrackIndexHistory[Station][1];
      m_nMusicTrackIndexHistory[Station][1] = cVar1;
      *(undefined8 *)(m_nMusicTrackIndexHistory[Station] + 0xc) = uVar5;
      *(undefined8 *)(m_nMusicTrackIndexHistory[Station] + 4) = uVar4;
      m_nMusicTrackIndexHistory[Station][3] = IVar2;
      m_nMusicTrackIndexHistory[Station][2] = IVar3;
      m_nMusicTrackIndexHistory[Station][0] = MusicTrackIndex;
      this->m_nTracksSinceLastAdvertOrDJList[Station] =
           this->m_nTracksSinceLastAdvertOrDJList[Station] + '\x01';
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57d058` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (register, 0x4010, 1)` | Signed integer less-than (<) |
| 1 | `0x57d058` | **CBRANCH** | `` | `(ram, 0x57d0b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 4 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 5 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 7 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 8 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 10 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 11 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 12 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x57d064` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4008, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x57d06c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x57d06c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x57d070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 17 | `0x57d070` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x57d074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (register, 0x4010, 1)` | Integer inequality comparison (!=) |
| 19 | `0x57d078` | **CBRANCH** | `` | `(ram, 0x57d0b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x57d084` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 21 | `0x57d084` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 22 | `0x57d084` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x57d084` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x57d084` | **PTRADD** | `(unique, 0x10000142, 8)` | `(unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x57d084` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x57d084` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014a, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x57d084` | **PTRADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x57d084` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x57d084` | **PTRADD** | `(unique, 0x10000000, 8)` | `(unique, 0x10000162, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x57d084` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 31 | `0x57d084` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 32 | `0x57d088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x57d088` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x57d088` | **PTRADD** | `(unique, 0x10000172, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x57d088` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x57d088` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017a, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x57d08c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x57d08c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x57d08c` | **PTRADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x57d08c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x57d08c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x57d090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 43 | `0x57d090` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x57d090` | **PTRADD** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x57d090` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x57d090` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x57d094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 48 | `0x57d094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (register, 0x5000, 8)` | Store value to memory address |
| 49 | `0x57d094` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x57d094` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x57d094` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x57d094` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x57d094` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x57d094` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x57d094` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x57d094` | **PTRADD** | `(unique, 0x10000008, 8)` | `(unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x57d094` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 58 | `0x57d094` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 59 | `0x57d098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 60 | `0x57d098` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x57d098` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x57d098` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x57d098` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f2, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x57d09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 65 | `0x57d09c` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x57d09c` | **PTRADD** | `(unique, 0x10000202, 8)` | `(unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x57d09c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x57d09c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x57d0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x4010, 1)` | Store value to memory address |
| 70 | `0x57d0a0` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x57d0a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x57d0a8` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x57d0a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000011a, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x57d0ac` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 75 | `0x57d0b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 76 | `0x57d0b0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x57d0b0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x57d0b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x5000, 8) | ? | — | 85 | 88 | 3 |
| uVar5 | (register, 0x5008, 8) | ? | — | 84 | 87 | 3 |
| IVar2 | (unique, 0x4a100, 1) | ? | — | 41 | 53 | 12 |
| Station | (register, 0x4008, 1) | ? | — | 248 | 259 | 11 |
| IVar3 | (unique, 0x4a100, 1) | ? | — | 44 | 56 | 12 |
| this | (register, 0x4000, 8) | ? | — | 214 | 217 | 3 |
| MusicTrackIndex | (register, 0x4010, 1) | ? | — | 5 | 59 | 54 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 17 | 48 | 31 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Station | typedef Int8 char | 1 |
| this | CAERadioTrackManager * | 1 |
| MusicTrackIndex | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 28

## Decompiler AST

Nodes: 163 | Edges: 162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57d054 | — |
| block_1 | BlockNode | B1 | 0x57d05c | — |
| block_2 | BlockNode | B2 | 0x57d07c | — |
| block_3 | BlockNode | B3 | 0x57d0b4 | — |
| stmt_0 | StmtNode | assignment | 0x57d058 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x57d058 | 1 |
| expr_3 | ExprNode | None (ram, 0x57d0b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57d064 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x57d064 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57d064 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x57d064 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x57d064 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x57d064 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57d064 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x57d064 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x57d064 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x57d064 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x57d064 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x57d064 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x57d06c | 14 |
| expr_29 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x57d06c | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x1000001a, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_32 | StmtNode | load | 0x57d070 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x57d070 | 17 |
| expr_35 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x57d074 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (register, 0x4010, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x57d078 | 19 |
| expr_39 | ExprNode | None (ram, 0x57d0b4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x57d084 | 20 |
| expr_41 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_42 | StmtNode | load | 0x57d084 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x57d084 | 22 |
| expr_45 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x57d084 | 23 |
| expr_47 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57d084 | 24 |
| expr_49 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000062, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_50 | StmtNode | assignment | 0x57d084 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x57d084 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014a, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57d084 | 27 |
| expr_55 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000092, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_56 | StmtNode | assignment | 0x57d084 | 28 |
| expr_57 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x57d084 | 29 |
| expr_59 | ExprNode | (unique, 0x10000000, 8) (unique, 0x10000162, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_60 | StmtNode | assignment | 0x57d084 | 30 |
| expr_61 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x57d084 | 31 |
| expr_63 | ExprNode | (unique, 0x10000232, 8) (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x57d088 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x57d088 | 33 |
| expr_67 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x57d088 | 34 |
| expr_69 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x57d088 | 35 |
| expr_71 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x57d088 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017a, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x57d08c | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x57d08c | 38 |
| expr_77 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57d08c | 39 |
| expr_79 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000022, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x57d08c | 40 |
| expr_81 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x57d08c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x57d090 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x57d090 | 43 |
| expr_87 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x57d090 | 44 |
| expr_89 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000032, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x57d090 | 45 |
| expr_91 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x57d090 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | store | 0x57d094 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (register, 0x5008, 8) | — | — |
| stmt_96 | StmtNode | store | 0x57d094 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (register, 0x5000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x57d094 | 49 |
| expr_99 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x57d094 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x57d094 | 51 |
| expr_103 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000082, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_104 | StmtNode | assignment | 0x57d094 | 52 |
| expr_105 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x57d094 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c2, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x57d094 | 54 |
| expr_109 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100000a2, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x57d094 | 55 |
| expr_111 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57d094 | 56 |
| expr_113 | ExprNode | (unique, 0x10000008, 8) (unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x57d094 | 57 |
| expr_115 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x57d094 | 58 |
| expr_117 | ExprNode | (unique, 0x10000242, 8) (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | store | 0x57d098 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x57d098 | 60 |
| expr_121 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x57d098 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000072, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x57d098 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x57d098 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f2, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x57d09c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x57d09c | 65 |
| expr_131 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xcaba1c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x57d09c | 66 |
| expr_133 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000052, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_134 | StmtNode | assignment | 0x57d09c | 67 |
| expr_135 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x57d09c | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | store | 0x57d0a0 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x4010, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x57d0a0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000222, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | load | 0x57d0a8 | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x57d0a8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x57d0a8 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000011a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x57d0ac | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | store | 0x57d0b0 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x57d0b0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x57d0b0 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_156 | StmtNode | return | 0x57d0b4 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57d058 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (register, 0x4010, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x57d058 | if ((unique, 0x30c00, 1)) goto (ram, 0x57d0b4, 1) |  | (ram, 0x57d0b4, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 3 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 4 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 5 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 6 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 7 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 8 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 9 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 10 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 11 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 12 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 13 | 0x57d064 | (register, 0x4040, 8) = int_sext((register, 0x4008, 1)) | (register, 0x4040, 8) | (register, 0x4008, 1) | inferred |
| 14 | 0x57d06c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 15 | 0x57d06c | (register, 0x4048, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (register, 0x4048, 8) | (unique, 0x1000001a, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 16 | 0x57d070 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 17 | 0x57d070 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x57d074 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (register, 0x4010, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (register, 0x4010, 1) | inferred |
| 19 | 0x57d078 | if ((register, 0x108, 1)) goto (ram, 0x57d0b4, 1) |  | (ram, 0x57d0b4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x57d084 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 21 | 0x57d084 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 22 | 0x57d084 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 23 | 0x57d084 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 24 | 0x57d084 | (unique, 0x10000142, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000142, 8) | (unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 25 | 0x57d084 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 26 | 0x57d084 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000014a, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014a, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 27 | 0x57d084 | (unique, 0x1000015a, 8) = ptradd((unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000092, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 28 | 0x57d084 | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x57d084 | (unique, 0x10000000, 8) = ptradd((unique, 0x10000162, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000000, 8) | (unique, 0x10000162, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 30 | 0x57d084 | (unique, 0x1000022a, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000000, 8) | inferred |
| 31 | 0x57d084 | (unique, 0x10000232, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000232, 8) | (unique, 0xcb00, 8) | inferred |
| 32 | 0x57d088 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x57d088 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 34 | 0x57d088 | (unique, 0x10000172, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 35 | 0x57d088 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 36 | 0x57d088 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000017a, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017a, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 37 | 0x57d08c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x57d08c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 39 | 0x57d08c | (unique, 0x1000018a, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000022, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 40 | 0x57d08c | (unique, 0x10000192, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x57d08c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000192, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 42 | 0x57d090 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 43 | 0x57d090 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 44 | 0x57d090 | (unique, 0x100001a2, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000032, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 45 | 0x57d090 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 46 | 0x57d090 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 47 | 0x57d094 | *((unique, 0x1000023a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (register, 0x5008, 8) | exact |
| 48 | 0x57d094 | *((unique, 0x10000242, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (register, 0x5000, 8) | exact |
| 49 | 0x57d094 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 50 | 0x57d094 | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 51 | 0x57d094 | (unique, 0x100001ba, 8) = ptradd((unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000082, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 52 | 0x57d094 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 53 | 0x57d094 | (unique, 0xcb00, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c2, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 54 | 0x57d094 | (unique, 0x100001d2, 8) = ptradd((unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100000a2, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 55 | 0x57d094 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 56 | 0x57d094 | (unique, 0x10000008, 8) = ptradd((unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x10000008, 8) | (unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 57 | 0x57d094 | (unique, 0x1000023a, 8) = cast((unique, 0x10000008, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000008, 8) | inferred |
| 58 | 0x57d094 | (unique, 0x10000242, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000242, 8) | (unique, 0xcb00, 8) | inferred |
| 59 | 0x57d098 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 60 | 0x57d098 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 61 | 0x57d098 | (unique, 0x100001ea, 8) = ptradd((unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000072, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 62 | 0x57d098 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 63 | 0x57d098 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001f2, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f2, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 64 | 0x57d09c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 65 | 0x57d09c | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xcaba1c, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xcaba1c, 8) | inferred |
| 66 | 0x57d09c | (unique, 0x10000202, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 67 | 0x57d09c | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 68 | 0x57d09c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 69 | 0x57d0a0 | *((unique, 0x10000222, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0x10000222, 8), (register, 0x4010, 1) | exact |
| 70 | 0x57d0a0 | (unique, 0x10000222, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 71 | 0x57d0a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x57d0a8 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x57d0a8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000011a, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000011a, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 74 | 0x57d0ac | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 75 | 0x57d0b0 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 76 | 0x57d0b0 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 77 | 0x57d0b0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000132, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 78 | 0x57d0b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x57d054\n0x57d058"]
    BB1["Block 1\n0x57d05c\n0x57d078"]
    BB2["Block 2\n0x57d07c\n0x57d0b0"]
    BB3["Block 3\n0x57d0b4\n0x57d0b4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d054 | 0x57d058 | 0 | 2 |
| 1 | 0x57d05c | 0x57d078 | 1 | 2 |
| 2 | 0x57d07c | 0x57d0b0 | 1 | 1 |
| 3 | 0x57d0b4 | 0x57d0b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x57d054\n0x57d05b"]
    BB1["Block 1\n0x57d05c\n0x57d07b"]
    BB2["Block 2\n0x57d07c\n0x57d0b3"]
    BB3["Block 3\n0x57d0b4\n0x57d0b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57d054 | 0x57d05b | 2 |
| 1 | 0x57d05c | 0x57d07b | 8 |
| 2 | 0x57d07c | 0x57d0b3 | 14 |
| 3 | 0x57d0b4 | 0x57d0b7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Station | typedef Int8 char |
| parameter | this | CAERadioTrackManager * |
| parameter | MusicTrackIndex | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000023a, 8) |
| global_write | addr: (unique, 0x10000242, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000222, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddMusicTrackIndexToHistory["AddMusicTrackIndexToHistory"]
    ChooseTracksForStation_caller["ChooseTracksForStation"]
    ChooseTracksForStation_caller --> AddMusicTrackIndexToHistory
    Service_caller["Service"]
    Service_caller --> AddMusicTrackIndexToHistory
    TrackRadioStation_caller["TrackRadioStation"]
    TrackRadioStation_caller --> AddMusicTrackIndexToHistory
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseTracksForStation` | `CAERadioTrackManager` | `0x57e638` |
| `Service` | `CAERadioTrackManager` | `0x57b340` |
| `TrackRadioStation` | `CAERadioTrackManager` | `0x57defc` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a70` | — | — | INDIRECTION | No | Yes |
| `0x8c8658` | — | — | DATA | No | Yes |
| `0x57e4f4` | CAERadioTrackManager::TrackRadioStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57e91c` | CAERadioTrackManager::ChooseTracksForStation | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b6c0` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b70c` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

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

