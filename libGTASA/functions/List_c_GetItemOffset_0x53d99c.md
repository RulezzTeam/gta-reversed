# Function: `GetItemOffset`

> **Qualified Name:** `List_c::GetItemOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53d99c` |
| **Signature** | `ListItem_c * GetItemOffset(List_c * this, bool8 head, int32 offset)` |
| **Return Type** | `ListItem_c *` |
| **Namespace** | `List_c` |
| **Class** | `List_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x53d99c` .. `0x53d9f3` |

## Function Metadata

**Comment:**

fxList.cpp:553
DWARF DIE: 77e72b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: ListItem_c * GetItemOffset(List_c * this, bool8 head, int32 offset)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53d99c
 * Qualified namespace: List_c
 * Class / struct (namespace): List_c
 * Signature: ListItem_c * GetItemOffset(List_c * this, bool8 head, int32 offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: List_c * | List_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* fxList.cpp:553
   DWARF DIE: 77e72b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: ListItem_c * GetItemOffset(List_c * this, bool8 head, int32 offset) */

ListItem_c * __thiscall List_c::GetItemOffset(List_c *this,bool8 head,int32 offset)

{
  ListItem_c *pLVar1;
  int iVar2;
  
  if (head == '\0') {
    pLVar1 = this->m_tail;
                    /* Begin: lexical_block_1
                       Unresolved local var: ListItem_c * itemPtr@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: int32 i@[???] */
    if (0 < offset) {
      iVar2 = 0;
      do {
        if (pLVar1 == (ListItem_c *)0x0) {
          return (ListItem_c *)0x0;
        }
        pLVar1 = pLVar1->m_prev;
        iVar2 = iVar2 + 1;
      } while (iVar2 < offset);
    }
  }
  else {
    pLVar1 = this->m_head;
                    /* Begin: lexical_block_0
                       Unresolved local var: ListItem_c * itemPtr@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
    if (0 < offset) {
      iVar2 = 0;
      do {
        if (pLVar1 == (ListItem_c *)0x0) {
          return (ListItem_c *)0x0;
        }
        pLVar1 = pLVar1->m_next;
        iVar2 = iVar2 + 1;
      } while (iVar2 < offset);
    }
  }
  return pLVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d9a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x53d9a0` | **CBRANCH** | `` | `(ram, 0x53d9cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x53d9a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 3 | `0x53d9a4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53d9ac` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 5 | `0x53d9ac` | **CBRANCH** | `` | `(ram, 0x53d9f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x53d9b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x53d9b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x53d9b4` | **CBRANCH** | `` | `(ram, 0x53d9f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x53d9b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x53d9b4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x53d9b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x53d9b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53d9bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 14 | `0x53d9c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 15 | `0x53d9c4` | **CBRANCH** | `` | `(ram, 0x53d9b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x53d9cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x53d9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x53d9d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 19 | `0x53d9d4` | **CBRANCH** | `` | `(ram, 0x53d9f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x53d9d8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x53d9dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x53d9dc` | **CBRANCH** | `` | `(ram, 0x53d9f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x53d9dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x53d9dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x53d9e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 26 | `0x53d9e0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x53d9e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x53d9ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 29 | `0x53d9ec` | **CBRANCH** | `` | `(ram, 0x53d9dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x53d9f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 31 | `0x53d9f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x53d9f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x53d9f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 34 | `0x53d9f0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x53d9f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 68 | 173 | 105 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 27 | 168 | 141 |
| iVar2 | (register, 0x4040, 4) | ? | — | 68 | 173 | 105 |
| iVar2 | (register, 0x4040, 4) | ? | — | 172 | 173 | 1 |
| iVar2 | (register, 0x4040, 4) | ? | — | 27 | 168 | 141 |
| iVar2 | (register, 0x4040, 4) | ? | — | 167 | 168 | 1 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 20 | 181 | 161 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 61 | 183 | 122 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 44 | 131 | 87 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 5 | 133 | 128 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 46 | 132 | 86 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 64 | 132 | 68 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 23 | 133 | 110 |
| this | (register, 0x4000, 8) | ? | — | 180 | 182 | 2 |
| offset | (register, 0x4010, 4) | ? | — | 16 | 81 | 65 |
| head | (register, 0x4008, 1) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | List_c * | 1 |
| offset | typedef int32 sdword | 1 |
| head | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |
| this | List_c * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x53d9dc | INT_ADD@0x53d9e4 |
| iVar2 | (register, 0x4040, 4) | 0x53d9b4 | INT_ADD@0x53d9bc |
| pLVar1 | (register, 0x4000, 8) | 0x53d9b4 | INT_EQUAL@0x53d9b4, PTRSUB@0x53d9b8 |
| pLVar1 | (register, 0x4000, 8) | 0x53d9dc | INT_EQUAL@0x53d9dc, PTRSUB@0x53d9e0 |
| pLVar1 | (register, 0x4000, 8) | 0x53d9f0 | RETURN@0x53d9f0 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53d99c | — |
| block_1 | BlockNode | B1 | 0x53d9cc | — |
| block_2 | BlockNode | B2 | 0x53d9d8 | — |
| block_3 | BlockNode | B3 | 0x53d9dc | — |
| block_4 | BlockNode | B4 | 0x53d9f0 | — |
| block_5 | BlockNode | B5 | 0x53d9e0 | — |
| block_6 | BlockNode | B6 | 0x53d9a4 | — |
| block_7 | BlockNode | B7 | 0x53d9b0 | — |
| block_8 | BlockNode | B8 | 0x53d9b4 | — |
| block_9 | BlockNode | B9 | 0x53d9f0 | — |
| block_10 | BlockNode | B10 | 0x53d9b8 | — |
| block_11 | BlockNode | B11 | 0x53d9f0 | — |
| stmt_0 | StmtNode | assignment | 0x53d9a0 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x53d9a0 | 1 |
| expr_3 | ExprNode | None (ram, 0x53d9cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x53d9a4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53d9a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53d9ac | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x53d9ac | 5 |
| expr_11 | ExprNode | None (ram, 0x53d9f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x53d9b0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x53d9b4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x53d9b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x53d9f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x53d9b4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53d9b4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_22 | StmtNode | load | 0x53d9b8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53d9b8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53d9bc | 13 |
| expr_27 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x53d9c4 | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x53d9c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x53d9b4, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | load | 0x53d9cc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x53d9cc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x53d9d4 | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4010, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x53d9d4 | 19 |
| expr_39 | ExprNode | None (ram, 0x53d9f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x53d9d8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53d9dc | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x53d9dc | 22 |
| expr_45 | ExprNode | None (ram, 0x53d9f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x53d9dc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53d9dc | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | load | 0x53d9e0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53d9e0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53d9e4 | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x53d9ec | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4010, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x53d9ec | 29 |
| expr_59 | ExprNode | None (ram, 0x53d9dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | return | 0x53d9f0 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53d9f0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x53d9f0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x53d9f0 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53d9f0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x53d9f0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53d9a0 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x53d9a0 | if ((unique, 0x31500, 1)) goto (ram, 0x53d9cc, 1) |  | (ram, 0x53d9cc, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x53d9a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 3 | 0x53d9a4 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x53d9ac | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 5 | 0x53d9ac | if ((unique, 0x2400, 1)) goto (ram, 0x53d9f0, 1) |  | (ram, 0x53d9f0, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x53d9b0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x53d9b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x53d9b4 | if ((unique, 0x31600, 1)) goto (ram, 0x53d9f0, 1) |  | (ram, 0x53d9f0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x53d9b4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x53d9b4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 11 | 0x53d9b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x53d9b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 13 | 0x53d9bc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 14 | 0x53d9c4 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4010, 4) | inferred |
| 15 | 0x53d9c4 | if ((unique, 0x2400, 1)) goto (ram, 0x53d9b4, 1) |  | (ram, 0x53d9b4, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x53d9cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x53d9cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x53d9d4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4010, 4) | inferred |
| 19 | 0x53d9d4 | if ((unique, 0x2400, 1)) goto (ram, 0x53d9f0, 1) |  | (ram, 0x53d9f0, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x53d9d8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x53d9dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x53d9dc | if ((unique, 0x31600, 1)) goto (ram, 0x53d9f0, 1) |  | (ram, 0x53d9f0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x53d9dc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x53d9dc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 25 | 0x53d9e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 26 | 0x53d9e0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x53d9e4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 28 | 0x53d9ec | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4010, 4) | inferred |
| 29 | 0x53d9ec | if ((unique, 0x2400, 1)) goto (ram, 0x53d9dc, 1) |  | (ram, 0x53d9dc, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x53d9f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x53d9f0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 32 | 0x53d9f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x53d9f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x53d9f0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x53d9f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x53d99c\n0x53d9a0"]
    BB1["Block 1\n0x53d9cc\n0x53d9d4"]
    BB2["Block 2\n0x53d9d8\n0x53d9d8"]
    BB3["Block 3\n0x53d9dc\n0x53d9dc"]
    BB4["Block 4\n0x53d9f0\n0x53d9f0"]
    BB5["Block 5\n0x53d9e0\n0x53d9ec"]
    BB6["Block 6\n0x53d9a4\n0x53d9ac"]
    BB7["Block 7\n0x53d9b0\n0x53d9b0"]
    BB8["Block 8\n0x53d9b4\n0x53d9b4"]
    BB9["Block 9\n0x53d9f0\n0x53d9f0"]
    BB10["Block 10\n0x53d9b8\n0x53d9c4"]
    BB11["Block 11\n0x53d9f0\n0x53d9f0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53d99c | 0x53d9a0 | 0 | 2 |
| 1 | 0x53d9cc | 0x53d9d4 | 1 | 2 |
| 2 | 0x53d9d8 | 0x53d9d8 | 1 | 1 |
| 3 | 0x53d9dc | 0x53d9dc | 2 | 2 |
| 4 | 0x53d9f0 | 0x53d9f0 | 1 | 0 |
| 5 | 0x53d9e0 | 0x53d9ec | 1 | 2 |
| 6 | 0x53d9a4 | 0x53d9ac | 1 | 2 |
| 7 | 0x53d9b0 | 0x53d9b0 | 1 | 1 |
| 8 | 0x53d9b4 | 0x53d9b4 | 2 | 2 |
| 9 | 0x53d9f0 | 0x53d9f0 | 1 | 0 |
| 10 | 0x53d9b8 | 0x53d9c4 | 1 | 2 |
| 11 | 0x53d9f0 | 0x53d9f0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x53d99c\n0x53d9a3"]
    BB1["Block 1\n0x53d9a4\n0x53d9af"]
    BB2["Block 2\n0x53d9b0\n0x53d9b3"]
    BB3["Block 3\n0x53d9b4\n0x53d9b7"]
    BB4["Block 4\n0x53d9b8\n0x53d9c7"]
    BB5["Block 5\n0x53d9c8\n0x53d9cb"]
    BB6["Block 6\n0x53d9cc\n0x53d9d7"]
    BB7["Block 7\n0x53d9d8\n0x53d9db"]
    BB8["Block 8\n0x53d9dc\n0x53d9df"]
    BB9["Block 9\n0x53d9e0\n0x53d9ef"]
    BB10["Block 10\n0x53d9f0\n0x53d9f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB8
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53d99c | 0x53d9a3 | 2 |
| 1 | 0x53d9a4 | 0x53d9af | 3 |
| 2 | 0x53d9b0 | 0x53d9b3 | 1 |
| 3 | 0x53d9b4 | 0x53d9b7 | 1 |
| 4 | 0x53d9b8 | 0x53d9c7 | 4 |
| 5 | 0x53d9c8 | 0x53d9cb | 1 |
| 6 | 0x53d9cc | 0x53d9d7 | 3 |
| 7 | 0x53d9d8 | 0x53d9db | 1 |
| 8 | 0x53d9dc | 0x53d9df | 1 |
| 9 | 0x53d9e0 | 0x53d9ef | 4 |
| 10 | 0x53d9f0 | 0x53d9f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | List_c * |
| parameter | offset | typedef int32 sdword |
| parameter | head | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetItemOffset["GetItemOffset"]
    GetItemOffset_caller["GetItemOffset"]
    GetItemOffset_caller --> GetItemOffset
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetItemOffset` | `List_c` | `0x323830` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942cc8` | — | — | DATA | No | Yes |
| `0x32383c` | List_c::GetItemOffset | List_c | COMPUTED_CALL | Yes | Yes |
| `0x873c50` | — | — | INDIRECTION | No | Yes |
| `0x8bd7a0` | — | — | DATA | No | Yes |

## Class Context: `List_c`

```mermaid
classDiagram
    class List_c {
        ListItem_c * m_head
        ListItem_c * m_tail
        int32 m_numItems
        GetNumItems()
        RemoveHead()
        RemoveItem()
        ~List_c()
        GetItemOffset()
    }
    note "No inheritance relations found"
```

