# Function: `EndConversation`

> **Qualified Name:** `CPedToPlayerConversations::EndConversation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7e78` |
| **Signature** | `void EndConversation(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPedToPlayerConversations` |
| **Class** | `CPedToPlayerConversations` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4c7e78` .. `0x4c7f23` |

## Function Metadata

**Comment:**

conversations.cpp:1270
DWARF DIE: 52af77
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c7e78
 * Qualified namespace: CPedToPlayerConversations
 * Class / struct (namespace): CPedToPlayerConversations
 * Signature: void EndConversation(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReleasePlayerConversation @ 0x327750 | CAEPedSpeechAudioEntity
 * CALLEE: EnablePedSpeech @ 0x31cd80 | CPed
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* conversations.cpp:1270
   DWARF DIE: 52af77
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPedToPlayerConversations::EndConversation(void)

{
  bool8 bVar1;
  CPlayerPed *pPed;
  
                    /* Unresolved local var: CPed * pPlayerPed@[???] */
  pPed = FindPlayerPed(-1);
  m_State = 0;
  CAEPedSpeechAudioEntity::ReleasePlayerConversation();
  if (m_pPed != (CPed *)0x0) {
    CPed::EnablePedSpeech(m_pPed);
  }
  bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,&pPed->super_CPed);
  if (bVar1 != '\0') {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,&pPed->super_CPed,0xfa);
  }
  if ((m_pPed != (CPed *)0x0) &&
     (bVar1 = IKChainManager_c::IsLooking(&g_ikChainMan,m_pPed), bVar1 != '\0')) {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,m_pPed,0xfa);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4c7e88` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4c7e88` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4c7e98` | **COPY** | `(ram, 0xa81250, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4c7e9c` | **CALL** | `` | `(ram, 0x327750, 8)` | Direct function call |
