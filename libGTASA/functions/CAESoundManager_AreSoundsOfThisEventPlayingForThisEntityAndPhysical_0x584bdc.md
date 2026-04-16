# Function: `AreSoundsOfThisEventPlayingForThisEntityAndPhysical`

> **Qualified Name:** `CAESoundManager::AreSoundsOfThisEventPlayingForThisEntityAndPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584bdc` |
| **Signature** | `Int16 AreSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity, CPhysical * pPhysical)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x584bdc` .. `0x584c47` |

## Function Metadata

**Comment:**

AESoundManager.cpp:1684
DWARF DIE: 8f69c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 AreSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity, CPhysical * pPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584bdc
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: Int16 AreSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: byte | byte
 * TYPE: Bool16 * | Bool16
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AESoundManager.cpp:1684
   DWARF DIE: 8f69c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16
   AreSoundsOfThisEventPlayingForThisEntityAndPhysical(CAESoundManager * this, Int16 nAudioEvent,
   CAEAudioEntity * pAudioEntity, CPhysical * pPhysical) */

Int16 __thiscall
CAESoundManager::AreSoundsOfThisEventPlayingForThisEntityAndPhysical
          (CAESoundManager *this,Int16 nAudioEvent,CAEAudioEntity *pAudioEntity,CPhysical *pPhysical
          )

