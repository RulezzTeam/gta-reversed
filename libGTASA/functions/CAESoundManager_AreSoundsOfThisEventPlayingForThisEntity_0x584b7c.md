# Function: `AreSoundsOfThisEventPlayingForThisEntity`

> **Qualified Name:** `CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584b7c` |
| **Signature** | `Int16 AreSoundsOfThisEventPlayingForThisEntity(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x584b7c` .. `0x584bdb` |

## Function Metadata

**Comment:**

AESoundManager.cpp:1632
DWARF DIE: 8f6913
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 AreSoundsOfThisEventPlayingForThisEntity(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584b7c
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: Int16 AreSoundsOfThisEventPlayingForThisEntity(CAESoundManager * this, Int16 nAudioEvent, CAEAudioEntity * pAudioEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: long | long
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: Bool16 * | Bool16
 */

/* AESoundManager.cpp:1632
   DWARF DIE: 8f6913
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 AreSoundsOfThisEventPlayingForThisEntity(CAESoundManager * this,
   Int16 nAudioEvent, CAEAudioEntity * pAudioEntity) */

Int16 __thiscall
CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity
          (CAESoundManager *this,Int16 nAudioEvent,CAEAudioEntity *pAudioEntity)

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
    if (((*pBVar2 != 0) && (*(int *)(pBVar2 + -0x26) == (int)nAudioEvent)) &&
       (*(CAEAudioEntity **)(pBVar2 + -0x2e) == pAudioEntity)) {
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
| 0 | `0x584b7c` | **COPY** | `(unique, 0x1000001a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x584b80` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4008, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x584b84` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x584b84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x584b88` | **COPY** | `(register, 0x4058, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 5 | `0x584b8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 6 | `0x584b8c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x584b8c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x584b8c` | **MULTIEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x1000001a, 1), (unique, 0x10000017, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x584b90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x584b90` | **CBRANCH** | `` | `(ram, 0x584bb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x584b94` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 12 | `0x584b94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffda, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x584b94` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 14 | `0x584b98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (unique, 0x7cb00, 4)` | Integer equality comparison (==) |
| 15 | `0x584b9c` | **CBRANCH** | `` | `(ram, 0x584bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x584ba0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 17 | `0x584ba0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffd2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x584ba0` | **CAST** | `(unique, 0x1000005b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 19 | `0x584ba4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 20 | `0x584ba8` | **CBRANCH** | `` | `(ram, 0x584bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x584bac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 22 | `0x584bac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x584bb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 24 | `0x584bb0` | **CBRANCH** | `` | `(ram, 0x584bd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 25 | `0x584bb4` | **COPY** | `(unique, 0x10000018, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 26 | `0x584bb8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x584bb8` | **MULTIEQUAL** | `(unique, 0x10000017, 1)` | `(unique, 0x10000019, 1), (unique, 0x10000019, 1), (unique, 0x10000019...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x584bc0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x584bc4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x12b, 8)` | Signed integer less-than (<) |
| 30 | `0x584bc4` | **CBRANCH** | `` | `(ram, 0x584b8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x584bd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 32 | `0x584bd0` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(unique, 0x10000017, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x584bd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 34 | `0x584bd8` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |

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
| bVar1 | (unique, 0x10000017, 1) | ? | — | 132 | 168 | 36 |
| bVar1 | (unique, 0x10000018, 1) | ? | — | 166 | 167 | 1 |
| bVar1 | (unique, 0x10000019, 1) | ? | — | 166 | 168 | 2 |
| bVar1 | (unique, 0x1000001a, 1) | ? | — | 168 | 169 | 1 |
| nAudioEvent | (register, 0x4008, 2) | ? | — | 3 | 3 | 0 |
| this | (register, 0x4000, 8) | ? | — | 170 | 170 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 54 | 144 | 90 |
| lVar3 | (register, 0x4058, 8) | ? | — | 54 | 144 | 90 |
| lVar3 | (register, 0x4058, 8) | ? | — | 12 | 144 | 132 |
| pAudioEntity | (register, 0x4010, 8) | ? | — | 38 | 38 | 0 |
| pBVar2 | (unique, 0x23700, 8) | ? | — | 139 | 176 | 37 |
| pBVar2 | (unique, 0x23700, 8) | ? | — | 139 | 175 | 36 |
| pBVar2 | (register, 0x4048, 8) | ? | — | 14 | 175 | 161 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nAudioEvent | typedef Int16 sword | 1 |
| this | CAESoundManager * | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000017, 1) | 0x584bb8 | MULTIEQUAL@0x584b8c, INT_ZEXT@0x584bd0 |
| bVar1 | (unique, 0x10000019, 1) | 0x584b8c | MULTIEQUAL@0x584bb8, MULTIEQUAL@0x584bb8, MULTIEQUAL@0x584bb8 |
| lVar3 | (register, 0x4058, 8) | 0x584b8c | INT_ADD@0x584bb8 |
| pBVar2 | (register, 0x4048, 8) | 0x584b8c | LOAD@0x584b8c, PTRADD@0x584b94, PTRADD@0x584ba0, PTRADD@0x584bac, PTRADD@0x584bc0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584b7c | — |
| block_1 | BlockNode | B1 | 0x584b8c | — |
| block_2 | BlockNode | B2 | 0x584b94 | — |
| block_3 | BlockNode | B3 | 0x584ba0 | — |
| block_4 | BlockNode | B4 | 0x584bac | — |
| block_5 | BlockNode | B5 | 0x584bd4 | — |
| block_6 | BlockNode | B6 | 0x584bb4 | — |
| block_7 | BlockNode | B7 | 0x584bb8 | — |
| block_8 | BlockNode | B8 | 0x584bc8 | — |
| stmt_0 | StmtNode | assignment | 0x584b7c | 0 |
| expr_1 | ExprNode | (unique, 0x1000001a, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x584b80 | 1 |
| expr_3 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x584b84 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x584b84 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001b, 8), (const, 0x64, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x584b88 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_10 | StmtNode | load | 0x584b8c | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x584b8c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x584b8c | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x584b8c | 8 |
| expr_17 | ExprNode | (unique, 0x10000019, 1) (unique, 0x1000001a, 1), (unique, 0x10000017, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x584b90 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x584b90 | 10 |
| expr_21 | ExprNode | None (ram, 0x584bb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x584b94 | 11 |
| expr_23 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x584b94 | 12 |
| expr_25 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffda, 8), (c... | — | — |
| stmt_26 | StmtNode | assignment | 0x584b94 | 13 |
| expr_27 | ExprNode | (unique, 0x10000053, 8) (unique, 0xcb00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x584b98 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x584b9c | 15 |
| expr_31 | ExprNode | None (ram, 0x584bb8, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x584ba0 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x584ba0 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffd2, 8), (c... | — | — |
| stmt_36 | StmtNode | assignment | 0x584ba0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000005b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x584ba4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4010, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x584ba8 | 20 |
| expr_41 | ExprNode | None (ram, 0x584bb8, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x584bac | 21 |
| expr_43 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x584bac | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x584bb0 | 23 |
| expr_47 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x584bb0 | 24 |
| expr_49 | ExprNode | None (ram, 0x584bd4, 1), (unique, 0x31300, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x584bb4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000018, 1) (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x584bb8 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x584bb8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000017, 1) (unique, 0x10000019, 1), (unique, 0x10000019, 1), (un... | — | — |
| stmt_56 | StmtNode | assignment | 0x584bc0 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x40, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x584bc4 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x12b, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x584bc4 | 30 |
| expr_61 | ExprNode | None (ram, 0x584b8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | return | 0x584bd0 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x584bd0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 2) (unique, 0x10000017, 1) | — | — |
| stmt_66 | StmtNode | return | 0x584bd8 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x584bd8 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 2) (const, 0x2, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584b7c | (unique, 0x1000001a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001a, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x584b80 | (unique, 0x7cb00, 4) = int_sext((register, 0x4008, 2)) | (unique, 0x7cb00, 4) | (register, 0x4008, 2) | inferred |
| 2 | 0x584b84 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x584b84 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x64, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001b, 8), (const, 0x64, 8) | inferred |
| 4 | 0x584b88 | (register, 0x4058, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4058, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 5 | 0x584b8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 6 | 0x584b8c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x584b8c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x584b8c | (unique, 0x10000019, 1) = phi((unique, 0x1000001a, 1), (unique, 0x10000017, 1)) | (unique, 0x10000019, 1) | (unique, 0x1000001a, 1), (unique, 0x10000017, 1) | inferred |
| 9 | 0x584b90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 10 | 0x584b90 | if ((unique, 0x31500, 1)) goto (ram, 0x584bb8, 1) |  | (ram, 0x584bb8, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x584b94 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 12 | 0x584b94 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffda, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffda, 8), (const, 0x2, 8) | inferred |
| 13 | 0x584b94 | (unique, 0x10000053, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000053, 8) | (unique, 0xcb00, 8) | inferred |
| 14 | 0x584b98 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (unique, 0x7cb00, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (unique, 0x7cb00, 4) | inferred |
| 15 | 0x584b9c | if ((register, 0x108, 1)) goto (ram, 0x584bb8, 1) |  | (ram, 0x584bb8, 1), (register, 0x108, 1) | inferred |
| 16 | 0x584ba0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 17 | 0x584ba0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffd2, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffd2, 8), (const, 0x2, 8) | inferred |
| 18 | 0x584ba0 | (unique, 0x1000005b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000005b, 8) | (unique, 0xcb00, 8) | inferred |
| 19 | 0x584ba4 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4010, 8) | inferred |
| 20 | 0x584ba8 | if ((register, 0x108, 1)) goto (ram, 0x584bb8, 1) |  | (ram, 0x584bb8, 1), (register, 0x108, 1) | inferred |
| 21 | 0x584bac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 22 | 0x584bac | (unique, 0xbe00, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 23 | 0x584bb0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 24 | 0x584bb0 | if ((unique, 0x31300, 1)) goto (ram, 0x584bd4, 1) |  | (ram, 0x584bd4, 1), (unique, 0x31300, 1) | inferred |
| 25 | 0x584bb4 | (unique, 0x10000018, 1) = copy((const, 0x1, 1)) | (unique, 0x10000018, 1) | (const, 0x1, 1) | inferred |
| 26 | 0x584bb8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 27 | 0x584bb8 | (unique, 0x10000017, 1) = phi((unique, 0x10000019, 1), (unique, 0x10000019, 1), (unique, 0x10000019, 1), (unique, 0x10000018, 1)) | (unique, 0x10000017, 1) | (unique, 0x10000019, 1), (unique, 0x10000019, 1), (unique, 0x100000... | inferred |
| 28 | 0x584bc0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x40, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x40, 8), (const, 0x2, 8) | inferred |
| 29 | 0x584bc4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x12b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x12b, 8) | inferred |
| 30 | 0x584bc4 | if ((unique, 0x2400, 1)) goto (ram, 0x584b8c, 1) |  | (ram, 0x584b8c, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x584bd0 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 32 | 0x584bd0 | (register, 0x4000, 2) = int_zext((unique, 0x10000017, 1)) | (register, 0x4000, 2) | (unique, 0x10000017, 1) | inferred |
| 33 | 0x584bd8 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 34 | 0x584bd8 | (register, 0x4000, 2) = copy((const, 0x2, 2)) | (register, 0x4000, 2) | (const, 0x2, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x584b7c\n0x584b88"]
    BB1["Block 1\n0x584b8c\n0x584b90"]
    BB2["Block 2\n0x584b94\n0x584b9c"]
    BB3["Block 3\n0x584ba0\n0x584ba8"]
    BB4["Block 4\n0x584bac\n0x584bb0"]
    BB5["Block 5\n0x584bd4\n0x584bd8"]
    BB6["Block 6\n0x584bb4\n0x584bb4"]
    BB7["Block 7\n0x584bb8\n0x584bc4"]
    BB8["Block 8\n0x584bc8\n0x584bd0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584b7c | 0x584b88 | 0 | 1 |
| 1 | 0x584b8c | 0x584b90 | 2 | 2 |
| 2 | 0x584b94 | 0x584b9c | 1 | 2 |
| 3 | 0x584ba0 | 0x584ba8 | 1 | 2 |
| 4 | 0x584bac | 0x584bb0 | 1 | 2 |
| 5 | 0x584bd4 | 0x584bd8 | 1 | 0 |
| 6 | 0x584bb4 | 0x584bb4 | 1 | 1 |
| 7 | 0x584bb8 | 0x584bc4 | 4 | 2 |
| 8 | 0x584bc8 | 0x584bd0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x584b7c\n0x584b8b"]
    BB1["Block 1\n0x584b8c\n0x584b93"]
    BB2["Block 2\n0x584b94\n0x584b9f"]
    BB3["Block 3\n0x584ba0\n0x584bab"]
    BB4["Block 4\n0x584bac\n0x584bb3"]
    BB5["Block 5\n0x584bb4\n0x584bb7"]
    BB6["Block 6\n0x584bb8\n0x584bc7"]
    BB7["Block 7\n0x584bc8\n0x584bd3"]
    BB8["Block 8\n0x584bd4\n0x584bdb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x584b7c | 0x584b8b | 4 |
| 1 | 0x584b8c | 0x584b93 | 2 |
| 2 | 0x584b94 | 0x584b9f | 3 |
| 3 | 0x584ba0 | 0x584bab | 3 |
| 4 | 0x584bac | 0x584bb3 | 2 |
| 5 | 0x584bb4 | 0x584bb7 | 1 |
| 6 | 0x584bb8 | 0x584bc7 | 4 |
| 7 | 0x584bc8 | 0x584bd3 | 3 |
| 8 | 0x584bd4 | 0x584bdb | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nAudioEvent | typedef Int16 sword |
| parameter | this | CAESoundManager * |
| parameter | pAudioEntity | CAEAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreSoundsOfThisEventPlayingForThisEntity["AreSoundsOfThisEventPlayingForThisEntity"]
    AreSoundsOfThisEventPlayingForThisEntity_caller["AreSoundsOfThisEventPlayingForThisEntity"]
    AreSoundsOfThisEventPlayingForThisEntity_caller --> AreSoundsOfThisEventPlayingForThisEntity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AreSoundsOfThisEventPlayingForThisEntity` | `CAESoundManager` | `0x32cfa0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947880` | — | — | DATA | No | Yes |
| `0x32cfac` | CAESoundManager::AreSoundsOfThisEventPlayingForThisEntity | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876da8` | — | — | INDIRECTION | No | Yes |
| `0x8c9308` | — | — | DATA | No | Yes |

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

