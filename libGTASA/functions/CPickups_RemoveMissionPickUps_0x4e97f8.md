# Function: `RemoveMissionPickUps`

> **Qualified Name:** `CPickups::RemoveMissionPickUps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e97f8` |
| **Signature** | `void RemoveMissionPickUps(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x4e97f8` .. `0x4e987f` |

## Function Metadata

**Comment:**

pickups.cpp:4836
DWARF DIE: 5c5076
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e97f8
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: void RemoveMissionPickUps(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: long | long
 * TYPE: byte * | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* pickups.cpp:4836
   DWARF DIE: 5c5076
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPickups::RemoveMissionPickUps(void)

{
  long lVar1;
  byte *pbVar2;
  
  lVar1 = 0;
  pbVar2 = &aPickUps[0].field_0x21;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
    if (pbVar2[-1] == 0x16) {
                    /* Begin: inline void Remove(CPickup * this)
                       Unresolved local var: Int32 UniqueIndex@[???]
                       Begin: inline int32 GetUniquePickupIndex(int32 ArrayIndex)
                       Unresolved local var: int32 UniqueId@[???] */
      CRadar::ClearBlipForEntity
                (BLIPTYPE_PICKUP,(uint)lVar1 | (uint)*(ushort *)(pbVar2 + -3) << 0x10);
                    /* Begin: inline void GetRidOfObjects(CPickup * this) */
      if (*(CEntity **)(pbVar2 + -0x1d) != (CEntity *)0x0) {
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
      }
      pbVar2[-1] = 0;
      *pbVar2 = *pbVar2 | 1;
    }
    lVar1 = lVar1 + 1;
    pbVar2 = pbVar2 + 0x24;
  } while (lVar1 != 0x26c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e980c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4e9810` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e9810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000002a, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e9814` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4e9814` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 5 | `0x4e9814` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4e9814` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4e9818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x16, 1)` | Integer equality comparison (==) |
| 8 | `0x4e981c` | **CBRANCH** | `` | `(ram, 0x4e9864, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e9820` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4e9820` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8)` | Load value from memory address |
| 11 | `0x4e9820` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12 | `0x4e9828` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Left bit shift |
| 13 | `0x4e9828` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4098, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 14 | `0x4e9828` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4d600, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4e9828` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x4e982c` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4)` | Direct function call |
| 17 | `0x4e9830` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4e9830` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000082, 8)` | Load value from memory address |
| 19 | `0x4e9830` | **CAST** | `(unique, 0x10000082, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 20 | `0x4e9834` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x4e9834` | **CBRANCH** | `` | `(ram, 0x4e9854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4e9838` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x4000, 8)` | Direct function call |
| 23 | `0x4e983c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4e983c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 25 | `0x4e983c` | **CAST** | `(unique, 0x1000008a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 26 | `0x4e9840` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4e9840` | **CBRANCH** | `` | `(ram, 0x4e9850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4e9844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 29 | `0x4e9848` | **INT_ADD** | `(unique, 0x10000092, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 30 | `0x4e9848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x4e9848` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000092, 8)` | Type cast without changing bit representation |
| 32 | `0x4e984c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x4e9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x4e9850` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4e9850` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x4e9850` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4e9850` | **PTRADD** | `(unique, 0x10000052, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4e9850` | **PTRADD** | `(unique, 0x1000005a, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4e9850` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4e9850` | **PTRADD** | `(unique, 0x1000006a, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4e9850` | **PTRADD** | `(unique, 0x10000072, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4e9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x4e9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x4e9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x4e9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x4e9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x4e9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x4e9850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x4e9854` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 50 | `0x4e9858` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4e9858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x4e985c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 53 | `0x4e9860` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 54 | `0x4e9864` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 55 | `0x4e9868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x26c, 8)` | Integer inequality comparison (!=) |
| 56 | `0x4e986c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4e9870` | **CBRANCH** | `` | `(ram, 0x4e9814, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4e987c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 92 | 279 | 187 |
| lVar1 | (register, 0x4098, 8) | ? | — | 92 | 279 | 187 |
| lVar1 | (register, 0x4098, 8) | ? | — | 22 | 279 | 257 |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 280 | 328 | 48 |
| pbVar2 | (unique, 0x23700, 8) | ? | — | 109 | 280 | 171 |
| pbVar2 | (register, 0x40a0, 8) | ? | — | 30 | 336 | 306 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4098, 8) | 0x4e9814 | SUBPIECE@0x4e9828, INT_ADD@0x4e9864 |
| pbVar2 | (register, 0x40a0, 8) | 0x4e9814 | PTRADD@0x4e9814, PTRADD@0x4e9820, PTRADD@0x4e9830, PTRADD@0x4e983c, PTRADD@0x4e9850, PT... |

### SSA Def-Use Graph

Nodes: 6 | Edges: 29

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e97f8 | — |
| block_1 | BlockNode | B1 | 0x4e9814 | — |
| block_2 | BlockNode | B2 | 0x4e9820 | — |
| block_3 | BlockNode | B3 | 0x4e9838 | — |
| block_4 | BlockNode | B4 | 0x4e9844 | — |
| block_5 | BlockNode | B5 | 0x4e9850 | — |
| block_6 | BlockNode | B6 | 0x4e9854 | — |
| block_7 | BlockNode | B7 | 0x4e9864 | — |
| block_8 | BlockNode | B8 | 0x4e9874 | — |
| stmt_0 | StmtNode | assignment | 0x4e980c | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e9810 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xa91ab8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e9810 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000002a, 8), (const, 0x21, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e9814 | 3 |
| expr_7 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_8 | StmtNode | load | 0x4e9814 | 4 |
| expr_9 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e9814 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e9814 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e9818 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (const, 0x16, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x4e981c | 8 |
| expr_17 | ExprNode | None (ram, 0x4e9864, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e9820 | 9 |
| expr_19 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_20 | StmtNode | load | 0x4e9820 | 10 |
| expr_21 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000007a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4e9820 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e9828 | 12 |
| expr_25 | ExprNode | (unique, 0x7d00, 4) (register, 0x4040, 4), (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4e9828 | 13 |
| expr_27 | ExprNode | (unique, 0x5a100, 4) (register, 0x4098, 4), (unique, 0x7d00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e9828 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (unique, 0x4d600, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e9828 | 15 |
| expr_31 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4e982c | 16 |
| expr_33 | ExprNode | None (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e9830 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_36 | StmtNode | load | 0x4e9830 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000082, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e9830 | 19 |
| expr_39 | ExprNode | (unique, 0x10000082, 8) (unique, 0xcb00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4e9834 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x4e9834 | 21 |
| expr_43 | ExprNode | None (ram, 0x4e9854, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | call | 0x4e9838 | 22 |
| expr_45 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e983c | 23 |
| expr_47 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (c... | — | — |
| stmt_48 | StmtNode | load | 0x4e983c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e983c | 25 |
| expr_51 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4e9840 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4e9840 | 27 |
| expr_55 | ExprNode | None (ram, 0x4e9850, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x4e9844 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4e9848 | 29 |
| expr_59 | ExprNode | (unique, 0x10000092, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4e9848 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4e9848 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000092, 8) | — | — |
| stmt_64 | StmtNode | call | 0x4e984c | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | store | 0x4e9850 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4e9850 | 34 |
| expr_69 | ExprNode | (unique, 0x1000003a, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x4e9850 | 35 |
| expr_71 | ExprNode | (unique, 0x10000042, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x4e9850 | 36 |
| expr_73 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8)... | — | — |
| stmt_74 | StmtNode | assignment | 0x4e9850 | 37 |
| expr_75 | ExprNode | (unique, 0x10000052, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x4e9850 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x4e9850 | 39 |
| expr_79 | ExprNode | (unique, 0x10000062, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8)... | — | — |
| stmt_80 | StmtNode | assignment | 0x4e9850 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006a, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8)... | — | — |
| stmt_82 | StmtNode | assignment | 0x4e9850 | 41 |
| expr_83 | ExprNode | (unique, 0x10000072, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffea, 8)... | — | — |
| stmt_84 | StmtNode | store | 0x4e9850 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | store | 0x4e9850 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | store | 0x4e9850 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | store | 0x4e9850 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | store | 0x4e9850 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | store | 0x4e9850 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | store | 0x4e9850 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | load | 0x4e9854 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4e9858 | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_102 | StmtNode | store | 0x4e9858 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4e985c | 52 |
| expr_105 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | store | 0x4e9860 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x59b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4e9864 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4e9868 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x26c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4e986c | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x4e9870 | 57 |
| expr_115 | ExprNode | None (ram, 0x4e9814, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | return | 0x4e987c | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e980c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4e9810 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xa91ab8, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xa91ab8, 8) | inferred |
| 2 | 0x4e9810 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x21, 8)) | (unique, 0x23700, 8) | (unique, 0x1000002a, 8), (const, 0x21, 8) | inferred |
| 3 | 0x4e9814 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 4 | 0x4e9814 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 5 | 0x4e9814 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x4e9814 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4e9818 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (const, 0x16, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (const, 0x16, 1) | inferred |
| 8 | 0x4e981c | if ((register, 0x108, 1)) goto (ram, 0x4e9864, 1) |  | (ram, 0x4e9864, 1), (register, 0x108, 1) | inferred |
| 9 | 0x4e9820 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 10 | 0x4e9820 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000007a, 8) | exact |
| 11 | 0x4e9820 | (unique, 0x1000007a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000007a, 8) | (unique, 0xcb00, 8) | inferred |
| 12 | 0x4e9828 | (unique, 0x7d00, 4) = int_left((register, 0x4040, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4040, 4), (const, 0x10, 4) | inferred |
| 13 | 0x4e9828 | (unique, 0x5a100, 4) = int_or((register, 0x4098, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4098, 4), (unique, 0x7d00, 4) | inferred |
| 14 | 0x4e9828 | (register, 0x4040, 4) = int_zext((unique, 0x4d600, 2)) | (register, 0x4040, 4) | (unique, 0x4d600, 2) | inferred |
| 15 | 0x4e9828 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 16 | 0x4e982c | (ram, 0x326990, 8)((const, 0x7, 4), (unique, 0x5a100, 4)) |  | (ram, 0x326990, 8), (const, 0x7, 4), (unique, 0x5a100, 4) | inferred |
| 17 | 0x4e9830 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 18 | 0x4e9830 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000082, 8) | exact |
| 19 | 0x4e9830 | (unique, 0x10000082, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000082, 8) | (unique, 0xcb00, 8) | inferred |
| 20 | 0x4e9834 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4e9834 | if ((unique, 0x31600, 1)) goto (ram, 0x4e9854, 1) |  | (ram, 0x4e9854, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x4e9838 | (ram, 0x32e6a0, 8)((register, 0x4000, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x4e983c | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 24 | 0x4e983c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 25 | 0x4e983c | (unique, 0x1000008a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000008a, 8) | (unique, 0xcb00, 8) | inferred |
| 26 | 0x4e9840 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4e9840 | if ((unique, 0x31600, 1)) goto (ram, 0x4e9850, 1) |  | (ram, 0x4e9850, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x4e9844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 29 | 0x4e9848 | (unique, 0x10000092, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000092, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 30 | 0x4e9848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x4e9848 | (unique, 0xc200, 8) = cast((unique, 0x10000092, 8)) | (unique, 0xc200, 8) | (unique, 0x10000092, 8) | inferred |
| 32 | 0x4e984c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 33 | 0x4e9850 | *((unique, 0x1000003a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000003a, 8), (const, 0x0, 1) | exact |
| 34 | 0x4e9850 | (unique, 0x1000003a, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8)) | (unique, 0x1000003a, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe3, 8), (const, 0x1, 8) | inferred |
| 35 | 0x4e9850 | (unique, 0x10000042, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8)) | (unique, 0x10000042, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe4, 8), (const, 0x1, 8) | inferred |
| 36 | 0x4e9850 | (unique, 0x1000004a, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8)) | (unique, 0x1000004a, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe5, 8), (const, 0x1, 8) | inferred |
| 37 | 0x4e9850 | (unique, 0x10000052, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8)) | (unique, 0x10000052, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe6, 8), (const, 0x1, 8) | inferred |
| 38 | 0x4e9850 | (unique, 0x1000005a, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8)) | (unique, 0x1000005a, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe7, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4e9850 | (unique, 0x10000062, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8)) | (unique, 0x10000062, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe8, 8), (const, 0x1, 8) | inferred |
| 40 | 0x4e9850 | (unique, 0x1000006a, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8)) | (unique, 0x1000006a, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffe9, 8), (const, 0x1, 8) | inferred |
| 41 | 0x4e9850 | (unique, 0x10000072, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8)) | (unique, 0x10000072, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffea, 8), (const, 0x1, 8) | inferred |
| 42 | 0x4e9850 | *((unique, 0x10000042, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000042, 8), (const, 0x0, 1) | exact |
| 43 | 0x4e9850 | *((unique, 0x1000004a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000004a, 8), (const, 0x0, 1) | exact |
| 44 | 0x4e9850 | *((unique, 0x10000052, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000052, 8), (const, 0x0, 1) | exact |
| 45 | 0x4e9850 | *((unique, 0x1000005a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 1) | exact |
| 46 | 0x4e9850 | *((unique, 0x10000062, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 1) | exact |
| 47 | 0x4e9850 | *((unique, 0x1000006a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 1) | exact |
| 48 | 0x4e9850 | *((unique, 0x10000072, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 1) | exact |
| 49 | 0x4e9854 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 50 | 0x4e9858 | (unique, 0xcb00, 8) = ptradd((register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4e9858 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 52 | 0x4e985c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 53 | 0x4e9860 | *((register, 0x40a0, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x59b00, 1) | exact |
| 54 | 0x4e9864 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 55 | 0x4e9868 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x26c, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x26c, 8) | inferred |
| 56 | 0x4e986c | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 57 | 0x4e9870 | if ((register, 0x108, 1)) goto (ram, 0x4e9814, 1) |  | (ram, 0x4e9814, 1), (register, 0x108, 1) | inferred |
| 58 | 0x4e987c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4e97f8\n0x4e9810"]
    BB1["Block 1\n0x4e9814\n0x4e981c"]
    BB2["Block 2\n0x4e9820\n0x4e9834"]
    BB3["Block 3\n0x4e9838\n0x4e9840"]
    BB4["Block 4\n0x4e9844\n0x4e984c"]
    BB5["Block 5\n0x4e9850\n0x4e9850"]
    BB6["Block 6\n0x4e9854\n0x4e9860"]
    BB7["Block 7\n0x4e9864\n0x4e9870"]
    BB8["Block 8\n0x4e9874\n0x4e987c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e97f8 | 0x4e9810 | 0 | 1 |
| 1 | 0x4e9814 | 0x4e981c | 2 | 2 |
| 2 | 0x4e9820 | 0x4e9834 | 1 | 2 |
| 3 | 0x4e9838 | 0x4e9840 | 1 | 2 |
| 4 | 0x4e9844 | 0x4e984c | 1 | 1 |
| 5 | 0x4e9850 | 0x4e9850 | 2 | 1 |
| 6 | 0x4e9854 | 0x4e9860 | 2 | 1 |
| 7 | 0x4e9864 | 0x4e9870 | 2 | 2 |
| 8 | 0x4e9874 | 0x4e987c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4e97f8\n0x4e9813"]
    BB1["Block 1\n0x4e9814\n0x4e981f"]
    BB2["Block 2\n0x4e9820\n0x4e9837"]
    BB3["Block 3\n0x4e9838\n0x4e9843"]
    BB4["Block 4\n0x4e9844\n0x4e984f"]
    BB5["Block 5\n0x4e9850\n0x4e9853"]
    BB6["Block 6\n0x4e9854\n0x4e9863"]
    BB7["Block 7\n0x4e9864\n0x4e9873"]
    BB8["Block 8\n0x4e9874\n0x4e987f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e97f8 | 0x4e9813 | 7 |
| 1 | 0x4e9814 | 0x4e981f | 3 |
| 2 | 0x4e9820 | 0x4e9837 | 6 |
| 3 | 0x4e9838 | 0x4e9843 | 3 |
| 4 | 0x4e9844 | 0x4e984f | 3 |
| 5 | 0x4e9850 | 0x4e9853 | 1 |
| 6 | 0x4e9854 | 0x4e9863 | 4 |
| 7 | 0x4e9864 | 0x4e9873 | 4 |
| 8 | 0x4e9874 | 0x4e987f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000003a, 8) |
| global_write | addr: (unique, 0x10000042, 8) |
| global_write | addr: (unique, 0x1000004a, 8) |
| global_write | addr: (unique, 0x10000052, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveMissionPickUps["RemoveMissionPickUps"]
    RemoveMissionPickUps_caller["RemoveMissionPickUps"]
    RemoveMissionPickUps_caller --> RemoveMissionPickUps
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    RemoveMissionPickUps -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    RemoveMissionPickUps -->|"call"| Remove_callee
    None_callee[""]
    RemoveMissionPickUps --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveMissionPickUps` | `CPickups` | `0x320e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x4e982c` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4e9838` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4e984c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9417d8` | — | — | DATA | No | Yes |
| `0x320e5c` | CPickups::RemoveMissionPickUps | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x8726a8` | — | — | INDIRECTION | No | Yes |
| `0x8b7c30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPickups::RemoveMissionPickUps | CPickups | WRITE | Yes | Yes |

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

