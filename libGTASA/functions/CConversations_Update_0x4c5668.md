# Function: `Update`

> **Qualified Name:** `CConversations::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5668` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CConversations` |
| **Class** | `CConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x4c5668` .. `0x4c576f` |

## Function Metadata

**Comment:**

conversations.cpp:127
DWARF DIE: 523b69
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c5668
 * Qualified namespace: CConversations
 * Class / struct (namespace): CConversations
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMissionAudioLoadingStatus @ 0x322550 | CAudioEngine
 * CALLEE: PlayLoadedMissionAudio @ 0x32d5a0 | CAudioEngine
 * CALLEE: IsMissionAudioSampleFinished @ 0x327900 | CAudioEngine
 * CALLEE: Update @ 0x4c5770 | CConversationForPed
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:127
   DWARF DIE: 523b69
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CConversations::Update(void)

{
  UInt8 UVar1;
  Bool8 BVar2;
  
  if (m_AwkwardSayStatus == 2) {
    BVar2 = CAudioEngine::IsMissionAudioSampleFinished(&AudioEngine,'\0');
    if (BVar2 != '\0') {
      m_AwkwardSayStatus = 0;
      goto LAB_004c56e4;
    }
  }
  else {
    if (m_AwkwardSayStatus != 1) {
LAB_004c56e4:
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
      CConversationForPed::Update(m_aConversations);
      CConversationForPed::Update(m_aConversations + 1);
      CConversationForPed::Update(m_aConversations + 2);
      CConversationForPed::Update(m_aConversations + 3);
      CConversationForPed::Update(m_aConversations + 4);
      CConversationForPed::Update(m_aConversations + 5);
      CConversationForPed::Update(m_aConversations + 6);
      CConversationForPed::Update(m_aConversations + 7);
      CConversationForPed::Update(m_aConversations + 8);
      CConversationForPed::Update(m_aConversations + 9);
      CConversationForPed::Update(m_aConversations + 10);
      CConversationForPed::Update(m_aConversations + 0xb);
      CConversationForPed::Update(m_aConversations + 0xc);
      CConversationForPed::Update(m_aConversations + 0xd);
      return;
    }
    UVar1 = CAudioEngine::GetMissionAudioLoadingStatus(&AudioEngine,'\0');
    if (UVar1 == '\x01') {
      CAudioEngine::PlayLoadedMissionAudio(&AudioEngine,'\0');
      m_AwkwardSayStatus = 2;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8124c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x4c5684` | **CBRANCH** | `` | `(ram, 0x4c56c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c5688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8124c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4c568c` | **CBRANCH** | `` | `(ram, 0x4c56e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c569c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322550, 8), (unique, 0x1000017f, 8), (const, 0x0, 1)` | Direct function call |
