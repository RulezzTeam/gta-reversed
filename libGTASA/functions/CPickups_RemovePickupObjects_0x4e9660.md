# Function: `RemovePickupObjects`

> **Qualified Name:** `CPickups::RemovePickupObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e9660` |
| **Signature** | `void RemovePickupObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4e9660` .. `0x4e96d7` |

## Function Metadata

**Comment:**

pickups.cpp:4719
DWARF DIE: 5c4f0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e9660
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RemovePickupObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: byte * | byte
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:4719
   DWARF DIE: 5c4f0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::RemovePickupObjects(void)

{
  long lVar1;
  byte *pbVar2;
  
  lVar1 = 0x26c;
  pbVar2 = &aPickUps[0].field_0x21;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    if ((pbVar2[-1] != 0) && (*(CEntity **)(pbVar2 + -0x1d) != (CEntity *)0x0)) {
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
      CWorld::Remove(*(CEntity **)(pbVar2 + -0x1d));
      if (*(long **)(pbVar2 + -0x1d) != (long *)0x0) {
        (**(code **)(**(long **)(pbVar2 + -0x1d) + 8))();
      }
      pbVar2[-0x1d] = 0;
      pbVar2[-0x1c] = 0;
      pbVar2[-0x1b] = 0;
      pbVar2[-0x1a] = 0;
      pbVar2[-0x19] = 0;
      pbVar2[-0x18] = 0;
      pbVar2[-0x17] = 0;
      pbVar2[-0x16] = 0;
      *pbVar2 = *pbVar2 & 0xf7;
    }
    lVar1 = lVar1 + -1;
    pbVar2 = pbVar2 + 0x24;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e9678` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x26c, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e9680` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e9680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000001d, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e9684` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4e9684` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5 | `0x4e9684` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e9684` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4e9688` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4d400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x4e9688` | **CBRANCH** | `` | `(ram, 0x4e96bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e968c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4e968c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8)` | Load value from memory address |
| 11 | `0x4e968c` | **CAST** | `(unique, 0x1000006d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12 | `0x4e9690` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x4e9690` | **CBRANCH** | `` | `(ram, 0x4e96bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4e9694` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x4e9698` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4e9698` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 17 | `0x4e9698` | **CAST** | `(unique, 0x10000075, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 18 | `0x4e969c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x4e969c` | **CBRANCH** | `` | `(ram, 0x4e96ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4e96a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 21 | `0x4e96a4` | **INT_ADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 22 | `0x4e96a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4e96a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 24 | `0x4e96a8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 25 | `0x4e96ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 26 | `0x4e96b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x4e96b0` | **PTRADD** | `(unique, 0x1000002d, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4e96b0` | **PTRADD** | `(unique, 0x10000035, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4e96b0` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4e96b0` | **PTRADD** | `(unique, 0x10000045, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4e96b0` | **PTRADD** | `(unique, 0x1000004d, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4e96b0` | **PTRADD** | `(unique, 0x10000055, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4e96b0` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4e96b0` | **PTRADD** | `(unique, 0x10000065, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4e96b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x4e96b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x4e96b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x4e96b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x4e96b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000055, 8), (const, 0x0, 1)` | Store value to memory address |
| 40 | `0x4e96b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x4e96b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x4e96b4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 43 | `0x4e96b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 44 | `0x4e96bc` | **INT_ADD** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 45 | `0x4e96c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4e96c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x4e96c4` | **CBRANCH** | `` | `(ram, 0x4e9684, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4e96d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 166 | 210 | 44 |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 72 | 166 | 94 |
| pbVar2 | (register, 0x40a0, 8) | ? | — | 34 | 218 | 184 |
| lVar1 | (register, 0x4098, 8) | ? | — | 68 | 165 | 97 |
| lVar1 | (register, 0x4098, 8) | ? | — | 25 | 165 | 140 |
| lVar1 | (register, 0x4098, 8) | ? | — | 68 | 165 | 97 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar2 | (register, 0x40a0, 8) | 0x4e9684 | PTRADD@0x4e9684, PTRADD@0x4e968c, PTRADD@0x4e9698, LOAD@0x4e96ac, PTRADD@0x4e96b0, PTRA... |
| lVar1 | (register, 0x4098, 8) | 0x4e9684 | INT_ADD@0x4e96bc |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e9660 | — |
| block_1 | BlockNode | B1 | 0x4e9684 | — |
| block_2 | BlockNode | B2 | 0x4e968c | — |
| block_3 | BlockNode | B3 | 0x4e9694 | — |
| block_4 | BlockNode | B4 | 0x4e96a0 | — |
| block_5 | BlockNode | B5 | 0x4e96ac | — |
| block_6 | BlockNode | B6 | 0x4e96bc | — |
| block_7 | BlockNode | B7 | 0x4e96c8 | — |
| stmt_0 | StmtNode | assignment | 0x4e9678 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x26c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e9680 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e9680 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001d, 8), (const, 0x21, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e9684 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_8 | StmtNode | load | 0x4e9684 | 4 |
| expr_9 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e9684 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e9684 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e9688 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4d400, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4e9688 | 8 |
| expr_17 | ExprNode | None (ram, 0x4e96bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e968c | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_20 | StmtNode | load | 0x4e968c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000006d, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e968c | 11 |
| expr_23 | ExprNode | (unique, 0x1000006d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e9690 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x4e9690 | 13 |
| expr_27 | ExprNode | None (ram, 0x4e96bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x4e9694 | 14 |
| expr_29 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e9698 | 15 |
| expr_31 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_32 | StmtNode | load | 0x4e9698 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e9698 | 17 |
| expr_35 | ExprNode | (unique, 0x10000075, 8) (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e969c | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x4e969c | 19 |
| expr_39 | ExprNode | None (ram, 0x4e96ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4e96a0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e96a4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4e96a4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e96a4 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4e96a8 | 24 |
| expr_49 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4e96ac | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4e96b0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4e96b0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000002d, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x4e96b0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000035, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8)... | — | — |
| stmt_58 | StmtNode | assignment | 0x4e96b0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000003d, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8)... | — | — |
| stmt_60 | StmtNode | assignment | 0x4e96b0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000045, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8)... | — | — |
| stmt_62 | StmtNode | assignment | 0x4e96b0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004d, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8)... | — | — |
| stmt_64 | StmtNode | assignment | 0x4e96b0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000055, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8)... | — | — |
| stmt_66 | StmtNode | assignment | 0x4e96b0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005d, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8)... | — | — |
| stmt_68 | StmtNode | assignment | 0x4e96b0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000065, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffea, 8)... | — | — |
| stmt_70 | StmtNode | store | 0x4e96b0 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x4e96b0 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x4e96b0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x4e96b0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | store | 0x4e96b0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000055, 8), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | store | 0x4e96b0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | store | 0x4e96b0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x4e96b4 | 42 |
| expr_85 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_86 | StmtNode | store | 0x4e96b8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24900, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4e96bc | 44 |
| expr_89 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4e96c0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4e96c4 | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4e96c4 | 47 |
| expr_95 | ExprNode | None (ram, 0x4e9684, 1), (unique, 0x31400, 1) | — | — |
| stmt_96 | StmtNode | return | 0x4e96d4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e9678 | (register, 0x4098, 8) = copy((const, 0x26c, 8)) | (register, 0x4098, 8) | (const, 0x26c, 8) | inferred |
| 1 | 0x4e9680 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 2 | 0x4e9680 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x21, 8)) | (unique, 0x23700, 8) | (unique, 0x1000001d, 8), (const, 0x21, 8) | inferred |
| 3 | 0x4e9684 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 4 | 0x4e9684 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 5 | 0x4e9684 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 6 | 0x4e9684 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4e9688 | (unique, 0x31500, 1) = int_notequal((unique, 0x4d400, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4d400, 1), (const, 0x0, 1) | inferred |
| 8 | 0x4e9688 | if ((unique, 0x31500, 1)) goto (ram, 0x4e96bc, 1) |  | (ram, 0x4e96bc, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4e968c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 10 | 0x4e968c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000006d, 8) | exact |
| 11 | 0x4e968c | (unique, 0x1000006d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000006d, 8) | (unique, 0xcb00, 8) | inferred |
| 12 | 0x4e9690 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4e9690 | if ((unique, 0x31600, 1)) goto (ram, 0x4e96bc, 1) |  | (ram, 0x4e96bc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x4e9694 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x4e9698 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 16 | 0x4e9698 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 17 | 0x4e9698 | (unique, 0x10000075, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000075, 8) | (unique, 0xcb00, 8) | inferred |
| 18 | 0x4e969c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4e969c | if ((unique, 0x31600, 1)) goto (ram, 0x4e96ac, 1) |  | (ram, 0x4e96ac, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x4e96a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 21 | 0x4e96a4 | (unique, 0x1000007d, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000007d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 22 | 0x4e96a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4e96a4 | (unique, 0xc200, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007d, 8) | inferred |
| 24 | 0x4e96a8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 25 | 0x4e96ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 26 | 0x4e96b0 | *((unique, 0x1000002d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000002d, 8), (const, 0x0, 1) | exact |
| 27 | 0x4e96b0 | (unique, 0x1000002d, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0x1000002d, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 28 | 0x4e96b0 | (unique, 0x10000035, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (unique, 0x10000035, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4e96b0 | (unique, 0x1000003d, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (unique, 0x1000003d, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4e96b0 | (unique, 0x10000045, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (unique, 0x10000045, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 31 | 0x4e96b0 | (unique, 0x1000004d, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)) | (unique, 0x1000004d, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8) | inferred |
| 32 | 0x4e96b0 | (unique, 0x10000055, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0x10000055, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 33 | 0x4e96b0 | (unique, 0x1000005d, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (unique, 0x1000005d, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 34 | 0x4e96b0 | (unique, 0x10000065, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (unique, 0x10000065, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 35 | 0x4e96b0 | *((unique, 0x10000035, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000035, 8), (const, 0x0, 1) | exact |
| 36 | 0x4e96b0 | *((unique, 0x1000003d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (const, 0x0, 1) | exact |
| 37 | 0x4e96b0 | *((unique, 0x10000045, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000045, 8), (const, 0x0, 1) | exact |
| 38 | 0x4e96b0 | *((unique, 0x1000004d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000004d, 8), (const, 0x0, 1) | exact |
| 39 | 0x4e96b0 | *((unique, 0x10000055, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000055, 8), (const, 0x0, 1) | exact |
| 40 | 0x4e96b0 | *((unique, 0x1000005d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000005d, 8), (const, 0x0, 1) | exact |
| 41 | 0x4e96b0 | *((unique, 0x10000065, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000065, 8), (const, 0x0, 1) | exact |
| 42 | 0x4e96b4 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 43 | 0x4e96b8 | *((register, 0x40a0, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x24900, 1) | exact |
| 44 | 0x4e96bc | (register, 0x4098, 8) = (register, 0x4098, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8) | exact |
| 45 | 0x4e96c0 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 46 | 0x4e96c4 | (unique, 0x31400, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4e96c4 | if ((unique, 0x31400, 1)) goto (ram, 0x4e9684, 1) |  | (ram, 0x4e9684, 1), (unique, 0x31400, 1) | inferred |
| 48 | 0x4e96d4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e9660\n0x4e9680"]
    BB1["Block 1\n0x4e9684\n0x4e9688"]
    BB2["Block 2\n0x4e968c\n0x4e9690"]
    BB3["Block 3\n0x4e9694\n0x4e969c"]
    BB4["Block 4\n0x4e96a0\n0x4e96a8"]
    BB5["Block 5\n0x4e96ac\n0x4e96b8"]
    BB6["Block 6\n0x4e96bc\n0x4e96c4"]
    BB7["Block 7\n0x4e96c8\n0x4e96d4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e9660 | 0x4e9680 | 0 | 1 |
| 1 | 0x4e9684 | 0x4e9688 | 2 | 2 |
| 2 | 0x4e968c | 0x4e9690 | 1 | 2 |
| 3 | 0x4e9694 | 0x4e969c | 1 | 2 |
| 4 | 0x4e96a0 | 0x4e96a8 | 1 | 1 |
| 5 | 0x4e96ac | 0x4e96b8 | 2 | 1 |
| 6 | 0x4e96bc | 0x4e96c4 | 3 | 2 |
| 7 | 0x4e96c8 | 0x4e96d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e9660\n0x4e9683"]
    BB1["Block 1\n0x4e9684\n0x4e968b"]
    BB2["Block 2\n0x4e968c\n0x4e9693"]
    BB3["Block 3\n0x4e9694\n0x4e969f"]
    BB4["Block 4\n0x4e96a0\n0x4e96ab"]
    BB5["Block 5\n0x4e96ac\n0x4e96bb"]
    BB6["Block 6\n0x4e96bc\n0x4e96c7"]
    BB7["Block 7\n0x4e96c8\n0x4e96d7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e9660 | 0x4e9683 | 9 |
| 1 | 0x4e9684 | 0x4e968b | 2 |
| 2 | 0x4e968c | 0x4e9693 | 2 |
| 3 | 0x4e9694 | 0x4e969f | 3 |
| 4 | 0x4e96a0 | 0x4e96ab | 3 |
| 5 | 0x4e96ac | 0x4e96bb | 4 |
| 6 | 0x4e96bc | 0x4e96c7 | 3 |
| 7 | 0x4e96c8 | 0x4e96d7 | 4 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000002d, 8) |
| global_write | addr: (unique, 0x10000035, 8) |
| global_write | addr: (unique, 0x1000003d, 8) |
| global_write | addr: (unique, 0x10000045, 8) |
| global_write | addr: (unique, 0x1000004d, 8) |
| global_write | addr: (unique, 0x10000055, 8) |
| global_write | addr: (unique, 0x1000005d, 8) |
| global_write | addr: (unique, 0x10000065, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemovePickupObjects["RemovePickupObjects"]
    RemovePickupObjects_caller["RemovePickupObjects"]
    RemovePickupObjects_caller --> RemovePickupObjects
    Remove_callee["Remove"]
    RemovePickupObjects -->|"call"| Remove_callee
    None_callee[""]
    RemovePickupObjects --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemovePickupObjects` | `CPickups` | `0x330fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4e9694` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e96a8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9498a0` | — | — | DATA | No | Yes |
| `0x330fec` | CPickups::RemovePickupObjects | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872698` | — | — | INDIRECTION | No | Yes |
| `0x8b7bd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPickups::RemovePickupObjects | CPickups | WRITE | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

