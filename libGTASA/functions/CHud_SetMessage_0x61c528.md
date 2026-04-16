# Function: `SetMessage`

> **Qualified Name:** `CHud::SetMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c528` |
| **Signature** | `void SetMessage(GxtChar * pMessage)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x61c528` .. `0x61c573` |

## Function Metadata

**Comment:**

hud.cpp:547
DWARF DIE: b01924
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61c528
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void SetMessage(GxtChar * pMessage)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: GxtChar * | GxtChar
 * TYPE: ushort | ushort
 */

/* hud.cpp:547
   DWARF DIE: b01924
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CHud::SetMessage(GxtChar *pMessage)

{
  ushort uVar1;
  ushort uVar2;
  
                    /* Unresolved local var: UInt16 loop@[???] */
  uVar2 = 0;
  uVar1 = uVar2;
  if (pMessage == (GxtChar *)0x0) {
    m_Message[0] = 0;
  }
  else {
    do {
      uVar2 = uVar1;
      if (pMessage[uVar1] == 0) break;
      uVar2 = uVar1 + 1;
      m_Message[uVar1] = pMessage[uVar1];
      uVar1 = uVar2;
    } while (uVar2 < 400);
  }
  m_Message[uVar2] = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c530` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x61c534` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x61c534` | **CBRANCH** | `` | `(ram, 0x61c55c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x61c534` | **COPY** | `(unique, 0x1000002a, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 4 | `0x61c538` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000002a, 2), (unique, 0x1000002c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x61c538` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x61c538` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x61c538` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x61c53c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x61c53c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x61c540` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 11 | `0x61c540` | **CBRANCH** | `` | `(ram, 0x61c560, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x61c540` | **COPY** | `(unique, 0x10000028, 2)` | `(register, 0x4040, 2)` | Direct copy/assignment of a value |
| 13 | `0x61c544` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 14 | `0x61c54c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x190, 2)` | Unsigned integer less-than (<) |
| 15 | `0x61c550` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 16 | `0x61c550` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x61c550` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xd1fa60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x61c550` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (register, 0x4050, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x61c554` | **CBRANCH** | `` | `(ram, 0x61c538, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x61c554` | **COPY** | `(unique, 0x1000002c, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 21 | `0x61c55c` | **COPY** | `(ram, 0xd1fa60, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 22 | `0x61c560` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000028, 2), (register, 0x4040, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x61c560` | **MULTIEQUAL** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x61c56c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x61c56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 26 | `0x61c56c` | **INDIRECT** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x61c56c` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0xd1fa60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x61c56c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x61c570` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x61c570` | **COPY** | `(ram, 0xd1fa60, 2)` | `(ram, 0xd1fa60, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMessage | (register, 0x4000, 8) | ? | — | 5 | 152 | 147 |
| uVar1 | (unique, 0x1000002a, 2) | ? | — | 144 | 158 | 14 |
| uVar1 | (unique, 0x1000002c, 2) | ? | — | 144 | 159 | 15 |
| uVar1 | (register, 0x4040, 2) | ? | — | 140 | 157 | 17 |
| uVar2 | (unique, 0x22f00, 2) | ? | — | 27 | 159 | 132 |
| uVar2 | (unique, 0x10000028, 2) | ? | — | 141 | 157 | 16 |
| uVar2 | (register, 0x4040, 2) | ? | — | 52 | 141 | 89 |
| uVar2 | (register, 0x4040, 2) | ? | — | 141 | 158 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMessage | GxtChar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x4040, 2) | 0x61c538 | INT_ZEXT@0x61c538, COPY@0x61c540, INT_ADD@0x61c544, INT_ZEXT@0x61c538 |
| uVar2 | (register, 0x4040, 2) | 0x61c560 | INT_ZEXT@0x61c56c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61c528 | — |
| block_1 | BlockNode | B1 | 0x61c55c | — |
| block_2 | BlockNode | B2 | 0x61c538 | — |
| block_3 | BlockNode | B3 | 0x61c544 | — |
| block_4 | BlockNode | B4 | 0x61c560 | — |
| stmt_0 | StmtNode | assignment | 0x61c530 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x61c534 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x61c534 | 2 |
| expr_5 | ExprNode | None (ram, 0x61c55c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x61c534 | 3 |
| expr_7 | ExprNode | (unique, 0x1000002a, 2) (register, 0x4040, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x61c538 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 2) (unique, 0x1000002a, 2), (unique, 0x1000002c, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x61c538 | 5 |
| expr_11 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x61c538 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x61c538 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 2) | — | — |
| stmt_16 | StmtNode | load | 0x61c53c | 8 |
| expr_17 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x61c53c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2... | — | — |
| stmt_20 | StmtNode | assignment | 0x61c540 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a900, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x61c540 | 11 |
| expr_23 | ExprNode | None (ram, 0x61c560, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x61c540 | 12 |
| expr_25 | ExprNode | (unique, 0x10000028, 2) (register, 0x4040, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x61c544 | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 2) (register, 0x4040, 2), (const, 0x1, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x61c54c | 14 |
| expr_29 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x190, 2) | — | — |
| stmt_30 | StmtNode | store | 0x61c550 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x61c550 | 16 |
| expr_33 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x29, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x61c550 | 17 |
| expr_35 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xd1fa60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x61c550 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_38 | StmtNode | branch | 0x61c554 | 19 |
| expr_39 | ExprNode | None (ram, 0x61c538, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x61c554 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002c, 2) (unique, 0x22f00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x61c55c | 21 |
| expr_43 | ExprNode | (ram, 0xd1fa60, 2) (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x61c560 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 2) (unique, 0x10000028, 2), (register, 0x4040, 2), (unique... | — | — |
| stmt_46 | StmtNode | assignment | 0x61c560 | 23 |
| expr_47 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x61c56c | 24 |
| expr_49 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 2) | — | — |
| stmt_50 | StmtNode | store | 0x61c56c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x61c56c | 26 |
| expr_53 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2), (const, 0x38, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61c56c | 27 |
| expr_55 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0xd1fa60, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x61c56c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (unique, 0xab00, 8), (const, 0x2... | — | — |
| stmt_58 | StmtNode | return | 0x61c570 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x61c570 | 30 |
| expr_61 | ExprNode | (ram, 0xd1fa60, 2) (ram, 0xd1fa60, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61c530 | (register, 0x4040, 2) = copy((const, 0x0, 2)) | (register, 0x4040, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x61c534 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x61c534 | if ((unique, 0x31600, 1)) goto (ram, 0x61c55c, 1) |  | (ram, 0x61c55c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x61c534 | (unique, 0x1000002a, 2) = copy((register, 0x4040, 2)) | (unique, 0x1000002a, 2) | (register, 0x4040, 2) | inferred |
| 4 | 0x61c538 | (register, 0x4040, 2) = phi((unique, 0x1000002a, 2), (unique, 0x1000002c, 2)) | (register, 0x4040, 2) | (unique, 0x1000002a, 2), (unique, 0x1000002c, 2) | inferred |
| 5 | 0x61c538 | (ram, 0xd1fa60, 2) = phi((ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | inferred |
| 6 | 0x61c538 | (register, 0x4050, 8) = int_zext((register, 0x4040, 2)) | (register, 0x4050, 8) | (register, 0x4040, 2) | inferred |
| 7 | 0x61c538 | (register, 0x4050, 8) = int_zext((register, 0x4040, 2)) | (register, 0x4050, 8) | (register, 0x4040, 2) | inferred |
| 8 | 0x61c53c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x61c53c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 10 | 0x61c540 | (unique, 0x31500, 1) = int_equal((unique, 0x4a900, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a900, 2), (const, 0x0, 2) | inferred |
| 11 | 0x61c540 | if ((unique, 0x31500, 1)) goto (ram, 0x61c560, 1) |  | (ram, 0x61c560, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x61c540 | (unique, 0x10000028, 2) = copy((register, 0x4040, 2)) | (unique, 0x10000028, 2) | (register, 0x4040, 2) | inferred |
| 13 | 0x61c544 | (unique, 0x22f00, 2) = (register, 0x4040, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4040, 2), (const, 0x1, 2) | exact |
| 14 | 0x61c54c | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x190, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x190, 2) | inferred |
| 15 | 0x61c550 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 16 | 0x61c550 | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x29, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x29, 4) | inferred |
| 17 | 0x61c550 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa60, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xd1fa60, 8) | inferred |
| 18 | 0x61c550 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (register, 0x4050, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 19 | 0x61c554 | if ((register, 0x105, 1)) goto (ram, 0x61c538, 1) |  | (ram, 0x61c538, 1), (register, 0x105, 1) | inferred |
| 20 | 0x61c554 | (unique, 0x1000002c, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x1000002c, 2) | (unique, 0x22f00, 2) | inferred |
| 21 | 0x61c55c | (ram, 0xd1fa60, 2) = copy((const, 0x0, 2)) | (ram, 0xd1fa60, 2) | (const, 0x0, 2) | inferred |
| 22 | 0x61c560 | (register, 0x4040, 2) = phi((unique, 0x10000028, 2), (register, 0x4040, 2), (unique, 0x22f00, 2)) | (register, 0x4040, 2) | (unique, 0x10000028, 2), (register, 0x4040, 2), (unique, 0x22f00, 2) | inferred |
| 23 | 0x61c560 | (ram, 0xd1fa60, 2) = phi((ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2), (ram, 0xd1fa60, 2) | inferred |
| 24 | 0x61c56c | (unique, 0xab00, 8) = int_zext((register, 0x4040, 2)) | (unique, 0xab00, 8) | (register, 0x4040, 2) | inferred |
| 25 | 0x61c56c | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 26 | 0x61c56c | (ram, 0xd1fa60, 2) = indirect((ram, 0xd1fa60, 2), (const, 0x38, 4)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2), (const, 0x38, 4) | inferred |
| 27 | 0x61c56c | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0xd1fa60, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0xd1fa60, 8) | inferred |
| 28 | 0x61c56c | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 29 | 0x61c570 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x61c570 | (ram, 0xd1fa60, 2) = copy((ram, 0xd1fa60, 2)) | (ram, 0xd1fa60, 2) | (ram, 0xd1fa60, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x61c528\n0x61c534"]
    BB1["Block 1\n0x61c55c\n0x61c55c"]
    BB2["Block 2\n0x61c538\n0x61c540"]
    BB3["Block 3\n0x61c544\n0x61c554"]
    BB4["Block 4\n0x61c560\n0x61c570"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c528 | 0x61c534 | 0 | 2 |
| 1 | 0x61c55c | 0x61c55c | 1 | 1 |
| 2 | 0x61c538 | 0x61c540 | 2 | 2 |
| 3 | 0x61c544 | 0x61c554 | 1 | 2 |
| 4 | 0x61c560 | 0x61c570 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x61c528\n0x61c537"]
    BB1["Block 1\n0x61c538\n0x61c543"]
    BB2["Block 2\n0x61c544\n0x61c557"]
    BB3["Block 3\n0x61c558\n0x61c55b"]
    BB4["Block 4\n0x61c55c\n0x61c55f"]
    BB5["Block 5\n0x61c560\n0x61c573"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61c528 | 0x61c537 | 4 |
| 1 | 0x61c538 | 0x61c543 | 3 |
| 2 | 0x61c544 | 0x61c557 | 5 |
| 3 | 0x61c558 | 0x61c55b | 1 |
| 4 | 0x61c55c | 0x61c55f | 1 |
| 5 | 0x61c560 | 0x61c573 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMessage | GxtChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMessage["SetMessage"]
    SetMessage_caller["SetMessage"]
    SetMessage_caller --> SetMessage
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMessage` | `CHud` | `0x31dec0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940010` | — | — | DATA | No | Yes |
| `0x31decc` | CHud::SetMessage | CHud | COMPUTED_CALL | Yes | Yes |
| `0x87a128` | — | — | INDIRECTION | No | Yes |
| `0x8d6af8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CHud::SetMessage | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