| 5 | `0x4c569c` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c569c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4c56a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 8 | `0x4c56a8` | **CBRANCH** | `` | `(ram, 0x4c5764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4c56b8` | **CALL** | `` | `(ram, 0x32d5a0, 8), (unique, 0x10000187, 8), (const, 0x0, 1)` | Direct function call |
| 10 | `0x4c56b8` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c56b8` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4c56c0` | **COPY** | `(ram, 0xa8124c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 13 | `0x4c56c4` | **BRANCH** | `` | `(ram, 0x4c5764, 1)` | Unconditional jump to target address |
| 14 | `0x4c56d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327900, 8), (unique, 0x1000018f, 8), (const, 0x0, 1)` | Direct function call |
| 15 | `0x4c56d4` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c56d4` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4c56dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x4c56dc` | **CBRANCH** | `` | `(ram, 0x4c5764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4c56e0` | **COPY** | `(ram, 0xa8124c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c56e4` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4c56f0` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x100000a7, 8)` | Direct function call |
| 22 | `0x4c56f0` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c56f0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4c56f8` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x100000b7, 8)` | Direct function call |
| 25 | `0x4c56f8` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c56f8` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4c56f8` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4c5700` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x100000c7, 8)` | Direct function call |
| 29 | `0x4c5700` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c5700` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4c5700` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4c5708` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x100000d7, 8)` | Direct function call |
| 33 | `0x4c5708` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4c5708` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4c5708` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4c5710` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x100000e7, 8)` | Direct function call |
| 37 | `0x4c5710` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4c5710` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4c5710` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4c5718` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x100000f7, 8)` | Direct function call |
| 41 | `0x4c5718` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c5718` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4c5718` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(unique, 0x100000ef, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4c5720` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x10000107, 8)` | Direct function call |
| 45 | `0x4c5720` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4c5720` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4c5720` | **PTRADD** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4c5728` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x10000117, 8)` | Direct function call |
| 49 | `0x4c5728` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c5728` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4c5728` | **PTRADD** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4c5730` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x10000127, 8)` | Direct function call |
| 53 | `0x4c5730` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4c5730` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4c5730` | **PTRADD** | `(unique, 0x10000127, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4c5738` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x10000137, 8)` | Direct function call |
| 57 | `0x4c5738` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c5738` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4c5738` | **PTRADD** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x4c5740` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x10000147, 8)` | Direct function call |
| 61 | `0x4c5740` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4c5740` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4c5740` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4c5748` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x10000157, 8)` | Direct function call |
| 65 | `0x4c5748` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c5748` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4c5748` | **PTRADD** | `(unique, 0x10000157, 8)` | `(unique, 0x1000014f, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4c5750` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x10000167, 8)` | Direct function call |
| 69 | `0x4c5750` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4c5750` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4c5750` | **PTRADD** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4c5760` | **CALL** | `` | `(ram, 0x4c5770, 8), (unique, 0x10000177, 8)` | Direct function call |
| 73 | `0x4c5760` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x4c5760` | **INDIRECT** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4c5760` | **COPY** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4)` | Direct copy/assignment of a value |
| 76 | `0x4c5760` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xa81078, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4c5760` | **PTRADD** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4c5764` | **MULTIEQUAL** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4c576c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 80 | `0x4c576c` | **COPY** | `(ram, 0xa8124c, 4)` | `(ram, 0xa8124c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 1) | ? | — | 51 | 59 | 8 |
| BVar2 | (register, 0x4000, 1) | ? | — | 226 | 229 | 3 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c5668 | — |
| block_1 | BlockNode | B1 | 0x4c56c8 | — |
| block_2 | BlockNode | B2 | 0x4c56e0 | — |
| block_3 | BlockNode | B3 | 0x4c5688 | — |
| block_4 | BlockNode | B4 | 0x4c56e4 | — |
| block_5 | BlockNode | B5 | 0x4c5690 | — |
| block_6 | BlockNode | B6 | 0x4c56ac | — |
| block_7 | BlockNode | B7 | 0x4c5764 | — |
| stmt_0 | StmtNode | assignment | 0x4c5680 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa8124c, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4c5684 | 1 |
| expr_3 | ExprNode | None (ram, 0x4c56c8, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c5688 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (ram, 0xa8124c, 4), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4c568c | 3 |
| expr_7 | ExprNode | None (ram, 0x4c56e4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4c569c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x322550, 8), (unique, 0x1000017f, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x4c569c | 5 |
| expr_11 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x33, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c569c | 6 |
| expr_13 | ExprNode | (unique, 0x1000017f, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c56a4 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4c56a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x4c5764, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4c56b8 | 9 |
| expr_19 | ExprNode | None (ram, 0x32d5a0, 8), (unique, 0x10000187, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c56b8 | 10 |
| expr_21 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x48, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c56b8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000187, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c56c0 | 12 |
| expr_25 | ExprNode | (ram, 0xa8124c, 4) (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4c56c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x4c5764, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4c56d4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x327900, 8), (unique, 0x1000018f, 8), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x4c56d4 | 15 |
| expr_31 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0xe2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c56d4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000018f, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c56dc | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x4c56dc | 18 |
| expr_37 | ExprNode | None (ram, 0x4c5764, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c56e0 | 19 |
| expr_39 | ExprNode | (ram, 0xa8124c, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4c56e4 | 20 |
| expr_41 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | — | — |
| stmt_42 | StmtNode | call | 0x4c56f0 | 21 |
| expr_43 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x100000a7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c56f0 | 22 |
| expr_45 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x5d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c56f0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4c56f8 | 24 |
| expr_49 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x100000b7, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c56f8 | 25 |
| expr_51 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x66, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c56f8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c56f8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_56 | StmtNode | call | 0x4c5700 | 28 |
| expr_57 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x100000c7, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c5700 | 29 |
| expr_59 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x6f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c5700 | 30 |
| expr_61 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c5700 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_64 | StmtNode | call | 0x4c5708 | 32 |
| expr_65 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x100000d7, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c5708 | 33 |
| expr_67 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x78, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c5708 | 34 |
| expr_69 | ExprNode | (unique, 0x100000cf, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4c5708 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_72 | StmtNode | call | 0x4c5710 | 36 |
| expr_73 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4c5710 | 37 |
| expr_75 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x81, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c5710 | 38 |
| expr_77 | ExprNode | (unique, 0x100000df, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c5710 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_80 | StmtNode | call | 0x4c5718 | 40 |
| expr_81 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x100000f7, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c5718 | 41 |
| expr_83 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x8a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c5718 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c5718 | 43 |
| expr_87 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x100000ef, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_88 | StmtNode | call | 0x4c5720 | 44 |
| expr_89 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x10000107, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4c5720 | 45 |
| expr_91 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x93, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c5720 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c5720 | 47 |
| expr_95 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_96 | StmtNode | call | 0x4c5728 | 48 |
| expr_97 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x10000117, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c5728 | 49 |
| expr_99 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0x9c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c5728 | 50 |
| expr_101 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4c5728 | 51 |
| expr_103 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_104 | StmtNode | call | 0x4c5730 | 52 |
| expr_105 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x10000127, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c5730 | 53 |
| expr_107 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0xa5, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c5730 | 54 |
| expr_109 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4c5730 | 55 |
| expr_111 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000011f, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_112 | StmtNode | call | 0x4c5738 | 56 |
| expr_113 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x10000137, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c5738 | 57 |
| expr_115 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0xae, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c5738 | 58 |
| expr_117 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c5738 | 59 |
| expr_119 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_120 | StmtNode | call | 0x4c5740 | 60 |
| expr_121 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x10000147, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c5740 | 61 |
| expr_123 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0xb7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4c5740 | 62 |
| expr_125 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c5740 | 63 |
| expr_127 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_128 | StmtNode | call | 0x4c5748 | 64 |
| expr_129 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x10000157, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c5748 | 65 |
| expr_131 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0xc0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c5748 | 66 |
| expr_133 | ExprNode | (unique, 0x1000014f, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c5748 | 67 |
| expr_135 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000014f, 8), (const, 0xb, 8), (const, 0x2... | — | — |
| stmt_136 | StmtNode | call | 0x4c5750 | 68 |
| expr_137 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x10000167, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4c5750 | 69 |
| expr_139 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0xc9, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c5750 | 70 |
| expr_141 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4c5750 | 71 |
| expr_143 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0xc, 8), (const, 0x2... | — | — |
| stmt_144 | StmtNode | call | 0x4c5760 | 72 |
| expr_145 | ExprNode | None (ram, 0x4c5770, 8), (unique, 0x10000177, 8) | — | — |
| stmt_146 | StmtNode | return | 0x4c5760 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4c5760 | 74 |
| expr_149 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (const, 0xda, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4c5760 | 75 |
| expr_151 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4c5760 | 76 |
| expr_153 | ExprNode | (unique, 0x1000016f, 8) (const, 0x0, 8), (const, 0xa81078, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4c5760 | 77 |
| expr_155 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (const, 0xd, 8), (const, 0x2... | — | — |
| stmt_156 | StmtNode | assignment | 0x4c5764 | 78 |
| expr_157 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | — | — |
| stmt_158 | StmtNode | return | 0x4c576c | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4c576c | 80 |
| expr_161 | ExprNode | (ram, 0xa8124c, 4) (ram, 0xa8124c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c5680 | (register, 0x108, 1) = int_equal((ram, 0xa8124c, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xa8124c, 4), (const, 0x2, 4) | inferred |
| 1 | 0x4c5684 | if ((register, 0x108, 1)) goto (ram, 0x4c56c8, 1) |  | (ram, 0x4c56c8, 1), (register, 0x108, 1) | inferred |
| 2 | 0x4c5688 | (register, 0x108, 1) = int_notequal((ram, 0xa8124c, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xa8124c, 4), (const, 0x1, 4) | inferred |
| 3 | 0x4c568c | if ((register, 0x108, 1)) goto (ram, 0x4c56e4, 1) |  | (ram, 0x4c56e4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4c569c | (register, 0x4000, 1) = (ram, 0x322550, 8)((unique, 0x1000017f, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x322550, 8), (unique, 0x1000017f, 8), (const, 0x0, 1) | inferred |
| 5 | 0x4c569c | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x33, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x33, 4) | inferred |
| 6 | 0x4c569c | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 7 | 0x4c56a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 8 | 0x4c56a8 | if ((register, 0x108, 1)) goto (ram, 0x4c5764, 1) |  | (ram, 0x4c5764, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4c56b8 | (ram, 0x32d5a0, 8)((unique, 0x10000187, 8), (const, 0x0, 1)) |  | (ram, 0x32d5a0, 8), (unique, 0x10000187, 8), (const, 0x0, 1) | inferred |
| 10 | 0x4c56b8 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x48, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x48, 4) | inferred |
| 11 | 0x4c56b8 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 12 | 0x4c56c0 | (ram, 0xa8124c, 4) = copy((const, 0x2, 4)) | (ram, 0xa8124c, 4) | (const, 0x2, 4) | inferred |
| 13 | 0x4c56c4 | branch((ram, 0x4c5764, 1)) |  | (ram, 0x4c5764, 1) | inferred |
| 14 | 0x4c56d4 | (register, 0x4000, 1) = (ram, 0x327900, 8)((unique, 0x1000018f, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x327900, 8), (unique, 0x1000018f, 8), (const, 0x0, 1) | inferred |
| 15 | 0x4c56d4 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xe2, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xe2, 4) | inferred |
| 16 | 0x4c56d4 | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 17 | 0x4c56dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 18 | 0x4c56dc | if ((unique, 0x31500, 1)) goto (ram, 0x4c5764, 1) |  | (ram, 0x4c5764, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x4c56e0 | (ram, 0xa8124c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8124c, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x4c56e4 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 21 | 0x4c56f0 | (ram, 0x4c5770, 8)((unique, 0x100000a7, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x100000a7, 8) | inferred |
| 22 | 0x4c56f0 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x5d, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x5d, 4) | inferred |
| 23 | 0x4c56f0 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 24 | 0x4c56f8 | (ram, 0x4c5770, 8)((unique, 0x100000b7, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x100000b7, 8) | inferred |
| 25 | 0x4c56f8 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x66, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x66, 4) | inferred |
| 26 | 0x4c56f8 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 27 | 0x4c56f8 | (unique, 0x100000b7, 8) = ptradd((unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000b7, 8) | (unique, 0x100000af, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 28 | 0x4c5700 | (ram, 0x4c5770, 8)((unique, 0x100000c7, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x100000c7, 8) | inferred |
| 29 | 0x4c5700 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x6f, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x6f, 4) | inferred |
| 30 | 0x4c5700 | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 31 | 0x4c5700 | (unique, 0x100000c7, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 32 | 0x4c5708 | (ram, 0x4c5770, 8)((unique, 0x100000d7, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x100000d7, 8) | inferred |
| 33 | 0x4c5708 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x78, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x78, 4) | inferred |
| 34 | 0x4c5708 | (unique, 0x100000cf, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000cf, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 35 | 0x4c5708 | (unique, 0x100000d7, 8) = ptradd((unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 36 | 0x4c5710 | (ram, 0x4c5770, 8)((unique, 0x100000e7, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x100000e7, 8) | inferred |
| 37 | 0x4c5710 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x81, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x81, 4) | inferred |
| 38 | 0x4c5710 | (unique, 0x100000df, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000df, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 39 | 0x4c5710 | (unique, 0x100000e7, 8) = ptradd((unique, 0x100000df, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 40 | 0x4c5718 | (ram, 0x4c5770, 8)((unique, 0x100000f7, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x100000f7, 8) | inferred |
| 41 | 0x4c5718 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x8a, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x8a, 4) | inferred |
| 42 | 0x4c5718 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 43 | 0x4c5718 | (unique, 0x100000f7, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100000f7, 8) | (unique, 0x100000ef, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 44 | 0x4c5720 | (ram, 0x4c5770, 8)((unique, 0x10000107, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x10000107, 8) | inferred |
| 45 | 0x4c5720 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x93, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x93, 4) | inferred |
| 46 | 0x4c5720 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 47 | 0x4c5720 | (unique, 0x10000107, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 48 | 0x4c5728 | (ram, 0x4c5770, 8)((unique, 0x10000117, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x10000117, 8) | inferred |
| 49 | 0x4c5728 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0x9c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0x9c, 4) | inferred |
| 50 | 0x4c5728 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 51 | 0x4c5728 | (unique, 0x10000117, 8) = ptradd((unique, 0x1000010f, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 52 | 0x4c5730 | (ram, 0x4c5770, 8)((unique, 0x10000127, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x10000127, 8) | inferred |
| 53 | 0x4c5730 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xa5, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xa5, 4) | inferred |
| 54 | 0x4c5730 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 55 | 0x4c5730 | (unique, 0x10000127, 8) = ptradd((unique, 0x1000011f, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 56 | 0x4c5738 | (ram, 0x4c5770, 8)((unique, 0x10000137, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x10000137, 8) | inferred |
| 57 | 0x4c5738 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xae, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xae, 4) | inferred |
| 58 | 0x4c5738 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 59 | 0x4c5738 | (unique, 0x10000137, 8) = ptradd((unique, 0x1000012f, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 60 | 0x4c5740 | (ram, 0x4c5770, 8)((unique, 0x10000147, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x10000147, 8) | inferred |
| 61 | 0x4c5740 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xb7, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xb7, 4) | inferred |
| 62 | 0x4c5740 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 63 | 0x4c5740 | (unique, 0x10000147, 8) = ptradd((unique, 0x1000013f, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 64 | 0x4c5748 | (ram, 0x4c5770, 8)((unique, 0x10000157, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x10000157, 8) | inferred |
| 65 | 0x4c5748 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xc0, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xc0, 4) | inferred |
| 66 | 0x4c5748 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 67 | 0x4c5748 | (unique, 0x10000157, 8) = ptradd((unique, 0x1000014f, 8), (const, 0xb, 8), (const, 0x20, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000014f, 8), (const, 0xb, 8), (const, 0x20, 8) | inferred |
| 68 | 0x4c5750 | (ram, 0x4c5770, 8)((unique, 0x10000167, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x10000167, 8) | inferred |
| 69 | 0x4c5750 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xc9, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xc9, 4) | inferred |
| 70 | 0x4c5750 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 71 | 0x4c5750 | (unique, 0x10000167, 8) = ptradd((unique, 0x1000015f, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 72 | 0x4c5760 | (ram, 0x4c5770, 8)((unique, 0x10000177, 8)) |  | (ram, 0x4c5770, 8), (unique, 0x10000177, 8) | inferred |
| 73 | 0x4c5760 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x4c5760 | (ram, 0xa8124c, 4) = indirect((ram, 0xa8124c, 4), (const, 0xda, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (const, 0xda, 4) | inferred |
| 75 | 0x4c5760 | (ram, 0xa8124c, 4) = copy((ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4) | inferred |
| 76 | 0x4c5760 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0xa81078, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0xa81078, 8) | inferred |
| 77 | 0x4c5760 | (unique, 0x10000177, 8) = ptradd((unique, 0x1000016f, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 78 | 0x4c5764 | (ram, 0xa8124c, 4) = phi((ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4), (ram, 0xa8124c, 4), (ram, 0xa8124c, 4) | inferred |
| 79 | 0x4c576c | return  |  | (const, 0x0, 8) | inferred |
| 80 | 0x4c576c | (ram, 0xa8124c, 4) = copy((ram, 0xa8124c, 4)) | (ram, 0xa8124c, 4) | (ram, 0xa8124c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5668\n0x4c5684"]
    BB1["Block 1\n0x4c56c8\n0x4c56dc"]
    BB2["Block 2\n0x4c56e0\n0x4c56e0"]
    BB3["Block 3\n0x4c5688\n0x4c568c"]
    BB4["Block 4\n0x4c56e4\n0x4c5760"]
    BB5["Block 5\n0x4c5690\n0x4c56a8"]
    BB6["Block 6\n0x4c56ac\n0x4c56c4"]
    BB7["Block 7\n0x4c5764\n0x4c576c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5668 | 0x4c5684 | 0 | 2 |
| 1 | 0x4c56c8 | 0x4c56dc | 1 | 2 |
| 2 | 0x4c56e0 | 0x4c56e0 | 1 | 1 |
| 3 | 0x4c5688 | 0x4c568c | 1 | 2 |
| 4 | 0x4c56e4 | 0x4c5760 | 2 | 0 |
| 5 | 0x4c5690 | 0x4c56a8 | 1 | 2 |
| 6 | 0x4c56ac | 0x4c56c4 | 1 | 1 |
| 7 | 0x4c5764 | 0x4c576c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5668\n0x4c5687"]
    BB1["Block 1\n0x4c5688\n0x4c568f"]
    BB2["Block 2\n0x4c5690\n0x4c56ab"]
    BB3["Block 3\n0x4c56ac\n0x4c56c7"]
    BB4["Block 4\n0x4c56c8\n0x4c56df"]
    BB5["Block 5\n0x4c56e0\n0x4c56e3"]
    BB6["Block 6\n0x4c56e4\n0x4c5763"]
    BB7["Block 7\n0x4c5764\n0x4c576f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c5668 | 0x4c5687 | 8 |
| 1 | 0x4c5688 | 0x4c568f | 2 |
| 2 | 0x4c5690 | 0x4c56ab | 7 |
| 3 | 0x4c56ac | 0x4c56c7 | 7 |
| 4 | 0x4c56c8 | 0x4c56df | 6 |
| 5 | 0x4c56e0 | 0x4c56e3 | 1 |
| 6 | 0x4c56e4 | 0x4c5763 | 32 |
| 7 | 0x4c5764 | 0x4c576f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 3 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322550, 8) |
| call_arg | callee: (ram, 0x32d5a0, 8) |
| call_arg | callee: (ram, 0x327900, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| call_arg | callee: (ram, 0x4c5770, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    GetMissionAudioLoadingStatus_callee["GetMissionAudioLoadingStatus"]
    Update -->|"call"| GetMissionAudioLoadingStatus_callee
    PlayLoadedMissionAudio_callee["PlayLoadedMissionAudio"]
    Update -->|"call"| PlayLoadedMissionAudio_callee
    IsMissionAudioSampleFinished_callee["IsMissionAudioSampleFinished"]
    Update -->|"call"| IsMissionAudioSampleFinished_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CConversations` | `0x32b0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMissionAudioLoadingStatus` | `CAudioEngine` | `0x322550` | `0x4c569c` | No | Yes | GetMissionAudioLoadingStatus |
| `PlayLoadedMissionAudio` | `CAudioEngine` | `0x32d5a0` | `0x4c56b8` | No | Yes | PlayLoadedMissionAudio |
| `IsMissionAudioSampleFinished` | `CAudioEngine` | `0x327900` | `0x4c56d4` | No | Yes | IsMissionAudioSampleFinished |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c56f0` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c56f8` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5700` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5708` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5710` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5718` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5720` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5728` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5730` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5738` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5740` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5748` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5750` | No | No |  |
| `Update` | `CConversationForPed` | `0x4c5770` | `0x4c5760` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946918` | — | — | DATA | No | Yes |
| `0x32b0dc` | CConversations::Update | CConversations | COMPUTED_CALL | Yes | Yes |
| `0x871a20` | — | — | INDIRECTION | No | Yes |
| `0x8b4680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CConversations::Update | CConversations | WRITE | Yes | Yes |

## Class Context: `CConversations`

```mermaid
classDiagram
    class CConversations {
        undefined ?
        IsPlayerInPositionForConversation()
        StartSettingUpConversation()
        RemoveConversationForPed()
        SetUpConversationNode()
        EnableConversation()
    }
    note "No inheritance relations found"
```

