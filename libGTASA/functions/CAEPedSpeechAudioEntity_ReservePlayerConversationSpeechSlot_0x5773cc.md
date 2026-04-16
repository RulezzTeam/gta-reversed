# Function: `ReservePlayerConversationSpeechSlot`

> **Qualified Name:** `CAEPedSpeechAudioEntity::ReservePlayerConversationSpeechSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5773cc` |
| **Signature** | `Bool8 ReservePlayerConversationSpeechSlot(void)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x5773cc` .. `0x57744b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:724
DWARF DIE: 8c358f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5773cc
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Bool8 ReservePlayerConversationSpeechSlot(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 */

/* AEPedSpeechAudioEntity.cpp:724
   DWARF DIE: 8c358f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Bool8 CAEPedSpeechAudioEntity::ReservePlayerConversationSpeechSlot(void)

{
  uint uVar1;
  
                    /* Unresolved local var: Int16 FreeSlot@[???]
                       Unresolved local var: int16 i@[???]
                       Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
  uVar1 = (uint)(ushort)s_PedSpeechSlots[0].m_InUse;
  if (s_PedSpeechSlots[0].m_InUse != 0) {
    if (s_PedSpeechSlots[1].m_InUse == 0) {
      uVar1 = 1;
    }
    else if (s_PedSpeechSlots[2].m_InUse == 0) {
      uVar1 = 2;
    }
    else if (s_PedSpeechSlots[3].m_InUse == 0) {
      uVar1 = 3;
    }
    else {
      if (s_PedSpeechSlots[4].m_InUse != 0) {
        return '\0';
      }
      uVar1 = 4;
    }
  }
                    /* Begin: inline void SetReservedForPlayerConversation(CAEPedSpeechSlot * this,
                       Bool8 c) */
                    /* Begin: inline void SetInUse(CAEPedSpeechSlot * this, Int16 iu) */
  s_PedSpeechSlots[uVar1].m_ReservedForPlayerConversation = '\x01';
  s_PedSpeechSlots[uVar1].m_InUse = 4;
  s_pConversationPedSlot1 = (Int16)uVar1;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5773d4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000042, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5773d4` | **CAST** | `(unique, 0x10000042, 2)` | `(ram, 0xcab850, 2)` | Type cast without changing bit representation |
