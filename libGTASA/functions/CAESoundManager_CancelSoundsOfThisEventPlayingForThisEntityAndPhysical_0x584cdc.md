# Function: `CancelSoundsOfThisEventPlayingForThisEntityAndPhysical`

> **Qualified Name:** `CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntityAndPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584cdc` |
| **Signature** | `void CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity, CPhysical * pPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x584cdc` .. `0x584d8b` |

## Function Metadata

**Comment:**

AESoundManager.cpp:1784
DWARF DIE: 8f6b96
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity, CPhysical * pPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584cdc
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CEntity * * | CEntity
 * TYPE: UInt16 * | UInt16
 * TYPE: long | long
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AESoundManager.cpp:1784
   DWARF DIE: 8f6b96
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void
   CancelSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent,
   CAEAudioEntity * pAudioEntity, CPhysical * pPhysical) */

void __thiscall
CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntityAndPhysical
          (CAESoundManager *this,Int16 nAudioEvent,CAEAudioEntity *pAudioEntity,CPhysical *pPhysical
          )

{
  CEntity **ppAddress;
  UInt16 *pUVar1;
  long lVar2;
  
                    /* Unresolved local var: Int16 i@[???] */
  pUVar1 = &this->m_VirtuallyPlayingSoundList[0].m_Environment;
  lVar2 = 300;
  do {
                    /* Begin: inline CEntity * GetpPhysicalEntity(CAESound * this) */
    if ((((pUVar1[1] != 0) && (*(int *)(pUVar1 + -0x25) == (int)nAudioEvent)) &&
        (*(CAEAudioEntity **)(pUVar1 + -0x2d) == pAudioEntity)) &&
       (ppAddress = (CEntity **)(pUVar1 + -0x29), (CPhysical *)*ppAddress == pPhysical)) {
                    /* Begin: inline void StopSoundAndForget(CAESound * this) */
      pUVar1[9] = 1;
      *(CAEAudioEntity **)(pUVar1 + -0x2d) = (CAEAudioEntity *)0x0;
                    /* Begin: inline void SetIndividualEnvironment(CAESound * this, UInt16
                       environment, Bool16 tf) */
      *pUVar1 = *pUVar1 & 0xfffb;
                    /* Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
      if (pPhysical != (CPhysical *)0x0) {
        CEntity::CleanUpOldReference(&pPhysical->super_CEntity,ppAddress);
        *ppAddress = (CEntity *)0x0;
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
| 0 | `0x584cfc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x584d00` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x584d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002a, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x584d04` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 4 | `0x584d10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x584d10` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x584d10` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x584d10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x584d14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 9 | `0x584d14` | **CBRANCH** | `` | `(ram, 0x584d68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x584d18` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 11 | `0x584d18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffdb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x584d18` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13 | `0x584d1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (unique, 0x7cb00, 4)` | Integer equality comparison (==) |
| 14 | `0x584d20` | **CBRANCH** | `` | `(ram, 0x584d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x584d24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 16 | `0x584d24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x584d24` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 18 | `0x584d28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 19 | `0x584d2c` | **CBRANCH** | `` | `(ram, 0x584d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x584d34` | **LOAD** | `(unique, 0x10000092, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 21 | `0x584d34` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x584d34` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 23 | `0x584d34` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 24 | `0x584d38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 25 | `0x584d3c` | **CBRANCH** | `` | `(ram, 0x584d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x584d40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 27 | `0x584d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 28 | `0x584d44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b8, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x584d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x584d48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x584d48` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 32 | `0x584d4c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 33 | `0x584d50` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 34 | `0x584d54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x584d54` | **CBRANCH** | `` | `(ram, 0x584d68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x584d60` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x100000a2, 8), (register, 0x40a8, 8)` | Direct function call |
| 37 | `0x584d60` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x584d64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x584d68` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 40 | `0x584d6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x584d70` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x584d70` | **CBRANCH** | `` | `(ram, 0x584d10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x584d88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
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
| this | (register, 0x4000, 8) | ? | — | 320 | 320 | 0 |
| pAudioEntity | (register, 0x4010, 8) | ? | — | 77 | 77 | 0 |
| nAudioEvent | (register, 0x4008, 2) | ? | — | 40 | 40 | 0 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 86 | 332 | 246 |
| pUVar1 | (unique, 0x23700, 8) | ? | — | 258 | 329 | 71 |
| pUVar1 | (unique, 0x23700, 8) | ? | — | 258 | 328 | 70 |
| pUVar1 | (register, 0x40b8, 8) | ? | — | 99 | 328 | 229 |
| lVar2 | (register, 0x40c0, 8) | ? | — | 122 | 259 | 137 |
| lVar2 | (register, 0x40c0, 8) | ? | — | 49 | 259 | 210 |
| lVar2 | (register, 0x40c0, 8) | ? | — | 122 | 259 | 137 |
| pPhysical | (register, 0x4018, 8) | ? | — | 91 | 335 | 244 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |
| nAudioEvent | typedef Int16 sword | 1 |
| pPhysical | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar1 | (register, 0x40b8, 8) | 0x584d10 | PTRADD@0x584d10, PTRADD@0x584d18, PTRADD@0x584d24, PTRADD@0x584d34, LOAD@0x584d40, PTRA... |
| lVar2 | (register, 0x40c0, 8) | 0x584d10 | INT_ADD@0x584d68 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 31

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584cdc | — |
| block_1 | BlockNode | B1 | 0x584d10 | — |
| block_2 | BlockNode | B2 | 0x584d18 | — |
| block_3 | BlockNode | B3 | 0x584d24 | — |
| block_4 | BlockNode | B4 | 0x584d30 | — |
| block_5 | BlockNode | B5 | 0x584d40 | — |
| block_6 | BlockNode | B6 | 0x584d58 | — |
| block_7 | BlockNode | B7 | 0x584d68 | — |
| block_8 | BlockNode | B8 | 0x584d74 | — |
| stmt_0 | StmtNode | assignment | 0x584cfc | 0 |
| expr_1 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x584d00 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x584d00 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002a, 8), (const, 0x62, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x584d04 | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (const, 0x12c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x584d10 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x584d10 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x584d10 | 6 |
| expr_13 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x584d10 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x584d14 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x584d14 | 9 |
| expr_19 | ExprNode | None (ram, 0x584d68, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x584d18 | 10 |
| expr_21 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x584d18 | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffdb, 8), (c... | — | — |
| stmt_24 | StmtNode | assignment | 0x584d18 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x584d1c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x584d20 | 14 |
| expr_29 | ExprNode | None (ram, 0x584d68, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x584d24 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x584d24 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffd3, 8), (c... | — | — |
| stmt_34 | StmtNode | assignment | 0x584d24 | 17 |
| expr_35 | ExprNode | (unique, 0x10000082, 8) (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x584d28 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x584d2c | 19 |
| expr_39 | ExprNode | None (ram, 0x584d68, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x584d34 | 20 |
| expr_41 | ExprNode | (unique, 0x10000092, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x584d34 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008a, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffd7, 8)... | — | — |
| stmt_44 | StmtNode | assignment | 0x584d34 | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x584d34 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x10000092, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x584d38 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x584d3c | 25 |
| expr_51 | ExprNode | None (ram, 0x584d68, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x584d40 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_54 | StmtNode | store | 0x584d44 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x584d44 | 28 |
| expr_57 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b8, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | store | 0x584d48 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x584d48 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffd3, 8), (c... | — | — |
| stmt_62 | StmtNode | assignment | 0x584d48 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x584d4c | 32 |
| expr_65 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffb, 2) | — | — |
| stmt_66 | StmtNode | store | 0x584d50 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x24900, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x584d54 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x584d54 | 35 |
| expr_71 | ExprNode | None (ram, 0x584d68, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | call | 0x584d60 | 36 |
| expr_73 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x100000a2, 8), (register, 0x40a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x584d60 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | store | 0x584d64 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x584d68 | 39 |
| expr_79 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x584d6c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x40, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x584d70 | 41 |
| expr_83 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x584d70 | 42 |
| expr_85 | ExprNode | None (ram, 0x584d10, 1), (unique, 0x31400, 1) | — | — |
| stmt_86 | StmtNode | return | 0x584d88 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584cfc | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 1 | 0x584d00 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x584d00 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x62, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002a, 8), (const, 0x62, 8) | inferred |
| 3 | 0x584d04 | (register, 0x40c0, 8) = copy((const, 0x12c, 8)) | (register, 0x40c0, 8) | (const, 0x12c, 8) | inferred |
| 4 | 0x584d10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x584d10 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x584d10 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 7 | 0x584d10 | (unique, 0xbe00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 8 | 0x584d14 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 9 | 0x584d14 | if ((unique, 0x31500, 1)) goto (ram, 0x584d68, 1) |  | (ram, 0x584d68, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x584d18 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 11 | 0x584d18 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffdb, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffdb, 8), (const, 0x2, 8) | inferred |
| 12 | 0x584d18 | (unique, 0x1000007a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000007a, 8) | (unique, 0xcb00, 8) | inferred |
| 13 | 0x584d1c | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (unique, 0x7cb00, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (unique, 0x7cb00, 4) | inferred |
| 14 | 0x584d20 | if ((register, 0x108, 1)) goto (ram, 0x584d68, 1) |  | (ram, 0x584d68, 1), (register, 0x108, 1) | inferred |
| 15 | 0x584d24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 16 | 0x584d24 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8) | inferred |
| 17 | 0x584d24 | (unique, 0x10000082, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000082, 8) | (unique, 0xcb00, 8) | inferred |
| 18 | 0x584d28 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 19 | 0x584d2c | if ((register, 0x108, 1)) goto (ram, 0x584d68, 1) |  | (ram, 0x584d68, 1), (register, 0x108, 1) | inferred |
| 20 | 0x584d34 | (unique, 0x10000092, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000092, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 21 | 0x584d34 | (unique, 0x1000008a, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)) | (unique, 0x1000008a, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8) | inferred |
| 22 | 0x584d34 | (register, 0x40a8, 8) = cast((unique, 0x1000008a, 8)) | (register, 0x40a8, 8) | (unique, 0x1000008a, 8) | inferred |
| 23 | 0x584d34 | (register, 0x4040, 8) = cast((unique, 0x10000092, 8)) | (register, 0x4040, 8) | (unique, 0x10000092, 8) | inferred |
| 24 | 0x584d38 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 25 | 0x584d3c | if ((register, 0x108, 1)) goto (ram, 0x584d68, 1) |  | (ram, 0x584d68, 1), (register, 0x108, 1) | inferred |
| 26 | 0x584d40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 27 | 0x584d44 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 28 | 0x584d44 | (unique, 0xbe00, 8) = ptradd((register, 0x40b8, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b8, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 29 | 0x584d48 | *((unique, 0x1000009a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (const, 0x0, 8) | exact |
| 30 | 0x584d48 | (unique, 0xcb00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8) | inferred |
| 31 | 0x584d48 | (unique, 0x1000009a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000009a, 8) | (unique, 0xcb00, 8) | inferred |
| 32 | 0x584d4c | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffb, 2) | inferred |
| 33 | 0x584d50 | *((register, 0x40b8, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (unique, 0x24900, 2) | exact |
| 34 | 0x584d54 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 35 | 0x584d54 | if ((unique, 0x31600, 1)) goto (ram, 0x584d68, 1) |  | (ram, 0x584d68, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x584d60 | (ram, 0x32e120, 8)((unique, 0x100000a2, 8), (register, 0x40a8, 8)) |  | (ram, 0x32e120, 8), (unique, 0x100000a2, 8), (register, 0x40a8, 8) | inferred |
| 37 | 0x584d60 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 4)) | (unique, 0x100000a2, 8) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 38 | 0x584d64 | *((register, 0x40a8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 8) | exact |
| 39 | 0x584d68 | (register, 0x40c0, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 40 | 0x584d6c | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x40, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x40, 8), (const, 0x2, 8) | inferred |
| 41 | 0x584d70 | (unique, 0x31400, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x584d70 | if ((unique, 0x31400, 1)) goto (ram, 0x584d10, 1) |  | (ram, 0x584d10, 1), (unique, 0x31400, 1) | inferred |
| 43 | 0x584d88 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x584cdc\n0x584d0c"]
    BB1["Block 1\n0x584d10\n0x584d14"]
    BB2["Block 2\n0x584d18\n0x584d20"]
    BB3["Block 3\n0x584d24\n0x584d2c"]
    BB4["Block 4\n0x584d30\n0x584d3c"]
    BB5["Block 5\n0x584d40\n0x584d54"]
    BB6["Block 6\n0x584d58\n0x584d64"]
    BB7["Block 7\n0x584d68\n0x584d70"]
    BB8["Block 8\n0x584d74\n0x584d88"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584cdc | 0x584d0c | 0 | 1 |
| 1 | 0x584d10 | 0x584d14 | 2 | 2 |
| 2 | 0x584d18 | 0x584d20 | 1 | 2 |
| 3 | 0x584d24 | 0x584d2c | 1 | 2 |
| 4 | 0x584d30 | 0x584d3c | 1 | 2 |
| 5 | 0x584d40 | 0x584d54 | 1 | 2 |
| 6 | 0x584d58 | 0x584d64 | 1 | 1 |
| 7 | 0x584d68 | 0x584d70 | 6 | 2 |
| 8 | 0x584d74 | 0x584d88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x584cdc\n0x584d0f"]
    BB1["Block 1\n0x584d10\n0x584d17"]
    BB2["Block 2\n0x584d18\n0x584d23"]
    BB3["Block 3\n0x584d24\n0x584d2f"]
    BB4["Block 4\n0x584d30\n0x584d3f"]
    BB5["Block 5\n0x584d40\n0x584d57"]
    BB6["Block 6\n0x584d58\n0x584d67"]
    BB7["Block 7\n0x584d68\n0x584d73"]
    BB8["Block 8\n0x584d74\n0x584d8b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x584cdc | 0x584d0f | 13 |
| 1 | 0x584d10 | 0x584d17 | 2 |
| 2 | 0x584d18 | 0x584d23 | 3 |
| 3 | 0x584d24 | 0x584d2f | 3 |
| 4 | 0x584d30 | 0x584d3f | 4 |
| 5 | 0x584d40 | 0x584d57 | 6 |
| 6 | 0x584d58 | 0x584d67 | 4 |
| 7 | 0x584d68 | 0x584d73 | 3 |
| 8 | 0x584d74 | 0x584d8b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | nAudioEvent | typedef Int16 sword |
| parameter | pPhysical | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelSoundsOfThisEventPlayingForThisEntityAndPhysical["CancelSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    CancelSoundsOfThisEventPlayingForThisEntityAndPhysical_caller["CancelSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    CancelSoundsOfThisEventPlayingForThisEntityAndPhysical_caller --> CancelSoundsOfThisEventPlayingForThisEntityAndPhysical
    CleanUpOldReference_callee["CleanUpOldReference"]
    CancelSoundsOfThisEventPlayingForThisEntityAndPhysical -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CancelSoundsOfThisEventPlayingForThisEntityAndPhysical` | `CAESoundManager` | `0x320a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x584d60` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9415d8` | — | — | DATA | No | Yes |
| `0x320a5c` | CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntityAndPhysical | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876dc0` | — | — | INDIRECTION | No | Yes |
| `0x8c9360` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntityAndPhysical | CAESoundManager | WRITE | Yes | Yes |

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

