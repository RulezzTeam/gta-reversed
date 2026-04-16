# Function: `CancelDeletion`

> **Qualified Name:** `TextureDatabaseRuntime::CancelDeletion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x385ccc` |
| **Signature** | `void CancelDeletion(TextureDatabaseRuntime * this, uint index)` |
| **Return Type** | `void` |
| **Namespace** | `TextureDatabaseRuntime` |
| **Class** | `TextureDatabaseRuntime` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x385ccc` .. `0x385d17` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1026
DWARF DIE: 154841
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CancelDeletion(TextureDatabaseRuntime * this, uint index)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x385ccc
 * Qualified namespace: TextureDatabaseRuntime
 * Class / struct (namespace): TextureDatabaseRuntime
 * Signature: void CancelDeletion(TextureDatabaseRuntime * this, uint index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* batexdb_runtime.cpp:1026
   DWARF DIE: 154841
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CancelDeletion(TextureDatabaseRuntime * this, uint index) */

void __thiscall TextureDatabaseRuntime::CancelDeletion(TextureDatabaseRuntime *this,uint index)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
                    /* Begin: inline void RemoveItemUnordered(TDBArray<unsigned_int> * this, uint *
                       Item)
                       Begin: inline int Find(TDBArray<unsigned_int> * this, uint * Item)
                       Begin: lexical_block_0_0_0
                       Unresolved local var: uint i@[DW_OP_constu: 0; DW_OP_stack_value] */
  uVar1 = (this->deletionQueue).numEntries;
  if (uVar1 != 0) {
    puVar2 = (this->deletionQueue).dataPtr;
    uVar3 = 0;
    do {
      if (puVar2[uVar3] == index) {
                    /* Begin: inline void RemoveUnordered(TDBArray<unsigned_int> * this, uint index)
                        */
        puVar2[uVar3] = puVar2[(ulong)uVar1 - 1];
        (this->deletionQueue).numEntries = (this->deletionQueue).numEntries - 1;
        return;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x385ccc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x385ccc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x385ccc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x385ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000009, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x385cd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x385cd0` | **CBRANCH** | `` | `(ram, 0x385cf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x385cd4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x385cd4` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x385cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000019, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x385cd8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x385cdc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x385cdc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x385cdc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x385cdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x385ce0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x385ce4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 16 | `0x385ce8` | **CBRANCH** | `` | `(ram, 0x385cfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x385cec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 18 | `0x385cf0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 19 | `0x385cf4` | **CBRANCH** | `` | `(ram, 0x385cdc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x385cf8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x385d00` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 22 | `0x385d00` | **INT_SUB** | `(unique, 0x10000039, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 23 | `0x385d00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x10000039, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x385d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 25 | `0x385d04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x385d08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x385d08` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x385d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x385d0c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 30 | `0x385d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 31 | `0x385d10` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x385d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000061, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x385d14` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4008, 4) | ? | — | 20 | 20 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 33 | 32 |
