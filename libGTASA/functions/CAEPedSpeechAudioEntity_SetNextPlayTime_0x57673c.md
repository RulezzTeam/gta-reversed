# Function: `SetNextPlayTime`

> **Qualified Name:** `CAEPedSpeechAudioEntity::SetNextPlayTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57673c` |
| **Signature** | `void SetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x57673c` .. `0x57680b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2765
DWARF DIE: 8c2ddc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57673c
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void SetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * TYPE: uint | uint
 * TYPE: UInt32 * | UInt32
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: short | short
 */

/* AEPedSpeechAudioEntity.cpp:2765
   DWARF DIE: 8c2ddc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetNextPlayTime(CAEPedSpeechAudioEntity * this, Int16
   GlobalSpeechContext) */

void __thiscall
CAEPedSpeechAudioEntity::SetNextPlayTime(CAEPedSpeechAudioEntity *this,Int16 GlobalSpeechContext)

{
  short sVar1;
  uint uVar2;
  Int32 IVar3;
  uint uVar4;
  UInt32 *pUVar5;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: Int16 TimeGap@[???]
                       Unresolved local var: Int16 PainContext@[???] */
  if ((ushort)GlobalSpeechContext < 0x168) {
    uVar2 = 0;
    do {
      uVar4 = uVar2;
      sVar1 = *(short *)((long)gSpeechContextLookup[0] +
                        (-((ulong)(uVar4 >> 0xf) & 1) & 0xfffffffffff00000 |
                        ((ulong)uVar4 & 0xffff) << 4));
      if (sVar1 == -1) break;
      uVar2 = uVar4 + 1;
    } while (sVar1 != GlobalSpeechContext);
    if (sVar1 != -1) {
      sVar1 = gSpeechContextLookup[(short)uVar4][6];
      IVar3 = CAEAudioUtility::GetRandomNumberInRange(1,1000);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline Bool8 IsGlobalContextPain(CAEPedSpeechAudioEntity * this, Int16
                       GlobalSpeechContext) */
      if ((ushort)(GlobalSpeechContext - 0x154U) < 0x13) {
        pUVar5 = (UInt32 *)
                 ((long)this->m_NextTimeCanSayPain +
                 ((long)(((ulong)(ushort)GlobalSpeechContext << 0x30) + -0x154000000000000) >> 0x2e)
                 );
      }
      else {
        pUVar5 = gGlobalSpeechContextNextPlayTime + GlobalSpeechContext;
      }
      *pUVar5 = CTimer::m_snTimeInMilliseconds + (int)(short)((short)IVar3 + sVar1);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57673c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100000d3, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x57673c` | **CAST** | `(unique, 0x100000d3, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 2 | `0x57675c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000d5, 2), (const, 0x168, 2)` | Unsigned integer less-than (<) |
| 3 | `0x57675c` | **CBRANCH** | `` | `(ram, 0x5767fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x57675c` | **CAST** | `(unique, 0x100000d5, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 5 | `0x576768` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x57676c` | **COPY** | `(unique, 0x100000c7, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 7 | `0x576770` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x576770` | **MULTIEQUAL** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000cb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x576770` | **COPY** | `(register, 0x4048, 4)` | `(unique, 0x100000cf, 4)` | Direct copy/assignment of a value |
| 10 | `0x576774` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000039, 8), (const, 0x4, 8)` | Left bit shift |
| 11 | `0x576774` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000019, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x576774` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 13 | `0x576774` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 14 | `0x576774` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)` | Bitwise AND |
| 15 | `0x576774` | **INT_OR** | `(register, 0x4060, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 16 | `0x576774` | **INT_RIGHT** | `(unique, 0x10000019, 4)` | `(register, 0x4048, 4), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 17 | `0x576774` | **INT_AND** | `(unique, 0x10000039, 8)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Bitwise AND |
| 18 | `0x576778` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x576778` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x576778` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x576778` | **INT_ADD** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (register, 0x4060, 8)` | Integer addition |
| 22 | `0x576778` | **CAST** | `(unique, 0x100000d7, 8)` | `(unique, 0x10000067, 8)` | Type cast without changing bit representation |
| 23 | `0x576778` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 24 | `0x57677c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 25 | `0x576780` | **CBRANCH** | `` | `(ram, 0x576790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x576784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (register, 0x4008, 2)` | Integer inequality comparison (!=) |
| 27 | `0x576788` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x57678c` | **CBRANCH** | `` | `(ram, 0x576770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x57678c` | **COPY** | `(unique, 0x100000cb, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 30 | `0x576794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a900, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 31 | `0x576798` | **CBRANCH** | `` | `(ram, 0x5767fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x57679c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x57679c` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x5767a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x5767a4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0x980c92, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5767a4` | **PTRADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000004f, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5767a4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5767a4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000af, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5767b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3e8, 4)` | Direct function call |
| 40 | `0x5767b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5767c0` | **INT_ADD** | `(unique, 0x9d00, 2)` | `(unique, 0x10000041, 2), (unique, 0x4a500, 2)` | Integer addition |
| 42 | `0x5767c4` | **INT_SUB** | `(unique, 0x24300, 2)` | `(register, 0x4008, 2), (const, 0x154, 2)` | Integer subtraction |
| 43 | `0x5767d0` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0x100000e7, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x5767d0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(ram, 0xcdc558, 4), (unique, 0x9f00, 4)` | Integer addition |
| 45 | `0x5767d0` | **SUBPIECE** | `(unique, 0x10000041, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x5767d0` | **CAST** | `(unique, 0x100000e7, 2)` | `(unique, 0x9d00, 2)` | Type cast without changing bit representation |
| 47 | `0x5767d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100000e9, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 48 | `0x5767d4` | **CBRANCH** | `` | `(ram, 0x5767ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5767d4` | **CAST** | `(unique, 0x100000e9, 2)` | `(unique, 0x24300, 2)` | Type cast without changing bit representation |
| 50 | `0x5767dc` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4008, 8), (const, 0x30, 4)` | Left bit shift |
| 51 | `0x5767dc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x8800, 8), (const, 0xfeac000000000000, 8)` | Integer addition |
| 52 | `0x5767e0` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x100000eb, 8), (const, 0x2e, 4)` | Signed (arithmetic) right bit shift |
| 53 | `0x5767e0` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 54 | `0x5767e4` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5767e4` | **INT_ADD** | `(unique, 0x100000fb, 8)` | `(unique, 0x100000f3, 8), (unique, 0x8c00, 8)` | Integer addition |
| 56 | `0x5767e4` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 57 | `0x5767e4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000fb, 8)` | Type cast without changing bit representation |
| 58 | `0x5767e8` | **BRANCH** | `` | `(ram, 0x5767f8, 1)` | Unconditional jump to target address |
| 59 | `0x5767f4` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 60 | `0x5767f4` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(const, 0x0, 8), (const, 0xcab058, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5767f4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000005f, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x5767f8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22400, 4)` | Store value to memory address |
| 63 | `0x5767f8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5767f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5767fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x576808` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x576808` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x4048, 4) | ? | — | 50 | 520 | 470 |
| pUVar5 | (unique, 0x22800, 8) | ? | — | 415 | 513 | 98 |
| pUVar5 | (unique, 0x23700, 8) | ? | — | 415 | 529 | 114 |
| pUVar5 | (register, 0x4048, 8) | ? | — | 201 | 415 | 214 |
| uVar2 | (unique, 0x100000c7, 4) | ? | — | 456 | 518 | 62 |
| uVar2 | (unique, 0x100000cb, 4) | ? | — | 456 | 519 | 63 |
| uVar2 | (unique, 0x100000cf, 4) | ? | — | 456 | 520 | 64 |
| IVar3 | (register, 0x4000, 4) | ? | — | 133 | 477 | 344 |
| this | (register, 0x4000, 8) | ? | — | 511 | 511 | 0 |
| GlobalSpeechContext | (register, 0x4008, 2) | ? | — | 90 | 522 | 432 |
| sVar1 | (unique, 0x4a500, 2) | ? | — | 128 | 142 | 14 |
| sVar1 | (unique, 0x4a900, 2) | ? | — | 70 | 111 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEPedSpeechAudioEntity * | 1 |
| GlobalSpeechContext | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar5 | (register, 0x4048, 8) | 0x5767f8 | STORE@0x5767f8 |
| uVar2 | (unique, 0x100000cf, 4) | 0x576770 | COPY@0x576770 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 147 | Edges: 146

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57673c | — |
| block_1 | BlockNode | B1 | 0x576760 | — |
| block_2 | BlockNode | B2 | 0x576770 | — |
| block_3 | BlockNode | B3 | 0x576784 | — |
| block_4 | BlockNode | B4 | 0x576790 | — |
| block_5 | BlockNode | B5 | 0x57679c | — |
| block_6 | BlockNode | B6 | 0x5767ec | — |
| block_7 | BlockNode | B7 | 0x5767d8 | — |
| block_8 | BlockNode | B8 | 0x5767f8 | — |
| block_9 | BlockNode | B9 | 0x5767fc | — |
| stmt_0 | StmtNode | assignment | 0x57673c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x100000d3, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x57673c | 1 |
| expr_3 | ExprNode | (unique, 0x100000d3, 2) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x57675c | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000d5, 2), (const, 0x168, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x57675c | 3 |
| expr_7 | ExprNode | None (ram, 0x5767fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57675c | 4 |
| expr_9 | ExprNode | (unique, 0x100000d5, 2) (register, 0x4008, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x576768 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x57676c | 6 |
| expr_13 | ExprNode | (unique, 0x100000c7, 4) (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x576770 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x576770 | 8 |
| expr_17 | ExprNode | (unique, 0x100000cf, 4) (unique, 0x100000c7, 4), (unique, 0x100000cb, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x576770 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 4) (unique, 0x100000cf, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x576774 | 10 |
| expr_21 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000039, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x576774 | 11 |
| expr_23 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000019, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x576774 | 12 |
| expr_25 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x576774 | 13 |
| expr_27 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x576774 | 14 |
| expr_29 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x576774 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x576774 | 16 |
| expr_33 | ExprNode | (unique, 0x10000019, 4) (register, 0x4048, 4), (const, 0xf, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x576774 | 17 |
| expr_35 | ExprNode | (unique, 0x10000039, 8) (register, 0x4050, 8), (const, 0xffff, 8) | — | — |
| stmt_36 | StmtNode | load | 0x576778 | 18 |
| expr_37 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x576778 | 19 |
| expr_39 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x980c92, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x576778 | 20 |
| expr_41 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x576778 | 21 |
| expr_43 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (register, 0x4060, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x576778 | 22 |
| expr_45 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x10000067, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x576778 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000df, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x57677c | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x576780 | 25 |
| expr_51 | ExprNode | None (ram, 0x576790, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x576784 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (register, 0x4008, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x576788 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x57678c | 28 |
| expr_57 | ExprNode | None (ram, 0x576770, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x57678c | 29 |
| expr_59 | ExprNode | (unique, 0x100000cb, 4) (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x576794 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a900, 2), (const, 0xffff, 2) | — | — |
| stmt_62 | StmtNode | branch | 0x576798 | 31 |
| expr_63 | ExprNode | None (ram, 0x5767fc, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x57679c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (unique, 0x7c400, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x57679c | 33 |
| expr_67 | ExprNode | (unique, 0x7c400, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x5767a4 | 34 |
| expr_69 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5767a4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0x980c92, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5767a4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000004f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_74 | StmtNode | assignment | 0x5767a4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000af, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5767a4 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000af, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_78 | StmtNode | call | 0x5767b0 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3e8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5767b0 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x85, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5767c0 | 41 |
| expr_83 | ExprNode | (unique, 0x9d00, 2) (unique, 0x10000041, 2), (unique, 0x4a500, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x5767c4 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 2) (register, 0x4008, 2), (const, 0x154, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x5767d0 | 43 |
| expr_87 | ExprNode | (unique, 0x9f00, 4) (unique, 0x100000e7, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x5767d0 | 44 |
| expr_89 | ExprNode | (unique, 0x22400, 4) (ram, 0xcdc558, 4), (unique, 0x9f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5767d0 | 45 |
| expr_91 | ExprNode | (unique, 0x10000041, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5767d0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e7, 2) (unique, 0x9d00, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x5767d4 | 47 |
| expr_95 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100000e9, 2), (const, 0x13, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x5767d4 | 48 |
| expr_97 | ExprNode | None (ram, 0x5767ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5767d4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e9, 2) (unique, 0x24300, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x5767dc | 50 |
| expr_101 | ExprNode | (unique, 0x8800, 8) (register, 0x4008, 8), (const, 0x30, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5767dc | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (unique, 0x8800, 8), (const, 0xfeac000000000000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5767e0 | 52 |
| expr_105 | ExprNode | (unique, 0x8c00, 8) (unique, 0x100000eb, 8), (const, 0x2e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5767e0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x24100, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5767e4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0xe0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5767e4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x100000f3, 8), (unique, 0x8c00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5767e4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5767e4 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fb, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x5767e8 | 58 |
| expr_117 | ExprNode | None (ram, 0x5767f8, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5767f4 | 59 |
| expr_119 | ExprNode | (unique, 0xb500, 8) (register, 0x4008, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x5767f4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000005f, 8) (const, 0x0, 8), (const, 0xcab058, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5767f4 | 61 |
| expr_123 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000005f, 8), (unique, 0xb500, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | store | 0x5767f8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5767f8 | 63 |
| expr_127 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x22800, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5767f8 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5767fc | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | return | 0x576808 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x576808 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57673c | (register, 0x4008, 8) = int_zext((unique, 0x100000d3, 2)) | (register, 0x4008, 8) | (unique, 0x100000d3, 2) | inferred |
| 1 | 0x57673c | (unique, 0x100000d3, 2) = cast((register, 0x4008, 2)) | (unique, 0x100000d3, 2) | (register, 0x4008, 2) | inferred |
| 2 | 0x57675c | (unique, 0x1d00, 1) = int_less((unique, 0x100000d5, 2), (const, 0x168, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000d5, 2), (const, 0x168, 2) | inferred |
| 3 | 0x57675c | if ((unique, 0x1d00, 1)) goto (ram, 0x5767fc, 1) |  | (ram, 0x5767fc, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x57675c | (unique, 0x100000d5, 2) = cast((register, 0x4008, 2)) | (unique, 0x100000d5, 2) | (register, 0x4008, 2) | inferred |
| 5 | 0x576768 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x57676c | (unique, 0x100000c7, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000c7, 4) | (register, 0x4048, 4) | inferred |
| 7 | 0x576770 | (register, 0x4050, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4050, 8) | (register, 0x4048, 4) | inferred |
| 8 | 0x576770 | (unique, 0x100000cf, 4) = phi((unique, 0x100000c7, 4), (unique, 0x100000cb, 4)) | (unique, 0x100000cf, 4) | (unique, 0x100000c7, 4), (unique, 0x100000cb, 4) | inferred |
| 9 | 0x576770 | (register, 0x4048, 4) = copy((unique, 0x100000cf, 4)) | (register, 0x4048, 4) | (unique, 0x100000cf, 4) | inferred |
| 10 | 0x576774 | (unique, 0x67500, 8) = int_left((unique, 0x10000039, 8), (const, 0x4, 8)) | (unique, 0x67500, 8) | (unique, 0x10000039, 8), (const, 0x4, 8) | inferred |
| 11 | 0x576774 | (unique, 0x67600, 8) = int_zext((unique, 0x10000019, 4)) | (unique, 0x67600, 8) | (unique, 0x10000019, 4) | inferred |
| 12 | 0x576774 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 13 | 0x576774 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 14 | 0x576774 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffff00000, 8) | inferred |
| 15 | 0x576774 | (register, 0x4060, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4060, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 16 | 0x576774 | (unique, 0x10000019, 4) = int_right((register, 0x4048, 4), (const, 0xf, 8)) | (unique, 0x10000019, 4) | (register, 0x4048, 4), (const, 0xf, 8) | inferred |
| 17 | 0x576774 | (unique, 0x10000039, 8) = int_and((register, 0x4050, 8), (const, 0xffff, 8)) | (unique, 0x10000039, 8) | (register, 0x4050, 8), (const, 0xffff, 8) | inferred |
| 18 | 0x576778 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x576778 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 20 | 0x576778 | (unique, 0x10000067, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 21 | 0x576778 | (unique, 0x100000df, 8) = (unique, 0x100000d7, 8) + (register, 0x4060, 8) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (register, 0x4060, 8) | exact |
| 22 | 0x576778 | (unique, 0x100000d7, 8) = cast((unique, 0x10000067, 8)) | (unique, 0x100000d7, 8) | (unique, 0x10000067, 8) | inferred |
| 23 | 0x576778 | (unique, 0xe300, 8) = cast((unique, 0x100000df, 8)) | (unique, 0xe300, 8) | (unique, 0x100000df, 8) | inferred |
| 24 | 0x57677c | (register, 0x108, 1) = int_equal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 25 | 0x576780 | if ((register, 0x108, 1)) goto (ram, 0x576790, 1) |  | (ram, 0x576790, 1), (register, 0x108, 1) | inferred |
| 26 | 0x576784 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (register, 0x4008, 2) | inferred |
| 27 | 0x576788 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 28 | 0x57678c | if ((register, 0x108, 1)) goto (ram, 0x576770, 1) |  | (ram, 0x576770, 1), (register, 0x108, 1) | inferred |
| 29 | 0x57678c | (unique, 0x100000cb, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000cb, 4) | (unique, 0x22f00, 4) | inferred |
| 30 | 0x576794 | (register, 0x108, 1) = int_notequal((unique, 0x4a900, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a900, 2), (const, 0xffff, 2) | inferred |
| 31 | 0x576798 | if ((register, 0x108, 1)) goto (ram, 0x5767fc, 1) |  | (ram, 0x5767fc, 1), (register, 0x108, 1) | inferred |
| 32 | 0x57679c | (register, 0x4048, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4048, 8) | (unique, 0x7c400, 2) | inferred |
| 33 | 0x57679c | (unique, 0x7c400, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 34 | 0x5767a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x5767a4 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0x980c92, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0x980c92, 8) | inferred |
| 36 | 0x5767a4 | (unique, 0x100000a7, 8) = ptradd((unique, 0x1000004f, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000004f, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 37 | 0x5767a4 | (unique, 0x100000af, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5767a4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000af, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000af, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 39 | 0x5767b0 | (register, 0x4000, 4) = (ram, 0x31a230, 8)((const, 0x1, 4), (const, 0x3e8, 4)) | (register, 0x4000, 4) | (ram, 0x31a230, 8), (const, 0x1, 4), (const, 0x3e8, 4) | inferred |
| 40 | 0x5767b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x85, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x85, 4) | inferred |
| 41 | 0x5767c0 | (unique, 0x9d00, 2) = (unique, 0x10000041, 2) + (unique, 0x4a500, 2) | (unique, 0x9d00, 2) | (unique, 0x10000041, 2), (unique, 0x4a500, 2) | exact |
| 42 | 0x5767c4 | (unique, 0x24300, 2) = (register, 0x4008, 2) - (const, 0x154, 2) | (unique, 0x24300, 2) | (register, 0x4008, 2), (const, 0x154, 2) | exact |
| 43 | 0x5767d0 | (unique, 0x9f00, 4) = int_sext((unique, 0x100000e7, 2)) | (unique, 0x9f00, 4) | (unique, 0x100000e7, 2) | inferred |
| 44 | 0x5767d0 | (unique, 0x22400, 4) = (ram, 0xcdc558, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (ram, 0xcdc558, 4), (unique, 0x9f00, 4) | exact |
| 45 | 0x5767d0 | (unique, 0x10000041, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000041, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x5767d0 | (unique, 0x100000e7, 2) = cast((unique, 0x9d00, 2)) | (unique, 0x100000e7, 2) | (unique, 0x9d00, 2) | inferred |
| 47 | 0x5767d4 | (unique, 0x1d00, 1) = int_less((unique, 0x100000e9, 2), (const, 0x13, 2)) | (unique, 0x1d00, 1) | (unique, 0x100000e9, 2), (const, 0x13, 2) | inferred |
| 48 | 0x5767d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5767ec, 1) |  | (ram, 0x5767ec, 1), (unique, 0x1d00, 1) | inferred |
| 49 | 0x5767d4 | (unique, 0x100000e9, 2) = cast((unique, 0x24300, 2)) | (unique, 0x100000e9, 2) | (unique, 0x24300, 2) | inferred |
| 50 | 0x5767dc | (unique, 0x8800, 8) = int_left((register, 0x4008, 8), (const, 0x30, 4)) | (unique, 0x8800, 8) | (register, 0x4008, 8), (const, 0x30, 4) | inferred |
| 51 | 0x5767dc | (unique, 0x24100, 8) = (unique, 0x8800, 8) + (const, 0xfeac000000000000, 8) | (unique, 0x24100, 8) | (unique, 0x8800, 8), (const, 0xfeac000000000000, 8) | exact |
| 52 | 0x5767e0 | (unique, 0x8c00, 8) = int_sright((unique, 0x100000eb, 8), (const, 0x2e, 4)) | (unique, 0x8c00, 8) | (unique, 0x100000eb, 8), (const, 0x2e, 4) | inferred |
| 53 | 0x5767e0 | (unique, 0x100000eb, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000eb, 8) | (unique, 0x24100, 8) | inferred |
| 54 | 0x5767e4 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0xe0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0xe0, 8) | inferred |
| 55 | 0x5767e4 | (unique, 0x100000fb, 8) = (unique, 0x100000f3, 8) + (unique, 0x8c00, 8) | (unique, 0x100000fb, 8) | (unique, 0x100000f3, 8), (unique, 0x8c00, 8) | exact |
| 56 | 0x5767e4 | (unique, 0x100000f3, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x100000f3, 8) | (unique, 0x1000008f, 8) | inferred |
| 57 | 0x5767e4 | (unique, 0x23700, 8) = cast((unique, 0x100000fb, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fb, 8) | inferred |
| 58 | 0x5767e8 | branch((ram, 0x5767f8, 1)) |  | (ram, 0x5767f8, 1) | inferred |
| 59 | 0x5767f4 | (unique, 0xb500, 8) = int_sext((register, 0x4008, 2)) | (unique, 0xb500, 8) | (register, 0x4008, 2) | inferred |
| 60 | 0x5767f4 | (unique, 0x1000005f, 8) = ptrsub((const, 0x0, 8), (const, 0xcab058, 8)) | (unique, 0x1000005f, 8) | (const, 0x0, 8), (const, 0xcab058, 8) | inferred |
| 61 | 0x5767f4 | (unique, 0x22800, 8) = ptradd((unique, 0x1000005f, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x1000005f, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 62 | 0x5767f8 | *((register, 0x4048, 8)) = (unique, 0x22400, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x22400, 4) | exact |
| 63 | 0x5767f8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x22800, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x22800, 8) | inferred |
| 64 | 0x5767f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 65 | 0x5767fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 66 | 0x576808 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x576808 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x57673c\n0x57675c"]
    BB1["Block 1\n0x576760\n0x57676c"]
    BB2["Block 2\n0x576770\n0x576780"]
    BB3["Block 3\n0x576784\n0x57678c"]
    BB4["Block 4\n0x576790\n0x576798"]
    BB5["Block 5\n0x57679c\n0x5767d4"]
    BB6["Block 6\n0x5767ec\n0x5767f4"]
    BB7["Block 7\n0x5767d8\n0x5767e8"]
    BB8["Block 8\n0x5767f8\n0x5767f8"]
    BB9["Block 9\n0x5767fc\n0x576808"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57673c | 0x57675c | 0 | 2 |
| 1 | 0x576760 | 0x57676c | 1 | 1 |
| 2 | 0x576770 | 0x576780 | 2 | 2 |
| 3 | 0x576784 | 0x57678c | 1 | 2 |
| 4 | 0x576790 | 0x576798 | 2 | 2 |
| 5 | 0x57679c | 0x5767d4 | 1 | 2 |
| 6 | 0x5767ec | 0x5767f4 | 1 | 1 |
| 7 | 0x5767d8 | 0x5767e8 | 1 | 1 |
| 8 | 0x5767f8 | 0x5767f8 | 2 | 1 |
| 9 | 0x5767fc | 0x576808 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x57673c\n0x57675f"]
    BB1["Block 1\n0x576760\n0x57676f"]
    BB2["Block 2\n0x576770\n0x576783"]
    BB3["Block 3\n0x576784\n0x57678f"]
    BB4["Block 4\n0x576790\n0x57679b"]
    BB5["Block 5\n0x57679c\n0x5767d7"]
    BB6["Block 6\n0x5767d8\n0x5767eb"]
    BB7["Block 7\n0x5767ec\n0x5767f7"]
    BB8["Block 8\n0x5767f8\n0x5767fb"]
    BB9["Block 9\n0x5767fc\n0x57680b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57673c | 0x57675f | 9 |
| 1 | 0x576760 | 0x57676f | 4 |
| 2 | 0x576770 | 0x576783 | 5 |
| 3 | 0x576784 | 0x57678f | 3 |
| 4 | 0x576790 | 0x57679b | 3 |
| 5 | 0x57679c | 0x5767d7 | 15 |
| 6 | 0x5767d8 | 0x5767eb | 5 |
| 7 | 0x5767ec | 0x5767f7 | 3 |
| 8 | 0x5767f8 | 0x5767fb | 1 |
| 9 | 0x5767fc | 0x57680b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEPedSpeechAudioEntity * |
| parameter | GlobalSpeechContext | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a230, 8) |
| global_write | addr: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetNextPlayTime["SetNextPlayTime"]
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    SetNextPlayTime -->|"call"| GetRandomNumberInRange_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x5767b0` | No | Yes | GetRandomNumberInRange |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8767b8` | — | — | INDIRECTION | No | Yes |
| `0x8c7be0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEPedSpeechAudioEntity::SetNextPlayTime | CAEPedSpeechAudioEntity | WRITE | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
