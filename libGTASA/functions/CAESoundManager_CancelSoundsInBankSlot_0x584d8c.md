# Function: `CancelSoundsInBankSlot`

> **Qualified Name:** `CAESoundManager::CancelSoundsInBankSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584d8c` |
| **Signature** | `void CancelSoundsInBankSlot(CAESoundManager * this, Int16 BankSlotID, Bool8 Forget)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x584d8c` .. `0x584e17` |

## Function Metadata

**Comment:**

AESoundManager.cpp:1824
DWARF DIE: 8f6cb0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CancelSoundsInBankSlot(CAESoundManager * this, Int16 BankSlotID, Bool8 Forget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584d8c
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void CancelSoundsInBankSlot(CAESoundManager * this, Int16 BankSlotID, Bool8 Forget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: UInt16 * | UInt16
 * TYPE: long | long
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AESoundManager.cpp:1824
   DWARF DIE: 8f6cb0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CancelSoundsInBankSlot(CAESoundManager * this, Int16 BankSlotID,
   Bool8 Forget) */

void __thiscall
CAESoundManager::CancelSoundsInBankSlot(CAESoundManager *this,Int16 BankSlotID,Bool8 Forget)

{
  CEntity *this_00;
  UInt16 *pUVar1;
  long lVar2;
  
                    /* Unresolved local var: Int16 i@[???]
                       Unresolved local var: Bool8 VirtuallyPlaying@[???] */
  pUVar1 = &this->m_VirtuallyPlayingSoundList[0].m_Environment;
  lVar2 = 300;
  do {
    if ((pUVar1[1] != 0) && (((CAESound *)(pUVar1 + -0x31))->m_BankSlotID == BankSlotID)) {
                    /* Begin: inline void StopSound(CAESound * this) */
      pUVar1[9] = 1;
      if (Forget != '\0') {
                    /* Begin: inline void StopSoundAndForget(CAESound * this) */
        *(CAEAudioEntity **)(pUVar1 + -0x2d) = (CAEAudioEntity *)0x0;
                    /* Begin: inline void SetIndividualEnvironment(CAESound * this, UInt16
                       environment, Bool16 tf) */
        *pUVar1 = *pUVar1 & 0xfffb;
      }
                    /* Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
      this_00 = *(CEntity **)(pUVar1 + -0x29);
      if (this_00 != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(this_00,(CEntity **)(pUVar1 + -0x29));
        *(CEntity **)(pUVar1 + -0x29) = (CEntity *)0x0;
      }
    }
    lVar2 = lVar2 + -1;
    pUVar1 = pUVar1 + 0x40;
  } while (lVar2 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584da4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x584da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000019, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x584da8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 3 | `0x584db8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x584db8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x584db8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x584db8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x584dbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x584dbc` | **CBRANCH** | `` | `(ram, 0x584df8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x584dc0` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000039, 8)` | Load value from memory address |
| 10 | `0x584dc0` | **PTRADD** | `(unique, 0x10000071, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffcf, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x584dc0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x584dc0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000071, 8)` | Type cast without changing bit representation |
| 13 | `0x584dc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d600, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 14 | `0x584dc8` | **CBRANCH** | `` | `(ram, 0x584df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x584dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 16 | `0x584dcc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x584dd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x584dd0` | **CBRANCH** | `` | `(ram, 0x584de4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x584dd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 20 | `0x584dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 8)` | Store value to memory address |
| 21 | `0x584dd8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x584dd8` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 23 | `0x584ddc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 24 | `0x584de0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 25 | `0x584de8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 26 | `0x584de8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x584de8` | **CAST** | `(unique, 0x10000081, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 28 | `0x584dec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x584dec` | **CBRANCH** | `` | `(ram, 0x584df8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x584df0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000089, 8)` | Direct function call |
| 31 | `0x584df0` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x584df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x584df4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x584df4` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 35 | `0x584df8` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 36 | `0x584dfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x584e00` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x584e00` | **CBRANCH** | `` | `(ram, 0x584db8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x584e14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 288 | 288 | 0 |
| Forget | (register, 0x4010, 1) | ? | — | 70 | 70 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 86 | 90 | 4 |
| pUVar1 | (unique, 0x23700, 8) | ? | — | 232 | 298 | 66 |
| pUVar1 | (unique, 0x23700, 8) | ? | — | 232 | 297 | 65 |
| pUVar1 | (register, 0x40a0, 8) | ? | — | 73 | 297 | 224 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 95 | 233 | 138 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 39 | 233 | 194 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 95 | 233 | 138 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 60 | 60 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |
| Forget | typedef Bool8 uchar | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar1 | (register, 0x40a0, 8) | 0x584db8 | PTRADD@0x584db8, PTRADD@0x584dc0, PTRADD@0x584dcc, LOAD@0x584dd4, PTRADD@0x584dd8, STOR... |
| lVar2 | (register, 0x40a8, 8) | 0x584db8 | INT_ADD@0x584df8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584d8c | — |
| block_1 | BlockNode | B1 | 0x584db8 | — |
| block_2 | BlockNode | B2 | 0x584dc0 | — |
| block_3 | BlockNode | B3 | 0x584dcc | — |
| block_4 | BlockNode | B4 | 0x584dd4 | — |
| block_5 | BlockNode | B5 | 0x584de4 | — |
| block_6 | BlockNode | B6 | 0x584df0 | — |
| block_7 | BlockNode | B7 | 0x584df8 | — |
| block_8 | BlockNode | B8 | 0x584e04 | — |
| stmt_0 | StmtNode | assignment | 0x584da4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x584da4 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000019, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x584da8 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x12c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x584db8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x584db8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x584db8 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x584db8 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x584dbc | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x584dbc | 8 |
| expr_17 | ExprNode | None (ram, 0x584df8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x584dc0 | 9 |
| expr_19 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000039, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x584dc0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000071, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffcf, 8)... | — | — |
| stmt_22 | StmtNode | assignment | 0x584dc0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000039, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x584dc0 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000071, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x584dc4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4d600, 2), (register, 0x4008, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x584dc8 | 14 |
| expr_29 | ExprNode | None (ram, 0x584df8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x584dcc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x584dcc | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x584dd0 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x584dd0 | 18 |
| expr_37 | ExprNode | None (ram, 0x584de4, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | load | 0x584dd4 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | store | 0x584dd8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x584dd8 | 21 |
| expr_43 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (c... | — | — |
| stmt_44 | StmtNode | assignment | 0x584dd8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000079, 8) (unique, 0xcb00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x584ddc | 23 |
| expr_47 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffb, 2) | — | — |
| stmt_48 | StmtNode | store | 0x584de0 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24900, 2) | — | — |
| stmt_50 | StmtNode | load | 0x584de8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x584de8 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), ... | — | — |
| stmt_54 | StmtNode | assignment | 0x584de8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000081, 8) (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x584dec | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x584dec | 29 |
| expr_59 | ExprNode | None (ram, 0x584df8, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x584df0 | 30 |
| expr_61 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000089, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x584df0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | store | 0x584df4 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x584df4 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (c... | — | — |
| stmt_68 | StmtNode | assignment | 0x584df4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000091, 8) (unique, 0xcb00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x584df8 | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x584dfc | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x584e00 | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x584e00 | 38 |
| expr_77 | ExprNode | None (ram, 0x584db8, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | return | 0x584e14 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584da4 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x584da4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x62, 8)) | (unique, 0x23700, 8) | (unique, 0x10000019, 8), (const, 0x62, 8) | inferred |
| 2 | 0x584da8 | (register, 0x40a8, 8) = copy((const, 0x12c, 8)) | (register, 0x40a8, 8) | (const, 0x12c, 8) | inferred |
| 3 | 0x584db8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x584db8 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x584db8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 6 | 0x584db8 | (unique, 0xbe00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 7 | 0x584dbc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x584dbc | if ((unique, 0x31500, 1)) goto (ram, 0x584df8, 1) |  | (ram, 0x584df8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x584dc0 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000039, 8) | exact |
| 10 | 0x584dc0 | (unique, 0x10000071, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffcf, 8), (const, 0x2, 8)) | (unique, 0x10000071, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffcf, 8), (const, 0x2, 8) | inferred |
| 11 | 0x584dc0 | (unique, 0x10000039, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 12 | 0x584dc0 | (unique, 0xcb00, 8) = cast((unique, 0x10000071, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000071, 8) | inferred |
| 13 | 0x584dc4 | (register, 0x108, 1) = int_equal((unique, 0x4d600, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4d600, 2), (register, 0x4008, 2) | inferred |
| 14 | 0x584dc8 | if ((register, 0x108, 1)) goto (ram, 0x584df8, 1) |  | (ram, 0x584df8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x584dcc | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 16 | 0x584dcc | (unique, 0xbe00, 8) = ptradd((register, 0x40a0, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 17 | 0x584dd0 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 18 | 0x584dd0 | if ((unique, 0x31500, 1)) goto (ram, 0x584de4, 1) |  | (ram, 0x584de4, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x584dd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 20 | 0x584dd8 | *((unique, 0x10000079, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000079, 8), (const, 0x0, 8) | exact |
| 21 | 0x584dd8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8) | inferred |
| 22 | 0x584dd8 | (unique, 0x10000079, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000079, 8) | (unique, 0xcb00, 8) | inferred |
| 23 | 0x584ddc | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffb, 2) | inferred |
| 24 | 0x584de0 | *((register, 0x40a0, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24900, 2) | exact |
| 25 | 0x584de8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 26 | 0x584de8 | (register, 0x4008, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)) | (register, 0x4008, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8) | inferred |
| 27 | 0x584de8 | (unique, 0x10000081, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000081, 8) | (register, 0x4008, 8) | inferred |
| 28 | 0x584dec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x584dec | if ((unique, 0x31600, 1)) goto (ram, 0x584df8, 1) |  | (ram, 0x584df8, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x584df0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x10000089, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000089, 8) | inferred |
| 31 | 0x584df0 | (unique, 0x10000089, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x584df4 | *((unique, 0x10000091, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 8) | exact |
| 33 | 0x584df4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8) | inferred |
| 34 | 0x584df4 | (unique, 0x10000091, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000091, 8) | (unique, 0xcb00, 8) | inferred |
| 35 | 0x584df8 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 36 | 0x584dfc | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8) | inferred |
| 37 | 0x584e00 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x584e00 | if ((unique, 0x31400, 1)) goto (ram, 0x584db8, 1) |  | (ram, 0x584db8, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x584e14 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x584d8c\n0x584db4"]
    BB1["Block 1\n0x584db8\n0x584dbc"]
    BB2["Block 2\n0x584dc0\n0x584dc8"]
    BB3["Block 3\n0x584dcc\n0x584dd0"]
    BB4["Block 4\n0x584dd4\n0x584de0"]
    BB5["Block 5\n0x584de4\n0x584dec"]
    BB6["Block 6\n0x584df0\n0x584df4"]
    BB7["Block 7\n0x584df8\n0x584e00"]
    BB8["Block 8\n0x584e04\n0x584e14"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584d8c | 0x584db4 | 0 | 1 |
| 1 | 0x584db8 | 0x584dbc | 2 | 2 |
| 2 | 0x584dc0 | 0x584dc8 | 1 | 2 |
| 3 | 0x584dcc | 0x584dd0 | 1 | 2 |
| 4 | 0x584dd4 | 0x584de0 | 1 | 1 |
| 5 | 0x584de4 | 0x584dec | 2 | 2 |
| 6 | 0x584df0 | 0x584df4 | 1 | 1 |
| 7 | 0x584df8 | 0x584e00 | 4 | 2 |
| 8 | 0x584e04 | 0x584e14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x584d8c\n0x584db7"]
    BB1["Block 1\n0x584db8\n0x584dbf"]
    BB2["Block 2\n0x584dc0\n0x584dcb"]
    BB3["Block 3\n0x584dcc\n0x584dd3"]
    BB4["Block 4\n0x584dd4\n0x584de3"]
    BB5["Block 5\n0x584de4\n0x584def"]
    BB6["Block 6\n0x584df0\n0x584df7"]
    BB7["Block 7\n0x584df8\n0x584e03"]
    BB8["Block 8\n0x584e04\n0x584e17"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x584d8c | 0x584db7 | 11 |
| 1 | 0x584db8 | 0x584dbf | 2 |
| 2 | 0x584dc0 | 0x584dcb | 3 |
| 3 | 0x584dcc | 0x584dd3 | 2 |
| 4 | 0x584dd4 | 0x584de3 | 4 |
| 5 | 0x584de4 | 0x584def | 3 |
| 6 | 0x584df0 | 0x584df7 | 2 |
| 7 | 0x584df8 | 0x584e03 | 3 |
| 8 | 0x584e04 | 0x584e17 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |
| parameter | Forget | typedef Bool8 uchar |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000079, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelSoundsInBankSlot["CancelSoundsInBankSlot"]
    CancelSoundsInBankSlot_caller["CancelSoundsInBankSlot"]
    CancelSoundsInBankSlot_caller --> CancelSoundsInBankSlot
    CleanUpOldReference_callee["CleanUpOldReference"]
    CancelSoundsInBankSlot -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CancelSoundsInBankSlot` | `CAESoundManager` | `0x31b9e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x584df0` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eda0` | — | — | DATA | No | Yes |
| `0x31b9ec` | CAESoundManager::CancelSoundsInBankSlot | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876dc8` | — | — | INDIRECTION | No | Yes |
| `0x8c9390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAESoundManager::CancelSoundsInBankSlot | CAESoundManager | WRITE | Yes | Yes |

## Class Context: `CAESoundManager`

```mermaid
classDiagram
    class CAESoundManager {
        UInt16 m_AllocatedPhysicalChannels
        Int16 m_AudioHardwareHandle
        CAESound[300] m_VirtuallyPlayingSoundList
        CAEPhysicallyPlayingSound * m_PhysicallyPlayingSoundList
        Int16 * m_ChannelPosition
        CancelSoundsInBankSlot()
        AreSoundsOfThisEventPlayingForThisEntityAndPhysical()
        Service()
        Terminate()
        CancelSoundsOfThisEventPlayingForThisEntityAndPhysical()
    }
    note "No inheritance relations found"
```

