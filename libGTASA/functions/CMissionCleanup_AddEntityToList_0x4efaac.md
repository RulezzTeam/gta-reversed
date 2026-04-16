# Function: `AddEntityToList`

> **Qualified Name:** `CMissionCleanup::AddEntityToList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4efaac` |
| **Signature** | `void AddEntityToList(CMissionCleanup * this, Int32 Id, UInt8 Type)` |
| **Return Type** | `void` |
| **Namespace** | `CMissionCleanup` |
| **Class** | `CMissionCleanup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x4efaac` .. `0x4efaef` |

## Function Metadata

**Comment:**

script.cpp:625
DWARF DIE: 5fc9f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddEntityToList(CMissionCleanup * this, Int32 Id, UInt8 Type)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4efaac
 * Qualified namespace: CMissionCleanup
 * Class / struct (namespace): CMissionCleanup
 * Signature: void AddEntityToList(CMissionCleanup * this, Int32 Id, UInt8 Type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ushort | ushort
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CMissionCleanup * | CMissionCleanup
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* script.cpp:625
   DWARF DIE: 5fc9f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddEntityToList(CMissionCleanup * this, Int32 Id, UInt8 Type) */

void __thiscall CMissionCleanup::AddEntityToList(CMissionCleanup *this,Int32 Id,UInt8 Type)

{
  CMissionCleanup *pCVar1;
  ushort uVar2;
  
                    /* Unresolved local var: cleanup_entity_struct * Curr@[???] */
  uVar2 = 0;
  pCVar1 = this;
  do {
                    /* Begin: inline cleanup_entity_struct * FindFree(CMissionCleanup * this)
                       Unresolved local var: UInt16 Index@[???]
                       Unresolved local var: cleanup_entity_struct * Curr@[DW_OP_reg0(x0)] */
    if (pCVar1->cleanup_entities[0].Type == '\0') {
      if (pCVar1 == (CMissionCleanup *)0x0) {
        return;
      }
      pCVar1->cleanup_entities[0].Id = Id;
      pCVar1->cleanup_entities[0].Type = Type;
      this->Count = this->Count + '\x01';
      return;
    }
    uVar2 = uVar2 + 1;
    pCVar1 = (CMissionCleanup *)(pCVar1->cleanup_entities + 1);
  } while (uVar2 < 0x4b);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4efaac` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1 | `0x4efab0` | **COPY** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x4efab4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000041, 8)` | Load value from memory address |
| 3 | `0x4efab4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000062, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4efab4` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4efab4` | **PTRSUB** | `(unique, 0x10000001, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4efab4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000001, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4efab8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x4efab8` | **CBRANCH** | `` | `(ram, 0x4efad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4efabc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 10 | `0x4efac4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x4b, 2)` | Unsigned integer less-than (<) |
| 11 | `0x4efac8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4efac8` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4efac8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 14 | `0x4efacc` | **CBRANCH** | `` | `(ram, 0x4efab4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4efad4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x4efad4` | **CBRANCH** | `` | `(ram, 0x4efaec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4efad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 18 | `0x4efad8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4efad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000019, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4efadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x4010, 1)` | Store value to memory address |
| 21 | `0x4efadc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4efadc` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4efae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x4efae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4efae4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 26 | `0x4efae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 27 | `0x4efae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4efaec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x4efaec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x4efaec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x22f00, 2) | ? | — | 18 | 144 | 126 |
| uVar2 | (register, 0x4048, 2) | ? | — | 142 | 144 | 2 |
| uVar2 | (register, 0x4048, 2) | ? | — | 144 | 145 | 1 |
| Id | (register, 0x4008, 4) | ? | — | 42 | 42 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 113 | 163 | 50 |
| pCVar1 | (unique, 0x10000062, 8) | ? | — | 113 | 162 | 49 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 39 | 152 | 113 |
| this | (register, 0x4000, 8) | ? | — | 153 | 162 | 9 |
| Type | (register, 0x4010, 1) | ? | — | 45 | 45 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Id | typedef Int32 sdword | 1 |
| this | CMissionCleanup * | 1 |
| Type | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4048, 2) | 0x4efab4 | INT_ADD@0x4efabc |
| pCVar1 | (register, 0x4040, 8) | 0x4efab4 | PTRSUB@0x4efab4, INT_EQUAL@0x4efad4, PTRSUB@0x4efad8, PTRSUB@0x4efadc, PTRSUB@0x4efac8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4efaac | — |
| block_1 | BlockNode | B1 | 0x4efab4 | — |
| block_2 | BlockNode | B2 | 0x4efad4 | — |
| block_3 | BlockNode | B3 | 0x4efad8 | — |
| block_4 | BlockNode | B4 | 0x4efaec | — |
| block_5 | BlockNode | B5 | 0x4efabc | — |
| block_6 | BlockNode | B6 | 0x4efaec | — |
| stmt_0 | StmtNode | assignment | 0x4efaac | 0 |
| expr_1 | ExprNode | (register, 0x4048, 2) (const, 0x0, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4efab0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4efab4 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000041, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4efab4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000062, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4efab4 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 2) (register, 0x4048, 2), (unique, 0x22f00, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4efab4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000001, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4efab4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000001, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4efab8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4efab8 | 8 |
| expr_17 | ExprNode | None (ram, 0x4efad4, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4efabc | 9 |
| expr_19 | ExprNode | (unique, 0x22f00, 2) (register, 0x4048, 2), (const, 0x1, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4efac4 | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x4b, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x4efac8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4efac8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_26 | StmtNode | assignment | 0x4efac8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4efacc | 14 |
| expr_29 | ExprNode | None (ram, 0x4efab4, 1), (register, 0x105, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4efad4 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4efad4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4efaec, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | store | 0x4efad8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4efad8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000019, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4efad8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000019, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | store | 0x4efadc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x4010, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4efadc | 21 |
| expr_43 | ExprNode | (unique, 0x10000029, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4efadc | 22 |
| expr_45 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4efae0 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4efae0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4efae4 | 25 |
| expr_51 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | store | 0x4efae8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4efae8 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_56 | StmtNode | return | 0x4efaec | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x4efaec | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x4efaec | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4efaac | (register, 0x4048, 2) = copy((const, 0x0, 2)) | (register, 0x4048, 2) | (const, 0x0, 2) | inferred |
| 1 | 0x4efab0 | (unique, 0x10000062, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x4efab4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000041, 8) | exact |
| 3 | 0x4efab4 | (register, 0x4040, 8) = phi((unique, 0x10000062, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x10000062, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x4efab4 | (register, 0x4048, 2) = phi((register, 0x4048, 2), (unique, 0x22f00, 2)) | (register, 0x4048, 2) | (register, 0x4048, 2), (unique, 0x22f00, 2) | inferred |
| 5 | 0x4efab4 | (unique, 0x10000001, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000001, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4efab4 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000001, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000001, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4efab8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x4efab8 | if ((unique, 0x31500, 1)) goto (ram, 0x4efad4, 1) |  | (ram, 0x4efad4, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4efabc | (unique, 0x22f00, 2) = (register, 0x4048, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4048, 2), (const, 0x1, 2) | exact |
| 10 | 0x4efac4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x4b, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x4b, 2) | inferred |
| 11 | 0x4efac8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000009, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4efac8 | (unique, 0x1000006a, 8) = ptradd((unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4efac8 | (unique, 0x23700, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000006a, 8) | inferred |
| 14 | 0x4efacc | if ((register, 0x105, 1)) goto (ram, 0x4efab4, 1) |  | (ram, 0x4efab4, 1), (register, 0x105, 1) | inferred |
| 15 | 0x4efad4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4efad4 | if ((unique, 0x31600, 1)) goto (ram, 0x4efaec, 1) |  | (ram, 0x4efaec, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4efad8 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 18 | 0x4efad8 | (unique, 0x10000019, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4efad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000019, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4efadc | *((unique, 0x10000059, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x4010, 1) | exact |
| 21 | 0x4efadc | (unique, 0x10000029, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4efadc | (unique, 0x10000059, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4efae0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x4efae0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 25 | 0x4efae4 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 26 | 0x4efae8 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 27 | 0x4efae8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 28 | 0x4efaec | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x4efaec | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x4efaec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4efaac\n0x4efab0"]
    BB1["Block 1\n0x4efab4\n0x4efab8"]
    BB2["Block 2\n0x4efad4\n0x4efad4"]
    BB3["Block 3\n0x4efad8\n0x4efaec"]
    BB4["Block 4\n0x4efaec\n0x4efaec"]
    BB5["Block 5\n0x4efabc\n0x4efacc"]
    BB6["Block 6\n0x4efaec\n0x4efaec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4efaac | 0x4efab0 | 0 | 1 |
| 1 | 0x4efab4 | 0x4efab8 | 2 | 2 |
| 2 | 0x4efad4 | 0x4efad4 | 1 | 2 |
| 3 | 0x4efad8 | 0x4efaec | 1 | 0 |
| 4 | 0x4efaec | 0x4efaec | 1 | 0 |
| 5 | 0x4efabc | 0x4efacc | 1 | 2 |
| 6 | 0x4efaec | 0x4efaec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4efaac\n0x4efab3"]
    BB1["Block 1\n0x4efab4\n0x4efabb"]
    BB2["Block 2\n0x4efabc\n0x4efacf"]
    BB3["Block 3\n0x4efad0\n0x4efad3"]
    BB4["Block 4\n0x4efad4\n0x4efad7"]
    BB5["Block 5\n0x4efad8\n0x4efaeb"]
    BB6["Block 6\n0x4efaec\n0x4efaef"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4efaac | 0x4efab3 | 2 |
| 1 | 0x4efab4 | 0x4efabb | 2 |
| 2 | 0x4efabc | 0x4efacf | 5 |
| 3 | 0x4efad0 | 0x4efad3 | 1 |
| 4 | 0x4efad4 | 0x4efad7 | 1 |
| 5 | 0x4efad8 | 0x4efaeb | 5 |
| 6 | 0x4efaec | 0x4efaef | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 5 |
| 1 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Id | typedef Int32 sdword |
| parameter | this | CMissionCleanup * |
| parameter | Type | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEntityToList["AddEntityToList"]
    AddEntityToList_caller["AddEntityToList"]
    AddEntityToList_caller --> AddEntityToList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddEntityToList` | `CMissionCleanup` | `0x31f440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ad0` | — | — | DATA | No | Yes |
| `0x31f44c` | CMissionCleanup::AddEntityToList | CMissionCleanup | COMPUTED_CALL | Yes | Yes |
| `0x872888` | — | — | INDIRECTION | No | Yes |
| `0x8b8478` | — | — | DATA | No | Yes |

## Class Context: `CMissionCleanup`

```mermaid
classDiagram
    class CMissionCleanup {
        cleanup_entity_struct[75] cleanup_entities
        UInt8 Count
        AddEntityToList()
        Process()
        RemoveEntityFromList()
        CMissionCleanup()
        Init()
    }
    note "No inheritance relations found"
```