{
  byte bVar1;
  Bool16 *pBVar2;
  long lVar3;
  
                    /* Unresolved local var: Bool8 VirtuallyPlaying@[???]
                       Unresolved local var: Int16 i@[???] */
  bVar1 = 0;
  pBVar2 = &this->m_VirtuallyPlayingSoundList[0].m_bCurrentlyInUse;
  lVar3 = -1;
  do {
    if ((((*pBVar2 != 0) && (*(int *)(pBVar2 + -0x26) == (int)nAudioEvent)) &&
        (*(CAEAudioEntity **)(pBVar2 + -0x2e) == pAudioEntity)) &&
       (*(CPhysical **)(pBVar2 + -0x2a) == pPhysical)) {
      if (pBVar2[3] != 0) {
        return 2;
      }
      bVar1 = 1;
    }
    lVar3 = lVar3 + 1;
    pBVar2 = pBVar2 + 0x40;
  } while (lVar3 < 299);
  return (Int16)bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584bdc` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x584be0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x584be4` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x584be4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000024, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x584be8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 5 | `0x584bec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 6 | `0x584bec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x584bec` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x584bec` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000023, 1), (unique, 0x10000020, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x584bf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x584bf0` | **CBRANCH** | `` | `(ram, 0x584c24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x584bf4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 12 | `0x584bf4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffda, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x584bf4` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 14 | `0x584bf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (unique, 0x7cb00, 4)` | Integer equality comparison (==) |
| 15 | `0x584bfc` | **CBRANCH** | `` | `(ram, 0x584c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x584c00` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 17 | `0x584c00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x584c00` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 19 | `0x584c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 20 | `0x584c08` | **CBRANCH** | `` | `(ram, 0x584c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x584c0c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 22 | `0x584c0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x584c0c` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x584c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 25 | `0x584c14` | **CBRANCH** | `` | `(ram, 0x584c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x584c18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 27 | `0x584c18` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x584c1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 29 | `0x584c1c` | **CBRANCH** | `` | `(ram, 0x584c40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x584c20` | **COPY** | `(unique, 0x10000021, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 31 | `0x584c24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 32 | `0x584c24` | **MULTIEQUAL** | `(unique, 0x10000020, 1)` | `(unique, 0x10000022, 1), (unique, 0x10000022, 1), (unique, 0x10000022...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x584c2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x584c30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x12b, 8)` | Signed integer less-than (<) |
| 35 | `0x584c30` | **CBRANCH** | `` | `(ram, 0x584bec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x584c3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 37 | `0x584c3c` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(unique, 0x10000020, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x584c44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 39 | `0x584c44` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAudioEvent | (register, 0x4008, 2) | ? | — | 3 | 3 | 0 |
| pPhysical | (register, 0x4018, 8) | ? | — | 51 | 51 | 0 |
| pAudioEntity | (register, 0x4010, 8) | ? | — | 38 | 38 | 0 |
| this | (register, 0x4000, 8) | ? | — | 185 | 185 | 0 |
| bVar1 | (unique, 0x10000020, 1) | ? | — | 145 | 183 | 38 |
| bVar1 | (unique, 0x10000021, 1) | ? | — | 181 | 182 | 1 |
| bVar1 | (unique, 0x10000022, 1) | ? | — | 181 | 183 | 2 |
| bVar1 | (unique, 0x10000023, 1) | ? | — | 183 | 184 | 1 |
| pBVar2 | (unique, 0x23700, 8) | ? | — | 152 | 192 | 40 |
| pBVar2 | (unique, 0x23700, 8) | ? | — | 152 | 191 | 39 |
| pBVar2 | (register, 0x4048, 8) | ? | — | 14 | 191 | 177 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 67 | 157 | 90 |
| lVar3 | (register, 0x4058, 8) | ? | — | 67 | 157 | 90 |
| lVar3 | (register, 0x4058, 8) | ? | — | 12 | 157 | 145 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAudioEvent | typedef Int16 sword | 1 |
| pPhysical | CPhysical * | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |
| this | CAESoundManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000020, 1) | 0x584c24 | MULTIEQUAL@0x584bec, INT_ZEXT@0x584c3c |
| bVar1 | (unique, 0x10000022, 1) | 0x584bec | MULTIEQUAL@0x584c24, MULTIEQUAL@0x584c24, MULTIEQUAL@0x584c24, MULTIEQUAL@0x584c24 |
| pBVar2 | (register, 0x4048, 8) | 0x584bec | LOAD@0x584bec, PTRADD@0x584bf4, PTRADD@0x584c00, PTRADD@0x584c0c, PTRADD@0x584c18, PTRA... |
| lVar3 | (register, 0x4058, 8) | 0x584bec | INT_ADD@0x584c24 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 34

## Decompiler AST

Nodes: 91 | Edges: 90

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584bdc | — |
| block_1 | BlockNode | B1 | 0x584bec | — |
| block_2 | BlockNode | B2 | 0x584bf4 | — |
| block_3 | BlockNode | B3 | 0x584c00 | — |
| block_4 | BlockNode | B4 | 0x584c0c | — |
| block_5 | BlockNode | B5 | 0x584c18 | — |
| block_6 | BlockNode | B6 | 0x584c40 | — |
| block_7 | BlockNode | B7 | 0x584c20 | — |
| block_8 | BlockNode | B8 | 0x584c24 | — |
| block_9 | BlockNode | B9 | 0x584c34 | — |
| stmt_0 | StmtNode | assignment | 0x584bdc | 0 |
| expr_1 | ExprNode | (unique, 0x10000023, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x584be0 | 1 |
| expr_3 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x584be4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x584be4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000024, 8), (const, 0x64, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x584be8 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_10 | StmtNode | load | 0x584bec | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x584bec | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x584bec | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x584bec | 8 |
| expr_17 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000023, 1), (unique, 0x10000020, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x584bf0 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x584bf0 | 10 |
| expr_21 | ExprNode | None (ram, 0x584c24, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x584bf4 | 11 |
| expr_23 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x584bf4 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffda, 8), (c... | — | — |
| stmt_26 | StmtNode | assignment | 0x584bf4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000064, 8) (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x584bf8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x584bfc | 15 |
| expr_31 | ExprNode | None (ram, 0x584c24, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x584c00 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x584c00 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffd2, 8), (c... | — | — |
| stmt_36 | StmtNode | assignment | 0x584c00 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x584c04 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x584c08 | 20 |
| expr_41 | ExprNode | None (ram, 0x584c24, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x584c0c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x584c0c | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffd6, 8), (c... | — | — |
| stmt_46 | StmtNode | assignment | 0x584c0c | 23 |
| expr_47 | ExprNode | (unique, 0x10000074, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x584c10 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4018, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x584c14 | 25 |
| expr_51 | ExprNode | None (ram, 0x584c24, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x584c18 | 26 |
| expr_53 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x584c18 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x584c1c | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_58 | StmtNode | branch | 0x584c1c | 29 |
| expr_59 | ExprNode | None (ram, 0x584c40, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x584c20 | 30 |
| expr_61 | ExprNode | (unique, 0x10000021, 1) (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x584c24 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x584c24 | 32 |
| expr_65 | ExprNode | (unique, 0x10000020, 1) (unique, 0x10000022, 1), (unique, 0x10000022, 1), (un... | — | — |
| stmt_66 | StmtNode | assignment | 0x584c2c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x40, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x584c30 | 34 |
| expr_69 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x12b, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x584c30 | 35 |
| expr_71 | ExprNode | None (ram, 0x584bec, 1), (unique, 0x2400, 1) | — | — |
| stmt_72 | StmtNode | return | 0x584c3c | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x584c3c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 2) (unique, 0x10000020, 1) | — | — |
| stmt_76 | StmtNode | return | 0x584c44 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x584c44 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 2) (const, 0x2, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584bdc | (unique, 0x10000023, 1) = copy((const, 0x0, 1)) | (unique, 0x10000023, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x584be0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 2 | 0x584be4 | (unique, 0x10000024, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x584be4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000024, 8), (const, 0x64, 8)) | (unique, 0x23700, 8) | (unique, 0x10000024, 8), (const, 0x64, 8) | inferred |
| 4 | 0x584be8 | (register, 0x4058, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4058, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 5 | 0x584bec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 6 | 0x584bec | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x584bec | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x584bec | (unique, 0x10000022, 1) = phi((unique, 0x10000023, 1), (unique, 0x10000020, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000023, 1), (unique, 0x10000020, 1) | inferred |
| 9 | 0x584bf0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 10 | 0x584bf0 | if ((unique, 0x31500, 1)) goto (ram, 0x584c24, 1) |  | (ram, 0x584c24, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x584bf4 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 12 | 0x584bf4 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffda, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffda, 8), (const, 0x2, 8) | inferred |
| 13 | 0x584bf4 | (unique, 0x10000064, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000064, 8) | (unique, 0xcb00, 8) | inferred |
| 14 | 0x584bf8 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (unique, 0x7cb00, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (unique, 0x7cb00, 4) | inferred |
| 15 | 0x584bfc | if ((register, 0x108, 1)) goto (ram, 0x584c24, 1) |  | (ram, 0x584c24, 1), (register, 0x108, 1) | inferred |
| 16 | 0x584c00 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 17 | 0x584c00 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffd2, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffd2, 8), (const, 0x2, 8) | inferred |
| 18 | 0x584c00 | (unique, 0x1000006c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000006c, 8) | (unique, 0xcb00, 8) | inferred |
| 19 | 0x584c04 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 20 | 0x584c08 | if ((register, 0x108, 1)) goto (ram, 0x584c24, 1) |  | (ram, 0x584c24, 1), (register, 0x108, 1) | inferred |
| 21 | 0x584c0c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 22 | 0x584c0c | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffd6, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffd6, 8), (const, 0x2, 8) | inferred |
| 23 | 0x584c0c | (unique, 0x10000074, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000074, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x584c10 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4018, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4018, 8) | inferred |
| 25 | 0x584c14 | if ((register, 0x108, 1)) goto (ram, 0x584c24, 1) |  | (ram, 0x584c24, 1), (register, 0x108, 1) | inferred |
| 26 | 0x584c18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 27 | 0x584c18 | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 28 | 0x584c1c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 29 | 0x584c1c | if ((unique, 0x31300, 1)) goto (ram, 0x584c40, 1) |  | (ram, 0x584c40, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x584c20 | (unique, 0x10000021, 1) = copy((const, 0x1, 1)) | (unique, 0x10000021, 1) | (const, 0x1, 1) | inferred |
| 31 | 0x584c24 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 32 | 0x584c24 | (unique, 0x10000020, 1) = phi((unique, 0x10000022, 1), (unique, 0x10000022, 1), (unique, 0x10000022, 1), (unique, 0x10000022, 1), (unique, 0x10000021, 1)) | (unique, 0x10000020, 1) | (unique, 0x10000022, 1), (unique, 0x10000022, 1), (unique, 0x100000... | inferred |
| 33 | 0x584c2c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x40, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x40, 8), (const, 0x2, 8) | inferred |
| 34 | 0x584c30 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x12b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x12b, 8) | inferred |
| 35 | 0x584c30 | if ((unique, 0x2400, 1)) goto (ram, 0x584bec, 1) |  | (ram, 0x584bec, 1), (unique, 0x2400, 1) | inferred |
| 36 | 0x584c3c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 37 | 0x584c3c | (register, 0x4000, 2) = int_zext((unique, 0x10000020, 1)) | (register, 0x4000, 2) | (unique, 0x10000020, 1) | inferred |
| 38 | 0x584c44 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 39 | 0x584c44 | (register, 0x4000, 2) = copy((const, 0x2, 2)) | (register, 0x4000, 2) | (const, 0x2, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x584bdc\n0x584be8"]
    BB1["Block 1\n0x584bec\n0x584bf0"]
    BB2["Block 2\n0x584bf4\n0x584bfc"]
    BB3["Block 3\n0x584c00\n0x584c08"]
    BB4["Block 4\n0x584c0c\n0x584c14"]
    BB5["Block 5\n0x584c18\n0x584c1c"]
    BB6["Block 6\n0x584c40\n0x584c44"]
    BB7["Block 7\n0x584c20\n0x584c20"]
    BB8["Block 8\n0x584c24\n0x584c30"]
    BB9["Block 9\n0x584c34\n0x584c3c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584bdc | 0x584be8 | 0 | 1 |
| 1 | 0x584bec | 0x584bf0 | 2 | 2 |
| 2 | 0x584bf4 | 0x584bfc | 1 | 2 |
| 3 | 0x584c00 | 0x584c08 | 1 | 2 |
| 4 | 0x584c0c | 0x584c14 | 1 | 2 |
| 5 | 0x584c18 | 0x584c1c | 1 | 2 |
| 6 | 0x584c40 | 0x584c44 | 1 | 0 |
| 7 | 0x584c20 | 0x584c20 | 1 | 1 |
| 8 | 0x584c24 | 0x584c30 | 5 | 2 |
| 9 | 0x584c34 | 0x584c3c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x584bdc\n0x584beb"]
    BB1["Block 1\n0x584bec\n0x584bf3"]
    BB2["Block 2\n0x584bf4\n0x584bff"]
    BB3["Block 3\n0x584c00\n0x584c0b"]
    BB4["Block 4\n0x584c0c\n0x584c17"]
    BB5["Block 5\n0x584c18\n0x584c1f"]
    BB6["Block 6\n0x584c20\n0x584c23"]
    BB7["Block 7\n0x584c24\n0x584c33"]
    BB8["Block 8\n0x584c34\n0x584c3f"]
    BB9["Block 9\n0x584c40\n0x584c47"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x584bdc | 0x584beb | 4 |
| 1 | 0x584bec | 0x584bf3 | 2 |
| 2 | 0x584bf4 | 0x584bff | 3 |
| 3 | 0x584c00 | 0x584c0b | 3 |
| 4 | 0x584c0c | 0x584c17 | 3 |
| 5 | 0x584c18 | 0x584c1f | 2 |
| 6 | 0x584c20 | 0x584c23 | 1 |
| 7 | 0x584c24 | 0x584c33 | 4 |
| 8 | 0x584c34 | 0x584c3f | 3 |
| 9 | 0x584c40 | 0x584c47 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 1 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAudioEvent | typedef Int16 sword |
| parameter | pPhysical | CPhysical * |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | this | CAESoundManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreSoundsOfThisEventPlayingForThisEntityAndPhysical["AreSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    AreSoundsOfThisEventPlayingForThisEntityAndPhysical_caller["AreSoundsOfThisEventPlayingForThisEntityAndPhysical"]
    AreSoundsOfThisEventPlayingForThisEntityAndPhysical_caller --> AreSoundsOfThisEventPlayingForThisEntityAndPhysical
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntityAndPhysical` | `CAESoundManager` | `0x31cd50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f758` | — | — | DATA | No | Yes |
| `0x31cd5c` | CAESoundManager::AreSoundsOfThisEventPlayingForThisEntityAndPhysical | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876db0` | — | — | INDIRECTION | No | Yes |
| `0x8c9320` | — | — | DATA | No | Yes |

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

