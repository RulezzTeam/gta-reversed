# Function: `AreSoundsPlayingInBankSlot`

> **Qualified Name:** `CAESoundManager::AreSoundsPlayingInBankSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584b2c` |
| **Signature** | `Int16 AreSoundsPlayingInBankSlot(CAESoundManager * this, Int16 BankSlotID)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAESoundManager` |
| **Class** | `CAESoundManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x584b2c` .. `0x584b7b` |

## Function Metadata

**Comment:**

AESoundManager.cpp:1583
DWARF DIE: 8f685d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int16 AreSoundsPlayingInBankSlot(CAESoundManager * this, Int16 BankSlotID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584b2c
 * Qualified namespace: CAESoundManager
 * Class / struct (namespace): CAESoundManager
 * Signature: Int16 AreSoundsPlayingInBankSlot(CAESoundManager * this, Int16 BankSlotID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: byte | byte
 * TYPE: CAESoundManager * | CAESoundManager
 * TYPE: long | long
 * TYPE: Bool16 * | Bool16
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

/* AESoundManager.cpp:1583
   DWARF DIE: 8f685d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int16 AreSoundsPlayingInBankSlot(CAESoundManager * this, Int16
   BankSlotID) */

Int16 __thiscall CAESoundManager::AreSoundsPlayingInBankSlot(CAESoundManager *this,Int16 BankSlotID)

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
    if ((*pBVar2 != 0) && (((CAESound *)(pBVar2 + -0x32))->m_BankSlotID == BankSlotID)) {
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
| 0 | `0x584b2c` | **COPY** | `(unique, 0x10000011, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x584b30` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x584b30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000012, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x584b34` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 4 | `0x584b38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x584b38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x584b38` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x584b38` | **MULTIEQUAL** | `(unique, 0x10000010, 1)` | `(unique, 0x10000011, 1), (unique, 0x1000000e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x584b3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 9 | `0x584b3c` | **CBRANCH** | `` | `(ram, 0x584b58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x584b40` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 11 | `0x584b40` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffce, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x584b40` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x584b40` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 14 | `0x584b44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d600, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 15 | `0x584b48` | **CBRANCH** | `` | `(ram, 0x584b58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x584b4c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x584b4c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x584b50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 19 | `0x584b50` | **CBRANCH** | `` | `(ram, 0x584b74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x584b54` | **COPY** | `(unique, 0x1000000f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x584b58` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x584b58` | **MULTIEQUAL** | `(unique, 0x1000000e, 1)` | `(unique, 0x10000010, 1), (unique, 0x10000010, 1), (unique, 0x1000000f...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x584b60` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x584b64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x12b, 8)` | Signed integer less-than (<) |
| 25 | `0x584b64` | **CBRANCH** | `` | `(ram, 0x584b38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x584b70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 27 | `0x584b70` | **INT_ZEXT** | `(register, 0x4000, 2)` | `(unique, 0x1000000e, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x584b78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 29 | `0x584b78` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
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
| bVar1 | (unique, 0x1000000e, 1) | ? | — | 124 | 155 | 31 |
| bVar1 | (unique, 0x1000000f, 1) | ? | — | 153 | 154 | 1 |
| bVar1 | (unique, 0x10000010, 1) | ? | — | 153 | 155 | 2 |
| bVar1 | (unique, 0x10000011, 1) | ? | — | 155 | 156 | 1 |
| this | (register, 0x4000, 8) | ? | — | 157 | 157 | 0 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 42 | 133 | 91 |
| lVar3 | (register, 0x4050, 8) | ? | — | 42 | 133 | 91 |
| lVar3 | (register, 0x4050, 8) | ? | — | 9 | 133 | 124 |
| pBVar2 | (unique, 0x23700, 8) | ? | — | 128 | 163 | 35 |
| pBVar2 | (unique, 0x23700, 8) | ? | — | 128 | 162 | 34 |
| pBVar2 | (register, 0x4040, 8) | ? | — | 11 | 162 | 151 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 26 | 26 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAESoundManager * | 1 |
| BankSlotID | typedef Int16 sword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x1000000e, 1) | 0x584b58 | MULTIEQUAL@0x584b38, INT_ZEXT@0x584b70 |
| bVar1 | (unique, 0x10000010, 1) | 0x584b38 | MULTIEQUAL@0x584b58, MULTIEQUAL@0x584b58 |
| lVar3 | (register, 0x4050, 8) | 0x584b38 | INT_ADD@0x584b58 |
| pBVar2 | (register, 0x4040, 8) | 0x584b38 | LOAD@0x584b38, PTRADD@0x584b40, PTRADD@0x584b4c, PTRADD@0x584b60 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584b2c | — |
| block_1 | BlockNode | B1 | 0x584b38 | — |
| block_2 | BlockNode | B2 | 0x584b40 | — |
| block_3 | BlockNode | B3 | 0x584b4c | — |
| block_4 | BlockNode | B4 | 0x584b74 | — |
| block_5 | BlockNode | B5 | 0x584b54 | — |
| block_6 | BlockNode | B6 | 0x584b58 | — |
| block_7 | BlockNode | B7 | 0x584b68 | — |
| stmt_0 | StmtNode | assignment | 0x584b2c | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x584b30 | 1 |
| expr_3 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x584b30 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000012, 8), (const, 0x64, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x584b34 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_8 | StmtNode | load | 0x584b38 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x584b38 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x584b38 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x584b38 | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 1) (unique, 0x10000011, 1), (unique, 0x1000000e, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x584b3c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x584b3c | 9 |
| expr_19 | ExprNode | None (ram, 0x584b58, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x584b40 | 10 |
| expr_21 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x584b40 | 11 |
| expr_23 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4040, 8), (const, 0xffffffffffffffce, 8)... | — | — |
| stmt_24 | StmtNode | assignment | 0x584b40 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x584b40 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x584b44 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x4d600, 2), (register, 0x4008, 2) | — | — |
| stmt_30 | StmtNode | branch | 0x584b48 | 15 |
| expr_31 | ExprNode | None (ram, 0x584b58, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x584b4c | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x584b4c | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x584b50 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | branch | 0x584b50 | 19 |
| expr_39 | ExprNode | None (ram, 0x584b74, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x584b54 | 20 |
| expr_41 | ExprNode | (unique, 0x1000000f, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x584b58 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x584b58 | 22 |
| expr_45 | ExprNode | (unique, 0x1000000e, 1) (unique, 0x10000010, 1), (unique, 0x10000010, 1), (un... | — | — |
| stmt_46 | StmtNode | assignment | 0x584b60 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x40, 8), (const, 0x2, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x584b64 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x12b, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x584b64 | 25 |
| expr_51 | ExprNode | None (ram, 0x584b38, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | return | 0x584b70 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x584b70 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 2) (unique, 0x1000000e, 1) | — | — |
| stmt_56 | StmtNode | return | 0x584b78 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x584b78 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 2) (const, 0x2, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584b2c | (unique, 0x10000011, 1) = copy((const, 0x0, 1)) | (unique, 0x10000011, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x584b30 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x584b30 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x64, 8)) | (unique, 0x23700, 8) | (unique, 0x10000012, 8), (const, 0x64, 8) | inferred |
| 3 | 0x584b34 | (register, 0x4050, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4050, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 4 | 0x584b38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x584b38 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x584b38 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x584b38 | (unique, 0x10000010, 1) = phi((unique, 0x10000011, 1), (unique, 0x1000000e, 1)) | (unique, 0x10000010, 1) | (unique, 0x10000011, 1), (unique, 0x1000000e, 1) | inferred |
| 8 | 0x584b3c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 9 | 0x584b3c | if ((unique, 0x31500, 1)) goto (ram, 0x584b58, 1) |  | (ram, 0x584b58, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x584b40 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 11 | 0x584b40 | (unique, 0x1000004a, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffce, 8), (const, 0x2, 8)) | (unique, 0x1000004a, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffce, 8), (const, 0x2, 8) | inferred |
| 12 | 0x584b40 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x584b40 | (unique, 0xcb00, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000004a, 8) | inferred |
| 14 | 0x584b44 | (register, 0x108, 1) = int_equal((unique, 0x4d600, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x4d600, 2), (register, 0x4008, 2) | inferred |
| 15 | 0x584b48 | if ((register, 0x108, 1)) goto (ram, 0x584b58, 1) |  | (ram, 0x584b58, 1), (register, 0x108, 1) | inferred |
| 16 | 0x584b4c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x584b4c | (unique, 0xbe00, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 18 | 0x584b50 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 19 | 0x584b50 | if ((unique, 0x31300, 1)) goto (ram, 0x584b74, 1) |  | (ram, 0x584b74, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x584b54 | (unique, 0x1000000f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000000f, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x584b58 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 22 | 0x584b58 | (unique, 0x1000000e, 1) = phi((unique, 0x10000010, 1), (unique, 0x10000010, 1), (unique, 0x1000000f, 1)) | (unique, 0x1000000e, 1) | (unique, 0x10000010, 1), (unique, 0x10000010, 1), (unique, 0x100000... | inferred |
| 23 | 0x584b60 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x40, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x40, 8), (const, 0x2, 8) | inferred |
| 24 | 0x584b64 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x12b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x12b, 8) | inferred |
| 25 | 0x584b64 | if ((unique, 0x2400, 1)) goto (ram, 0x584b38, 1) |  | (ram, 0x584b38, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x584b70 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 27 | 0x584b70 | (register, 0x4000, 2) = int_zext((unique, 0x1000000e, 1)) | (register, 0x4000, 2) | (unique, 0x1000000e, 1) | inferred |
| 28 | 0x584b78 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 29 | 0x584b78 | (register, 0x4000, 2) = copy((const, 0x2, 2)) | (register, 0x4000, 2) | (const, 0x2, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x584b2c\n0x584b34"]
    BB1["Block 1\n0x584b38\n0x584b3c"]
    BB2["Block 2\n0x584b40\n0x584b48"]
    BB3["Block 3\n0x584b4c\n0x584b50"]
    BB4["Block 4\n0x584b74\n0x584b78"]
    BB5["Block 5\n0x584b54\n0x584b54"]
    BB6["Block 6\n0x584b58\n0x584b64"]
    BB7["Block 7\n0x584b68\n0x584b70"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584b2c | 0x584b34 | 0 | 1 |
| 1 | 0x584b38 | 0x584b3c | 2 | 2 |
| 2 | 0x584b40 | 0x584b48 | 1 | 2 |
| 3 | 0x584b4c | 0x584b50 | 1 | 2 |
| 4 | 0x584b74 | 0x584b78 | 1 | 0 |
| 5 | 0x584b54 | 0x584b54 | 1 | 1 |
| 6 | 0x584b58 | 0x584b64 | 3 | 2 |
| 7 | 0x584b68 | 0x584b70 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x584b2c\n0x584b37"]
    BB1["Block 1\n0x584b38\n0x584b3f"]
    BB2["Block 2\n0x584b40\n0x584b4b"]
    BB3["Block 3\n0x584b4c\n0x584b53"]
    BB4["Block 4\n0x584b54\n0x584b57"]
    BB5["Block 5\n0x584b58\n0x584b67"]
    BB6["Block 6\n0x584b68\n0x584b73"]
    BB7["Block 7\n0x584b74\n0x584b7b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x584b2c | 0x584b37 | 3 |
| 1 | 0x584b38 | 0x584b3f | 2 |
| 2 | 0x584b40 | 0x584b4b | 3 |
| 3 | 0x584b4c | 0x584b53 | 2 |
| 4 | 0x584b54 | 0x584b57 | 1 |
| 5 | 0x584b58 | 0x584b67 | 4 |
| 6 | 0x584b68 | 0x584b73 | 3 |
| 7 | 0x584b74 | 0x584b7b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAESoundManager * |
| parameter | BankSlotID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AreSoundsPlayingInBankSlot["AreSoundsPlayingInBankSlot"]
    AreSoundsPlayingInBankSlot_caller["AreSoundsPlayingInBankSlot"]
    AreSoundsPlayingInBankSlot_caller --> AreSoundsPlayingInBankSlot
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AreSoundsPlayingInBankSlot` | `CAESoundManager` | `0x323e40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942fd0` | — | — | DATA | No | Yes |
| `0x323e4c` | CAESoundManager::AreSoundsPlayingInBankSlot | CAESoundManager | COMPUTED_CALL | Yes | Yes |
| `0x876da0` | — | — | INDIRECTION | No | Yes |
| `0x8c92f0` | — | — | DATA | No | Yes |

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

