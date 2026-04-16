# Function: `Save`

> **Qualified Name:** `CShopping::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680e54` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x680e54` .. `0x680f27` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4089
DWARF DIE: cf7e4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680e54
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: PriceModifier * | PriceModifier
 * TYPE: int32 * | int32
 * TYPE: uint | uint
 * TYPE: uint32 * | uint32
 */

/* savegame_overlay.cpp:4089
   DWARF DIE: cf7e4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CShopping::Save(void)

{
  int32 *pData;
  PriceModifier *pData_00;
  uint32 *pData_01;
  uint uVar1;
  
                    /* Unresolved local var: UInt32 loop@[???] */
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
  *pData = ms_numPriceModifiers;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  if (ms_numPriceModifiers != 0) {
    uVar1 = 0;
    do {
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CShopping::PriceModifier>(PriceModifier * pData, int32
                       size) */
      pData_00 = malloc(8);
      *pData_00 = ms_priceModifiers[uVar1];
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,8);
      free(pData_00);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)ms_numPriceModifiers);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  pData_01 = malloc(4);
  *pData_01 = ms_numBuyableItems;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
  free(pData_01);
                    /* Begin: inline bool SaveDataToWorkBuffer<bool>(bool * pData, int32 size)
                       Unresolved local var: bool * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(ms_bHasBought,ms_numBuyableItems);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680e68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1 | `0x680e68` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x680e68` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x680e80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb022a0, 4)` | Store value to memory address |
| 4 | `0x680e80` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x680e80` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x680e84` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 7 | `0x680e84` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x680e84` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x680e8c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x680e8c` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x680e8c` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x680e94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb022a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x680e94` | **CBRANCH** | `` | `(ram, 0x680ed8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x680ea0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x680ea4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x680ea4` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x680ea4` | **MULTIEQUAL** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (ram, 0xb022a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x680ea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x8, 8)` | Direct function call |
| 19 | `0x680ea8` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x680ea8` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x680eac` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x680eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x680eac` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(const, 0x0, 8), (const, 0xb03ec8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x680eac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005b, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x680eb8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8)` | Store value to memory address |
| 26 | `0x680eb8` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x680eb8` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x680ebc` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 29 | `0x680ebc` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x680ebc` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x680ec4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x680ec4` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x680ec4` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x680ecc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 35 | `0x680ed0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000073, 4)` | Unsigned integer less-than (<) |
| 36 | `0x680ed0` | **CAST** | `(unique, 0x10000073, 4)` | `(ram, 0xb022a0, 4)` | Type cast without changing bit representation |
| 37 | `0x680ed4` | **CBRANCH** | `` | `(ram, 0x680ea4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x680ed8` | **MULTIEQUAL** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (ram, 0xb022a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x680ed8` | **MULTIEQUAL** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (ram, 0xb022a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x680edc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 41 | `0x680edc` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x680edc` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x680ef4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb022a4, 4)` | Store value to memory address |
| 44 | `0x680ef4` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x680ef4` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x680ef8` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 47 | `0x680ef8` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x680ef8` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x680f00` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x680f00` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x680f00` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x680f10` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000063, 8), (ram, 0xb022a4, 4)` | Direct function call |
| 53 | `0x680f10` | **INDIRECT** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x680f10` | **INDIRECT** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x680f10` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xb050e8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x680f24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x680f24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 58 | `0x680f24` | **COPY** | `(ram, 0xb022a0, 4)` | `(ram, 0xb022a0, 4)` | Direct copy/assignment of a value |
| 59 | `0x680f24` | **COPY** | `(ram, 0xb022a4, 4)` | `(ram, 0xb022a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData_00 | (register, 0x4000, 8) | ? | — | 55 | 69 | 14 |
| pData | (register, 0x4000, 8) | ? | — | 27 | 42 | 15 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 76 | 366 | 290 |
| uVar1 | (register, 0x40a8, 4) | ? | — | 56 | 366 | 310 |
| uVar1 | (register, 0x40a8, 4) | ? | — | 365 | 366 | 1 |
| pData_01 | (register, 0x4000, 8) | ? | — | 93 | 108 | 15 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x40a8, 4) | 0x680ea4 | INT_ZEXT@0x680eac, INT_ADD@0x680ecc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680e54 | — |
| block_1 | BlockNode | B1 | 0x680e98 | — |
| block_2 | BlockNode | B2 | 0x680ea4 | — |
| block_3 | BlockNode | B3 | 0x680ed8 | — |
| stmt_0 | StmtNode | call | 0x680e68 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x680e68 | 1 |
| expr_3 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x680e68 | 2 |
| expr_5 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | store | 0x680e80 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb022a0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x680e80 | 4 |
| expr_9 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x680e80 | 5 |
| expr_11 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | call | 0x680e84 | 6 |
| expr_13 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x680e84 | 7 |
| expr_15 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x27, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x680e84 | 8 |
| expr_17 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x27, 4) | — | — |
| stmt_18 | StmtNode | call | 0x680e8c | 9 |
| expr_19 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x680e8c | 10 |
| expr_21 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x680e8c | 11 |
| expr_23 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x680e94 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (ram, 0xb022a0, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x680e94 | 13 |
| expr_27 | ExprNode | None (ram, 0x680ed8, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x680ea0 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x680ea4 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x680ea4 | 16 |
| expr_33 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x680ea4 | 17 |
| expr_35 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | — | — |
| stmt_36 | StmtNode | call | 0x680ea8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x680ea8 | 19 |
| expr_39 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x680ea8 | 20 |
| expr_41 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x680eac | 21 |
| expr_43 | ExprNode | (unique, 0xab00, 8) (register, 0x40a8, 4) | — | — |
| stmt_44 | StmtNode | load | 0x680eac | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x680eac | 23 |
| expr_47 | ExprNode | (unique, 0x1000005b, 8) (const, 0x0, 8), (const, 0xb03ec8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x680eac | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005b, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_50 | StmtNode | store | 0x680eb8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x680eb8 | 26 |
| expr_53 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x680eb8 | 27 |
| expr_55 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | call | 0x680ebc | 28 |
| expr_57 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x680ebc | 29 |
| expr_59 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x42, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x680ebc | 30 |
| expr_61 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x42, 4) | — | — |
| stmt_62 | StmtNode | call | 0x680ec4 | 31 |
| expr_63 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x680ec4 | 32 |
| expr_65 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x680ec4 | 33 |
| expr_67 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x680ecc | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x680ed0 | 35 |
| expr_71 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x10000073, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x680ed0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000073, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x680ed4 | 37 |
| expr_75 | ExprNode | None (ram, 0x680ea4, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x680ed8 | 38 |
| expr_77 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x680ed8 | 39 |
| expr_79 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | — | — |
| stmt_80 | StmtNode | call | 0x680edc | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x680edc | 41 |
| expr_83 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x5d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x680edc | 42 |
| expr_85 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x5d, 4) | — | — |
| stmt_86 | StmtNode | store | 0x680ef4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb022a4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x680ef4 | 44 |
| expr_89 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x67, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x680ef4 | 45 |
| expr_91 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x67, 4) | — | — |
| stmt_92 | StmtNode | call | 0x680ef8 | 46 |
| expr_93 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x680ef8 | 47 |
| expr_95 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x680ef8 | 48 |
| expr_97 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x69, 4) | — | — |
| stmt_98 | StmtNode | call | 0x680f00 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x680f00 | 50 |
| expr_101 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x6c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x680f00 | 51 |
| expr_103 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x6c, 4) | — | — |
| stmt_104 | StmtNode | call | 0x680f10 | 52 |
| expr_105 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x10000063, 8), (ram, 0xb022a4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x680f10 | 53 |
| expr_107 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x680f10 | 54 |
| expr_109 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4), (const, 0x74, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x680f10 | 55 |
| expr_111 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xb050e8, 8) | — | — |
| stmt_112 | StmtNode | return | 0x680f24 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x680f24 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x680f24 | 58 |
| expr_117 | ExprNode | (ram, 0xb022a0, 4) (ram, 0xb022a0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x680f24 | 59 |
| expr_119 | ExprNode | (ram, 0xb022a4, 4) (ram, 0xb022a4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680e68 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 1 | 0x680e68 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x1b, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x1b, 4) | inferred |
| 2 | 0x680e68 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x1b, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x1b, 4) | inferred |
| 3 | 0x680e80 | *((register, 0x4000, 8)) = (ram, 0xb022a0, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb022a0, 4) | exact |
| 4 | 0x680e80 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x25, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x25, 4) | inferred |
| 5 | 0x680e80 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x25, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x25, 4) | inferred |
| 6 | 0x680e84 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 7 | 0x680e84 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x27, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x27, 4) | inferred |
| 8 | 0x680e84 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x27, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x27, 4) | inferred |
| 9 | 0x680e8c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x680e8c | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x2a, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x2a, 4) | inferred |
| 11 | 0x680e8c | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x2a, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x2a, 4) | inferred |
| 12 | 0x680e94 | (unique, 0x31500, 1) = int_notequal((ram, 0xb022a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb022a0, 4), (const, 0x0, 4) | inferred |
| 13 | 0x680e94 | if ((unique, 0x31500, 1)) goto (ram, 0x680ed8, 1) |  | (ram, 0x680ed8, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x680ea0 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x680ea4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 16 | 0x680ea4 | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 17 | 0x680ea4 | (ram, 0xb022a4, 4) = phi((ram, 0xb022a4, 4), (ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | inferred |
| 18 | 0x680ea8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x8, 8) | inferred |
| 19 | 0x680ea8 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x37, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x37, 4) | inferred |
| 20 | 0x680ea8 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x37, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x37, 4) | inferred |
| 21 | 0x680eac | (unique, 0xab00, 8) = int_zext((register, 0x40a8, 4)) | (unique, 0xab00, 8) | (register, 0x40a8, 4) | inferred |
| 22 | 0x680eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x680eac | (unique, 0x1000005b, 8) = ptrsub((const, 0x0, 8), (const, 0xb03ec8, 8)) | (unique, 0x1000005b, 8) | (const, 0x0, 8), (const, 0xb03ec8, 8) | inferred |
| 24 | 0x680eac | (unique, 0xe300, 8) = ptradd((unique, 0x1000005b, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005b, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 25 | 0x680eb8 | *((register, 0x4000, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4040, 8) | exact |
| 26 | 0x680eb8 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x40, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x40, 4) | inferred |
| 27 | 0x680eb8 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x40, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x40, 4) | inferred |
| 28 | 0x680ebc | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x8, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x8, 4) | inferred |
| 29 | 0x680ebc | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x42, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x42, 4) | inferred |
| 30 | 0x680ebc | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x42, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x42, 4) | inferred |
| 31 | 0x680ec4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x680ec4 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x45, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x45, 4) | inferred |
| 33 | 0x680ec4 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x45, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x45, 4) | inferred |
| 34 | 0x680ecc | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 35 | 0x680ed0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x10000073, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x10000073, 4) | inferred |
| 36 | 0x680ed0 | (unique, 0x10000073, 4) = cast((ram, 0xb022a0, 4)) | (unique, 0x10000073, 4) | (ram, 0xb022a0, 4) | inferred |
| 37 | 0x680ed4 | if ((register, 0x105, 1)) goto (ram, 0x680ea4, 1) |  | (ram, 0x680ea4, 1), (register, 0x105, 1) | inferred |
| 38 | 0x680ed8 | (ram, 0xb022a0, 4) = phi((ram, 0xb022a0, 4), (ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (ram, 0xb022a0, 4) | inferred |
| 39 | 0x680ed8 | (ram, 0xb022a4, 4) = phi((ram, 0xb022a4, 4), (ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (ram, 0xb022a4, 4) | inferred |
| 40 | 0x680edc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 41 | 0x680edc | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x5d, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x5d, 4) | inferred |
| 42 | 0x680edc | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x5d, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x5d, 4) | inferred |
| 43 | 0x680ef4 | *((register, 0x4000, 8)) = (ram, 0xb022a4, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xb022a4, 4) | exact |
| 44 | 0x680ef4 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x67, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x67, 4) | inferred |
| 45 | 0x680ef4 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x67, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x67, 4) | inferred |
| 46 | 0x680ef8 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 47 | 0x680ef8 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x69, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x69, 4) | inferred |
| 48 | 0x680ef8 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x69, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x69, 4) | inferred |
| 49 | 0x680f00 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x680f00 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x6c, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x6c, 4) | inferred |
| 51 | 0x680f00 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x6c, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x6c, 4) | inferred |
| 52 | 0x680f10 | (ram, 0x32eaa0, 8)((unique, 0x10000063, 8), (ram, 0xb022a4, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000063, 8), (ram, 0xb022a4, 4) | inferred |
| 53 | 0x680f10 | (ram, 0xb022a0, 4) = indirect((ram, 0xb022a0, 4), (const, 0x74, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4), (const, 0x74, 4) | inferred |
| 54 | 0x680f10 | (ram, 0xb022a4, 4) = indirect((ram, 0xb022a4, 4), (const, 0x74, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4), (const, 0x74, 4) | inferred |
| 55 | 0x680f10 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xb050e8, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xb050e8, 8) | inferred |
| 56 | 0x680f24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x680f24 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 58 | 0x680f24 | (ram, 0xb022a0, 4) = copy((ram, 0xb022a0, 4)) | (ram, 0xb022a0, 4) | (ram, 0xb022a0, 4) | inferred |
| 59 | 0x680f24 | (ram, 0xb022a4, 4) = copy((ram, 0xb022a4, 4)) | (ram, 0xb022a4, 4) | (ram, 0xb022a4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x680e54\n0x680e94"]
    BB1["Block 1\n0x680e98\n0x680ea0"]
    BB2["Block 2\n0x680ea4\n0x680ed4"]
    BB3["Block 3\n0x680ed8\n0x680f24"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680e54 | 0x680e94 | 0 | 2 |
| 1 | 0x680e98 | 0x680ea0 | 1 | 1 |
| 2 | 0x680ea4 | 0x680ed4 | 2 | 2 |
| 3 | 0x680ed8 | 0x680f24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x680e54\n0x680e97"]
    BB1["Block 1\n0x680e98\n0x680ea3"]
    BB2["Block 2\n0x680ea4\n0x680ed7"]
    BB3["Block 3\n0x680ed8\n0x680f27"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680e54 | 0x680e97 | 17 |
| 1 | 0x680e98 | 0x680ea3 | 3 |
| 2 | 0x680ea4 | 0x680ed7 | 13 |
| 3 | 0x680ed8 | 0x680f27 | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CShopping` | `0x32ae30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680e68` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680e84` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680e8c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680ea8` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680ebc` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680ec4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680edc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680ef8` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680f00` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680f10` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9467c8` | — | — | DATA | No | Yes |
| `0x32ae3c` | CShopping::Save | CShopping | COMPUTED_CALL | Yes | Yes |
| `0x87c258` | — | — | INDIRECTION | No | Yes |
| `0x8dfcf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CShopping::Save | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