| 2 | `0x5773d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab850, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x5773d8` | **CBRANCH** | `` | `(ram, 0x577420, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5773e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab878, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 5 | `0x5773e0` | **CBRANCH** | `` | `(ram, 0x577404, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5773e8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab8a0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 7 | `0x5773e8` | **CBRANCH** | `` | `(ram, 0x57740c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5773f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab8c8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 9 | `0x5773f0` | **CBRANCH** | `` | `(ram, 0x577414, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5773f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab8f0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x5773f8` | **CBRANCH** | `` | `(ram, 0x57741c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x577400` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 13 | `0x577400` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x577400` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 15 | `0x577400` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 16 | `0x577400` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 17 | `0x577400` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 18 | `0x577400` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 19 | `0x577400` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 20 | `0x577404` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x577408` | **BRANCH** | `` | `(ram, 0x577420, 1)` | Unconditional jump to target address |
| 22 | `0x57740c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 23 | `0x577410` | **BRANCH** | `` | `(ram, 0x577420, 1)` | Unconditional jump to target address |
| 24 | `0x577414` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 25 | `0x577418` | **BRANCH** | `` | `(ram, 0x577420, 1)` | Unconditional jump to target address |
| 26 | `0x57741c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 27 | `0x577420` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x577428` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x577428` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x577438` | **PTRSUB** | `(unique, 0x10000002, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x577438` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000002, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x57743c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 33 | `0x57743c` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x57743c` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x57743c` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x57743c` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x57743c` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x57743c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x57743c` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x1000000a, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x57743c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002a, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x577440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x4, 2)` | Store value to memory address |
| 42 | `0x577440` | **INDIRECT** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x577440` | **INDIRECT** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x577440` | **INDIRECT** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x577440` | **INDIRECT** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x577440` | **INDIRECT** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x577440` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x577444` | **COPY** | `(ram, 0xcab958, 2)` | `(unique, 0x74a00, 2)` | Direct copy/assignment of a value |
| 49 | `0x577444` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x577448` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 51 | `0x577448` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 52 | `0x577448` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 53 | `0x577448` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 54 | `0x577448` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 55 | `0x577448` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 56 | `0x577448` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 57 | `0x577448` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4048, 4) | ? | — | 71 | 134 | 63 |
| uVar1 | (register, 0x4048, 4) | ? | — | 5 | 89 | 84 |
| uVar1 | (register, 0x4048, 4) | ? | — | 89 | 92 | 3 |
| uVar1 | (register, 0x4048, 4) | ? | — | 88 | 89 | 1 |
| uVar1 | (register, 0x4048, 4) | ? | — | 89 | 91 | 2 |
| uVar1 | (register, 0x4048, 4) | ? | — | 89 | 90 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4048, 4) | 0x577420 | INT_ZEXT@0x577428, INT_ZEXT@0x577428, SUBPIECE@0x577444 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5773cc | — |
| block_1 | BlockNode | B1 | 0x5773dc | — |
| block_2 | BlockNode | B2 | 0x577404 | — |
| block_3 | BlockNode | B3 | 0x5773e4 | — |
| block_4 | BlockNode | B4 | 0x57740c | — |
| block_5 | BlockNode | B5 | 0x5773ec | — |
| block_6 | BlockNode | B6 | 0x577414 | — |
| block_7 | BlockNode | B7 | 0x5773f4 | — |
| block_8 | BlockNode | B8 | 0x57741c | — |
| block_9 | BlockNode | B9 | 0x577420 | — |
| block_10 | BlockNode | B10 | 0x5773fc | — |
| stmt_0 | StmtNode | assignment | 0x5773d4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 4) (unique, 0x10000042, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5773d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000042, 2) (ram, 0xcab850, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5773d8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab850, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5773d8 | 3 |
| expr_7 | ExprNode | None (ram, 0x577420, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5773e0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab878, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x5773e0 | 5 |
| expr_11 | ExprNode | None (ram, 0x577404, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5773e8 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab8a0, 2), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x5773e8 | 7 |
| expr_15 | ExprNode | None (ram, 0x57740c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5773f0 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab8c8, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x5773f0 | 9 |
| expr_19 | ExprNode | None (ram, 0x577414, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5773f8 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab8f0, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x5773f8 | 11 |
| expr_23 | ExprNode | None (ram, 0x57741c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | return | 0x577400 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x577400 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x577400 | 14 |
| expr_29 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x577400 | 15 |
| expr_31 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x577400 | 16 |
| expr_33 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x577400 | 17 |
| expr_35 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x577400 | 18 |
| expr_37 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x577400 | 19 |
| expr_39 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x577404 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x577408 | 21 |
| expr_43 | ExprNode | None (ram, 0x577420, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57740c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x2, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x577410 | 23 |
| expr_47 | ExprNode | None (ram, 0x577420, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x577414 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x577418 | 25 |
| expr_51 | ExprNode | None (ram, 0x577420, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x57741c | 26 |
| expr_53 | ExprNode | (register, 0x4048, 4) (const, 0x4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x577420 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x577428 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x577428 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x577438 | 30 |
| expr_61 | ExprNode | (unique, 0x10000002, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x577438 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x10000002, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_64 | StmtNode | store | 0x57743c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x57743c | 33 |
| expr_67 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x2f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57743c | 34 |
| expr_69 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x2f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x57743c | 35 |
| expr_71 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x2f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57743c | 36 |
| expr_73 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x2f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x57743c | 37 |
| expr_75 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x2f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x57743c | 38 |
| expr_77 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57743c | 39 |
| expr_79 | ExprNode | (unique, 0x1000002a, 8) (unique, 0x1000000a, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x57743c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002a, 8), (const, 0x26, 8) | — | — |
| stmt_82 | StmtNode | store | 0x577440 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x4, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x577440 | 42 |
| expr_85 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2), (const, 0x32, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x577440 | 43 |
| expr_87 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2), (const, 0x32, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x577440 | 44 |
| expr_89 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2), (const, 0x32, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x577440 | 45 |
| expr_91 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2), (const, 0x32, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x577440 | 46 |
| expr_93 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2), (const, 0x32, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x577440 | 47 |
| expr_95 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x577444 | 48 |
| expr_97 | ExprNode | (ram, 0xcab958, 2) (unique, 0x74a00, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x577444 | 49 |
| expr_99 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | return | 0x577448 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x577448 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x577448 | 52 |
| expr_105 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x577448 | 53 |
| expr_107 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x577448 | 54 |
| expr_109 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x577448 | 55 |
| expr_111 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x577448 | 56 |
| expr_113 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x577448 | 57 |
| expr_115 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5773d4 | (register, 0x4048, 4) = int_zext((unique, 0x10000042, 2)) | (register, 0x4048, 4) | (unique, 0x10000042, 2) | inferred |
| 1 | 0x5773d4 | (unique, 0x10000042, 2) = cast((ram, 0xcab850, 2)) | (unique, 0x10000042, 2) | (ram, 0xcab850, 2) | inferred |
| 2 | 0x5773d8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab850, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab850, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5773d8 | if ((unique, 0x31500, 1)) goto (ram, 0x577420, 1) |  | (ram, 0x577420, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x5773e0 | (unique, 0x31500, 1) = int_equal((ram, 0xcab878, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab878, 2), (const, 0x0, 2) | inferred |
| 5 | 0x5773e0 | if ((unique, 0x31500, 1)) goto (ram, 0x577404, 1) |  | (ram, 0x577404, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x5773e8 | (unique, 0x31500, 1) = int_equal((ram, 0xcab8a0, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab8a0, 2), (const, 0x0, 2) | inferred |
| 7 | 0x5773e8 | if ((unique, 0x31500, 1)) goto (ram, 0x57740c, 1) |  | (ram, 0x57740c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5773f0 | (unique, 0x31500, 1) = int_equal((ram, 0xcab8c8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab8c8, 2), (const, 0x0, 2) | inferred |
| 9 | 0x5773f0 | if ((unique, 0x31500, 1)) goto (ram, 0x577414, 1) |  | (ram, 0x577414, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x5773f8 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab8f0, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab8f0, 2), (const, 0x0, 2) | inferred |
| 11 | 0x5773f8 | if ((unique, 0x31500, 1)) goto (ram, 0x57741c, 1) |  | (ram, 0x57741c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x577400 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 13 | 0x577400 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x577400 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 15 | 0x577400 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 16 | 0x577400 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 17 | 0x577400 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 18 | 0x577400 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 19 | 0x577400 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 20 | 0x577404 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x577408 | branch((ram, 0x577420, 1)) |  | (ram, 0x577420, 1) | inferred |
| 22 | 0x57740c | (register, 0x4048, 4) = copy((const, 0x2, 4)) | (register, 0x4048, 4) | (const, 0x2, 4) | inferred |
| 23 | 0x577410 | branch((ram, 0x577420, 1)) |  | (ram, 0x577420, 1) | inferred |
| 24 | 0x577414 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 25 | 0x577418 | branch((ram, 0x577420, 1)) |  | (ram, 0x577420, 1) | inferred |
| 26 | 0x57741c | (register, 0x4048, 4) = copy((const, 0x4, 4)) | (register, 0x4048, 4) | (const, 0x4, 4) | inferred |
| 27 | 0x577420 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 28 | 0x577428 | (register, 0x4050, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4050, 8) | (register, 0x4048, 4) | inferred |
| 29 | 0x577428 | (register, 0x4050, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4050, 8) | (register, 0x4048, 4) | inferred |
| 30 | 0x577438 | (unique, 0x10000002, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000002, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 31 | 0x577438 | (register, 0x4040, 8) = ptradd((unique, 0x10000002, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x10000002, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 32 | 0x57743c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 33 | 0x57743c | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x2f, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x2f, 4) | inferred |
| 34 | 0x57743c | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x2f, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x2f, 4) | inferred |
| 35 | 0x57743c | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x2f, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x2f, 4) | inferred |
| 36 | 0x57743c | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x2f, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x2f, 4) | inferred |
| 37 | 0x57743c | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x2f, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x2f, 4) | inferred |
| 38 | 0x57743c | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 39 | 0x57743c | (unique, 0x1000002a, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x1000002a, 8) | (unique, 0x1000000a, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 40 | 0x57743c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002a, 8), (const, 0x26, 8) | inferred |
| 41 | 0x577440 | *((unique, 0x1000003a, 8)) = (const, 0x4, 2) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x4, 2) | exact |
| 42 | 0x577440 | (ram, 0xcab850, 2) = indirect((ram, 0xcab850, 2), (const, 0x32, 4)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2), (const, 0x32, 4) | inferred |
| 43 | 0x577440 | (ram, 0xcab878, 2) = indirect((ram, 0xcab878, 2), (const, 0x32, 4)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2), (const, 0x32, 4) | inferred |
| 44 | 0x577440 | (ram, 0xcab8a0, 2) = indirect((ram, 0xcab8a0, 2), (const, 0x32, 4)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2), (const, 0x32, 4) | inferred |
| 45 | 0x577440 | (ram, 0xcab8c8, 2) = indirect((ram, 0xcab8c8, 2), (const, 0x32, 4)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2), (const, 0x32, 4) | inferred |
| 46 | 0x577440 | (ram, 0xcab8f0, 2) = indirect((ram, 0xcab8f0, 2), (const, 0x32, 4)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2), (const, 0x32, 4) | inferred |
| 47 | 0x577440 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x577444 | (ram, 0xcab958, 2) = copy((unique, 0x74a00, 2)) | (ram, 0xcab958, 2) | (unique, 0x74a00, 2) | inferred |
| 49 | 0x577444 | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 50 | 0x577448 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 51 | 0x577448 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 52 | 0x577448 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 53 | 0x577448 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 54 | 0x577448 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 55 | 0x577448 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 56 | 0x577448 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 57 | 0x577448 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5773cc\n0x5773d8"]
    BB1["Block 1\n0x5773dc\n0x5773e0"]
    BB2["Block 2\n0x577404\n0x577408"]
    BB3["Block 3\n0x5773e4\n0x5773e8"]
    BB4["Block 4\n0x57740c\n0x577410"]
    BB5["Block 5\n0x5773ec\n0x5773f0"]
    BB6["Block 6\n0x577414\n0x577418"]
    BB7["Block 7\n0x5773f4\n0x5773f8"]
    BB8["Block 8\n0x57741c\n0x57741c"]
    BB9["Block 9\n0x577420\n0x577448"]
    BB10["Block 10\n0x5773fc\n0x577400"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5773cc | 0x5773d8 | 0 | 2 |
| 1 | 0x5773dc | 0x5773e0 | 1 | 2 |
| 2 | 0x577404 | 0x577408 | 1 | 1 |
| 3 | 0x5773e4 | 0x5773e8 | 1 | 2 |
| 4 | 0x57740c | 0x577410 | 1 | 1 |
| 5 | 0x5773ec | 0x5773f0 | 1 | 2 |
| 6 | 0x577414 | 0x577418 | 1 | 1 |
| 7 | 0x5773f4 | 0x5773f8 | 1 | 2 |
| 8 | 0x57741c | 0x57741c | 1 | 1 |
| 9 | 0x577420 | 0x577448 | 5 | 0 |
| 10 | 0x5773fc | 0x577400 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5773cc\n0x5773db"]
    BB1["Block 1\n0x5773dc\n0x5773e3"]
    BB2["Block 2\n0x5773e4\n0x5773eb"]
    BB3["Block 3\n0x5773ec\n0x5773f3"]
    BB4["Block 4\n0x5773f4\n0x5773fb"]
    BB5["Block 5\n0x5773fc\n0x577403"]
    BB6["Block 6\n0x577404\n0x57740b"]
    BB7["Block 7\n0x57740c\n0x577413"]
    BB8["Block 8\n0x577414\n0x57741b"]
    BB9["Block 9\n0x57741c\n0x57741f"]
    BB10["Block 10\n0x577420\n0x57744b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5773cc | 0x5773db | 4 |
| 1 | 0x5773dc | 0x5773e3 | 2 |
| 2 | 0x5773e4 | 0x5773eb | 2 |
| 3 | 0x5773ec | 0x5773f3 | 2 |
| 4 | 0x5773f4 | 0x5773fb | 2 |
| 5 | 0x5773fc | 0x577403 | 2 |
| 6 | 0x577404 | 0x57740b | 2 |
| 7 | 0x57740c | 0x577413 | 2 |
| 8 | 0x577414 | 0x57741b | 2 |
| 9 | 0x57741c | 0x57741f | 1 |
| 10 | 0x577420 | 0x57744b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 0 | 9 |
| 7 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876808` | — | — | INDIRECTION | No | Yes |
| `0x8c7d38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAEPedSpeechAudioEntity::ReservePlayerConversationSpeechSlot | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
