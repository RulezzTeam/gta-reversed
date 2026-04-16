# Function: `Init`

> **Qualified Name:** `CCheckpoints::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e4424` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCheckpoints` |
| **Class** | `CCheckpoints` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x7e4424` .. `0x7e4483` |

## Function Metadata

**Comment:**

specialfx.cpp:4021
DWARF DIE: 128ee4c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e4424
 * Qualified namespace: CCheckpoints
 * Class / struct (namespace): CCheckpoints
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 */

/* specialfx.cpp:4021
   DWARF DIE: 128ee4c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CCheckpoints::Init(void)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    lVar1 = lVar2 + 0x38;
    *(undefined4 *)((long)&m_aCheckPtArray[0].m_nType + lVar2) = 0x1000101;
    *(undefined8 *)((long)&m_aCheckPtArray[0].m_nIdentifier + lVar2) = 0xffffffff00000000;
    *(undefined4 *)((long)&m_aCheckPtArray[0].m_nPulsePeriod + lVar2) = 0x50400;
    *(undefined8 *)((long)&m_aCheckPtArray[0].m_pos.super_RwV3d.z + lVar2) = 0;
    *(undefined8 *)((long)&m_aCheckPtArray[0].m_pointDir.super_RwV3d.y + lVar2) = 0;
    *(undefined8 *)((long)&m_aCheckPtArray[0].m_pos.super_RwV3d.x + lVar2) = 0;
    *(undefined8 *)((long)&m_aCheckPtArray[0].m_fCameraRange + lVar2) = 0;
    *(undefined8 *)((long)&m_aCheckPtArray[0].m_fPulseFraction + lVar2) = 0x3f8000003e800000;
    lVar2 = lVar1;
  } while (lVar1 != 0x700);
  NumActiveCPts = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e443c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e4448` | **COPY** | `(unique, 0x100001f0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2 | `0x7e444c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001f0, 8), (unique, 0x100001f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x7e444c` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7e444c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x10000018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7e444c` | **INT_ADD** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (register, 0x4040, 8)` | Integer addition |
| 6 | `0x7e444c` | **CAST** | `(unique, 0x10000200, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 7 | `0x7e444c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 8 | `0x7e4450` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 9 | `0x7e4454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x700, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7e4458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1000101, 4)` | Store value to memory address |
| 11 | `0x7e445c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8)` | Store value to memory address |
| 12 | `0x7e445c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7e445c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(unique, 0x10000020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7e445c` | **INT_ADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (register, 0x4040, 8)` | Integer addition |
| 15 | `0x7e445c` | **CAST** | `(unique, 0x10000210, 8)` | `(unique, 0x100000e0, 8)` | Type cast without changing bit representation |
| 16 | `0x7e445c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 17 | `0x7e4460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x50400, 4)` | Store value to memory address |
| 18 | `0x7e4460` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e4460` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000030, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7e4460` | **INT_ADD** | `(unique, 0x10000228, 8)` | `(unique, 0x10000220, 8), (register, 0x4040, 8)` | Integer addition |
| 21 | `0x7e4460` | **CAST** | `(unique, 0x10000220, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 22 | `0x7e4460` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 23 | `0x7e4464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x7e4464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x7e4464` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7e4464` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7e4464` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x10000050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7e4464` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x10000060, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7e4464` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7e4464` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7e4464` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000180, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7e4464` | **INT_ADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (register, 0x4040, 8)` | Integer addition |
| 33 | `0x7e4464` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000190, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7e4464` | **INT_ADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (register, 0x4040, 8)` | Integer addition |
| 35 | `0x7e4464` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 36 | `0x7e4464` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 37 | `0x7e4464` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x100001d0, 8)` | Type cast without changing bit representation |
| 38 | `0x7e4464` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 39 | `0x7e4468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x7e4468` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7e4468` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x10000040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7e4468` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7e4468` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7e4468` | **INT_ADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (register, 0x4040, 8)` | Integer addition |
| 45 | `0x7e4468` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 46 | `0x7e4468` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 47 | `0x7e446c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x7e446c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f8000003e800000, 8)` | Store value to memory address |
| 49 | `0x7e446c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7e446c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0xdfd270, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7e446c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000070, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7e446c` | **INT_ADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (register, 0x4040, 8)` | Integer addition |
| 53 | `0x7e446c` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x10000080, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7e446c` | **INT_ADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (register, 0x4040, 8)` | Integer addition |
| 55 | `0x7e446c` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 56 | `0x7e446c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 57 | `0x7e446c` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0x10000170, 8)` | Type cast without changing bit representation |
| 58 | `0x7e446c` | **CAST** | `(unique, 0x10000008, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 59 | `0x7e4470` | **CBRANCH** | `` | `(ram, 0x7e444c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7e4470` | **COPY** | `(unique, 0x100001f8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x7e447c` | **COPY** | `(ram, 0xdfd970, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x7e4480` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 63 | `0x7e4480` | **COPY** | `(ram, 0xdfd970, 4)` | `(ram, 0xdfd970, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 29 | 184 | 155 |
| lVar2 | (unique, 0x100001f0, 8) | ? | — | 105 | 183 | 78 |
| lVar2 | (unique, 0x100001f8, 8) | ? | — | 105 | 184 | 79 |
| lVar2 | (register, 0x4040, 8) | ? | — | 29 | 182 | 153 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4040, 8) | 0x7e444c | INT_ADD@0x7e444c, INT_ADD@0x7e4450, INT_ADD@0x7e445c, INT_ADD@0x7e4460, INT_ADD@0x7e446... |

### SSA Def-Use Graph

Nodes: 4 | Edges: 17

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e4424 | — |
| block_1 | BlockNode | B1 | 0x7e444c | — |
| block_2 | BlockNode | B2 | 0x7e4474 | — |
| stmt_0 | StmtNode | assignment | 0x7e443c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e4448 | 1 |
| expr_3 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e444c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x100001f0, 8), (unique, 0x100001f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e444c | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e444c | 4 |
| expr_9 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000018, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e444c | 5 |
| expr_11 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e444c | 6 |
| expr_13 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000090, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e444c | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000208, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e4450 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e4454 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x700, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7e4458 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1000101, 4) | — | — |
| stmt_22 | StmtNode | store | 0x7e445c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e445c | 12 |
| expr_25 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e445c | 13 |
| expr_27 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x10000020, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7e445c | 14 |
| expr_29 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e445c | 15 |
| expr_31 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100000e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e445c | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000218, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7e4460 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x50400, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e4460 | 18 |
| expr_37 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e4460 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000030, 8), (const, 0xc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e4460 | 20 |
| expr_41 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000220, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e4460 | 21 |
| expr_43 | ExprNode | (unique, 0x10000220, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e4460 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000228, 8) | — | — |
| stmt_46 | StmtNode | store | 0x7e4464 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7e4464 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e4464 | 25 |
| expr_51 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e4464 | 26 |
| expr_53 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e4464 | 27 |
| expr_55 | ExprNode | (unique, 0x10000110, 8) (unique, 0x10000050, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e4464 | 28 |
| expr_57 | ExprNode | (unique, 0x10000128, 8) (unique, 0x10000060, 8), (const, 0x1c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e4464 | 29 |
| expr_59 | ExprNode | (unique, 0x10000180, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e4464 | 30 |
| expr_61 | ExprNode | (unique, 0x10000190, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e4464 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000180, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e4464 | 32 |
| expr_65 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e4464 | 33 |
| expr_67 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000190, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e4464 | 34 |
| expr_69 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e4464 | 35 |
| expr_71 | ExprNode | (unique, 0x10000230, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7e4464 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000238, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e4464 | 37 |
| expr_75 | ExprNode | (unique, 0x10000240, 8) (unique, 0x100001d0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e4464 | 38 |
| expr_77 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000248, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7e4468 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e4468 | 40 |
| expr_81 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e4468 | 41 |
| expr_83 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000040, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e4468 | 42 |
| expr_85 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e4468 | 43 |
| expr_87 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e4468 | 44 |
| expr_89 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e4468 | 45 |
| expr_91 | ExprNode | (unique, 0x10000250, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e4468 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000258, 8) | — | — |
| stmt_94 | StmtNode | store | 0x7e446c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x7e446c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f8000003e800000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e446c | 49 |
| expr_99 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e446c | 50 |
| expr_101 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0xdfd270, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e446c | 51 |
| expr_103 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000070, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e446c | 52 |
| expr_105 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e446c | 53 |
| expr_107 | ExprNode | (unique, 0x10000170, 8) (unique, 0x10000080, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e446c | 54 |
| expr_109 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e446c | 55 |
| expr_111 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000158, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e446c | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000268, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e446c | 57 |
| expr_115 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000170, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e446c | 58 |
| expr_117 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000278, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x7e4470 | 59 |
| expr_119 | ExprNode | None (ram, 0x7e444c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e4470 | 60 |
| expr_121 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e447c | 61 |
| expr_123 | ExprNode | (ram, 0xdfd970, 4) (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | return | 0x7e4480 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e4480 | 63 |
| expr_127 | ExprNode | (ram, 0xdfd970, 4) (ram, 0xdfd970, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e443c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7e4448 | (unique, 0x100001f0, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001f0, 8) | (register, 0x4040, 8) | inferred |
| 2 | 0x7e444c | (register, 0x4040, 8) = phi((unique, 0x100001f0, 8), (unique, 0x100001f8, 8)) | (register, 0x4040, 8) | (unique, 0x100001f0, 8), (unique, 0x100001f8, 8) | inferred |
| 3 | 0x7e444c | (unique, 0x10000018, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000018, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 4 | 0x7e444c | (unique, 0x10000090, 8) = ptrsub((unique, 0x10000018, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000018, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7e444c | (unique, 0x10000208, 8) = (unique, 0x10000200, 8) + (register, 0x4040, 8) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (register, 0x4040, 8) | exact |
| 6 | 0x7e444c | (unique, 0x10000200, 8) = cast((unique, 0x10000090, 8)) | (unique, 0x10000200, 8) | (unique, 0x10000090, 8) | inferred |
| 7 | 0x7e444c | (unique, 0x24100, 8) = cast((unique, 0x10000208, 8)) | (unique, 0x24100, 8) | (unique, 0x10000208, 8) | inferred |
| 8 | 0x7e4450 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 9 | 0x7e4454 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x700, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x700, 8) | inferred |
| 10 | 0x7e4458 | *((unique, 0x24100, 8)) = (const, 0x1000101, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1000101, 4) | exact |
| 11 | 0x7e445c | *((unique, 0xcb00, 8)) = (const, 0xffffffff00000000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xffffffff00000000, 8) | exact |
| 12 | 0x7e445c | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 13 | 0x7e445c | (unique, 0x100000e0, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x4, 8)) | (unique, 0x100000e0, 8) | (unique, 0x10000020, 8), (const, 0x4, 8) | inferred |
| 14 | 0x7e445c | (unique, 0x10000218, 8) = (unique, 0x10000210, 8) + (register, 0x4040, 8) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (register, 0x4040, 8) | exact |
| 15 | 0x7e445c | (unique, 0x10000210, 8) = cast((unique, 0x100000e0, 8)) | (unique, 0x10000210, 8) | (unique, 0x100000e0, 8) | inferred |
| 16 | 0x7e445c | (unique, 0xcb00, 8) = cast((unique, 0x10000218, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000218, 8) | inferred |
| 17 | 0x7e4460 | *((unique, 0xc000, 8)) = (const, 0x50400, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x50400, 4) | exact |
| 18 | 0x7e4460 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 19 | 0x7e4460 | (unique, 0x100000f8, 8) = ptrsub((unique, 0x10000030, 8), (const, 0xc, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000030, 8), (const, 0xc, 8) | inferred |
| 20 | 0x7e4460 | (unique, 0x10000228, 8) = (unique, 0x10000220, 8) + (register, 0x4040, 8) | (unique, 0x10000228, 8) | (unique, 0x10000220, 8), (register, 0x4040, 8) | exact |
| 21 | 0x7e4460 | (unique, 0x10000220, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x10000220, 8) | (unique, 0x100000f8, 8) | inferred |
| 22 | 0x7e4460 | (unique, 0xc000, 8) = cast((unique, 0x10000228, 8)) | (unique, 0xc000, 8) | (unique, 0x10000228, 8) | inferred |
| 23 | 0x7e4464 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 24 | 0x7e4464 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 25 | 0x7e4464 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 26 | 0x7e4464 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 27 | 0x7e4464 | (unique, 0x10000110, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x10, 8)) | (unique, 0x10000110, 8) | (unique, 0x10000050, 8), (const, 0x10, 8) | inferred |
| 28 | 0x7e4464 | (unique, 0x10000128, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x1c, 8)) | (unique, 0x10000128, 8) | (unique, 0x10000060, 8), (const, 0x1c, 8) | inferred |
| 29 | 0x7e4464 | (unique, 0x10000180, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7e4464 | (unique, 0x10000190, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7e4464 | (unique, 0x100001b8, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x8, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000180, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7e4464 | (unique, 0x10000238, 8) = (unique, 0x10000230, 8) + (register, 0x4040, 8) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (register, 0x4040, 8) | exact |
| 33 | 0x7e4464 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x4, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000190, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7e4464 | (unique, 0x10000248, 8) = (unique, 0x10000240, 8) + (register, 0x4040, 8) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (register, 0x4040, 8) | exact |
| 35 | 0x7e4464 | (unique, 0x10000230, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000230, 8) | (unique, 0x100001b8, 8) | inferred |
| 36 | 0x7e4464 | (unique, 0xef00, 8) = cast((unique, 0x10000238, 8)) | (unique, 0xef00, 8) | (unique, 0x10000238, 8) | inferred |
| 37 | 0x7e4464 | (unique, 0x10000240, 8) = cast((unique, 0x100001d0, 8)) | (unique, 0x10000240, 8) | (unique, 0x100001d0, 8) | inferred |
| 38 | 0x7e4464 | (unique, 0x74100, 8) = cast((unique, 0x10000248, 8)) | (unique, 0x74100, 8) | (unique, 0x10000248, 8) | inferred |
| 39 | 0x7e4468 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 40 | 0x7e4468 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 41 | 0x7e4468 | (unique, 0x10000140, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x10, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000040, 8), (const, 0x10, 8) | inferred |
| 42 | 0x7e4468 | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7e4468 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7e4468 | (unique, 0x10000258, 8) = (unique, 0x10000250, 8) + (register, 0x4040, 8) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (register, 0x4040, 8) | exact |
| 45 | 0x7e4468 | (unique, 0x10000250, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0x10000250, 8) | (unique, 0x100001e0, 8) | inferred |
| 46 | 0x7e4468 | (unique, 0xc200, 8) = cast((unique, 0x10000258, 8)) | (unique, 0xc200, 8) | (unique, 0x10000258, 8) | inferred |
| 47 | 0x7e446c | *((unique, 0x10000008, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000008, 8), (const, 0x0, 8) | exact |
| 48 | 0x7e446c | *((unique, 0xcb00, 8)) = (const, 0x3f8000003e800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f8000003e800000, 8) | exact |
| 49 | 0x7e446c | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 50 | 0x7e446c | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0xdfd270, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0xdfd270, 8) | inferred |
| 51 | 0x7e446c | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x28, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000070, 8), (const, 0x28, 8) | inferred |
| 52 | 0x7e446c | (unique, 0x10000268, 8) = (unique, 0x10000260, 8) + (register, 0x4040, 8) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (register, 0x4040, 8) | exact |
| 53 | 0x7e446c | (unique, 0x10000170, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x30, 8)) | (unique, 0x10000170, 8) | (unique, 0x10000080, 8), (const, 0x30, 8) | inferred |
| 54 | 0x7e446c | (unique, 0x10000278, 8) = (unique, 0x10000270, 8) + (register, 0x4040, 8) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (register, 0x4040, 8) | exact |
| 55 | 0x7e446c | (unique, 0x10000260, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000158, 8) | inferred |
| 56 | 0x7e446c | (unique, 0xcb00, 8) = cast((unique, 0x10000268, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000268, 8) | inferred |
| 57 | 0x7e446c | (unique, 0x10000270, 8) = cast((unique, 0x10000170, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000170, 8) | inferred |
| 58 | 0x7e446c | (unique, 0x10000008, 8) = cast((unique, 0x10000278, 8)) | (unique, 0x10000008, 8) | (unique, 0x10000278, 8) | inferred |
| 59 | 0x7e4470 | if ((register, 0x108, 1)) goto (ram, 0x7e444c, 1) |  | (ram, 0x7e444c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x7e4470 | (unique, 0x100001f8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f8, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x7e447c | (ram, 0xdfd970, 4) = copy((const, 0x0, 4)) | (ram, 0xdfd970, 4) | (const, 0x0, 4) | inferred |
| 62 | 0x7e4480 | return  |  | (const, 0x0, 8) | inferred |
| 63 | 0x7e4480 | (ram, 0xdfd970, 4) = copy((ram, 0xdfd970, 4)) | (ram, 0xdfd970, 4) | (ram, 0xdfd970, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4424\n0x7e4448"]
    BB1["Block 1\n0x7e444c\n0x7e4470"]
    BB2["Block 2\n0x7e4474\n0x7e4480"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e4424 | 0x7e4448 | 0 | 1 |
| 1 | 0x7e444c | 0x7e4470 | 2 | 2 |
| 2 | 0x7e4474 | 0x7e4480 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e4424\n0x7e444b"]
    BB1["Block 1\n0x7e444c\n0x7e4473"]
    BB2["Block 2\n0x7e4474\n0x7e4483"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e4424 | 0x7e444b | 10 |
| 1 | 0x7e444c | 0x7e4473 | 10 |
| 2 | 0x7e4474 | 0x7e4483 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000008, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886b98` | — | — | INDIRECTION | No | Yes |
| `0x90c1e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CCheckpoints::Init | CCheckpoints | DATA | Yes | Yes |

## Class Context: `CCheckpoints`

```mermaid
classDiagram
    class CCheckpoints {
        undefined ?
        SetHeading()
        PlaceMarker()
        DeleteCP()
        UpdatePos()
        Init()
    }
    note "No inheritance relations found"
```

