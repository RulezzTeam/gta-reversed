# Function: `CancelSoundsOfThisEventPlayingForThisEntity`

> **Qualified Name:** `CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584c48` |
| **Signature** | `void CancelSoundsOfThisEventPlayingForThisEntity(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x584c48` .. `0x584cdb` |

## Function Metadata

**Comment:**

AESoundManager.cpp:1739
DWARF DIE: 8f6aa8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CancelSoundsOfThisEventPlayingForThisEntity(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584c48
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void CancelSoundsOfThisEventPlayingForThisEntity(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: UInt16 * | UInt16
 */

/* AESoundManager.cpp:1739
   DWARF DIE: 8f6aa8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CancelSoundsOfThisEventPlayingForThisEntity(CAESoundManager *
   this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity) */

void __thiscall
CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntity
          (CAESoundManager *this,Int16 nAudioEvent,CAEAudioEntity *pAudioEntity)

{
  CEntity *this_00;
  UInt16 *pUVar1;
  long lVar2;
  
                    /* Unresolved local var: Int16 i@[???] */
  pUVar1 = &this->m_VirtuallyPlayingSoundList[0].m_Environment;
  lVar2 = 300;
  do {
    if (((pUVar1[1] != 0) && (*(int *)(pUVar1 + -0x25) == (int)nAudioEvent)) &&
       (*(CAEAudioEntity **)(pUVar1 + -0x2d) == pAudioEntity)) {
                    /* Begin: inline void StopSoundAndForget(CAESound * this) */
      pUVar1[9] = 1;
      *(CAEAudioEntity **)(pUVar1 + -0x2d) = (CAEAudioEntity *)0x0;
                    /* Begin: inline void UnregisterWithPhysicalEntity(CAESound * this) */
                    /* Begin: inline void SetIndividualEnvironment(CAESound * this, UInt16
                       environment, Bool16 tf) */
      *pUVar1 = *pUVar1 & 0xfffb;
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
| 0 | `0x584c60` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x584c64` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x584c64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000021, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x584c68` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 4 | `0x584c74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x584c74` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x584c74` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x584c74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x584c78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 9 | `0x584c78` | **CBRANCH** | `` | `(ram, 0x584cbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x584c7c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 11 | `0x584c7c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffdb, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x584c7c` | **CAST** | `(unique, 0x10000079, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 13 | `0x584c80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (unique, 0x7cb00, 4)` | Integer equality comparison (==) |
| 14 | `0x584c84` | **CBRANCH** | `` | `(ram, 0x584cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x584c88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 16 | `0x584c88` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x584c88` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 18 | `0x584c8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 19 | `0x584c90` | **CBRANCH** | `` | `(ram, 0x584cbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x584c94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 21 | `0x584c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 22 | `0x584c98` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x584c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x584c9c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x584c9c` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 26 | `0x584ca4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 27 | `0x584ca8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 28 | `0x584cac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 29 | `0x584cac` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x584cac` | **CAST** | `(unique, 0x10000091, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x584cb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x584cb0` | **CBRANCH** | `` | `(ram, 0x584cbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x584cb4` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000099, 8)` | Direct function call |
| 34 | `0x584cb4` | **CAST** | `(unique, 0x10000099, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 35 | `0x584cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x584cb8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x584cb8` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 38 | `0x584cbc` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 39 | `0x584cc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x584cc4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x584cc4` | **CBRANCH** | `` | `(ram, 0x584c74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x584cd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 280 | 280 | 0 |
| pAudioEntity | (register, 0x4010, 8) | ? | — | 70 | 70 | 0 |
| nAudioEvent | (register, 0x4008, 2) | ? | — | 33 | 33 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 94 | 98 | 4 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 103 | 227 | 124 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 42 | 227 | 185 |
| lVar2 | (register, 0x40b0, 8) | ? | — | 103 | 227 | 124 |
| pUVar1 | (unique, 0x23700, 8) | ? | — | 226 | 290 | 64 |
| pUVar1 | (unique, 0x23700, 8) | ? | — | 226 | 289 | 63 |
| pUVar1 | (register, 0x40a8, 8) | ? | — | 78 | 289 | 211 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |
| nAudioEvent | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40b0, 8) | 0x584c74 | INT_ADD@0x584cbc |
| pUVar1 | (register, 0x40a8, 8) | 0x584c74 | PTRADD@0x584c74, PTRADD@0x584c7c, PTRADD@0x584c88, LOAD@0x584c94, PTRADD@0x584c98, PTRA... |

### SSA Def-Use Graph

Nodes: 10 | Edges: 28

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584c48 | — |
| block_1 | BlockNode | B1 | 0x584c74 | — |
| block_2 | BlockNode | B2 | 0x584c7c | — |
| block_3 | BlockNode | B3 | 0x584c88 | — |
| block_4 | BlockNode | B4 | 0x584c94 | — |
| block_5 | BlockNode | B5 | 0x584cb4 | — |
| block_6 | BlockNode | B6 | 0x584cbc | — |
| block_7 | BlockNode | B7 | 0x584cc8 | — |
| stmt_0 | StmtNode | assignment | 0x584c60 | 0 |
| expr_1 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x584c64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x584c64 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000021, 8), (const, 0x62, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x584c68 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x12c, 8) | — | — |
| stmt_8 | StmtNode | load | 0x584c74 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x584c74 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x584c74 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x584c74 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x584c78 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x584c78 | 9 |
| expr_19 | ExprNode | None (ram, 0x584cbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x584c7c | 10 |
| expr_21 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x584c7c | 11 |
| expr_23 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffdb, 8), (c... | — | — |
| stmt_24 | StmtNode | assignment | 0x584c7c | 12 |
| expr_25 | ExprNode | (unique, 0x10000079, 8) (unique, 0xcb00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x584c80 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x584c84 | 14 |
| expr_29 | ExprNode | None (ram, 0x584cbc, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x584c88 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x584c88 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffd3, 8), (c... | — | — |
| stmt_34 | StmtNode | assignment | 0x584c88 | 17 |
| expr_35 | ExprNode | (unique, 0x10000081, 8) (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x584c8c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x584c90 | 19 |
| expr_39 | ExprNode | None (ram, 0x584cbc, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x584c94 | 20 |
| expr_41 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x584c98 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x584c98 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | store | 0x584c9c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x584c9c | 24 |
| expr_49 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffd3, 8), (c... | — | — |
| stmt_50 | StmtNode | assignment | 0x584c9c | 25 |
| expr_51 | ExprNode | (unique, 0x10000089, 8) (unique, 0xcb00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x584ca4 | 26 |
| expr_53 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffb, 2) | — | — |
| stmt_54 | StmtNode | store | 0x584ca8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x24900, 2) | — | — |
| stmt_56 | StmtNode | load | 0x584cac | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x584cac | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffd7, 8), ... | — | — |
| stmt_60 | StmtNode | assignment | 0x584cac | 30 |
| expr_61 | ExprNode | (unique, 0x10000091, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x584cb0 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x584cb0 | 32 |
| expr_65 | ExprNode | None (ram, 0x584cbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x584cb4 | 33 |
| expr_67 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000099, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x584cb4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000099, 8) (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | store | 0x584cb8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x584cb8 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffd7, 8), (c... | — | — |
| stmt_74 | StmtNode | assignment | 0x584cb8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x584cbc | 38 |
| expr_77 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x584cc0 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x40, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x584cc4 | 40 |
| expr_81 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x584cc4 | 41 |
| expr_83 | ExprNode | None (ram, 0x584c74, 1), (unique, 0x31400, 1) | — | — |
| stmt_84 | StmtNode | return | 0x584cd8 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584c60 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 1 | 0x584c64 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x584c64 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x62, 8)) | (unique, 0x23700, 8) | (unique, 0x10000021, 8), (const, 0x62, 8) | inferred |
| 3 | 0x584c68 | (register, 0x40b0, 8) = copy((const, 0x12c, 8)) | (register, 0x40b0, 8) | (const, 0x12c, 8) | inferred |
| 4 | 0x584c74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x584c74 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x584c74 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 7 | 0x584c74 | (unique, 0xbe00, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 8 | 0x584c78 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 9 | 0x584c78 | if ((unique, 0x31500, 1)) goto (ram, 0x584cbc, 1) |  | (ram, 0x584cbc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x584c7c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 11 | 0x584c7c | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffdb, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffdb, 8), (const, 0x2, 8) | inferred |
| 12 | 0x584c7c | (unique, 0x10000079, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000079, 8) | (unique, 0xcb00, 8) | inferred |
| 13 | 0x584c80 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (unique, 0x7cb00, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (unique, 0x7cb00, 4) | inferred |
| 14 | 0x584c84 | if ((register, 0x108, 1)) goto (ram, 0x584cbc, 1) |  | (ram, 0x584cbc, 1), (register, 0x108, 1) | inferred |
| 15 | 0x584c88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 16 | 0x584c88 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8) | inferred |
| 17 | 0x584c88 | (unique, 0x10000081, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000081, 8) | (unique, 0xcb00, 8) | inferred |
| 18 | 0x584c8c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 19 | 0x584c90 | if ((register, 0x108, 1)) goto (ram, 0x584cbc, 1) |  | (ram, 0x584cbc, 1), (register, 0x108, 1) | inferred |
| 20 | 0x584c94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 21 | 0x584c98 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 22 | 0x584c98 | (unique, 0xbe00, 8) = ptradd((register, 0x40a8, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 23 | 0x584c9c | *((unique, 0x10000089, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000089, 8), (const, 0x0, 8) | exact |
| 24 | 0x584c9c | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8) | inferred |
| 25 | 0x584c9c | (unique, 0x10000089, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000089, 8) | (unique, 0xcb00, 8) | inferred |
| 26 | 0x584ca4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffb, 2) | inferred |
| 27 | 0x584ca8 | *((register, 0x40a8, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x24900, 2) | exact |
| 28 | 0x584cac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 29 | 0x584cac | (register, 0x4008, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)) | (register, 0x4008, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8) | inferred |
| 30 | 0x584cac | (unique, 0x10000091, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000091, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x584cb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x584cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x584cbc, 1) |  | (ram, 0x584cbc, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x584cb4 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x10000099, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000099, 8) | inferred |
| 34 | 0x584cb4 | (unique, 0x10000099, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000099, 8) | (register, 0x4008, 8) | inferred |
| 35 | 0x584cb8 | *((unique, 0x100000a1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 8) | exact |
| 36 | 0x584cb8 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8) | inferred |
| 37 | 0x584cb8 | (unique, 0x100000a1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000a1, 8) | (unique, 0xcb00, 8) | inferred |
| 38 | 0x584cbc | (register, 0x40b0, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 39 | 0x584cc0 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x40, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x40, 8), (const, 0x2, 8) | inferred |
| 40 | 0x584cc4 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x584cc4 | if ((unique, 0x31400, 1)) goto (ram, 0x584c74, 1) |  | (ram, 0x584c74, 1), (unique, 0x31400, 1) | inferred |
| 42 | 0x584cd8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x584c48\n0x584c70"]
    BB1["Block 1\n0x584c74\n0x584c78"]
    BB2["Block 2\n0x584c7c\n0x584c84"]
    BB3["Block 3\n0x584c88\n0x584c90"]
    BB4["Block 4\n0x584c94\n0x584cb0"]
    BB5["Block 5\n0x584cb4\n0x584cb8"]
    BB6["Block 6\n0x584cbc\n0x584cc4"]
    BB7["Block 7\n0x584cc8\n0x584cd8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584c48 | 0x584c70 | 0 | 1 |
| 1 | 0x584c74 | 0x584c78 | 2 | 2 |
| 2 | 0x584c7c | 0x584c84 | 1 | 2 |
| 3 | 0x584c88 | 0x584c90 | 1 | 2 |
| 4 | 0x584c94 | 0x584cb0 | 1 | 2 |
| 5 | 0x584cb4 | 0x584cb8 | 1 | 1 |
| 6 | 0x584cbc | 0x584cc4 | 5 | 2 |
| 7 | 0x584cc8 | 0x584cd8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x584c48\n0x584c73"]
    BB1["Block 1\n0x584c74\n0x584c7b"]
    BB2["Block 2\n0x584c7c\n0x584c87"]
    BB3["Block 3\n0x584c88\n0x584c93"]
    BB4["Block 4\n0x584c94\n0x584cb3"]
    BB5["Block 5\n0x584cb4\n0x584cbb"]
    BB6["Block 6\n0x584cbc\n0x584cc7"]
    BB7["Block 7\n0x584cc8\n0x584cdb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x584c48 | 0x584c73 | 11 |
| 1 | 0x584c74 | 0x584c7b | 2 |
| 2 | 0x584c7c | 0x584c87 | 3 |
| 3 | 0x584c88 | 0x584c93 | 3 |
| 4 | 0x584c94 | 0x584cb3 | 8 |
| 5 | 0x584cb4 | 0x584cbb | 2 |
| 6 | 0x584cbc | 0x584cc7 | 3 |
| 7 | 0x584cc8 | 0x584cdb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | nAudioEvent | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000089, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelSoundsOfThisEventPlayingForThisEntity["CancelSoundsOfThisEventPlayingForThisEntity"]
    CancelSoundsOfThisEventPlayingForThisEntity_caller["CancelSoundsOfThisEventPlayingForThisEntity"]
    CancelSoundsOfThisEventPlayingForThisEntity_caller --> CancelSoundsOfThisEventPlayingForThisEntity
    CleanUpOldReference_callee["CleanUpOldReference"]
    CancelSoundsOfThisEventPlayingForThisEntity -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CancelSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x320c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x584cb4` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9416b8` | — | — | DATA | No | Yes |
| `0x320c1c` | CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntity | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876db8` | — | — | INDIRECTION | No | Yes |
| `0x8c9338` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAESoundManager::CancelSoundsOfThisEventPlayingForThisEntity | CAESoundManager | WRITE | Yes | Yes |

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

