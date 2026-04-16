# Function: `InitZonesPopulationSettings`

> **Qualified Name:** `CTheZones::InitZonesPopulationSettings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6121ec` |
| **Signature** | `void InitZonesPopulationSettings(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x6121ec` .. `0x612227` |

## Function Metadata

**Comment:**

zones.cpp:221
DWARF DIE: ae1457
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6121ec
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void InitZonesPopulationSettings(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CZoneInfo * | CZoneInfo
 * TYPE: ushort | ushort
 * TYPE: long | long
 */

/* zones.cpp:221
   DWARF DIE: ae1457
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CTheZones::InitZonesPopulationSettings(void)

{
  ushort uVar1;
  CZoneInfo *pCVar2;
  long lVar3;
  
  pCVar2 = ZoneInfoArray;
  lVar3 = 0x17c;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 loop@[???] */
    uVar1 = *(ushort *)&pCVar2->field_0xf;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 C@[???] */
    pCVar2->DealerStrength = '\0';
    pCVar2->aGangStrengths[8] = '\0';
    pCVar2->aGangStrengths[9] = '\0';
    pCVar2->aGangStrengths[0] = '\0';
    pCVar2->aGangStrengths[1] = '\0';
    pCVar2->aGangStrengths[2] = '\0';
    pCVar2->aGangStrengths[3] = '\0';
    pCVar2->aGangStrengths[4] = '\0';
    pCVar2->aGangStrengths[5] = '\0';
    pCVar2->aGangStrengths[6] = '\0';
    pCVar2->aGangStrengths[7] = '\0';
    lVar3 = lVar3 + -1;
    *(ushort *)&pCVar2->field_0xf = uVar1 & 0xf000 | 0xf05;
    pCVar2 = pCVar2 + 1;
  } while (lVar3 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6121f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6121f4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x17c, 8)` | Direct copy/assignment of a value |
| 2 | `0x6121fc` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 3 | `0x6121fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6121fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6121fc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6121fc` | **CAST** | `(unique, 0x100000e8, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 7 | `0x612200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x612200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x612204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x612204` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x612204` | **PTRADD** | `(unique, 0x10000050, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x612204` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x612204` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x612204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x612208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x612208` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x612208` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x612208` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x612208` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x612208` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x612208` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x612208` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x612208` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x612208` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x612208` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x612208` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x612208` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x612208` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x612208` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x612208` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x612208` | **PTRADD** | `(unique, 0x100000e0, 8)` | `(unique, 0x100000d8, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x612208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x612208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x612208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x612208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x612208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x612208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x612208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x61220c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0xf000, 2)` | Bitwise AND |
| 40 | `0x612210` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24300, 2), (const, 0xf05, 2)` | Bitwise OR |
| 41 | `0x612214` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 42 | `0x612218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 43 | `0x612218` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x612218` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 45 | `0x61221c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x612220` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x612220` | **CBRANCH** | `` | `(ram, 0x6121fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x612224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 60 | 88 | 28 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 60 | 108 | 48 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 2 | 60 | 58 |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 6 | 69 | 63 |
| lVar3 | (register, 0x4048, 8) | ? | — | 23 | 61 | 38 |
| lVar3 | (register, 0x4048, 8) | ? | — | 3 | 61 | 58 |
| lVar3 | (register, 0x4048, 8) | ? | — | 23 | 61 | 38 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (register, 0x4040, 8) | 0x6121fc | PTRSUB@0x6121fc, PTRSUB@0x612200, PTRSUB@0x612204, PTRSUB@0x612204, PTRSUB@0x612208, PT... |
| lVar3 | (register, 0x4048, 8) | 0x6121fc | INT_ADD@0x612214 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 28

## Decompiler AST

Nodes: 102 | Edges: 101

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6121ec | — |
| block_1 | BlockNode | B1 | 0x6121fc | — |
| block_2 | BlockNode | B2 | 0x612224 | — |
| stmt_0 | StmtNode | assignment | 0x6121f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6121f4 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x17c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6121fc | 2 |
| expr_5 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6121fc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6121fc | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6121fc | 5 |
| expr_11 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6121fc | 6 |
| expr_13 | ExprNode | (unique, 0x100000e8, 8) (unique, 0xcb00, 8) | — | — |
| stmt_14 | StmtNode | store | 0x612200 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x612200 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_18 | StmtNode | store | 0x612204 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x612204 | 10 |
| expr_21 | ExprNode | (unique, 0x10000048, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x612204 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000048, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | assignment | 0x612204 | 12 |
| expr_25 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x612204 | 13 |
| expr_27 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_28 | StmtNode | store | 0x612204 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x612208 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x612208 | 16 |
| expr_33 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x612208 | 17 |
| expr_35 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | assignment | 0x612208 | 18 |
| expr_37 | ExprNode | (unique, 0x10000078, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x612208 | 19 |
| expr_39 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_40 | StmtNode | assignment | 0x612208 | 20 |
| expr_41 | ExprNode | (unique, 0x10000088, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x612208 | 21 |
| expr_43 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_44 | StmtNode | assignment | 0x612208 | 22 |
| expr_45 | ExprNode | (unique, 0x10000098, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x612208 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_48 | StmtNode | assignment | 0x612208 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x612208 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x612208 | 26 |
| expr_53 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x612208 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | assignment | 0x612208 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x612208 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_60 | StmtNode | assignment | 0x612208 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x612208 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100000d8, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_64 | StmtNode | store | 0x612208 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x612208 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x612208 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x612208 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | store | 0x612208 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | store | 0x612208 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | store | 0x612208 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x61220c | 39 |
| expr_79 | ExprNode | (unique, 0x24300, 2) (unique, 0x4d600, 2), (const, 0xf000, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x612210 | 40 |
| expr_81 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24300, 2), (const, 0xf05, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x612214 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_84 | StmtNode | store | 0x612218 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x5a100, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x612218 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x612218 | 44 |
| expr_89 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x61221c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x11, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x612220 | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x612220 | 47 |
| expr_95 | ExprNode | None (ram, 0x6121fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_96 | StmtNode | return | 0x612224 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6121f0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 1 | 0x6121f4 | (register, 0x4048, 8) = copy((const, 0x17c, 8)) | (register, 0x4048, 8) | (const, 0x17c, 8) | inferred |
| 2 | 0x6121fc | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 3 | 0x6121fc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x6121fc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 5 | 0x6121fc | (unique, 0xcb00, 8) = ptrsub((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 6 | 0x6121fc | (unique, 0x100000e8, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000e8, 8) | (unique, 0xcb00, 8) | inferred |
| 7 | 0x612200 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x612200 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 9 | 0x612204 | *((unique, 0x10000050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | exact |
| 10 | 0x612204 | (unique, 0x10000048, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x612204 | (unique, 0x10000050, 8) = ptradd((unique, 0x10000048, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000048, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 12 | 0x612204 | (unique, 0x10000058, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x612204 | (unique, 0x10000060, 8) = ptradd((unique, 0x10000058, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 14 | 0x612204 | *((unique, 0x10000060, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | exact |
| 15 | 0x612208 | *((unique, 0x10000070, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | exact |
| 16 | 0x612208 | (unique, 0x10000068, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x612208 | (unique, 0x10000070, 8) = ptradd((unique, 0x10000068, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 18 | 0x612208 | (unique, 0x10000078, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x612208 | (unique, 0x10000080, 8) = ptradd((unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 20 | 0x612208 | (unique, 0x10000088, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x612208 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 22 | 0x612208 | (unique, 0x10000098, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x612208 | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 24 | 0x612208 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x612208 | (unique, 0x100000b0, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 26 | 0x612208 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x612208 | (unique, 0x100000c0, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 28 | 0x612208 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x612208 | (unique, 0x100000d0, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 30 | 0x612208 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x612208 | (unique, 0x100000e0, 8) = ptradd((unique, 0x100000d8, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100000d8, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 32 | 0x612208 | *((unique, 0x10000080, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1) | exact |
| 33 | 0x612208 | *((unique, 0x10000090, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | exact |
| 34 | 0x612208 | *((unique, 0x100000a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | exact |
| 35 | 0x612208 | *((unique, 0x100000b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | exact |
| 36 | 0x612208 | *((unique, 0x100000c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | exact |
| 37 | 0x612208 | *((unique, 0x100000d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | exact |
| 38 | 0x612208 | *((unique, 0x100000e0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e0, 8), (const, 0x0, 1) | exact |
| 39 | 0x61220c | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0xf000, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0xf000, 2) | inferred |
| 40 | 0x612210 | (unique, 0x5a100, 2) = int_or((unique, 0x24300, 2), (const, 0xf05, 2)) | (unique, 0x5a100, 2) | (unique, 0x24300, 2), (const, 0xf05, 2) | inferred |
| 41 | 0x612214 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 42 | 0x612218 | *((unique, 0x100000f0, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (unique, 0x5a100, 2) | exact |
| 43 | 0x612218 | (unique, 0xcb00, 8) = ptrsub((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 44 | 0x612218 | (unique, 0x100000f0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000f0, 8) | (unique, 0xcb00, 8) | inferred |
| 45 | 0x61221c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x11, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x11, 8) | inferred |
| 46 | 0x612220 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 47 | 0x612220 | if ((unique, 0x31400, 1)) goto (ram, 0x6121fc, 1) |  | (ram, 0x6121fc, 1), (unique, 0x31400, 1) | inferred |
| 48 | 0x612224 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6121ec\n0x6121f8"]
    BB1["Block 1\n0x6121fc\n0x612220"]
    BB2["Block 2\n0x612224\n0x612224"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6121ec | 0x6121f8 | 0 | 1 |
| 1 | 0x6121fc | 0x612220 | 2 | 2 |
| 2 | 0x612224 | 0x612224 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6121ec\n0x6121fb"]
    BB1["Block 1\n0x6121fc\n0x612223"]
    BB2["Block 2\n0x612224\n0x612227"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6121ec | 0x6121fb | 4 |
| 1 | 0x6121fc | 0x612223 | 10 |
| 2 | 0x612224 | 0x612227 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x100000e0, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitZonesPopulationSettings["InitZonesPopulationSettings"]
    InitZonesPopulationSettings_caller["InitZonesPopulationSettings"]
    InitZonesPopulationSettings_caller --> InitZonesPopulationSettings
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitZonesPopulationSettings` | `CTheZones` | `0x3270e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944920` | — | — | DATA | No | Yes |
| `0x3270ec` | CTheZones::InitZonesPopulationSettings | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879e50` | — | — | INDIRECTION | No | Yes |
| `0x8d5e90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CTheZones::InitZonesPopulationSettings | CTheZones | DATA | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

