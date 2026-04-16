# Function: `GetNumSlotsPlayingContext`

> **Qualified Name:** `CAEPedSpeechAudioEntity::GetNumSlotsPlayingContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x579004` |
| **Signature** | `Int16 GetNumSlotsPlayingContext(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x579004` .. `0x57907b` |

## Function Metadata

**Comment:**

AEPedSpeechAudioEntity.cpp:2704
DWARF DIE: 8c5e35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 GetNumSlotsPlayingContext(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x579004
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: Int16 GetNumSlotsPlayingContext(CAEPedSpeechAudioEntity * this, Int16 GlobalSpeechContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: ushort | ushort
 */

/* AEPedSpeechAudioEntity.cpp:2704
   DWARF DIE: 8c5e35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 GetNumSlotsPlayingContext(CAEPedSpeechAudioEntity * this, Int16
   GlobalSpeechContext) */

Int16 __thiscall
CAEPedSpeechAudioEntity::GetNumSlotsPlayingContext
          (CAEPedSpeechAudioEntity *this,Int16 GlobalSpeechContext)

{
  ushort uVar1;
  
                    /* Unresolved local var: Int16 count@[???]
                       Unresolved local var: Int16 i@[???]
                       Begin: inline Int16 GetInUse(CAEPedSpeechSlot * this) */
                    /* Begin: inline Int16 GetGlobalSpeechContext(CAEPedSpeechSlot * this) */
  uVar1 = (ushort)(s_PedSpeechSlots[0].m_GlobalSpeechContext == GlobalSpeechContext &&
                  s_PedSpeechSlots[0].m_InUse != 0);
  if ((s_PedSpeechSlots[1].m_InUse != 0) &&
     (s_PedSpeechSlots[1].m_GlobalSpeechContext == GlobalSpeechContext)) {
    uVar1 = uVar1 + 1;
  }
  if ((s_PedSpeechSlots[2].m_InUse != 0) &&
     (s_PedSpeechSlots[2].m_GlobalSpeechContext == GlobalSpeechContext)) {
    uVar1 = uVar1 + 1;
  }
  if ((s_PedSpeechSlots[3].m_InUse != 0) &&
     (s_PedSpeechSlots[3].m_GlobalSpeechContext == GlobalSpeechContext)) {
    uVar1 = uVar1 + 1;
  }
  if ((s_PedSpeechSlots[4].m_InUse != 0) &&
     (s_PedSpeechSlots[4].m_GlobalSpeechContext == GlobalSpeechContext)) {
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x579018` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab850, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1 | `0x579020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab870, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 2 | `0x579028` | **INT_ZEXT** | `(unique, 0x24900, 2)` | `(unique, 0x10000024, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x579028` | **BOOL_AND** | `(unique, 0x10000024, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 4 | `0x57902c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab878, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 5 | `0x57902c` | **CBRANCH** | `` | `(ram, 0x57903c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x579034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab898, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 7 | `0x579038` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x579038` | **INT_ADD** | `(unique, 0x34700, 2)` | `(unique, 0x24900, 2), (const, 0x1, 2)` | Integer addition |
| 9 | `0x57903c` | **MULTIEQUAL** | `(unique, 0x1000000c, 2)` | `(unique, 0x24900, 2), (unique, 0x24900, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x579040` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab8a0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x579040` | **CBRANCH** | `` | `(ram, 0x579050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x579048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab8c0, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 13 | `0x57904c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x57904c` | **INT_ADD** | `(unique, 0x34700, 2)` | `(unique, 0x1000000c, 2), (const, 0x1, 2)` | Integer addition |
| 15 | `0x579050` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(unique, 0x1000000c, 2), (unique, 0x1000000c, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x579054` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab8c8, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 17 | `0x579054` | **CBRANCH** | `` | `(ram, 0x579064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x57905c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab8e8, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 19 | `0x579060` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x579060` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer addition |
| 21 | `0x579064` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x579068` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab8f0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 23 | `0x579068` | **CBRANCH** | `` | `(ram, 0x579078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x579070` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcab910, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 25 | `0x579074` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x579074` | **INT_ADD** | `(unique, 0x34700, 2)` | `(register, 0x4000, 2), (const, 0x1, 2)` | Integer addition |
| 27 | `0x579078` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 28 | `0x579078` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |
| 29 | `0x579078` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x34700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x579078` | **COPY** | `(ram, 0xcab850, 2)` | `(ram, 0xcab850, 2)` | Direct copy/assignment of a value |
| 31 | `0x579078` | **COPY** | `(ram, 0xcab870, 2)` | `(ram, 0xcab870, 2)` | Direct copy/assignment of a value |
| 32 | `0x579078` | **COPY** | `(ram, 0xcab878, 2)` | `(ram, 0xcab878, 2)` | Direct copy/assignment of a value |
| 33 | `0x579078` | **COPY** | `(ram, 0xcab898, 2)` | `(ram, 0xcab898, 2)` | Direct copy/assignment of a value |
| 34 | `0x579078` | **COPY** | `(ram, 0xcab8a0, 2)` | `(ram, 0xcab8a0, 2)` | Direct copy/assignment of a value |
| 35 | `0x579078` | **COPY** | `(ram, 0xcab8c0, 2)` | `(ram, 0xcab8c0, 2)` | Direct copy/assignment of a value |
| 36 | `0x579078` | **COPY** | `(ram, 0xcab8c8, 2)` | `(ram, 0xcab8c8, 2)` | Direct copy/assignment of a value |
| 37 | `0x579078` | **COPY** | `(ram, 0xcab8e8, 2)` | `(ram, 0xcab8e8, 2)` | Direct copy/assignment of a value |
| 38 | `0x579078` | **COPY** | `(ram, 0xcab8f0, 2)` | `(ram, 0xcab8f0, 2)` | Direct copy/assignment of a value |
| 39 | `0x579078` | **COPY** | `(ram, 0xcab910, 2)` | `(ram, 0xcab910, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GlobalSpeechContext | (register, 0x4008, 2) | ? | — | 32 | 131 | 99 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar1 | (unique, 0x24900, 2) | ? | — | 38 | 326 | 288 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 314 | 317 | 3 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 316 | 320 | 4 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 321 | 323 | 2 |
| uVar1 | (unique, 0x34700, 2) | ? | — | 324 | 326 | 2 |
| uVar1 | (unique, 0x1000000c, 2) | ? | — | 321 | 324 | 3 |
| uVar1 | (register, 0x4000, 2) | ? | — | 217 | 314 | 97 |
| uVar1 | (register, 0x4000, 2) | ? | — | 314 | 317 | 3 |
| uVar1 | (register, 0x4000, 2) | ? | — | 316 | 321 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GlobalSpeechContext | typedef Int16 sword | 1 |
| this | CAEPedSpeechAudioEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | ushort | (register, 0x4000, 2) |
| uVar1 | ushort | (register, 0x4000, 2) |
| uVar1 | ushort | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x1000000c, 2) | 0x57903c | INT_ADD@0x57904c, MULTIEQUAL@0x579050, MULTIEQUAL@0x579050 |
| uVar1 | (register, 0x4000, 2) | 0x579078 | COPY@0x579078 |
| uVar1 | (register, 0x4000, 2) | 0x579064 | INT_ADD@0x579074, MULTIEQUAL@0x579078, MULTIEQUAL@0x579078 |
| uVar1 | (register, 0x4000, 2) | 0x579050 | INT_ADD@0x579060, MULTIEQUAL@0x579064, MULTIEQUAL@0x579064 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x579004 | — |
| block_1 | BlockNode | B1 | 0x579030 | — |
| block_2 | BlockNode | B2 | 0x579038 | — |
| block_3 | BlockNode | B3 | 0x57903c | — |
| block_4 | BlockNode | B4 | 0x579044 | — |
| block_5 | BlockNode | B5 | 0x57904c | — |
| block_6 | BlockNode | B6 | 0x579050 | — |
| block_7 | BlockNode | B7 | 0x579058 | — |
| block_8 | BlockNode | B8 | 0x579060 | — |
| block_9 | BlockNode | B9 | 0x579064 | — |
| block_10 | BlockNode | B10 | 0x57906c | — |
| block_11 | BlockNode | B11 | 0x579074 | — |
| block_12 | BlockNode | B12 | 0x579078 | — |
| stmt_0 | StmtNode | assignment | 0x579018 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcab850, 2), (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x579020 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xcab870, 2), (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x579028 | 2 |
| expr_5 | ExprNode | (unique, 0x24900, 2) (unique, 0x10000024, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x579028 | 3 |
| expr_7 | ExprNode | (unique, 0x10000024, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x57902c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab878, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x57902c | 5 |
| expr_11 | ExprNode | None (ram, 0x57903c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x579034 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (ram, 0xcab898, 2), (register, 0x4008, 2) | — | — |
| stmt_14 | StmtNode | branch | 0x579038 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x579038 | 8 |
| expr_17 | ExprNode | (unique, 0x34700, 2) (unique, 0x24900, 2), (const, 0x1, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x57903c | 9 |
| expr_19 | ExprNode | (unique, 0x1000000c, 2) (unique, 0x24900, 2), (unique, 0x24900, 2), (unique, ... | — | — |
| stmt_20 | StmtNode | assignment | 0x579040 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab8a0, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x579040 | 11 |
| expr_23 | ExprNode | None (ram, 0x579050, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x579048 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (ram, 0xcab8c0, 2), (register, 0x4008, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x57904c | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x57904c | 14 |
| expr_29 | ExprNode | (unique, 0x34700, 2) (unique, 0x1000000c, 2), (const, 0x1, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x579050 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 2) (unique, 0x1000000c, 2), (unique, 0x1000000c, 2), (uniq... | — | — |
| stmt_32 | StmtNode | assignment | 0x579054 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab8c8, 2), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x579054 | 17 |
| expr_35 | ExprNode | None (ram, 0x579064, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x57905c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xcab8e8, 2), (register, 0x4008, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x579060 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x579060 | 20 |
| expr_41 | ExprNode | (unique, 0x34700, 2) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x579064 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2), (unique, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x579068 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab8f0, 2), (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x579068 | 23 |
| expr_47 | ExprNode | None (ram, 0x579078, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x579070 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (ram, 0xcab910, 2), (register, 0x4008, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x579074 | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x579074 | 26 |
| expr_53 | ExprNode | (unique, 0x34700, 2) (register, 0x4000, 2), (const, 0x1, 2) | — | — |
| stmt_54 | StmtNode | return | 0x579078 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x579078 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x579078 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2), (register, 0x4000, 2), (unique, ... | — | — |
| stmt_60 | StmtNode | assignment | 0x579078 | 30 |
| expr_61 | ExprNode | (ram, 0xcab850, 2) (ram, 0xcab850, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x579078 | 31 |
| expr_63 | ExprNode | (ram, 0xcab870, 2) (ram, 0xcab870, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x579078 | 32 |
| expr_65 | ExprNode | (ram, 0xcab878, 2) (ram, 0xcab878, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x579078 | 33 |
| expr_67 | ExprNode | (ram, 0xcab898, 2) (ram, 0xcab898, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x579078 | 34 |
| expr_69 | ExprNode | (ram, 0xcab8a0, 2) (ram, 0xcab8a0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x579078 | 35 |
| expr_71 | ExprNode | (ram, 0xcab8c0, 2) (ram, 0xcab8c0, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x579078 | 36 |
| expr_73 | ExprNode | (ram, 0xcab8c8, 2) (ram, 0xcab8c8, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x579078 | 37 |
| expr_75 | ExprNode | (ram, 0xcab8e8, 2) (ram, 0xcab8e8, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x579078 | 38 |
| expr_77 | ExprNode | (ram, 0xcab8f0, 2) (ram, 0xcab8f0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x579078 | 39 |
| expr_79 | ExprNode | (ram, 0xcab910, 2) (ram, 0xcab910, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x579018 | (register, 0x108, 1) = int_notequal((ram, 0xcab850, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (ram, 0xcab850, 2), (const, 0x0, 2) | inferred |
| 1 | 0x579020 | (register, 0x108, 1) = int_equal((ram, 0xcab870, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (ram, 0xcab870, 2), (register, 0x4008, 2) | inferred |
| 2 | 0x579028 | (unique, 0x24900, 2) = int_zext((unique, 0x10000024, 1)) | (unique, 0x24900, 2) | (unique, 0x10000024, 1) | inferred |
| 3 | 0x579028 | (unique, 0x10000024, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000024, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 4 | 0x57902c | (unique, 0x31500, 1) = int_notequal((ram, 0xcab878, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab878, 2), (const, 0x0, 2) | inferred |
| 5 | 0x57902c | if ((unique, 0x31500, 1)) goto (ram, 0x57903c, 1) |  | (ram, 0x57903c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x579034 | (register, 0x108, 1) = int_equal((ram, 0xcab898, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (ram, 0xcab898, 2), (register, 0x4008, 2) | inferred |
| 7 | 0x579038 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x579038 | (unique, 0x34700, 2) = (unique, 0x24900, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (unique, 0x24900, 2), (const, 0x1, 2) | exact |
| 9 | 0x57903c | (unique, 0x1000000c, 2) = phi((unique, 0x24900, 2), (unique, 0x24900, 2), (unique, 0x34700, 2)) | (unique, 0x1000000c, 2) | (unique, 0x24900, 2), (unique, 0x24900, 2), (unique, 0x34700, 2) | inferred |
| 10 | 0x579040 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab8a0, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab8a0, 2), (const, 0x0, 2) | inferred |
| 11 | 0x579040 | if ((unique, 0x31500, 1)) goto (ram, 0x579050, 1) |  | (ram, 0x579050, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x579048 | (register, 0x108, 1) = int_equal((ram, 0xcab8c0, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (ram, 0xcab8c0, 2), (register, 0x4008, 2) | inferred |
| 13 | 0x57904c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x57904c | (unique, 0x34700, 2) = (unique, 0x1000000c, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (unique, 0x1000000c, 2), (const, 0x1, 2) | exact |
| 15 | 0x579050 | (register, 0x4000, 2) = phi((unique, 0x1000000c, 2), (unique, 0x1000000c, 2), (unique, 0x34700, 2)) | (register, 0x4000, 2) | (unique, 0x1000000c, 2), (unique, 0x1000000c, 2), (unique, 0x34700, 2) | inferred |
| 16 | 0x579054 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab8c8, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab8c8, 2), (const, 0x0, 2) | inferred |
| 17 | 0x579054 | if ((unique, 0x31500, 1)) goto (ram, 0x579064, 1) |  | (ram, 0x579064, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x57905c | (register, 0x108, 1) = int_equal((ram, 0xcab8e8, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (ram, 0xcab8e8, 2), (register, 0x4008, 2) | inferred |
| 19 | 0x579060 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x579060 | (unique, 0x34700, 2) = (register, 0x4000, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (register, 0x4000, 2), (const, 0x1, 2) | exact |
| 21 | 0x579064 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x34700, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x34700, 2) | inferred |
| 22 | 0x579068 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab8f0, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xcab8f0, 2), (const, 0x0, 2) | inferred |
| 23 | 0x579068 | if ((unique, 0x31500, 1)) goto (ram, 0x579078, 1) |  | (ram, 0x579078, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x579070 | (register, 0x108, 1) = int_equal((ram, 0xcab910, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (ram, 0xcab910, 2), (register, 0x4008, 2) | inferred |
| 25 | 0x579074 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x579074 | (unique, 0x34700, 2) = (register, 0x4000, 2) + (const, 0x1, 2) | (unique, 0x34700, 2) | (register, 0x4000, 2), (const, 0x1, 2) | exact |
| 27 | 0x579078 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 28 | 0x579078 | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |
| 29 | 0x579078 | (register, 0x4000, 2) = phi((register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x34700, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2), (register, 0x4000, 2), (unique, 0x34700, 2) | inferred |
| 30 | 0x579078 | (ram, 0xcab850, 2) = copy((ram, 0xcab850, 2)) | (ram, 0xcab850, 2) | (ram, 0xcab850, 2) | inferred |
| 31 | 0x579078 | (ram, 0xcab870, 2) = copy((ram, 0xcab870, 2)) | (ram, 0xcab870, 2) | (ram, 0xcab870, 2) | inferred |
| 32 | 0x579078 | (ram, 0xcab878, 2) = copy((ram, 0xcab878, 2)) | (ram, 0xcab878, 2) | (ram, 0xcab878, 2) | inferred |
| 33 | 0x579078 | (ram, 0xcab898, 2) = copy((ram, 0xcab898, 2)) | (ram, 0xcab898, 2) | (ram, 0xcab898, 2) | inferred |
| 34 | 0x579078 | (ram, 0xcab8a0, 2) = copy((ram, 0xcab8a0, 2)) | (ram, 0xcab8a0, 2) | (ram, 0xcab8a0, 2) | inferred |
| 35 | 0x579078 | (ram, 0xcab8c0, 2) = copy((ram, 0xcab8c0, 2)) | (ram, 0xcab8c0, 2) | (ram, 0xcab8c0, 2) | inferred |
| 36 | 0x579078 | (ram, 0xcab8c8, 2) = copy((ram, 0xcab8c8, 2)) | (ram, 0xcab8c8, 2) | (ram, 0xcab8c8, 2) | inferred |
| 37 | 0x579078 | (ram, 0xcab8e8, 2) = copy((ram, 0xcab8e8, 2)) | (ram, 0xcab8e8, 2) | (ram, 0xcab8e8, 2) | inferred |
| 38 | 0x579078 | (ram, 0xcab8f0, 2) = copy((ram, 0xcab8f0, 2)) | (ram, 0xcab8f0, 2) | (ram, 0xcab8f0, 2) | inferred |
| 39 | 0x579078 | (ram, 0xcab910, 2) = copy((ram, 0xcab910, 2)) | (ram, 0xcab910, 2) | (ram, 0xcab910, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x579004\n0x57902c"]
    BB1["Block 1\n0x579030\n0x579038"]
    BB2["Block 2\n0x579038\n0x579038"]
    BB3["Block 3\n0x57903c\n0x579040"]
    BB4["Block 4\n0x579044\n0x57904c"]
    BB5["Block 5\n0x57904c\n0x57904c"]
    BB6["Block 6\n0x579050\n0x579054"]
    BB7["Block 7\n0x579058\n0x579060"]
    BB8["Block 8\n0x579060\n0x579060"]
    BB9["Block 9\n0x579064\n0x579068"]
    BB10["Block 10\n0x57906c\n0x579074"]
    BB11["Block 11\n0x579074\n0x579074"]
    BB12["Block 12\n0x579078\n0x579078"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x579004 | 0x57902c | 0 | 2 |
| 1 | 0x579030 | 0x579038 | 1 | 2 |
| 2 | 0x579038 | 0x579038 | 1 | 1 |
| 3 | 0x57903c | 0x579040 | 3 | 2 |
| 4 | 0x579044 | 0x57904c | 1 | 2 |
| 5 | 0x57904c | 0x57904c | 1 | 1 |
| 6 | 0x579050 | 0x579054 | 3 | 2 |
| 7 | 0x579058 | 0x579060 | 1 | 2 |
| 8 | 0x579060 | 0x579060 | 1 | 1 |
| 9 | 0x579064 | 0x579068 | 3 | 2 |
| 10 | 0x57906c | 0x579074 | 1 | 2 |
| 11 | 0x579074 | 0x579074 | 1 | 1 |
| 12 | 0x579078 | 0x579078 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x579004\n0x57902f"]
    BB1["Block 1\n0x579030\n0x57903b"]
    BB2["Block 2\n0x57903c\n0x579043"]
    BB3["Block 3\n0x579044\n0x57904f"]
    BB4["Block 4\n0x579050\n0x579057"]
    BB5["Block 5\n0x579058\n0x579063"]
    BB6["Block 6\n0x579064\n0x57906b"]
    BB7["Block 7\n0x57906c\n0x579077"]
    BB8["Block 8\n0x579078\n0x57907b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x579004 | 0x57902f | 11 |
| 1 | 0x579030 | 0x57903b | 3 |
| 2 | 0x57903c | 0x579043 | 2 |
| 3 | 0x579044 | 0x57904f | 3 |
| 4 | 0x579050 | 0x579057 | 2 |
| 5 | 0x579058 | 0x579063 | 3 |
| 6 | 0x579064 | 0x57906b | 2 |
| 7 | 0x57906c | 0x579077 | 3 |
| 8 | 0x579078 | 0x57907b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GlobalSpeechContext | typedef Int16 sword |
| parameter | this | CAEPedSpeechAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876928` | — | — | INDIRECTION | No | Yes |
| `0x8c8140` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAEPedSpeechAudioEntity::GetNumSlotsPlayingContext | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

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
