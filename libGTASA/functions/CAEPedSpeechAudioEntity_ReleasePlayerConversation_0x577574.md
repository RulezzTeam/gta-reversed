# Function: `ReleasePlayerConversation`

> **Qualified Name:** `CAEPedSpeechAudioEntity::ReleasePlayerConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x577574` |
| **Signature** | `void ReleasePlayerConversation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x577574` .. `0x577613` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:806
DWARF DIE: 8c371c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x577574
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void ReleasePlayerConversation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEPedSpeechSlot * | CAEPedSpeechSlot
 * TYPE: long | long
 * TYPE: Bool8 * | Bool8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AEPedSpeechAudioEntity.cpp:806
   DWARF DIE: 8c371c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CAEPedSpeechAudioEntity::ReleasePlayerConversation(void)

{
  CAEPedSpeechSlot *pCVar1;
  long lVar2;
  Bool8 *pBVar3;
  
                    /* Unresolved local var: Int16 i@[???] */
  if (s_bPlayerConversationHappening != '\0') {
    lVar2 = (long)s_pConversationPedSlot1;
    if (lVar2 < 0) {
      s_bPlayerConversationHappening = '\0';
      return;
    }
                    /* Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
    if ((ushort)(s_PedSpeechSlots[lVar2].m_InUse | 4U) == 4) {
                    /* Begin: inline void Initialise(CAEPedSpeechSlot * this) */
      s_PedSpeechSlots[lVar2].m_InUse = 0;
      pBVar3 = &s_PedSpeechSlots[lVar2].m_ReservedForPlayerConversation;
      *pBVar3 = '\0';
      s_PedSpeechSlots[lVar2].m_pSound = (CAESound *)0x0;
      s_PedSpeechSlots[lVar2].m_pAudioEntity = (CAEPedSpeechAudioEntity *)0x0;
      pCVar1 = s_PedSpeechSlots + lVar2;
      pCVar1->m_SoundID = -1;
      pCVar1->m_BankID = -1;
      pCVar1->m_StartPlaybackTime = 0;
      s_PedSpeechSlots[lVar2].m_GlobalSpeechContext = -1;
      s_PedSpeechSlots[lVar2].m_PedType = -1;
      s_PedSpeechSlots[lVar2].m_bForceAudible = '\0';
      s_PedSpeechSlots[lVar2].m_ReservedForPedConversation = '\0';
    }
    else {
                    /* Begin: inline void SetReservedForPlayerConversation(CAEPedSpeechSlot * this,
                       Bool8 c) */
      pBVar3 = &s_PedSpeechSlots[lVar2].m_ReservedForPlayerConversation;
    }
    *pBVar3 = '\0';
    s_bPlayerConversationHappening = '\0';
    s_pConversationPedSlot1 = -1;
    s_pPlayerConversationPed = (CPed *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x577580` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab969, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x577580` | **CBRANCH** | `` | `(ram, 0x577610, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x57758c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xcab958, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x577590` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 4 | `0x577590` | **CBRANCH** | `` | `(ram, 0x5775e0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5775a0` | **PTRSUB** | `(unique, 0x1000000d, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5775a0` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x1000000d, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5775a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 8 | `0x5775a4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5775a8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Bitwise OR |
| 10 | `0x5775ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000017d, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 11 | `0x5775ac` | **CAST** | `(unique, 0x1000017d, 2)` | `(unique, 0x59b00, 2)` | Type cast without changing bit representation |
| 12 | `0x5775b0` | **CBRANCH** | `` | `(ram, 0x5775e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5775b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 2)` | Store value to memory address |
| 14 | `0x5775b4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5775c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x5775c4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5775c4` | **PTRADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x10000075, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5775c4` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100000c5, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5775c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x5775c8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5775c8` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x10000025, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5775c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000d5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5775cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x5775cc` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5775cc` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x10000015, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5775cc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5775d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0xffff, 2)` | Store value to memory address |
| 28 | `0x5775d0` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5775d0` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000035, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5775d0` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x100000f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5775d0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x100000f5, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5775d0` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x100000f5, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5775d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0xffff, 2)` | Store value to memory address |
| 34 | `0x5775d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4)` | Store value to memory address |
| 35 | `0x5775d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0xffff, 2)` | Store value to memory address |
| 36 | `0x5775d4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5775d4` | **PTRADD** | `(unique, 0x10000105, 8)` | `(unique, 0x10000045, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5775d4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000105, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5775d4` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x10000105, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5775d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0xffff, 2)` | Store value to memory address |
| 41 | `0x5775d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x5775d8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5775d8` | **PTRADD** | `(unique, 0x10000115, 8)` | `(unique, 0x10000055, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5775d8` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000115, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5775d8` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000115, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5775d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x5775dc` | **BRANCH** | `` | `(ram, 0x5775f4, 1)` | Unconditional jump to target address |
| 48 | `0x5775e0` | **COPY** | `(ram, 0xcab969, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 49 | `0x5775e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 50 | `0x5775e4` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 51 | `0x5775e4` | **COPY** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8)` | Direct copy/assignment of a value |
| 52 | `0x5775e4` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 53 | `0x5775f0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xcab850, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5775f0` | **PTRADD** | `(unique, 0x10000125, 8)` | `(unique, 0x10000065, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5775f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000125, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5775f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x5775f4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5775f8` | **COPY** | `(ram, 0xcab969, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 59 | `0x577608` | **COPY** | `(ram, 0xcab958, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 60 | `0x57760c` | **COPY** | `(ram, 0xcab960, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x577610` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 62 | `0x577610` | **COPY** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2)` | Direct copy/assignment of a value |
| 63 | `0x577610` | **MULTIEQUAL** | `(ram, 0xcab958, 2)` | `(ram, 0xcab958, 2), (ram, 0xcab958, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x577610` | **COPY** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8)` | Direct copy/assignment of a value |
| 65 | `0x577610` | **MULTIEQUAL** | `(ram, 0xcab960, 8)` | `(ram, 0xcab960, 8), (ram, 0xcab960, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x577610` | **COPY** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1)` | Direct copy/assignment of a value |
| 67 | `0x577610` | **MULTIEQUAL** | `(ram, 0xcab969, 1)` | `(ram, 0xcab969, 1), (ram, 0xcab969, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x100000f5, 8) | ? | — | 258 | 270 | 12 |
| lVar2 | (register, 0x4050, 8) | ? | — | 13 | 264 | 251 |
| pBVar3 | (unique, 0x23700, 8) | ? | — | 174 | 265 | 91 |
| pBVar3 | (register, 0x4050, 8) | ? | — | 76 | 174 | 98 |
| pBVar3 | (register, 0x4050, 8) | ? | — | 53 | 253 | 200 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pBVar3 | (register, 0x4050, 8) | 0x5775f4 | STORE@0x5775f4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 21

## Decompiler AST

Nodes: 145 | Edges: 144

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x577574 | — |
| block_1 | BlockNode | B1 | 0x577584 | — |
| block_2 | BlockNode | B2 | 0x5775e0 | — |
| block_3 | BlockNode | B3 | 0x577594 | — |
| block_4 | BlockNode | B4 | 0x5775e8 | — |
| block_5 | BlockNode | B5 | 0x5775b4 | — |
| block_6 | BlockNode | B6 | 0x5775f4 | — |
| block_7 | BlockNode | B7 | 0x577610 | — |
| stmt_0 | StmtNode | assignment | 0x577580 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab969, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x577580 | 1 |
| expr_3 | ExprNode | None (ram, 0x577610, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x57758c | 2 |
| expr_5 | ExprNode | (register, 0x4050, 8) (ram, 0xcab958, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x577590 | 3 |
| expr_7 | ExprNode | (unique, 0x30800, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x577590 | 4 |
| expr_9 | ExprNode | None (ram, 0x5775e0, 1), (unique, 0x30800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5775a0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000d, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5775a0 | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (unique, 0x1000000d, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_14 | StmtNode | load | 0x5775a4 | 7 |
| expr_15 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5775a4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000135, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5775a8 | 9 |
| expr_19 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4bb00, 2), (const, 0x4, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x5775ac | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x1000017d, 2), (const, 0x4, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x5775ac | 11 |
| expr_23 | ExprNode | (unique, 0x1000017d, 2) (unique, 0x59b00, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x5775b0 | 12 |
| expr_25 | ExprNode | None (ram, 0x5775e8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | store | 0x5775b4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x5775b4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5775c4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5775c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5775c4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x10000075, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x5775c4 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (unique, 0x100000c5, 8), (const, 0x26, 8) | — | — |
| stmt_38 | StmtNode | store | 0x5775c8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5775c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5775c8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x10000025, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x5775c8 | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000d5, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | store | 0x5775cc | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5775cc | 24 |
| expr_49 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5775cc | 25 |
| expr_51 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x10000015, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x5775cc | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5775d0 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0xffff, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x5775d0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5775d0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000035, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x5775d0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000145, 8) (unique, 0x100000f5, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5775d0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x100000f5, 8), (const, 0x1a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5775d0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000155, 8) (unique, 0x100000f5, 8), (const, 0x1c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5775d0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0xffff, 2) | — | — |
| stmt_68 | StmtNode | store | 0x5775d0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x5775d4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0xffff, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x5775d4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5775d4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000105, 8) (unique, 0x10000045, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x5775d4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000105, 8), (const, 0x20, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5775d4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000165, 8) (unique, 0x10000105, 8), (const, 0x22, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5775d4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0xffff, 2) | — | — |
| stmt_82 | StmtNode | store | 0x5775d8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5775d8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5775d8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000055, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x5775d8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000115, 8), (const, 0x24, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5775d8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000115, 8), (const, 0x25, 8) | — | — |
| stmt_92 | StmtNode | store | 0x5775d8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x5775dc | 47 |
| expr_95 | ExprNode | None (ram, 0x5775f4, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5775e0 | 48 |
| expr_97 | ExprNode | (ram, 0xcab969, 1) (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | return | 0x5775e4 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5775e4 | 50 |
| expr_101 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x5775e4 | 51 |
| expr_103 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5775e4 | 52 |
| expr_105 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5775f0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xcab850, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5775f0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000125, 8) (unique, 0x10000065, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x5775f0 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000125, 8), (const, 0x26, 8) | — | — |
| stmt_112 | StmtNode | store | 0x5775f4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5775f4 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5775f8 | 58 |
| expr_117 | ExprNode | (ram, 0xcab969, 1) (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x577608 | 59 |
| expr_119 | ExprNode | (ram, 0xcab958, 2) (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x57760c | 60 |
| expr_121 | ExprNode | (ram, 0xcab960, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x577610 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x577610 | 62 |
| expr_125 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x577610 | 63 |
| expr_127 | ExprNode | (ram, 0xcab958, 2) (ram, 0xcab958, 2), (ram, 0xcab958, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x577610 | 64 |
| expr_129 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x577610 | 65 |
| expr_131 | ExprNode | (ram, 0xcab960, 8) (ram, 0xcab960, 8), (ram, 0xcab960, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x577610 | 66 |
| expr_133 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x577610 | 67 |
| expr_135 | ExprNode | (ram, 0xcab969, 1) (ram, 0xcab969, 1), (ram, 0xcab969, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x577580 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab969, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab969, 1), (const, 0x0, 1) | inferred |
| 1 | 0x577580 | if ((unique, 0x31500, 1)) goto (ram, 0x577610, 1) |  | (ram, 0x577610, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x57758c | (register, 0x4050, 8) = int_sext((ram, 0xcab958, 2)) | (register, 0x4050, 8) | (ram, 0xcab958, 2) | inferred |
| 3 | 0x577590 | (unique, 0x30800, 1) = int_sless((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 4 | 0x577590 | if ((unique, 0x30800, 1)) goto (ram, 0x5775e0, 1) |  | (ram, 0x5775e0, 1), (unique, 0x30800, 1) | inferred |
| 5 | 0x5775a0 | (unique, 0x1000000d, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x1000000d, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 6 | 0x5775a0 | (register, 0x4060, 8) = ptradd((unique, 0x1000000d, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (register, 0x4060, 8) | (unique, 0x1000000d, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 7 | 0x5775a4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 8 | 0x5775a4 | (unique, 0x10000135, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 9 | 0x5775a8 | (unique, 0x59b00, 2) = int_or((unique, 0x4bb00, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 10 | 0x5775ac | (register, 0x108, 1) = int_equal((unique, 0x1000017d, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x1000017d, 2), (const, 0x4, 2) | inferred |
| 11 | 0x5775ac | (unique, 0x1000017d, 2) = cast((unique, 0x59b00, 2)) | (unique, 0x1000017d, 2) | (unique, 0x59b00, 2) | inferred |
| 12 | 0x5775b0 | if ((register, 0x108, 1)) goto (ram, 0x5775e8, 1) |  | (ram, 0x5775e8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x5775b4 | *((unique, 0x1000013d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 2) | exact |
| 14 | 0x5775b4 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5775c4 | *((register, 0x4050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1) | exact |
| 16 | 0x5775c4 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 17 | 0x5775c4 | (unique, 0x100000c5, 8) = ptradd((unique, 0x10000075, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100000c5, 8) | (unique, 0x10000075, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 18 | 0x5775c4 | (register, 0x4050, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x26, 8)) | (register, 0x4050, 8) | (unique, 0x100000c5, 8), (const, 0x26, 8) | inferred |
| 19 | 0x5775c8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 20 | 0x5775c8 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 21 | 0x5775c8 | (unique, 0x100000d5, 8) = ptradd((unique, 0x10000025, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100000d5, 8) | (unique, 0x10000025, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 22 | 0x5775c8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000d5, 8), (const, 0x10, 8) | inferred |
| 23 | 0x5775cc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 24 | 0x5775cc | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 25 | 0x5775cc | (unique, 0x100000e5, 8) = ptradd((unique, 0x10000015, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100000e5, 8) | (unique, 0x10000015, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 26 | 0x5775cc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x5775d0 | *((unique, 0x10000145, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0xffff, 2) | exact |
| 28 | 0x5775d0 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 29 | 0x5775d0 | (unique, 0x100000f5, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000035, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 30 | 0x5775d0 | (unique, 0x10000145, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x18, 8)) | (unique, 0x10000145, 8) | (unique, 0x100000f5, 8), (const, 0x18, 8) | inferred |
| 31 | 0x5775d0 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x1a, 8)) | (unique, 0x1000014d, 8) | (unique, 0x100000f5, 8), (const, 0x1a, 8) | inferred |
| 32 | 0x5775d0 | (unique, 0x10000155, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x1c, 8)) | (unique, 0x10000155, 8) | (unique, 0x100000f5, 8), (const, 0x1c, 8) | inferred |
| 33 | 0x5775d0 | *((unique, 0x1000014d, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000014d, 8), (const, 0xffff, 2) | exact |
| 34 | 0x5775d0 | *((unique, 0x10000155, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 4) | exact |
| 35 | 0x5775d4 | *((unique, 0x1000015d, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000015d, 8), (const, 0xffff, 2) | exact |
| 36 | 0x5775d4 | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 37 | 0x5775d4 | (unique, 0x10000105, 8) = ptradd((unique, 0x10000045, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000105, 8) | (unique, 0x10000045, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 38 | 0x5775d4 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x20, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000105, 8), (const, 0x20, 8) | inferred |
| 39 | 0x5775d4 | (unique, 0x10000165, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x22, 8)) | (unique, 0x10000165, 8) | (unique, 0x10000105, 8), (const, 0x22, 8) | inferred |
| 40 | 0x5775d4 | *((unique, 0x10000165, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (const, 0xffff, 2) | exact |
| 41 | 0x5775d8 | *((unique, 0x1000016d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 1) | exact |
| 42 | 0x5775d8 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 43 | 0x5775d8 | (unique, 0x10000115, 8) = ptradd((unique, 0x10000055, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000115, 8) | (unique, 0x10000055, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 44 | 0x5775d8 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x24, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000115, 8), (const, 0x24, 8) | inferred |
| 45 | 0x5775d8 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x25, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000115, 8), (const, 0x25, 8) | inferred |
| 46 | 0x5775d8 | *((unique, 0x10000175, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000175, 8), (const, 0x0, 1) | exact |
| 47 | 0x5775dc | branch((ram, 0x5775f4, 1)) |  | (ram, 0x5775f4, 1) | inferred |
| 48 | 0x5775e0 | (ram, 0xcab969, 1) = copy((const, 0x0, 1)) | (ram, 0xcab969, 1) | (const, 0x0, 1) | inferred |
| 49 | 0x5775e4 | return  |  | (const, 0x0, 8) | inferred |
| 50 | 0x5775e4 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 51 | 0x5775e4 | (ram, 0xcab960, 8) = copy((ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8) | inferred |
| 52 | 0x5775e4 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 53 | 0x5775f0 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xcab850, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xcab850, 8) | inferred |
| 54 | 0x5775f0 | (unique, 0x10000125, 8) = ptradd((unique, 0x10000065, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000125, 8) | (unique, 0x10000065, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 55 | 0x5775f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x26, 8)) | (unique, 0x23700, 8) | (unique, 0x10000125, 8), (const, 0x26, 8) | inferred |
| 56 | 0x5775f4 | *((register, 0x4050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 1) | exact |
| 57 | 0x5775f4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x5775f8 | (ram, 0xcab969, 1) = copy((const, 0x0, 1)) | (ram, 0xcab969, 1) | (const, 0x0, 1) | inferred |
| 59 | 0x577608 | (ram, 0xcab958, 2) = copy((const, 0xffff, 2)) | (ram, 0xcab958, 2) | (const, 0xffff, 2) | inferred |
| 60 | 0x57760c | (ram, 0xcab960, 8) = copy((const, 0x0, 8)) | (ram, 0xcab960, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x577610 | return  |  | (const, 0x0, 8) | inferred |
| 62 | 0x577610 | (ram, 0xcab958, 2) = copy((ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2) | inferred |
| 63 | 0x577610 | (ram, 0xcab958, 2) = phi((ram, 0xcab958, 2), (ram, 0xcab958, 2)) | (ram, 0xcab958, 2) | (ram, 0xcab958, 2), (ram, 0xcab958, 2) | inferred |
| 64 | 0x577610 | (ram, 0xcab960, 8) = copy((ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8) | inferred |
| 65 | 0x577610 | (ram, 0xcab960, 8) = phi((ram, 0xcab960, 8), (ram, 0xcab960, 8)) | (ram, 0xcab960, 8) | (ram, 0xcab960, 8), (ram, 0xcab960, 8) | inferred |
| 66 | 0x577610 | (ram, 0xcab969, 1) = copy((ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1) | inferred |
| 67 | 0x577610 | (ram, 0xcab969, 1) = phi((ram, 0xcab969, 1), (ram, 0xcab969, 1)) | (ram, 0xcab969, 1) | (ram, 0xcab969, 1), (ram, 0xcab969, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x577574\n0x577580"]
    BB1["Block 1\n0x577584\n0x577590"]
    BB2["Block 2\n0x5775e0\n0x5775e4"]
    BB3["Block 3\n0x577594\n0x5775b0"]
    BB4["Block 4\n0x5775e8\n0x5775f0"]
    BB5["Block 5\n0x5775b4\n0x5775dc"]
    BB6["Block 6\n0x5775f4\n0x57760c"]
    BB7["Block 7\n0x577610\n0x577610"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x577574 | 0x577580 | 0 | 2 |
| 1 | 0x577584 | 0x577590 | 1 | 2 |
| 2 | 0x5775e0 | 0x5775e4 | 1 | 0 |
| 3 | 0x577594 | 0x5775b0 | 1 | 2 |
| 4 | 0x5775e8 | 0x5775f0 | 1 | 1 |
| 5 | 0x5775b4 | 0x5775dc | 1 | 1 |
| 6 | 0x5775f4 | 0x57760c | 2 | 1 |
| 7 | 0x577610 | 0x577610 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x577574\n0x577583"]
    BB1["Block 1\n0x577584\n0x577593"]
    BB2["Block 2\n0x577594\n0x5775b3"]
    BB3["Block 3\n0x5775b4\n0x5775df"]
    BB4["Block 4\n0x5775e0\n0x5775e7"]
    BB5["Block 5\n0x5775e8\n0x5775f3"]
    BB6["Block 6\n0x5775f4\n0x57760f"]
    BB7["Block 7\n0x577610\n0x577613"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x577574 | 0x577583 | 4 |
| 1 | 0x577584 | 0x577593 | 4 |
| 2 | 0x577594 | 0x5775b3 | 8 |
| 3 | 0x5775b4 | 0x5775df | 11 |
| 4 | 0x5775e0 | 0x5775e7 | 2 |
| 5 | 0x5775e8 | 0x5775f3 | 3 |
| 6 | 0x5775f4 | 0x57760f | 7 |
| 7 | 0x577610 | 0x577613 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000013d, 8) |
| global_write | addr: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000145, 8) |
| global_write | addr: (unique, 0x1000014d, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0x1000015d, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x10000175, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReleasePlayerConversation["ReleasePlayerConversation"]
    ReleasePlayerConversation_caller["ReleasePlayerConversation"]
    ReleasePlayerConversation_caller --> ReleasePlayerConversation
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReleasePlayerConversation` | `CAEPedSpeechAudioEntity` | `0x327750` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944c58` | — | — | DATA | No | Yes |
| `0x32775c` | CAEPedSpeechAudioEntity::ReleasePlayerConversation | CAEPedSpeechAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876818` | — | — | INDIRECTION | No | Yes |
| `0x8c7d70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAEPedSpeechAudioEntity::ReleasePlayerConversation | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
