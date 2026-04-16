# Function: `PopCurrentTxd`

> **Qualified Name:** `CTxdStore::PopCurrentTxd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f92d4` |
| **Signature** | `void PopCurrentTxd(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7f92d4` .. `0x7f9363` |

## Function Metadata

**Comment:**

TxdStore.cpp:498
DWARF DIE: 12e5eaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f92d4
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void PopCurrentTxd(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Unregister @ 0x31b350 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 */

/* TxdStore.cpp:498
   DWARF DIE: 12e5eaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTxdStore::PopCurrentTxd(void)

{
  TextureDatabaseRuntime *pTVar1;
  
  pTVar1 = ms_curDB;
  if (ms_storedDB != ms_curDB) {
    if ((ms_curDB != (TextureDatabaseRuntime *)0x0) &&
       (*(ms_curDB->super_TextureDatabase).name != 't')) {
      TextureDatabaseRuntime::Unregister(ms_curDB);
    }
    pTVar1 = (TextureDatabaseRuntime *)0x0;
    if (ms_storedDB != (TextureDatabaseRuntime *)0x0) {
      TextureDatabaseRuntime::Register(ms_storedDB);
      pTVar1 = ms_storedDB;
    }
  }
  ms_curDB = pTVar1;
  ms_storedDB = (TextureDatabaseRuntime *)0x0;
                    /* Begin: inline void SetParentName(char * with) */
  strcpy(TextureDatabaseRuntime::curParentName,ms_storedName);
  strcpy(ms_curName,ms_storedName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f92f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xe28578, 8), (ram, 0xe28570, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7f92fc` | **CBRANCH** | `` | `(ram, 0x7f9330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f92fc` | **COPY** | `(unique, 0x1000007c, 8)` | `(ram, 0xe28570, 8)` | Direct copy/assignment of a value |
| 3 | `0x7f9300` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe28570, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7f9300` | **CBRANCH** | `` | `(ram, 0x7f9320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7f9304` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7f9304` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(ram, 0xe28570, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f9304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f9308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 9 | `0x7f930c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x74, 1)` | Integer inequality comparison (!=) |
| 10 | `0x7f9310` | **CBRANCH** | `` | `(ram, 0x7f9320, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f9318` | **CALL** | `` | `(ram, 0x31b350, 8), (ram, 0xe28570, 8)` | Direct function call |
| 12 | `0x7f9318` | **INDIRECT** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f9318` | **INDIRECT** | `(ram, 0xe28578, 8)` | `(ram, 0xe28578, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f9320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe28578, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x7f9320` | **CBRANCH** | `` | `(ram, 0x7f932c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7f9320` | **COPY** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x7f9320` | **MULTIEQUAL** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (ram, 0xe28570, 8), (ram, 0xe28570, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7f9320` | **MULTIEQUAL** | `(ram, 0xe28578, 8)` | `(ram, 0xe28578, 8), (ram, 0xe28578, 8), (ram, 0xe28578, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x7f9320` | **COPY** | `(unique, 0x10000084, 8)` | `(unique, 0x10000034, 8)` | Direct copy/assignment of a value |
| 20 | `0x7f9324` | **CALL** | `` | `(ram, 0x325820, 8), (ram, 0xe28578, 8)` | Direct function call |
| 21 | `0x7f9324` | **INDIRECT** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7f9324` | **INDIRECT** | `(ram, 0xe28578, 8)` | `(ram, 0xe28578, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7f9328` | **COPY** | `(unique, 0x10000074, 8)` | `(ram, 0xe28578, 8)` | Direct copy/assignment of a value |
| 24 | `0x7f9328` | **COPY** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000074, 8)` | Direct copy/assignment of a value |
| 25 | `0x7f9330` | **COPY** | `(ram, 0xe28578, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x7f9330` | **MULTIEQUAL** | `(unique, 0x10000094, 8)` | `(unique, 0x1000007c, 8), (unique, 0x10000084, 8), (unique, 0x1000008c...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7f9330` | **COPY** | `(ram, 0xe28570, 8)` | `(unique, 0x10000094, 8)` | Direct copy/assignment of a value |
| 28 | `0x7f9348` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8)` | Direct function call |
| 29 | `0x7f9348` | **INDIRECT** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7f9348` | **INDIRECT** | `(ram, 0xe28578, 8)` | `(ram, 0xe28578, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7f9348` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x99aa2c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f9348` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0xe285c0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f9360` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000044, 8), (unique, 0x10000054, 8)` | Direct function call |
| 34 | `0x7f9360` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x7f9360` | **INDIRECT** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7f9360` | **COPY** | `(ram, 0xe28570, 8)` | `(ram, 0xe28570, 8)` | Direct copy/assignment of a value |
| 37 | `0x7f9360` | **INDIRECT** | `(ram, 0xe28578, 8)` | `(ram, 0xe28578, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7f9360` | **COPY** | `(ram, 0xe28578, 8)` | `(ram, 0xe28578, 8)` | Direct copy/assignment of a value |
| 39 | `0x7f9360` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0xe28580, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f9360` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0xe285c0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTVar1 | (unique, 0x1000007c, 8) | ? | — | 253 | 270 | 17 |
| pTVar1 | (unique, 0x10000084, 8) | ? | — | 253 | 271 | 18 |
| pTVar1 | (unique, 0x1000008c, 8) | ? | — | 253 | 272 | 19 |
| pTVar1 | (unique, 0x10000094, 8) | ? | — | 253 | 273 | 20 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTVar1 | (unique, 0x10000094, 8) | 0x7f9330 | COPY@0x7f9330 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f92d4 | — |
| block_1 | BlockNode | B1 | 0x7f9300 | — |
| block_2 | BlockNode | B2 | 0x7f9304 | — |
| block_3 | BlockNode | B3 | 0x7f9314 | — |
| block_4 | BlockNode | B4 | 0x7f9320 | — |
| block_5 | BlockNode | B5 | 0x7f9324 | — |
| block_6 | BlockNode | B6 | 0x7f9330 | — |
| stmt_0 | StmtNode | assignment | 0x7f92f8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xe28578, 8), (ram, 0xe28570, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7f92fc | 1 |
| expr_3 | ExprNode | None (ram, 0x7f9330, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f92fc | 2 |
| expr_5 | ExprNode | (unique, 0x1000007c, 8) (ram, 0xe28570, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9300 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (ram, 0xe28570, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7f9300 | 4 |
| expr_9 | ExprNode | None (ram, 0x7f9320, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7f9304 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9304 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005c, 8) (ram, 0xe28570, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9304 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7f9308 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f930c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x74, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7f9310 | 10 |
| expr_21 | ExprNode | None (ram, 0x7f9320, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | call | 0x7f9318 | 11 |
| expr_23 | ExprNode | None (ram, 0x31b350, 8), (ram, 0xe28570, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f9318 | 12 |
| expr_25 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f9318 | 13 |
| expr_27 | ExprNode | (ram, 0xe28578, 8) (ram, 0xe28578, 8), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f9320 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (ram, 0xe28578, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7f9320 | 15 |
| expr_31 | ExprNode | None (ram, 0x7f932c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f9320 | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f9320 | 17 |
| expr_35 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (ram, 0xe28570, 8), (ram, 0xe28570, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f9320 | 18 |
| expr_37 | ExprNode | (ram, 0xe28578, 8) (ram, 0xe28578, 8), (ram, 0xe28578, 8), (ram, 0xe28578, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f9320 | 19 |
| expr_39 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000034, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7f9324 | 20 |
| expr_41 | ExprNode | None (ram, 0x325820, 8), (ram, 0xe28578, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f9324 | 21 |
| expr_43 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (const, 0x41, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f9324 | 22 |
| expr_45 | ExprNode | (ram, 0xe28578, 8) (ram, 0xe28578, 8), (const, 0x41, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f9328 | 23 |
| expr_47 | ExprNode | (unique, 0x10000074, 8) (ram, 0xe28578, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f9328 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000074, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f9330 | 25 |
| expr_51 | ExprNode | (ram, 0xe28578, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f9330 | 26 |
| expr_53 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000007c, 8), (unique, 0x10000084, 8), (un... | — | — |
| stmt_54 | StmtNode | assignment | 0x7f9330 | 27 |
| expr_55 | ExprNode | (ram, 0xe28570, 8) (unique, 0x10000094, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7f9348 | 28 |
| expr_57 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f9348 | 29 |
| expr_59 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (const, 0x51, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f9348 | 30 |
| expr_61 | ExprNode | (ram, 0xe28578, 8) (ram, 0xe28578, 8), (const, 0x51, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f9348 | 31 |
| expr_63 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x99aa2c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f9348 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0xe285c0, 8) | — | — |
| stmt_66 | StmtNode | call | 0x7f9360 | 33 |
| expr_67 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000044, 8), (unique, 0x10000054, 8) | — | — |
| stmt_68 | StmtNode | return | 0x7f9360 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f9360 | 35 |
| expr_71 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8), (const, 0x63, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f9360 | 36 |
| expr_73 | ExprNode | (ram, 0xe28570, 8) (ram, 0xe28570, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f9360 | 37 |
| expr_75 | ExprNode | (ram, 0xe28578, 8) (ram, 0xe28578, 8), (const, 0x63, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f9360 | 38 |
| expr_77 | ExprNode | (ram, 0xe28578, 8) (ram, 0xe28578, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7f9360 | 39 |
| expr_79 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0xe28580, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f9360 | 40 |
| expr_81 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0xe285c0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f92f8 | (register, 0x108, 1) = int_notequal((ram, 0xe28578, 8), (ram, 0xe28570, 8)) | (register, 0x108, 1) | (ram, 0xe28578, 8), (ram, 0xe28570, 8) | inferred |
| 1 | 0x7f92fc | if ((register, 0x108, 1)) goto (ram, 0x7f9330, 1) |  | (ram, 0x7f9330, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7f92fc | (unique, 0x1000007c, 8) = copy((ram, 0xe28570, 8)) | (unique, 0x1000007c, 8) | (ram, 0xe28570, 8) | inferred |
| 3 | 0x7f9300 | (unique, 0x31600, 1) = int_notequal((ram, 0xe28570, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe28570, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f9300 | if ((unique, 0x31600, 1)) goto (ram, 0x7f9320, 1) |  | (ram, 0x7f9320, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7f9304 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7f9304 | (unique, 0x1000005c, 8) = ptrsub((ram, 0xe28570, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (ram, 0xe28570, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7f9304 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7f9308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 9 | 0x7f930c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x74, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x74, 1) | inferred |
| 10 | 0x7f9310 | if ((register, 0x108, 1)) goto (ram, 0x7f9320, 1) |  | (ram, 0x7f9320, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7f9318 | (ram, 0x31b350, 8)((ram, 0xe28570, 8)) |  | (ram, 0x31b350, 8), (ram, 0xe28570, 8) | inferred |
| 12 | 0x7f9318 | (ram, 0xe28570, 8) = indirect((ram, 0xe28570, 8), (const, 0x3b, 4)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (const, 0x3b, 4) | inferred |
| 13 | 0x7f9318 | (ram, 0xe28578, 8) = indirect((ram, 0xe28578, 8), (const, 0x3b, 4)) | (ram, 0xe28578, 8) | (ram, 0xe28578, 8), (const, 0x3b, 4) | inferred |
| 14 | 0x7f9320 | (unique, 0x31600, 1) = int_notequal((ram, 0xe28578, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe28578, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7f9320 | if ((unique, 0x31600, 1)) goto (ram, 0x7f932c, 1) |  | (ram, 0x7f932c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7f9320 | (unique, 0x10000034, 8) = copy((const, 0x0, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x7f9320 | (ram, 0xe28570, 8) = phi((ram, 0xe28570, 8), (ram, 0xe28570, 8), (ram, 0xe28570, 8)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (ram, 0xe28570, 8), (ram, 0xe28570, 8) | inferred |
| 18 | 0x7f9320 | (ram, 0xe28578, 8) = phi((ram, 0xe28578, 8), (ram, 0xe28578, 8), (ram, 0xe28578, 8)) | (ram, 0xe28578, 8) | (ram, 0xe28578, 8), (ram, 0xe28578, 8), (ram, 0xe28578, 8) | inferred |
| 19 | 0x7f9320 | (unique, 0x10000084, 8) = copy((unique, 0x10000034, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000034, 8) | inferred |
| 20 | 0x7f9324 | (ram, 0x325820, 8)((ram, 0xe28578, 8)) |  | (ram, 0x325820, 8), (ram, 0xe28578, 8) | inferred |
| 21 | 0x7f9324 | (ram, 0xe28570, 8) = indirect((ram, 0xe28570, 8), (const, 0x41, 4)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (const, 0x41, 4) | inferred |
| 22 | 0x7f9324 | (ram, 0xe28578, 8) = indirect((ram, 0xe28578, 8), (const, 0x41, 4)) | (ram, 0xe28578, 8) | (ram, 0xe28578, 8), (const, 0x41, 4) | inferred |
| 23 | 0x7f9328 | (unique, 0x10000074, 8) = copy((ram, 0xe28578, 8)) | (unique, 0x10000074, 8) | (ram, 0xe28578, 8) | inferred |
| 24 | 0x7f9328 | (unique, 0x1000008c, 8) = copy((unique, 0x10000074, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000074, 8) | inferred |
| 25 | 0x7f9330 | (ram, 0xe28578, 8) = copy((const, 0x0, 8)) | (ram, 0xe28578, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x7f9330 | (unique, 0x10000094, 8) = phi((unique, 0x1000007c, 8), (unique, 0x10000084, 8), (unique, 0x1000008c, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000007c, 8), (unique, 0x10000084, 8), (unique, 0x100000... | inferred |
| 27 | 0x7f9330 | (ram, 0xe28570, 8) = copy((unique, 0x10000094, 8)) | (ram, 0xe28570, 8) | (unique, 0x10000094, 8) | inferred |
| 28 | 0x7f9348 | (ram, 0x32b850, 8)((unique, 0x1000003c, 8), (unique, 0x1000004c, 8)) |  | (ram, 0x32b850, 8), (unique, 0x1000003c, 8), (unique, 0x1000004c, 8) | inferred |
| 29 | 0x7f9348 | (ram, 0xe28570, 8) = indirect((ram, 0xe28570, 8), (const, 0x51, 4)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (const, 0x51, 4) | inferred |
| 30 | 0x7f9348 | (ram, 0xe28578, 8) = indirect((ram, 0xe28578, 8), (const, 0x51, 4)) | (ram, 0xe28578, 8) | (ram, 0xe28578, 8), (const, 0x51, 4) | inferred |
| 31 | 0x7f9348 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x99aa2c, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x99aa2c, 8) | inferred |
| 32 | 0x7f9348 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0xe285c0, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0xe285c0, 8) | inferred |
| 33 | 0x7f9360 | (ram, 0x32b850, 8)((unique, 0x10000044, 8), (unique, 0x10000054, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000044, 8), (unique, 0x10000054, 8) | inferred |
| 34 | 0x7f9360 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x7f9360 | (ram, 0xe28570, 8) = indirect((ram, 0xe28570, 8), (const, 0x63, 4)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8), (const, 0x63, 4) | inferred |
| 36 | 0x7f9360 | (ram, 0xe28570, 8) = copy((ram, 0xe28570, 8)) | (ram, 0xe28570, 8) | (ram, 0xe28570, 8) | inferred |
| 37 | 0x7f9360 | (ram, 0xe28578, 8) = indirect((ram, 0xe28578, 8), (const, 0x63, 4)) | (ram, 0xe28578, 8) | (ram, 0xe28578, 8), (const, 0x63, 4) | inferred |
| 38 | 0x7f9360 | (ram, 0xe28578, 8) = copy((ram, 0xe28578, 8)) | (ram, 0xe28578, 8) | (ram, 0xe28578, 8) | inferred |
| 39 | 0x7f9360 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0xe28580, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0xe28580, 8) | inferred |
| 40 | 0x7f9360 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0xe285c0, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0xe285c0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f92d4\n0x7f92fc"]
    BB1["Block 1\n0x7f9300\n0x7f9300"]
    BB2["Block 2\n0x7f9304\n0x7f9310"]
    BB3["Block 3\n0x7f9314\n0x7f931c"]
    BB4["Block 4\n0x7f9320\n0x7f9320"]
    BB5["Block 5\n0x7f9324\n0x7f9328"]
    BB6["Block 6\n0x7f9330\n0x7f9360"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f92d4 | 0x7f92fc | 0 | 2 |
| 1 | 0x7f9300 | 0x7f9300 | 1 | 2 |
| 2 | 0x7f9304 | 0x7f9310 | 1 | 2 |
| 3 | 0x7f9314 | 0x7f931c | 1 | 1 |
| 4 | 0x7f9320 | 0x7f9320 | 3 | 2 |
| 5 | 0x7f9324 | 0x7f9328 | 1 | 1 |
| 6 | 0x7f9330 | 0x7f9360 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7f92d4\n0x7f92ff"]
    BB1["Block 1\n0x7f9300\n0x7f9303"]
    BB2["Block 2\n0x7f9304\n0x7f9313"]
    BB3["Block 3\n0x7f9314\n0x7f931f"]
    BB4["Block 4\n0x7f9320\n0x7f9323"]
    BB5["Block 5\n0x7f9324\n0x7f932b"]
    BB6["Block 6\n0x7f932c\n0x7f932f"]
    BB7["Block 7\n0x7f9330\n0x7f9363"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f92d4 | 0x7f92ff | 11 |
| 1 | 0x7f9300 | 0x7f9303 | 1 |
| 2 | 0x7f9304 | 0x7f9313 | 4 |
| 3 | 0x7f9314 | 0x7f931f | 3 |
| 4 | 0x7f9320 | 0x7f9323 | 1 |
| 5 | 0x7f9324 | 0x7f932b | 2 |
| 6 | 0x7f932c | 0x7f932f | 1 |
| 7 | 0x7f9330 | 0x7f9363 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b350, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PopCurrentTxd["PopCurrentTxd"]
    PopCurrentTxd_caller["PopCurrentTxd"]
    PopCurrentTxd_caller --> PopCurrentTxd
    Unregister_callee["Unregister"]
    PopCurrentTxd -->|"call"| Unregister_callee
    Register_callee["Register"]
    PopCurrentTxd -->|"call"| Register_callee
    strcpy_callee["strcpy"]
    PopCurrentTxd -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    PopCurrentTxd -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Unregister` | `TextureDatabaseRuntime` | `0x31b350` | `0x7f9318` | No | Yes | Unregister |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x7f9324` | No | Yes | Register |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x7f9348` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x7f9360` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944b60` | — | — | DATA | No | Yes |
| `0x32756c` | CTxdStore::PopCurrentTxd | CTxdStore | COMPUTED_CALL | Yes | Yes |
| `0x8876a8` | — | — | INDIRECTION | No | Yes |
| `0x90ef38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTxdStore::PopCurrentTxd | CTxdStore | WRITE | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