| 5 | `0x4c7e9c` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4c7e9c` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4c7eac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81258, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4c7eac` | **CBRANCH** | `` | `(ram, 0x4c7eb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4c7eb0` | **CALL** | `` | `(ram, 0x31cd80, 8), (ram, 0xa81258, 8)` | Direct function call |
| 10 | `0x4c7eb0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4c7eb0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4c7eb4` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4c7eb4` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4c7ec0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000043, 8), (unique, 0x10000063, 8)` | Direct function call |
| 15 | `0x4c7ec0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4c7ec0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4c7ec0` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4c7ec0` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x4c7ec8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x4c7ec8` | **CBRANCH** | `` | `(ram, 0x4c7ee0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4c7edc` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000004b, 8), (unique, 0x1000006b, 8),...` | Direct function call |
| 22 | `0x4c7edc` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c7edc` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c7edc` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4c7edc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x4c7ee0` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4c7ee0` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4c7ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa81258, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x4c7ee4` | **CBRANCH** | `` | `(ram, 0x4c7f18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4c7ef0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000053, 8), (ram, 0xa81258, 8)` | Direct function call |
| 31 | `0x4c7ef0` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c7ef0` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4c7ef0` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4c7ef8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x4c7ef8` | **CBRANCH** | `` | `(ram, 0x4c7f18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4c7f14` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000005b, 8), (ram, 0xa81258, 8), (con...` | Direct function call |
| 37 | `0x4c7f14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 38 | `0x4c7f14` | **INDIRECT** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c7f14` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 40 | `0x4c7f14` | **INDIRECT** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c7f14` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |
| 42 | `0x4c7f14` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4c7f18` | **MULTIEQUAL** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4), (ram, 0xa81250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4c7f18` | **MULTIEQUAL** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8), (ram, 0xa81258, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4c7f20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 46 | `0x4c7f20` | **COPY** | `(ram, 0xa81250, 4)` | `(ram, 0xa81250, 4)` | Direct copy/assignment of a value |
| 47 | `0x4c7f20` | **COPY** | `(ram, 0xa81258, 8)` | `(ram, 0xa81258, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4000, 8) | ? | — | 21 | 304 | 283 |
| bVar1 | (register, 0x4000, 1) | ? | — | 45 | 48 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 65 | 68 | 3 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c7e78 | — |
| block_1 | BlockNode | B1 | 0x4c7eb0 | — |
| block_2 | BlockNode | B2 | 0x4c7eb4 | — |
| block_3 | BlockNode | B3 | 0x4c7ecc | — |
| block_4 | BlockNode | B4 | 0x4c7ee0 | — |
| block_5 | BlockNode | B5 | 0x4c7ee8 | — |
| block_6 | BlockNode | B6 | 0x4c7f18 | — |
| block_7 | BlockNode | B7 | 0x4c7efc | — |
| stmt_0 | StmtNode | call | 0x4c7e88 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c7e88 | 1 |
| expr_3 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c7e88 | 2 |
| expr_5 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c7e98 | 3 |
| expr_7 | ExprNode | (ram, 0xa81250, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x4c7e9c | 4 |
| expr_9 | ExprNode | None (ram, 0x327750, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c7e9c | 5 |
| expr_11 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c7e9c | 6 |
| expr_13 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x1e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c7eac | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81258, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4c7eac | 8 |
| expr_17 | ExprNode | None (ram, 0x4c7eb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x4c7eb0 | 9 |
| expr_19 | ExprNode | None (ram, 0x31cd80, 8), (ram, 0xa81258, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c7eb0 | 10 |
| expr_21 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x27, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c7eb0 | 11 |
| expr_23 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x27, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c7eb4 | 12 |
| expr_25 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (ram, 0xa81250, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c7eb4 | 13 |
| expr_27 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (ram, 0xa81258, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4c7ec0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000043, 8), (unique, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x4c7ec0 | 15 |
| expr_31 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c7ec0 | 16 |
| expr_33 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c7ec0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c7ec0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000063, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c7ec8 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4c7ec8 | 20 |
| expr_41 | ExprNode | None (ram, 0x4c7ee0, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x4c7edc | 21 |
| expr_43 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000004b, 8), (unique, 0x1000006b, 8), (c... | — | — |
| stmt_44 | StmtNode | assignment | 0x4c7edc | 22 |
| expr_45 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c7edc | 23 |
| expr_47 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c7edc | 24 |
| expr_49 | ExprNode | (unique, 0x1000004b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c7edc | 25 |
| expr_51 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4c7ee0 | 26 |
| expr_53 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (ram, 0xa81250, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c7ee0 | 27 |
| expr_55 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (ram, 0xa81258, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c7ee4 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (ram, 0xa81258, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4c7ee4 | 29 |
| expr_59 | ExprNode | None (ram, 0x4c7f18, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4c7ef0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000053, 8), (ram, 0xa8... | — | — |
| stmt_62 | StmtNode | assignment | 0x4c7ef0 | 31 |
| expr_63 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4c7ef0 | 32 |
| expr_65 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c7ef0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000053, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c7ef8 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x4c7ef8 | 35 |
| expr_71 | ExprNode | None (ram, 0x4c7f18, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x4c7f14 | 36 |
| expr_73 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000005b, 8), (ram, 0xa81258, 8), (const,... | — | — |
| stmt_74 | StmtNode | return | 0x4c7f14 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4c7f14 | 38 |
| expr_77 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (const, 0x59, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c7f14 | 39 |
| expr_79 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c7f14 | 40 |
| expr_81 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c7f14 | 41 |
| expr_83 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c7f14 | 42 |
| expr_85 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c7f18 | 43 |
| expr_87 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4), (ram, 0xa81250, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c7f18 | 44 |
| expr_89 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8), (ram, 0xa81258, 8) | — | — |
| stmt_90 | StmtNode | return | 0x4c7f20 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c7f20 | 46 |
| expr_93 | ExprNode | (ram, 0xa81250, 4) (ram, 0xa81250, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c7f20 | 47 |
| expr_95 | ExprNode | (ram, 0xa81258, 8) (ram, 0xa81258, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c7e88 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4c7e88 | (ram, 0xa81250, 4) = indirect((ram, 0xa81250, 4), (const, 0x15, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (const, 0x15, 4) | inferred |
| 2 | 0x4c7e88 | (ram, 0xa81258, 8) = indirect((ram, 0xa81258, 8), (const, 0x15, 4)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8), (const, 0x15, 4) | inferred |
| 3 | 0x4c7e98 | (ram, 0xa81250, 4) = copy((const, 0x0, 4)) | (ram, 0xa81250, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4c7e9c | (ram, 0x327750, 8)() |  | (ram, 0x327750, 8) | inferred |
| 5 | 0x4c7e9c | (ram, 0xa81250, 4) = indirect((ram, 0xa81250, 4), (const, 0x1e, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (const, 0x1e, 4) | inferred |
| 6 | 0x4c7e9c | (ram, 0xa81258, 8) = indirect((ram, 0xa81258, 8), (const, 0x1e, 4)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8), (const, 0x1e, 4) | inferred |
| 7 | 0x4c7eac | (unique, 0x31600, 1) = int_notequal((ram, 0xa81258, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81258, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4c7eac | if ((unique, 0x31600, 1)) goto (ram, 0x4c7eb4, 1) |  | (ram, 0x4c7eb4, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4c7eb0 | (ram, 0x31cd80, 8)((ram, 0xa81258, 8)) |  | (ram, 0x31cd80, 8), (ram, 0xa81258, 8) | inferred |
| 10 | 0x4c7eb0 | (ram, 0xa81250, 4) = indirect((ram, 0xa81250, 4), (const, 0x27, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (const, 0x27, 4) | inferred |
| 11 | 0x4c7eb0 | (ram, 0xa81258, 8) = indirect((ram, 0xa81258, 8), (const, 0x27, 4)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8), (const, 0x27, 4) | inferred |
| 12 | 0x4c7eb4 | (ram, 0xa81250, 4) = phi((ram, 0xa81250, 4), (ram, 0xa81250, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (ram, 0xa81250, 4) | inferred |
| 13 | 0x4c7eb4 | (ram, 0xa81258, 8) = phi((ram, 0xa81258, 8), (ram, 0xa81258, 8)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8), (ram, 0xa81258, 8) | inferred |
| 14 | 0x4c7ec0 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000043, 8), (unique, 0x10000063, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000043, 8), (unique, 0x10000063, 8) | inferred |
| 15 | 0x4c7ec0 | (ram, 0xa81250, 4) = indirect((ram, 0xa81250, 4), (const, 0x2d, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (const, 0x2d, 4) | inferred |
| 16 | 0x4c7ec0 | (ram, 0xa81258, 8) = indirect((ram, 0xa81258, 8), (const, 0x2d, 4)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8), (const, 0x2d, 4) | inferred |
| 17 | 0x4c7ec0 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 18 | 0x4c7ec0 | (unique, 0x10000063, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000063, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x4c7ec8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 20 | 0x4c7ec8 | if ((unique, 0x31500, 1)) goto (ram, 0x4c7ee0, 1) |  | (ram, 0x4c7ee0, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x4c7edc | (ram, 0x331160, 8)((unique, 0x1000004b, 8), (unique, 0x1000006b, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000004b, 8), (unique, 0x1000006b, 8... | inferred |
| 22 | 0x4c7edc | (ram, 0xa81250, 4) = indirect((ram, 0xa81250, 4), (const, 0x38, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (const, 0x38, 4) | inferred |
| 23 | 0x4c7edc | (ram, 0xa81258, 8) = indirect((ram, 0xa81258, 8), (const, 0x38, 4)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8), (const, 0x38, 4) | inferred |
| 24 | 0x4c7edc | (unique, 0x1000004b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000004b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 25 | 0x4c7edc | (unique, 0x1000006b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x4c7ee0 | (ram, 0xa81250, 4) = phi((ram, 0xa81250, 4), (ram, 0xa81250, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (ram, 0xa81250, 4) | inferred |
| 27 | 0x4c7ee0 | (ram, 0xa81258, 8) = phi((ram, 0xa81258, 8), (ram, 0xa81258, 8)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8), (ram, 0xa81258, 8) | inferred |
| 28 | 0x4c7ee4 | (unique, 0x31600, 1) = int_notequal((ram, 0xa81258, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa81258, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4c7ee4 | if ((unique, 0x31600, 1)) goto (ram, 0x4c7f18, 1) |  | (ram, 0x4c7f18, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x4c7ef0 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000053, 8), (ram, 0xa81258, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000053, 8), (ram, 0xa81258, 8) | inferred |
| 31 | 0x4c7ef0 | (ram, 0xa81250, 4) = indirect((ram, 0xa81250, 4), (const, 0x41, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (const, 0x41, 4) | inferred |
| 32 | 0x4c7ef0 | (ram, 0xa81258, 8) = indirect((ram, 0xa81258, 8), (const, 0x41, 4)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8), (const, 0x41, 4) | inferred |
| 33 | 0x4c7ef0 | (unique, 0x10000053, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000053, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 34 | 0x4c7ef8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 35 | 0x4c7ef8 | if ((unique, 0x31500, 1)) goto (ram, 0x4c7f18, 1) |  | (ram, 0x4c7f18, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x4c7f14 | (ram, 0x331160, 8)((unique, 0x1000005b, 8), (ram, 0xa81258, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000005b, 8), (ram, 0xa81258, 8), (c... | inferred |
| 37 | 0x4c7f14 | return  |  | (const, 0x0, 8) | inferred |
| 38 | 0x4c7f14 | (ram, 0xa81250, 4) = indirect((ram, 0xa81250, 4), (const, 0x59, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (const, 0x59, 4) | inferred |
| 39 | 0x4c7f14 | (ram, 0xa81250, 4) = copy((ram, 0xa81250, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4) | inferred |
| 40 | 0x4c7f14 | (ram, 0xa81258, 8) = indirect((ram, 0xa81258, 8), (const, 0x59, 4)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8), (const, 0x59, 4) | inferred |
| 41 | 0x4c7f14 | (ram, 0xa81258, 8) = copy((ram, 0xa81258, 8)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8) | inferred |
| 42 | 0x4c7f14 | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 43 | 0x4c7f18 | (ram, 0xa81250, 4) = phi((ram, 0xa81250, 4), (ram, 0xa81250, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4), (ram, 0xa81250, 4) | inferred |
| 44 | 0x4c7f18 | (ram, 0xa81258, 8) = phi((ram, 0xa81258, 8), (ram, 0xa81258, 8)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8), (ram, 0xa81258, 8) | inferred |
| 45 | 0x4c7f20 | return  |  | (const, 0x0, 8) | inferred |
| 46 | 0x4c7f20 | (ram, 0xa81250, 4) = copy((ram, 0xa81250, 4)) | (ram, 0xa81250, 4) | (ram, 0xa81250, 4) | inferred |
| 47 | 0x4c7f20 | (ram, 0xa81258, 8) = copy((ram, 0xa81258, 8)) | (ram, 0xa81258, 8) | (ram, 0xa81258, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7e78\n0x4c7eac"]
    BB1["Block 1\n0x4c7eb0\n0x4c7eb0"]
    BB2["Block 2\n0x4c7eb4\n0x4c7ec8"]
    BB3["Block 3\n0x4c7ecc\n0x4c7edc"]
    BB4["Block 4\n0x4c7ee0\n0x4c7ee4"]
    BB5["Block 5\n0x4c7ee8\n0x4c7ef8"]
    BB6["Block 6\n0x4c7f18\n0x4c7f20"]
    BB7["Block 7\n0x4c7efc\n0x4c7f14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7e78 | 0x4c7eac | 0 | 2 |
| 1 | 0x4c7eb0 | 0x4c7eb0 | 1 | 1 |
| 2 | 0x4c7eb4 | 0x4c7ec8 | 2 | 2 |
| 3 | 0x4c7ecc | 0x4c7edc | 1 | 1 |
| 4 | 0x4c7ee0 | 0x4c7ee4 | 2 | 2 |
| 5 | 0x4c7ee8 | 0x4c7ef8 | 1 | 2 |
| 6 | 0x4c7f18 | 0x4c7f20 | 2 | 0 |
| 7 | 0x4c7efc | 0x4c7f14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7e78\n0x4c7eaf"]
    BB1["Block 1\n0x4c7eb0\n0x4c7eb3"]
    BB2["Block 2\n0x4c7eb4\n0x4c7ecb"]
    BB3["Block 3\n0x4c7ecc\n0x4c7edf"]
    BB4["Block 4\n0x4c7ee0\n0x4c7ee7"]
    BB5["Block 5\n0x4c7ee8\n0x4c7efb"]
    BB6["Block 6\n0x4c7efc\n0x4c7f17"]
    BB7["Block 7\n0x4c7f18\n0x4c7f23"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c7e78 | 0x4c7eaf | 14 |
| 1 | 0x4c7eb0 | 0x4c7eb3 | 1 |
| 2 | 0x4c7eb4 | 0x4c7ecb | 6 |
| 3 | 0x4c7ecc | 0x4c7edf | 5 |
| 4 | 0x4c7ee0 | 0x4c7ee7 | 2 |
| 5 | 0x4c7ee8 | 0x4c7efb | 5 |
| 6 | 0x4c7efc | 0x4c7f17 | 7 |
| 7 | 0x4c7f18 | 0x4c7f23 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327750, 8) |
| call_arg | callee: (ram, 0x31cd80, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    EndConversation["EndConversation"]
    Update_caller["Update"]
    Update_caller --> EndConversation
    FindPlayerPed_callee["FindPlayerPed"]
    EndConversation -->|"call"| FindPlayerPed_callee
    ReleasePlayerConversation_callee["ReleasePlayerConversation"]
    EndConversation -->|"call"| ReleasePlayerConversation_callee
    EnablePedSpeech_callee["EnablePedSpeech"]
    EndConversation -->|"call"| EnablePedSpeech_callee
    IsLooking_callee["IsLooking"]
    EndConversation -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    EndConversation -->|"call"| AbortLookAt_callee
    IsLooking_callee["IsLooking"]
    EndConversation -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    EndConversation -->|"call"| AbortLookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c7e88` | No | Yes | FindPlayerPed |
| `ReleasePlayerConversation` | `CAEPedSpeechAudioEntity` | `0x327750` | `0x4c7e9c` | No | Yes | ReleasePlayerConversation |
| `EnablePedSpeech` | `CPed` | `0x31cd80` | `0x4c7eb0` | No | Yes | EnablePedSpeech |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x4c7ec0` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x4c7edc` | No | Yes | AbortLookAt |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x4c7ef0` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x4c7f14` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ab8` | — | — | INDIRECTION | No | Yes |
| `0x8b4900` | — | — | DATA | No | Yes |
| `0x4c7b90` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7744` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPedToPlayerConversations::EndConversation | CPedToPlayerConversations | WRITE | Yes | Yes |

## Class Context: `CPedToPlayerConversations`

```mermaid
classDiagram
    class CPedToPlayerConversations {
        undefined ?
        Update()
        Clear()
        Clear()
        Update()
        EndConversation()
    }
    note "No inheritance relations found"
```

