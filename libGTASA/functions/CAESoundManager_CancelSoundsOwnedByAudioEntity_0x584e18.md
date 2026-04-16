# Function: `CancelSoundsOwnedByAudioEntity`

> **Qualified Name:** `CAESoundManager::CancelSoundsOwnedByAudioEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584e18` |
| **Signature** | `void CancelSoundsOwnedByAudioEntity(CAESoundManager * this, CAEAudioEntity * pAudioEntity, Bool8 Forget)` |
| **Return Type** | `void` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x584e18` .. `0x584ea3` |

## Function Metadata

**Comment:**

AESoundManager.cpp:1871
DWARF DIE: 8f6dac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CancelSoundsOwnedByAudioEntity(CAESoundManager * this, CAEAudioEntity * pAudioEntity, Bool8 Forget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584e18
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: void CancelSoundsOwnedByAudioEntity(CAESoundManager * this, CAEAudioEntity * pAudioEntity, Bool8 Forget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: UInt16 * | UInt16
 */

/* AESoundManager.cpp:1871
   DWARF DIE: 8f6dac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CancelSoundsOwnedByAudioEntity(CAESoundManager * this,
   CAEAudioEntity * pAudioEntity, Bool8 Forget) */

void __thiscall
CAESoundManager::CancelSoundsOwnedByAudioEntity
          (CAESoundManager *this,CAEAudioEntity *pAudioEntity,Bool8 Forget)

{
  CEntity *this_00;
  UInt16 *pUVar1;
  long lVar2;
  
                    /* Unresolved local var: Int16 i@[???] */
  pUVar1 = &this->m_VirtuallyPlayingSoundList[0].m_Environment;
  lVar2 = 300;
  do {
    if ((pUVar1[1] != 0) && (*(CAEAudioEntity **)(pUVar1 + -0x2d) == pAudioEntity)) {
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
| 0 | `0x584e30` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x584e30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001d, 8), (const, 0x62, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x584e34` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x12c, 8)` | Direct copy/assignment of a value |
| 3 | `0x584e44` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4 | `0x584e44` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x584e44` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x584e44` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x584e48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x584e48` | **CBRANCH** | `` | `(ram, 0x584e84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x584e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 10 | `0x584e4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x584e4c` | **CAST** | `(unique, 0x1000006d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12 | `0x584e50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 13 | `0x584e54` | **CBRANCH** | `` | `(ram, 0x584e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x584e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 15 | `0x584e58` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x9, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x584e5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x584e5c` | **CBRANCH** | `` | `(ram, 0x584e70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x584e60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 19 | `0x584e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x584e64` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x584e64` | **CAST** | `(unique, 0x10000075, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 22 | `0x584e68` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 23 | `0x584e6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 24 | `0x584e74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 25 | `0x584e74` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x584e74` | **CAST** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 27 | `0x584e78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x584e78` | **CBRANCH** | `` | `(ram, 0x584e84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x584e7c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000085, 8)` | Direct function call |
| 30 | `0x584e7c` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 31 | `0x584e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x584e80` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x584e80` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 34 | `0x584e84` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 35 | `0x584e88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x584e8c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x584e8c` | **CBRANCH** | `` | `(ram, 0x584e44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x584ea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pAudioEntity | (register, 0x4008, 8) | ? | — | 55 | 55 | 0 |
| Forget | (register, 0x4010, 1) | ? | — | 65 | 65 | 0 |
| this | (register, 0x4000, 8) | ? | — | 260 | 260 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 81 | 85 | 4 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 90 | 212 | 122 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 39 | 212 | 173 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 90 | 212 | 122 |
| pUVar1 | (unique, 0x23700, 8) | ? | — | 211 | 269 | 58 |
| pUVar1 | (unique, 0x23700, 8) | ? | — | 211 | 268 | 57 |
| pUVar1 | (register, 0x40a0, 8) | ? | — | 68 | 268 | 200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAudioEntity | CAEAudioEntity * | 1 |
| Forget | typedef Bool8 uchar | 1 |
| this | CAESoundManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a8, 8) | 0x584e44 | INT_ADD@0x584e84 |
| pUVar1 | (register, 0x40a0, 8) | 0x584e44 | PTRADD@0x584e44, PTRADD@0x584e4c, PTRADD@0x584e58, LOAD@0x584e60, PTRADD@0x584e64, STOR... |

### SSA Def-Use Graph

Nodes: 10 | Edges: 27

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584e18 | — |
| block_1 | BlockNode | B1 | 0x584e44 | — |
| block_2 | BlockNode | B2 | 0x584e4c | — |
| block_3 | BlockNode | B3 | 0x584e58 | — |
| block_4 | BlockNode | B4 | 0x584e60 | — |
| block_5 | BlockNode | B5 | 0x584e70 | — |
| block_6 | BlockNode | B6 | 0x584e7c | — |
| block_7 | BlockNode | B7 | 0x584e84 | — |
| block_8 | BlockNode | B8 | 0x584e90 | — |
| stmt_0 | StmtNode | assignment | 0x584e30 | 0 |
| expr_1 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x584e30 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001d, 8), (const, 0x62, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x584e34 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x12c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x584e44 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x584e44 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x584e44 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x584e44 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x584e48 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x584e48 | 8 |
| expr_17 | ExprNode | None (ram, 0x584e84, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x584e4c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x584e4c | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (c... | — | — |
| stmt_22 | StmtNode | assignment | 0x584e4c | 11 |
| expr_23 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x584e50 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x584e54 | 13 |
| expr_27 | ExprNode | None (ram, 0x584e84, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | store | 0x584e58 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x584e58 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x9, 8), (const, 0x2, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x584e5c | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x584e5c | 17 |
| expr_35 | ExprNode | None (ram, 0x584e70, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x584e60 | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x584e64 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x584e64 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (c... | — | — |
| stmt_42 | StmtNode | assignment | 0x584e64 | 21 |
| expr_43 | ExprNode | (unique, 0x10000075, 8) (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x584e68 | 22 |
| expr_45 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffb, 2) | — | — |
| stmt_46 | StmtNode | store | 0x584e6c | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24900, 2) | — | — |
| stmt_48 | StmtNode | load | 0x584e74 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x584e74 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), ... | — | — |
| stmt_52 | StmtNode | assignment | 0x584e74 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x584e78 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x584e78 | 28 |
| expr_57 | ExprNode | None (ram, 0x584e84, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x584e7c | 29 |
| expr_59 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000085, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x584e7c | 30 |
| expr_61 | ExprNode | (unique, 0x10000085, 8) (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | store | 0x584e80 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x584e80 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (c... | — | — |
| stmt_66 | StmtNode | assignment | 0x584e80 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x584e84 | 34 |
| expr_69 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x584e88 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x584e8c | 36 |
| expr_73 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x584e8c | 37 |
| expr_75 | ExprNode | None (ram, 0x584e44, 1), (unique, 0x31400, 1) | — | — |
| stmt_76 | StmtNode | return | 0x584ea0 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584e30 | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x584e30 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x62, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001d, 8), (const, 0x62, 8) | inferred |
| 2 | 0x584e34 | (register, 0x40a8, 8) = copy((const, 0x12c, 8)) | (register, 0x40a8, 8) | (const, 0x12c, 8) | inferred |
| 3 | 0x584e44 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 4 | 0x584e44 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x584e44 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 6 | 0x584e44 | (unique, 0xbe00, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 7 | 0x584e48 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 8 | 0x584e48 | if ((unique, 0x31500, 1)) goto (ram, 0x584e84, 1) |  | (ram, 0x584e84, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x584e4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 10 | 0x584e4c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8) | inferred |
| 11 | 0x584e4c | (unique, 0x1000006d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000006d, 8) | (unique, 0xcb00, 8) | inferred |
| 12 | 0x584e50 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x584e54 | if ((register, 0x108, 1)) goto (ram, 0x584e84, 1) |  | (ram, 0x584e84, 1), (register, 0x108, 1) | inferred |
| 14 | 0x584e58 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 15 | 0x584e58 | (unique, 0xbe00, 8) = ptradd((register, 0x40a0, 8), (const, 0x9, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x9, 8), (const, 0x2, 8) | inferred |
| 16 | 0x584e5c | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 17 | 0x584e5c | if ((unique, 0x31500, 1)) goto (ram, 0x584e70, 1) |  | (ram, 0x584e70, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x584e60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 19 | 0x584e64 | *((unique, 0x10000075, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 8) | exact |
| 20 | 0x584e64 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd3, 8), (const, 0x2, 8) | inferred |
| 21 | 0x584e64 | (unique, 0x10000075, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000075, 8) | (unique, 0xcb00, 8) | inferred |
| 22 | 0x584e68 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffb, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffb, 2) | inferred |
| 23 | 0x584e6c | *((register, 0x40a0, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24900, 2) | exact |
| 24 | 0x584e74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 25 | 0x584e74 | (register, 0x4008, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)) | (register, 0x4008, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8) | inferred |
| 26 | 0x584e74 | (unique, 0x1000007d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8) | inferred |
| 27 | 0x584e78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x584e78 | if ((unique, 0x31600, 1)) goto (ram, 0x584e84, 1) |  | (ram, 0x584e84, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x584e7c | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x10000085, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000085, 8) | inferred |
| 30 | 0x584e7c | (unique, 0x10000085, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000085, 8) | (register, 0x4008, 8) | inferred |
| 31 | 0x584e80 | *((unique, 0x1000008d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008d, 8), (const, 0x0, 8) | exact |
| 32 | 0x584e80 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffd7, 8), (const, 0x2, 8) | inferred |
| 33 | 0x584e80 | (unique, 0x1000008d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000008d, 8) | (unique, 0xcb00, 8) | inferred |
| 34 | 0x584e84 | (register, 0x40a8, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 35 | 0x584e88 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x40, 8), (const, 0x2, 8) | inferred |
| 36 | 0x584e8c | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x584e8c | if ((unique, 0x31400, 1)) goto (ram, 0x584e44, 1) |  | (ram, 0x584e44, 1), (unique, 0x31400, 1) | inferred |
| 38 | 0x584ea0 | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x584e18\n0x584e40"]
    BB1["Block 1\n0x584e44\n0x584e48"]
    BB2["Block 2\n0x584e4c\n0x584e54"]
    BB3["Block 3\n0x584e58\n0x584e5c"]
    BB4["Block 4\n0x584e60\n0x584e6c"]
    BB5["Block 5\n0x584e70\n0x584e78"]
    BB6["Block 6\n0x584e7c\n0x584e80"]
    BB7["Block 7\n0x584e84\n0x584e8c"]
    BB8["Block 8\n0x584e90\n0x584ea0"]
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
| 0 | 0x584e18 | 0x584e40 | 0 | 1 |
| 1 | 0x584e44 | 0x584e48 | 2 | 2 |
| 2 | 0x584e4c | 0x584e54 | 1 | 2 |
| 3 | 0x584e58 | 0x584e5c | 1 | 2 |
| 4 | 0x584e60 | 0x584e6c | 1 | 1 |
| 5 | 0x584e70 | 0x584e78 | 2 | 2 |
| 6 | 0x584e7c | 0x584e80 | 1 | 1 |
| 7 | 0x584e84 | 0x584e8c | 4 | 2 |
| 8 | 0x584e90 | 0x584ea0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x584e18\n0x584e43"]
    BB1["Block 1\n0x584e44\n0x584e4b"]
    BB2["Block 2\n0x584e4c\n0x584e57"]
    BB3["Block 3\n0x584e58\n0x584e5f"]
    BB4["Block 4\n0x584e60\n0x584e6f"]
    BB5["Block 5\n0x584e70\n0x584e7b"]
    BB6["Block 6\n0x584e7c\n0x584e83"]
    BB7["Block 7\n0x584e84\n0x584e8f"]
    BB8["Block 8\n0x584e90\n0x584ea3"]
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
| 0 | 0x584e18 | 0x584e43 | 11 |
| 1 | 0x584e44 | 0x584e4b | 2 |
| 2 | 0x584e4c | 0x584e57 | 3 |
| 3 | 0x584e58 | 0x584e5f | 2 |
| 4 | 0x584e60 | 0x584e6f | 4 |
| 5 | 0x584e70 | 0x584e7b | 3 |
| 6 | 0x584e7c | 0x584e83 | 2 |
| 7 | 0x584e84 | 0x584e8f | 3 |
| 8 | 0x584e90 | 0x584ea3 | 5 |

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
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | Forget | typedef Bool8 uchar |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000008d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CancelSoundsOwnedByAudioEntity["CancelSoundsOwnedByAudioEntity"]
    CancelSoundsOwnedByAudioEntity_caller["CancelSoundsOwnedByAudioEntity"]
    CancelSoundsOwnedByAudioEntity_caller --> CancelSoundsOwnedByAudioEntity
    CleanUpOldReference_callee["CleanUpOldReference"]
    CancelSoundsOwnedByAudioEntity -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CancelSoundsOwnedByAudioEntity` | `CAESoundManager` | `0x323fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x584e7c` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943088` | — | — | DATA | No | Yes |
| `0x323fbc` | CAESoundManager::CancelSoundsOwnedByAudioEntity | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876dd0` | — | — | INDIRECTION | No | Yes |
| `0x8c93b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAESoundManager::CancelSoundsOwnedByAudioEntity | CAESoundManager | WRITE | Yes | Yes |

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

