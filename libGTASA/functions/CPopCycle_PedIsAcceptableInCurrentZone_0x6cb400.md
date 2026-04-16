# Function: `PedIsAcceptableInCurrentZone`

> **Qualified Name:** `CPopCycle::PedIsAcceptableInCurrentZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cb400` |
| **Signature** | `bool PedIsAcceptableInCurrentZone(Int32 MI)` |
| **Return Type** | `bool` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x6cb400` .. `0x6cb4a3` |

## Function Metadata

**Comment:**

PopCycle.cpp:1145
DWARF DIE: e28ca1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6cb400
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: bool PedIsAcceptableInCurrentZone(Int32 MI)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* PopCycle.cpp:1145
   DWARF DIE: e28ca1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CPopCycle::PedIsAcceptableInCurrentZone(Int32 MI)

{
  uint uVar1;
  
                    /* Unresolved local var: Int32 PedRace@[???] */
  if (m_pCurrZoneInfo == (CZoneInfo *)0x0) {
    return false;
  }
                    /* Begin: inline bool8 IsPopulationCheatActive(void) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if (((((((((CCheat::m_aCheatsActive[0x30] == '\0' && CCheat::m_aCheatsActive[0x2f] == '\0') &&
            CCheat::m_aCheatsActive[0x31] == '\0') && CCheat::m_aCheatsActive[0x32] == '\0') &&
          CCheat::m_aCheatsActive[0x34] == '\0') && CCheat::m_aCheatsActive[0x35] == '\0') &&
        CCheat::m_aCheatsActive[0x4e] == '\0') && CCheat::m_aCheatsActive[0x53] == '\0') &&
      (uVar1 = (uint)(byte)CModelInfo::ms_modelInfoPtrs[MI][1].m_numRefs, uVar1 != 0)) &&
     ((1 << (ulong)(uVar1 - 1 & 0x1f) & (uint)(byte)m_pCurrZoneInfo->field_0x10 & 0xf) == 0)) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6cb40c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd90a08, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6cb40c` | **CBRANCH** | `` | `(ram, 0x6cb464, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6cb458` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000000b, 1), (unique, 0x1000000c, 1)` | Boolean AND |
| 3 | `0x6cb458` | **CBRANCH** | `` | `(ram, 0x6cb46c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6cb458` | **BOOL_AND** | `(unique, 0x1000000b, 1)` | `(unique, 0x1000000d, 1), (unique, 0x1000000e, 1)` | Boolean AND |
| 5 | `0x6cb458` | **INT_EQUAL** | `(unique, 0x1000000c, 1)` | `(ram, 0xa76933, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x6cb458` | **BOOL_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x1000000f, 1), (unique, 0x10000010, 1)` | Boolean AND |
| 7 | `0x6cb458` | **INT_EQUAL** | `(unique, 0x1000000e, 1)` | `(ram, 0xa7692e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x6cb458` | **BOOL_AND** | `(unique, 0x1000000f, 1)` | `(unique, 0x10000011, 1), (unique, 0x10000012, 1)` | Boolean AND |
| 9 | `0x6cb458` | **INT_EQUAL** | `(unique, 0x10000010, 1)` | `(ram, 0xa76915, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x6cb458` | **BOOL_AND** | `(unique, 0x10000011, 1)` | `(unique, 0x10000013, 1), (unique, 0x10000014, 1)` | Boolean AND |
| 11 | `0x6cb458` | **INT_EQUAL** | `(unique, 0x10000012, 1)` | `(ram, 0xa76914, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x6cb458` | **BOOL_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Boolean AND |
| 13 | `0x6cb458` | **INT_EQUAL** | `(unique, 0x10000014, 1)` | `(ram, 0xa76912, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x6cb458` | **BOOL_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x10000017, 1), (unique, 0x10000018, 1)` | Boolean AND |
| 15 | `0x6cb458` | **INT_EQUAL** | `(unique, 0x10000016, 1)` | `(ram, 0xa76911, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x6cb458` | **INT_EQUAL** | `(unique, 0x10000017, 1)` | `(ram, 0xa76910, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x6cb458` | **INT_EQUAL** | `(unique, 0x10000018, 1)` | `(ram, 0xa7690f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x6cb460` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x6cb460` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 20 | `0x6cb460` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 21 | `0x6cb460` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 22 | `0x6cb460` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 23 | `0x6cb460` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 24 | `0x6cb460` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 25 | `0x6cb460` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 26 | `0x6cb460` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 27 | `0x6cb460` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 28 | `0x6cb460` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 29 | `0x6cb468` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 30 | `0x6cb468` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x6cb468` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 32 | `0x6cb468` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 33 | `0x6cb468` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 34 | `0x6cb468` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 35 | `0x6cb468` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 36 | `0x6cb468` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 37 | `0x6cb468` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 38 | `0x6cb468` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 39 | `0x6cb468` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |
| 40 | `0x6cb474` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x6cb474` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x6cb474` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6cb474` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6cb478` | **LOAD** | `(unique, 0x10000043, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x6cb478` | **PTRADD** | `(unique, 0x10000033, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6cb478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000033, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6cb478` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000043, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x6cb47c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x6cb47c` | **CBRANCH** | `` | `(ram, 0x6cb45c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6cb47c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x6cb480` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x6cb480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xd90a08, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6cb484` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 54 | `0x6cb48c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 55 | `0x6cb48c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x6cb48c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 57 | `0x6cb490` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (register, 0x4040, 4)` | Bitwise AND |
| 58 | `0x6cb490` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000045, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x6cb490` | **CAST** | `(unique, 0x10000045, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 60 | `0x6cb494` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x24900, 4), (const, 0xf, 4)` | Bitwise AND |
| 61 | `0x6cb498` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 62 | `0x6cb498` | **CBRANCH** | `` | `(ram, 0x6cb45c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6cb4a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x6cb4a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 65 | `0x6cb4a0` | **COPY** | `(ram, 0xa7690f, 1)` | `(ram, 0xa7690f, 1)` | Direct copy/assignment of a value |
| 66 | `0x6cb4a0` | **COPY** | `(ram, 0xa76910, 1)` | `(ram, 0xa76910, 1)` | Direct copy/assignment of a value |
| 67 | `0x6cb4a0` | **COPY** | `(ram, 0xa76911, 1)` | `(ram, 0xa76911, 1)` | Direct copy/assignment of a value |
| 68 | `0x6cb4a0` | **COPY** | `(ram, 0xa76912, 1)` | `(ram, 0xa76912, 1)` | Direct copy/assignment of a value |
| 69 | `0x6cb4a0` | **COPY** | `(ram, 0xa76914, 1)` | `(ram, 0xa76914, 1)` | Direct copy/assignment of a value |
| 70 | `0x6cb4a0` | **COPY** | `(ram, 0xa76915, 1)` | `(ram, 0xa76915, 1)` | Direct copy/assignment of a value |
| 71 | `0x6cb4a0` | **COPY** | `(ram, 0xa7692e, 1)` | `(ram, 0xa7692e, 1)` | Direct copy/assignment of a value |
| 72 | `0x6cb4a0` | **COPY** | `(ram, 0xa76933, 1)` | `(ram, 0xa76933, 1)` | Direct copy/assignment of a value |
| 73 | `0x6cb4a0` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4048, 4) | ? | — | 66 | 119 | 53 |
| MI | (register, 0x4000, 4) | ? | — | 58 | 58 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MI | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 156 | Edges: 155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6cb400 | — |
| block_1 | BlockNode | B1 | 0x6cb464 | — |
| block_2 | BlockNode | B2 | 0x6cb410 | — |
| block_3 | BlockNode | B3 | 0x6cb46c | — |
| block_4 | BlockNode | B4 | 0x6cb480 | — |
| block_5 | BlockNode | B5 | 0x6cb49c | — |
| block_6 | BlockNode | B6 | 0x6cb45c | — |
| stmt_0 | StmtNode | assignment | 0x6cb40c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xd90a08, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6cb40c | 1 |
| expr_3 | ExprNode | None (ram, 0x6cb464, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6cb458 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000000b, 1), (unique, 0x1000000c, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6cb458 | 3 |
| expr_7 | ExprNode | None (ram, 0x6cb46c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6cb458 | 4 |
| expr_9 | ExprNode | (unique, 0x1000000b, 1) (unique, 0x1000000d, 1), (unique, 0x1000000e, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x6cb458 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000c, 1) (ram, 0xa76933, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6cb458 | 6 |
| expr_13 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x1000000f, 1), (unique, 0x10000010, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6cb458 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000e, 1) (ram, 0xa7692e, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6cb458 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x10000011, 1), (unique, 0x10000012, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6cb458 | 9 |
| expr_19 | ExprNode | (unique, 0x10000010, 1) (ram, 0xa76915, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6cb458 | 10 |
| expr_21 | ExprNode | (unique, 0x10000011, 1) (unique, 0x10000013, 1), (unique, 0x10000014, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6cb458 | 11 |
| expr_23 | ExprNode | (unique, 0x10000012, 1) (ram, 0xa76914, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6cb458 | 12 |
| expr_25 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6cb458 | 13 |
| expr_27 | ExprNode | (unique, 0x10000014, 1) (ram, 0xa76912, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6cb458 | 14 |
| expr_29 | ExprNode | (unique, 0x10000015, 1) (unique, 0x10000017, 1), (unique, 0x10000018, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6cb458 | 15 |
| expr_31 | ExprNode | (unique, 0x10000016, 1) (ram, 0xa76911, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6cb458 | 16 |
| expr_33 | ExprNode | (unique, 0x10000017, 1) (ram, 0xa76910, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6cb458 | 17 |
| expr_35 | ExprNode | (unique, 0x10000018, 1) (ram, 0xa7690f, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | return | 0x6cb460 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6cb460 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6cb460 | 20 |
| expr_41 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6cb460 | 21 |
| expr_43 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6cb460 | 22 |
| expr_45 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6cb460 | 23 |
| expr_47 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6cb460 | 24 |
| expr_49 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6cb460 | 25 |
| expr_51 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6cb460 | 26 |
| expr_53 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6cb460 | 27 |
| expr_55 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6cb460 | 28 |
| expr_57 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_58 | StmtNode | return | 0x6cb468 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6cb468 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6cb468 | 31 |
| expr_63 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6cb468 | 32 |
| expr_65 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6cb468 | 33 |
| expr_67 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6cb468 | 34 |
| expr_69 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6cb468 | 35 |
| expr_71 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6cb468 | 36 |
| expr_73 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6cb468 | 37 |
| expr_75 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6cb468 | 38 |
| expr_77 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6cb468 | 39 |
| expr_79 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6cb474 | 40 |
| expr_81 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | load | 0x6cb474 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6cb474 | 42 |
| expr_85 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6cb474 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_88 | StmtNode | load | 0x6cb478 | 44 |
| expr_89 | ExprNode | (unique, 0x10000043, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6cb478 | 45 |
| expr_91 | ExprNode | (unique, 0x10000033, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6cb478 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000033, 8), (const, 0x22, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6cb478 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000043, 2), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6cb47c | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x6cb47c | 49 |
| expr_99 | ExprNode | None (ram, 0x6cb45c, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6cb47c | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6cb480 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6cb480 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (ram, 0xd90a08, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6cb484 | 53 |
| expr_107 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6cb48c | 54 |
| expr_109 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6cb48c | 55 |
| expr_111 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6cb48c | 56 |
| expr_113 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6cb490 | 57 |
| expr_115 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6cb490 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (unique, 0x10000045, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6cb490 | 59 |
| expr_119 | ExprNode | (unique, 0x10000045, 1) (unique, 0x4a100, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6cb494 | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 4) (unique, 0x24900, 4), (const, 0xf, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6cb498 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6cb498 | 62 |
| expr_125 | ExprNode | None (ram, 0x6cb45c, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | return | 0x6cb4a0 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6cb4a0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6cb4a0 | 65 |
| expr_131 | ExprNode | (ram, 0xa7690f, 1) (ram, 0xa7690f, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x6cb4a0 | 66 |
| expr_133 | ExprNode | (ram, 0xa76910, 1) (ram, 0xa76910, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6cb4a0 | 67 |
| expr_135 | ExprNode | (ram, 0xa76911, 1) (ram, 0xa76911, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6cb4a0 | 68 |
| expr_137 | ExprNode | (ram, 0xa76912, 1) (ram, 0xa76912, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6cb4a0 | 69 |
| expr_139 | ExprNode | (ram, 0xa76914, 1) (ram, 0xa76914, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6cb4a0 | 70 |
| expr_141 | ExprNode | (ram, 0xa76915, 1) (ram, 0xa76915, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6cb4a0 | 71 |
| expr_143 | ExprNode | (ram, 0xa7692e, 1) (ram, 0xa7692e, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6cb4a0 | 72 |
| expr_145 | ExprNode | (ram, 0xa76933, 1) (ram, 0xa76933, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6cb4a0 | 73 |
| expr_147 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6cb40c | (unique, 0x31600, 1) = int_equal((ram, 0xd90a08, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd90a08, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6cb40c | if ((unique, 0x31600, 1)) goto (ram, 0x6cb464, 1) |  | (ram, 0x6cb464, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x6cb458 | (unique, 0x31500, 1) = bool_and((unique, 0x1000000b, 1), (unique, 0x1000000c, 1)) | (unique, 0x31500, 1) | (unique, 0x1000000b, 1), (unique, 0x1000000c, 1) | inferred |
| 3 | 0x6cb458 | if ((unique, 0x31500, 1)) goto (ram, 0x6cb46c, 1) |  | (ram, 0x6cb46c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6cb458 | (unique, 0x1000000b, 1) = bool_and((unique, 0x1000000d, 1), (unique, 0x1000000e, 1)) | (unique, 0x1000000b, 1) | (unique, 0x1000000d, 1), (unique, 0x1000000e, 1) | inferred |
| 5 | 0x6cb458 | (unique, 0x1000000c, 1) = int_equal((ram, 0xa76933, 1), (const, 0x0, 1)) | (unique, 0x1000000c, 1) | (ram, 0xa76933, 1), (const, 0x0, 1) | inferred |
| 6 | 0x6cb458 | (unique, 0x1000000d, 1) = bool_and((unique, 0x1000000f, 1), (unique, 0x10000010, 1)) | (unique, 0x1000000d, 1) | (unique, 0x1000000f, 1), (unique, 0x10000010, 1) | inferred |
| 7 | 0x6cb458 | (unique, 0x1000000e, 1) = int_equal((ram, 0xa7692e, 1), (const, 0x0, 1)) | (unique, 0x1000000e, 1) | (ram, 0xa7692e, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6cb458 | (unique, 0x1000000f, 1) = bool_and((unique, 0x10000011, 1), (unique, 0x10000012, 1)) | (unique, 0x1000000f, 1) | (unique, 0x10000011, 1), (unique, 0x10000012, 1) | inferred |
| 9 | 0x6cb458 | (unique, 0x10000010, 1) = int_equal((ram, 0xa76915, 1), (const, 0x0, 1)) | (unique, 0x10000010, 1) | (ram, 0xa76915, 1), (const, 0x0, 1) | inferred |
| 10 | 0x6cb458 | (unique, 0x10000011, 1) = bool_and((unique, 0x10000013, 1), (unique, 0x10000014, 1)) | (unique, 0x10000011, 1) | (unique, 0x10000013, 1), (unique, 0x10000014, 1) | inferred |
| 11 | 0x6cb458 | (unique, 0x10000012, 1) = int_equal((ram, 0xa76914, 1), (const, 0x0, 1)) | (unique, 0x10000012, 1) | (ram, 0xa76914, 1), (const, 0x0, 1) | inferred |
| 12 | 0x6cb458 | (unique, 0x10000013, 1) = bool_and((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 13 | 0x6cb458 | (unique, 0x10000014, 1) = int_equal((ram, 0xa76912, 1), (const, 0x0, 1)) | (unique, 0x10000014, 1) | (ram, 0xa76912, 1), (const, 0x0, 1) | inferred |
| 14 | 0x6cb458 | (unique, 0x10000015, 1) = bool_and((unique, 0x10000017, 1), (unique, 0x10000018, 1)) | (unique, 0x10000015, 1) | (unique, 0x10000017, 1), (unique, 0x10000018, 1) | inferred |
| 15 | 0x6cb458 | (unique, 0x10000016, 1) = int_equal((ram, 0xa76911, 1), (const, 0x0, 1)) | (unique, 0x10000016, 1) | (ram, 0xa76911, 1), (const, 0x0, 1) | inferred |
| 16 | 0x6cb458 | (unique, 0x10000017, 1) = int_equal((ram, 0xa76910, 1), (const, 0x0, 1)) | (unique, 0x10000017, 1) | (ram, 0xa76910, 1), (const, 0x0, 1) | inferred |
| 17 | 0x6cb458 | (unique, 0x10000018, 1) = int_equal((ram, 0xa7690f, 1), (const, 0x0, 1)) | (unique, 0x10000018, 1) | (ram, 0xa7690f, 1), (const, 0x0, 1) | inferred |
| 18 | 0x6cb460 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x6cb460 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 20 | 0x6cb460 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 21 | 0x6cb460 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 22 | 0x6cb460 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 23 | 0x6cb460 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 24 | 0x6cb460 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 25 | 0x6cb460 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 26 | 0x6cb460 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 27 | 0x6cb460 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 28 | 0x6cb460 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 29 | 0x6cb468 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 30 | 0x6cb468 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x6cb468 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 32 | 0x6cb468 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 33 | 0x6cb468 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 34 | 0x6cb468 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 35 | 0x6cb468 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 36 | 0x6cb468 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 37 | 0x6cb468 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 38 | 0x6cb468 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 39 | 0x6cb468 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |
| 40 | 0x6cb474 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 41 | 0x6cb474 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x6cb474 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 43 | 0x6cb474 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001b, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 44 | 0x6cb478 | (unique, 0x10000043, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000043, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x6cb478 | (unique, 0x10000033, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000033, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 46 | 0x6cb478 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x22, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000033, 8), (const, 0x22, 8) | inferred |
| 47 | 0x6cb478 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000043, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000043, 2), (const, 0x0, 4) | inferred |
| 48 | 0x6cb47c | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 49 | 0x6cb47c | if ((unique, 0x31500, 1)) goto (ram, 0x6cb45c, 1) |  | (ram, 0x6cb45c, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x6cb47c | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x6cb480 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x6cb480 | (unique, 0xbc00, 8) = ptrsub((ram, 0xd90a08, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (ram, 0xd90a08, 8), (const, 0x10, 8) | inferred |
| 53 | 0x6cb484 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 54 | 0x6cb48c | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 55 | 0x6cb48c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 56 | 0x6cb48c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 57 | 0x6cb490 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (register, 0x4040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (register, 0x4040, 4) | inferred |
| 58 | 0x6cb490 | (register, 0x4040, 4) = int_zext((unique, 0x10000045, 1)) | (register, 0x4040, 4) | (unique, 0x10000045, 1) | inferred |
| 59 | 0x6cb490 | (unique, 0x10000045, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000045, 1) | (unique, 0x4a100, 1) | inferred |
| 60 | 0x6cb494 | (unique, 0x24300, 4) = int_and((unique, 0x24900, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x24900, 4), (const, 0xf, 4) | inferred |
| 61 | 0x6cb498 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 62 | 0x6cb498 | if ((unique, 0x31300, 1)) goto (ram, 0x6cb45c, 1) |  | (ram, 0x6cb45c, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x6cb4a0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x6cb4a0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 65 | 0x6cb4a0 | (ram, 0xa7690f, 1) = copy((ram, 0xa7690f, 1)) | (ram, 0xa7690f, 1) | (ram, 0xa7690f, 1) | inferred |
| 66 | 0x6cb4a0 | (ram, 0xa76910, 1) = copy((ram, 0xa76910, 1)) | (ram, 0xa76910, 1) | (ram, 0xa76910, 1) | inferred |
| 67 | 0x6cb4a0 | (ram, 0xa76911, 1) = copy((ram, 0xa76911, 1)) | (ram, 0xa76911, 1) | (ram, 0xa76911, 1) | inferred |
| 68 | 0x6cb4a0 | (ram, 0xa76912, 1) = copy((ram, 0xa76912, 1)) | (ram, 0xa76912, 1) | (ram, 0xa76912, 1) | inferred |
| 69 | 0x6cb4a0 | (ram, 0xa76914, 1) = copy((ram, 0xa76914, 1)) | (ram, 0xa76914, 1) | (ram, 0xa76914, 1) | inferred |
| 70 | 0x6cb4a0 | (ram, 0xa76915, 1) = copy((ram, 0xa76915, 1)) | (ram, 0xa76915, 1) | (ram, 0xa76915, 1) | inferred |
| 71 | 0x6cb4a0 | (ram, 0xa7692e, 1) = copy((ram, 0xa7692e, 1)) | (ram, 0xa7692e, 1) | (ram, 0xa7692e, 1) | inferred |
| 72 | 0x6cb4a0 | (ram, 0xa76933, 1) = copy((ram, 0xa76933, 1)) | (ram, 0xa76933, 1) | (ram, 0xa76933, 1) | inferred |
| 73 | 0x6cb4a0 | (ram, 0xd90a08, 8) = copy((ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb400\n0x6cb40c"]
    BB1["Block 1\n0x6cb464\n0x6cb468"]
    BB2["Block 2\n0x6cb410\n0x6cb458"]
    BB3["Block 3\n0x6cb46c\n0x6cb47c"]
    BB4["Block 4\n0x6cb480\n0x6cb498"]
    BB5["Block 5\n0x6cb49c\n0x6cb4a0"]
    BB6["Block 6\n0x6cb45c\n0x6cb460"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cb400 | 0x6cb40c | 0 | 2 |
| 1 | 0x6cb464 | 0x6cb468 | 1 | 0 |
| 2 | 0x6cb410 | 0x6cb458 | 1 | 2 |
| 3 | 0x6cb46c | 0x6cb47c | 1 | 2 |
| 4 | 0x6cb480 | 0x6cb498 | 1 | 2 |
| 5 | 0x6cb49c | 0x6cb4a0 | 1 | 0 |
| 6 | 0x6cb45c | 0x6cb460 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6cb400\n0x6cb40f"]
    BB1["Block 1\n0x6cb410\n0x6cb45b"]
    BB2["Block 2\n0x6cb45c\n0x6cb463"]
    BB3["Block 3\n0x6cb464\n0x6cb46b"]
    BB4["Block 4\n0x6cb46c\n0x6cb47f"]
    BB5["Block 5\n0x6cb480\n0x6cb49b"]
    BB6["Block 6\n0x6cb49c\n0x6cb4a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6cb400 | 0x6cb40f | 4 |
| 1 | 0x6cb410 | 0x6cb45b | 19 |
| 2 | 0x6cb45c | 0x6cb463 | 2 |
| 3 | 0x6cb464 | 0x6cb46b | 2 |
| 4 | 0x6cb46c | 0x6cb47f | 5 |
| 5 | 0x6cb480 | 0x6cb49b | 7 |
| 6 | 0x6cb49c | 0x6cb4a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MI | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PedIsAcceptableInCurrentZone["PedIsAcceptableInCurrentZone"]
    PedIsAcceptableInCurrentZone_caller["PedIsAcceptableInCurrentZone"]
    PedIsAcceptableInCurrentZone_caller --> PedIsAcceptableInCurrentZone
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PedIsAcceptableInCurrentZone` | `CPopCycle` | `0x3231e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9429a0` | — | — | DATA | No | Yes |
| `0x3231ec` | CPopCycle::PedIsAcceptableInCurrentZone | CPopCycle | COMPUTED_CALL | Yes | Yes |
| `0x87e348` | — | — | INDIRECTION | No | Yes |
| `0x8e8488` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CPopCycle::PedIsAcceptableInCurrentZone | CPopCycle | DATA | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```