| this | (register, 0x4000, 8) | ? | — | 145 | 156 | 11 |
| uVar3 | (unique, 0x22f00, 4) | ? | — | 29 | 136 | 107 |
| uVar3 | (register, 0x4050, 4) | ? | — | 9 | 136 | 127 |
| uVar3 | (register, 0x4050, 4) | ? | — | 135 | 136 | 1 |
| puVar2 | (register, 0x4048, 8) | ? | — | 6 | 153 | 147 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | uint | 1 |
| this | TextureDatabaseRuntime * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4050, 4) | 0x385cdc | INT_ZEXT@0x385cdc, INT_ZEXT@0x385ce0, INT_ADD@0x385cec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 22

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x385ccc | — |
| block_1 | BlockNode | B1 | 0x385cd4 | — |
| block_2 | BlockNode | B2 | 0x385cdc | — |
| block_3 | BlockNode | B3 | 0x385cfc | — |
| block_4 | BlockNode | B4 | 0x385cec | — |
| block_5 | BlockNode | B5 | 0x385cf8 | — |
| stmt_0 | StmtNode | load | 0x385ccc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x385ccc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x385ccc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x385ccc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000009, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x385cd0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x385cd0 | 5 |
| expr_11 | ExprNode | None (ram, 0x385cf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x385cd4 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x385cd4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x385cd4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000019, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x385cd8 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x385cdc | 10 |
| expr_21 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_22 | StmtNode | load | 0x385cdc | 11 |
| expr_23 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x385cdc | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x385cdc | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x385ce0 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x385ce4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x385ce8 | 16 |
| expr_33 | ExprNode | None (ram, 0x385cfc, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x385cec | 17 |
| expr_35 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x385cf0 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x385cf4 | 19 |
| expr_39 | ExprNode | None (ram, 0x385cdc, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | return | 0x385cf8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x385d00 | 21 |
| expr_43 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x385d00 | 22 |
| expr_45 | ExprNode | (unique, 0x10000039, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x385d00 | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (unique, 0x10000039, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | store | 0x385d04 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x385d04 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4... | — | — |
| stmt_52 | StmtNode | load | 0x385d08 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x385d08 | 27 |
| expr_55 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x385d08 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x385d0c | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | store | 0x385d10 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x385d10 | 31 |
| expr_63 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x385d10 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000061, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | return | 0x385d14 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x385ccc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x385ccc | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x385ccc | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 3 | 0x385ccc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000009, 8), (const, 0x4, 8) | inferred |
| 4 | 0x385cd0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x385cd0 | if ((unique, 0x31500, 1)) goto (ram, 0x385cf8, 1) |  | (ram, 0x385cf8, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x385cd4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x385cd4 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 8 | 0x385cd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000019, 8), (const, 0x8, 8) | inferred |
| 9 | 0x385cd8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x385cdc | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 11 | 0x385cdc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x385cdc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x385cdc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 14 | 0x385ce0 | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 15 | 0x385ce4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x385ce8 | if ((register, 0x108, 1)) goto (ram, 0x385cfc, 1) |  | (ram, 0x385cfc, 1), (register, 0x108, 1) | inferred |
| 17 | 0x385cec | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 18 | 0x385cf0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 19 | 0x385cf4 | if ((register, 0x105, 1)) goto (ram, 0x385cdc, 1) |  | (ram, 0x385cdc, 1), (register, 0x105, 1) | inferred |
| 20 | 0x385cf8 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x385d00 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 22 | 0x385d00 | (unique, 0x10000039, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x10000039, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 23 | 0x385d00 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000039, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x10000039, 8), (const, 0x4, 8) | inferred |
| 24 | 0x385d04 | *((unique, 0xe300, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49100, 4) | exact |
| 25 | 0x385d04 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 26 | 0x385d08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x385d08 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 28 | 0x385d08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000051, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0x4, 8) | inferred |
| 29 | 0x385d0c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 30 | 0x385d10 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 31 | 0x385d10 | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 32 | 0x385d10 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000061, 8), (const, 0x4, 8) | inferred |
| 33 | 0x385d14 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x385ccc\n0x385cd0"]
    BB1["Block 1\n0x385cd4\n0x385cd8"]
    BB2["Block 2\n0x385cdc\n0x385ce8"]
    BB3["Block 3\n0x385cfc\n0x385d14"]
    BB4["Block 4\n0x385cec\n0x385cf4"]
    BB5["Block 5\n0x385cf8\n0x385cf8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x385ccc | 0x385cd0 | 0 | 2 |
| 1 | 0x385cd4 | 0x385cd8 | 1 | 1 |
| 2 | 0x385cdc | 0x385ce8 | 2 | 2 |
| 3 | 0x385cfc | 0x385d14 | 1 | 0 |
| 4 | 0x385cec | 0x385cf4 | 1 | 2 |
| 5 | 0x385cf8 | 0x385cf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x385ccc\n0x385cd3"]
    BB1["Block 1\n0x385cd4\n0x385cdb"]
    BB2["Block 2\n0x385cdc\n0x385ceb"]
    BB3["Block 3\n0x385cec\n0x385cf7"]
    BB4["Block 4\n0x385cf8\n0x385cfb"]
    BB5["Block 5\n0x385cfc\n0x385d17"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x385ccc | 0x385cd3 | 2 |
| 1 | 0x385cd4 | 0x385cdb | 2 |
| 2 | 0x385cdc | 0x385ceb | 4 |
| 3 | 0x385cec | 0x385cf7 | 3 |
| 4 | 0x385cf8 | 0x385cfb | 1 |
| 5 | 0x385cfc | 0x385d17 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | uint |
| parameter | this | TextureDatabaseRuntime * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869888` | — | — | INDIRECTION | No | Yes |
| `0x892b28` | — | — | DATA | No | Yes |

## Class Context: `TextureDatabaseRuntime`

```mermaid
classDiagram
    class TextureDatabaseRuntime {
        TextureDatabase super_TextureDatabase
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Unregister()
        GetDatabase()
        Register()
        RenderingTextureEntry()
        Load()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922278`
