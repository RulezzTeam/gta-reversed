# Function: `LoveConquersAllCheat`

> **Qualified Name:** `CCheat::LoveConquersAllCheat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c280c` |
| **Signature** | `void LoveConquersAllCheat(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheat` |
| **Class** | `CCheat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x4c280c` .. `0x4c28a3` |

## Function Metadata

**Comment:**

cheat.cpp:2196
DWARF DIE: 518b71
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c280c
 * Qualified namespace: CCheat
 * Class / struct (namespace): CCheat
 * Signature: void LoveConquersAllCheat(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StreamPedsIntoRandomSlots @ 0x31a0e0 | CStreaming
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetTextureAndModel @ 0x32ab90 | CPedClothesDesc
 * CALLEE: RebuildPlayer @ 0x32da60 | CClothes
 * TYPE: Int32[8] | Int32[8
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cheat.cpp:2196
   DWARF DIE: 518b71
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCheat::LoveConquersAllCheat(void)

{
  bool8 bVar1;
  CPlayerPed *pCVar2;
  Int32 local_30 [8];
  
  bVar1 = m_aCheatsActive[0x35];
  m_aCheatsActive[0x35] = m_aCheatsActive[0x35] == '\0';
  if (bVar1 != '\0') {
    return;
  }
  local_30[2] = 0x40;
  local_30[3] = 0x4b;
  local_30[0] = 0xf9;
  local_30[1] = 0x3f;
  local_30[6] = 0xcf;
  local_30[7] = -2;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32[8] Array@[DW_OP_breg31(sp): 0] */
  local_30[4] = 0xee;
  local_30[5] = 0x55;
  CStreaming::StreamPedsIntoRandomSlots(local_30);
  pCVar2 = FindPlayerPed(-1);
  CPedClothesDesc::SetTextureAndModel
            (((pCVar2->super_CPed).m_pPlayerData)->m_pClothes,"gimpleg","gimpleg",0x11);
  pCVar2 = FindPlayerPed(-1);
  if ((pCVar2->super_CPed).m_nPedState != PED_DRIVING) {
    pCVar2 = FindPlayerPed(-1);
    CClothes::RebuildPlayer(pCVar2,false);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c280c` | **COPY** | `(unique, 0x100000b8, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 1 | `0x4c2818` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa76915, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2 | `0x4c2820` | **COPY** | `(ram, 0xa76915, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c2824` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4c2824` | **CBRANCH** | `` | `(ram, 0x4c282c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4c2828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x4c2828` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 7 | `0x4c282c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4c2848` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 9 | `0x4c2848` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xcf, 4)` | Direct copy/assignment of a value |
| 10 | `0x4c2848` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 11 | `0x4c2848` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 12 | `0x4c2848` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xee, 4)` | Direct copy/assignment of a value |
| 13 | `0x4c2848` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x55, 4)` | Direct copy/assignment of a value |
| 14 | `0x4c2848` | **PIECE** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)` | Concatenate two values into a larger one |
| 15 | `0x4c2848` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c2848` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| 17 | `0x4c2848` | **PIECE** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)` | Concatenate two values into a larger one |
| 18 | `0x4c2848` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0xf9, 4)` | Direct copy/assignment of a value |
| 19 | `0x4c2848` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 20 | `0x4c284c` | **CALL** | `` | `(ram, 0x31a0e0, 8), (register, 0x8, 8)` | Direct function call |
| 21 | `0x4c284c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4c284c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4c284c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4c284c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4c284c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(register, 0x108, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4c2854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 27 | `0x4c2854` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4c2854` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4c2854` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4c2854` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4c2854` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4c2858` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4c2858` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4c2858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000080, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4c2868` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4c2868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4c2870` | **CALL** | `` | `(ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x10000068, 8), (...` | Direct function call |
| 38 | `0x4c2870` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4c2870` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4c2870` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4c2870` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4c2870` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4c2870` | **COPY** | `(unique, 0x10000068, 8)` | `(const, 0x83fed1, 8)` | Direct copy/assignment of a value |
| 44 | `0x4c2870` | **COPY** | `(unique, 0x10000070, 8)` | `(const, 0x83fed1, 8)` | Direct copy/assignment of a value |
| 45 | `0x4c2878` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 46 | `0x4c2878` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4c2878` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4c2878` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4c2878` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4c2878` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4c287c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x4c287c` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4c287c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000098, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4c2880` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 55 | `0x4c2884` | **CBRANCH** | `` | `(ram, 0x4c2898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x4c288c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 57 | `0x4c288c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4c288c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4c288c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4c288c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4c288c` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4c2894` | **CALL** | `` | `(ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 63 | `0x4c2894` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4c2894` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4c2894` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4c2894` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4c2894` | **INDIRECT** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4c2898` | **MULTIEQUAL** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1), (ram, 0xa76915, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4c28a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 70 | `0x4c28a0` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 332 | 405 | 73 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 332 | 333 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 333 | 334 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 334 | 335 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 335 | 336 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 336 | 337 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 337 | 337 | 0 |
| bVar1 | (unique, 0x100000b8, 1) | ? | — | 20 | 408 | 388 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 63 | 389 | 326 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 82 | 392 | 310 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 99 | 103 | 4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 21

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c280c | — |
| block_1 | BlockNode | B1 | 0x4c282c | — |
| block_2 | BlockNode | B2 | 0x4c2888 | — |
| block_3 | BlockNode | B3 | 0x4c2898 | — |
| block_4 | BlockNode | B4 | 0x4c2828 | — |
| stmt_0 | StmtNode | assignment | 0x4c280c | 0 |
| expr_1 | ExprNode | (unique, 0x100000b8, 1) (ram, 0xa76915, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c2818 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa76915, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c2820 | 2 |
| expr_5 | ExprNode | (ram, 0xa76915, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4c2824 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000b8, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4c2824 | 4 |
| expr_9 | ExprNode | None (ram, 0x4c282c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | return | 0x4c2828 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4c2828 | 6 |
| expr_13 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c282c | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c2848 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x4c2848 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0xcf, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c2848 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0xfffffffe, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c2848 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x4c2848 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0xee, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4c2848 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0x55, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c2848 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffdc, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x4c2848 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x40, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c2848 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffdc, 4) (const, 0x4b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c2848 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd4, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x4c2848 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 4) (const, 0xf9, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c2848 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd4, 4) (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4c284c | 20 |
| expr_41 | ExprNode | None (ram, 0x31a0e0, 8), (register, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c284c | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c284c | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4c284c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c284c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4c284c | 25 |
| expr_51 | ExprNode | (ram, 0xa76915, 1) (register, 0x108, 1), (const, 0x3c, 4) | — | — |
| stmt_52 | StmtNode | call | 0x4c2854 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4c2854 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4c2854 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4c2854 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4c2854 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4c2854 | 31 |
| expr_63 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x3f, 4) | — | — |
| stmt_64 | StmtNode | load | 0x4c2858 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4c2858 | 33 |
| expr_67 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4c2858 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000080, 8), (const, 0x540, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4c2868 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4c2868 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x4c2870 | 37 |
| expr_75 | ExprNode | None (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x10000068, 8), (uni... | — | — |
| stmt_76 | StmtNode | assignment | 0x4c2870 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4c2870 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4c2870 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x4f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4c2870 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4c2870 | 42 |
| expr_85 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4c2870 | 43 |
| expr_87 | ExprNode | (unique, 0x10000068, 8) (const, 0x83fed1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4c2870 | 44 |
| expr_89 | ExprNode | (unique, 0x10000070, 8) (const, 0x83fed1, 8) | — | — |
| stmt_90 | StmtNode | call | 0x4c2878 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4c2878 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4c2878 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4c2878 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4c2878 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4c2878 | 50 |
| expr_101 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x52, 4) | — | — |
| stmt_102 | StmtNode | load | 0x4c287c | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4c287c | 52 |
| expr_105 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4c287c | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000098, 8), (const, 0x54c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4c2880 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x4c2884 | 55 |
| expr_111 | ExprNode | None (ram, 0x4c2898, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x4c288c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4c288c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x63, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4c288c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x63, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4c288c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x63, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4c288c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x63, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4c288c | 61 |
| expr_123 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x63, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4c2894 | 62 |
| expr_125 | ExprNode | None (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x4c2894 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x67, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4c2894 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x67, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4c2894 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x67, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4c2894 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x67, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4c2894 | 67 |
| expr_135 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (const, 0x67, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4c2898 | 68 |
| expr_137 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1), (ram, 0xa76915, 1) | — | — |
| stmt_138 | StmtNode | return | 0x4c28a0 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4c28a0 | 70 |
| expr_141 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c280c | (unique, 0x100000b8, 1) = copy((ram, 0xa76915, 1)) | (unique, 0x100000b8, 1) | (ram, 0xa76915, 1) | inferred |
| 1 | 0x4c2818 | (register, 0x108, 1) = int_equal((ram, 0xa76915, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa76915, 1), (const, 0x0, 1) | inferred |
| 2 | 0x4c2820 | (ram, 0xa76915, 1) = copy((register, 0x108, 1)) | (ram, 0xa76915, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4c2824 | (unique, 0x31500, 1) = int_notequal((unique, 0x100000b8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100000b8, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4c2824 | if ((unique, 0x31500, 1)) goto (ram, 0x4c282c, 1) |  | (ram, 0x4c282c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4c2828 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x4c2828 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 7 | 0x4c282c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 8 | 0x4c2848 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 9 | 0x4c2848 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0xcf, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0xcf, 4) | inferred |
| 10 | 0x4c2848 | (stack, 0xffffffffffffffec, 4) = copy((const, 0xfffffffe, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0xfffffffe, 4) | inferred |
| 11 | 0x4c2848 | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 12 | 0x4c2848 | (stack, 0xffffffffffffffe0, 4) = copy((const, 0xee, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0xee, 4) | inferred |
| 13 | 0x4c2848 | (stack, 0xffffffffffffffe4, 4) = copy((const, 0x55, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0x55, 4) | inferred |
| 14 | 0x4c2848 | (stack, 0xffffffffffffffd8, 8) = piece((stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 15 | 0x4c2848 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x40, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x40, 4) | inferred |
| 16 | 0x4c2848 | (stack, 0xffffffffffffffdc, 4) = copy((const, 0x4b, 4)) | (stack, 0xffffffffffffffdc, 4) | (const, 0x4b, 4) | inferred |
| 17 | 0x4c2848 | (stack, 0xffffffffffffffd0, 8) = piece((stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd0, 4) | inferred |
| 18 | 0x4c2848 | (stack, 0xffffffffffffffd0, 4) = copy((const, 0xf9, 4)) | (stack, 0xffffffffffffffd0, 4) | (const, 0xf9, 4) | inferred |
| 19 | 0x4c2848 | (stack, 0xffffffffffffffd4, 4) = copy((const, 0x3f, 4)) | (stack, 0xffffffffffffffd4, 4) | (const, 0x3f, 4) | inferred |
| 20 | 0x4c284c | (ram, 0x31a0e0, 8)((register, 0x8, 8)) |  | (ram, 0x31a0e0, 8), (register, 0x8, 8) | inferred |
| 21 | 0x4c284c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3c, 4) | inferred |
| 22 | 0x4c284c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3c, 4) | inferred |
| 23 | 0x4c284c | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x3c, 4) | inferred |
| 24 | 0x4c284c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x3c, 4) | inferred |
| 25 | 0x4c284c | (ram, 0xa76915, 1) = indirect((register, 0x108, 1), (const, 0x3c, 4)) | (ram, 0xa76915, 1) | (register, 0x108, 1), (const, 0x3c, 4) | inferred |
| 26 | 0x4c2854 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 27 | 0x4c2854 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x3f, 4) | inferred |
| 28 | 0x4c2854 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x3f, 4) | inferred |
| 29 | 0x4c2854 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x3f, 4) | inferred |
| 30 | 0x4c2854 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x3f, 4) | inferred |
| 31 | 0x4c2854 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x3f, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x3f, 4) | inferred |
| 32 | 0x4c2858 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4c2858 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4c2858 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000080, 8), (const, 0x540, 8) | inferred |
| 35 | 0x4c2868 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4c2868 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4c2870 | (ram, 0x32ab90, 8)((register, 0x4000, 8), (unique, 0x10000068, 8), (unique, 0x10000070, 8), (const, 0x11, 4)) |  | (ram, 0x32ab90, 8), (register, 0x4000, 8), (unique, 0x10000068, 8),... | inferred |
| 38 | 0x4c2870 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x4f, 4) | inferred |
| 39 | 0x4c2870 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x4f, 4) | inferred |
| 40 | 0x4c2870 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x4f, 4) | inferred |
| 41 | 0x4c2870 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x4f, 4) | inferred |
| 42 | 0x4c2870 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x4f, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x4f, 4) | inferred |
| 43 | 0x4c2870 | (unique, 0x10000068, 8) = copy((const, 0x83fed1, 8)) | (unique, 0x10000068, 8) | (const, 0x83fed1, 8) | inferred |
| 44 | 0x4c2870 | (unique, 0x10000070, 8) = copy((const, 0x83fed1, 8)) | (unique, 0x10000070, 8) | (const, 0x83fed1, 8) | inferred |
| 45 | 0x4c2878 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 46 | 0x4c2878 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x52, 4) | inferred |
| 47 | 0x4c2878 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x52, 4) | inferred |
| 48 | 0x4c2878 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x52, 4) | inferred |
| 49 | 0x4c2878 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x52, 4) | inferred |
| 50 | 0x4c2878 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x52, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x52, 4) | inferred |
| 51 | 0x4c287c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x4c287c | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4c287c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000098, 8), (const, 0x54c, 8) | inferred |
| 54 | 0x4c2880 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 55 | 0x4c2884 | if ((register, 0x108, 1)) goto (ram, 0x4c2898, 1) |  | (ram, 0x4c2898, 1), (register, 0x108, 1) | inferred |
| 56 | 0x4c288c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 57 | 0x4c288c | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x63, 4) | inferred |
| 58 | 0x4c288c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x63, 4) | inferred |
| 59 | 0x4c288c | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x63, 4) | inferred |
| 60 | 0x4c288c | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x63, 4) | inferred |
| 61 | 0x4c288c | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x63, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x63, 4) | inferred |
| 62 | 0x4c2894 | (ram, 0x32da60, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32da60, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 63 | 0x4c2894 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x67, 4) | inferred |
| 64 | 0x4c2894 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x67, 4) | inferred |
| 65 | 0x4c2894 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x67, 4) | inferred |
| 66 | 0x4c2894 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x67, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x67, 4) | inferred |
| 67 | 0x4c2894 | (ram, 0xa76915, 1) = indirect((ram, 0xa76915, 1), (const, 0x67, 4)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (const, 0x67, 4) | inferred |
| 68 | 0x4c2898 | (ram, 0xa76915, 1) = phi((ram, 0xa76915, 1), (ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1), (ram, 0xa76915, 1) | inferred |
| 69 | 0x4c28a0 | return  |  | (const, 0x0, 8) | inferred |
| 70 | 0x4c28a0 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c280c\n0x4c2824"]
    BB1["Block 1\n0x4c282c\n0x4c2884"]
    BB2["Block 2\n0x4c2888\n0x4c2894"]
    BB3["Block 3\n0x4c2898\n0x4c28a0"]
    BB4["Block 4\n0x4c2828\n0x4c2828"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c280c | 0x4c2824 | 0 | 2 |
| 1 | 0x4c282c | 0x4c2884 | 1 | 2 |
| 2 | 0x4c2888 | 0x4c2894 | 1 | 1 |
| 3 | 0x4c2898 | 0x4c28a0 | 2 | 0 |
| 4 | 0x4c2828 | 0x4c2828 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c280c\n0x4c2827"]
    BB1["Block 1\n0x4c2828\n0x4c282b"]
    BB2["Block 2\n0x4c282c\n0x4c2887"]
    BB3["Block 3\n0x4c2888\n0x4c2897"]
    BB4["Block 4\n0x4c2898\n0x4c28a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c280c | 0x4c2827 | 7 |
| 1 | 0x4c2828 | 0x4c282b | 1 |
| 2 | 0x4c282c | 0x4c2887 | 23 |
| 3 | 0x4c2888 | 0x4c2897 | 4 |
| 4 | 0x4c2898 | 0x4c28a3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a0e0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ab90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32da60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoveConquersAllCheat["LoveConquersAllCheat"]
    StreamPedsIntoRandomSlots_callee["StreamPedsIntoRandomSlots"]
    LoveConquersAllCheat -->|"call"| StreamPedsIntoRandomSlots_callee
    FindPlayerPed_callee["FindPlayerPed"]
    LoveConquersAllCheat -->|"call"| FindPlayerPed_callee
    SetTextureAndModel_callee["SetTextureAndModel"]
    LoveConquersAllCheat -->|"call"| SetTextureAndModel_callee
    FindPlayerPed_callee["FindPlayerPed"]
    LoveConquersAllCheat -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    LoveConquersAllCheat -->|"call"| FindPlayerPed_callee
    RebuildPlayer_callee["RebuildPlayer"]
    LoveConquersAllCheat -->|"call"| RebuildPlayer_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StreamPedsIntoRandomSlots` | `CStreaming` | `0x31a0e0` | `0x4c284c` | No | Yes | StreamPedsIntoRandomSlots |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2854` | No | Yes | FindPlayerPed |
| `SetTextureAndModel` | `CPedClothesDesc` | `0x32ab90` | `0x4c2870` | No | Yes | SetTextureAndModel |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c2878` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4c288c` | No | Yes | FindPlayerPed |
| `RebuildPlayer` | `CClothes` | `0x32da60` | `0x4c2894` | No | Yes | RebuildPlayer |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x95f120` | — | — | DATA | No | Yes |
| `0x871808` | — | — | INDIRECTION | No | Yes |
| `0x8b3e50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCheat::LoveConquersAllCheat | CCheat | DATA | Yes | Yes |

## Class Context: `CCheat`

```mermaid
classDiagram
    class CCheat {
        undefined ?
        BeachPartyCheat()
        CountrysideInvasionCheat()
        ClearVehiclePopulationCheats()
        ResetCheats()
        ProcessAllCheats()
    }
    note "No inheritance relations found"
```

