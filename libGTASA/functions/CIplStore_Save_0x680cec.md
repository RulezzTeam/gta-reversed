# Function: `Save`

> **Qualified Name:** `CIplStore::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680cec` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x680cec` .. `0x680d97` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4033
DWARF DIE: cf7cb4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680cec
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1[4] | undefined1[4
 */

/* savegame_overlay.cpp:4033
   DWARF DIE: cf7cb4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CIplStore::Save(void)

{
  undefined4 *pData;
  long lVar1;
  long lVar2;
  undefined1[4] local_24 [4];
  
                    /* Unresolved local var: UInt32 poolSize@[???]
                       Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: bool8 bSave@[???]
                       Unresolved local var: IplDef * pIplDef@[???] */
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  pData = malloc(4);
  *pData = 0x100;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  lVar1 = 0;
  lVar2 = 1;
  do {
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
    if (((char)ms_pPool->m_aFlags[lVar2] < '\0') || (ms_pPool->m_aStorage[1][lVar1 + 0x2d] == '\0'))
    {
      local_24[0] = false;
    }
    else {
      local_24[0] = ms_pPool->m_aStorage[1][lVar1 + 0x2f] != '\0';
    }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
    CGenericGameStorage::_SaveDataToWorkBuffer(local_24,1);
    lVar2 = lVar2 + 1;
    lVar1 = lVar1 + 0x34;
  } while (lVar2 != 0x100);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680d00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1 | `0x680d00` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x680d10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x100, 4)` | Store value to memory address |
| 3 | `0x680d10` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x680d14` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 5 | `0x680d14` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x680d1c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x680d1c` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x680d28` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x680d2c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 10 | `0x680d30` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x680d30` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x680d30` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x680d34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x680d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x680d38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x680d38` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x680d3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009c, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 18 | `0x680d3c` | **CBRANCH** | `` | `(ram, 0x680d60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x680d3c` | **CAST** | `(unique, 0x1000009c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 20 | `0x680d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 21 | `0x680d40` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x680d48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x680d48` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4098, 8), (const, 0x2d, 8)` | Integer addition |
| 24 | `0x680d48` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x680d48` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x680d48` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006c, 8), (unique, 0x1000005c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x680d4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x680d4c` | **CBRANCH** | `` | `(ram, 0x680d60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x680d50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x680d50` | **INT_ADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4098, 8), (const, 0x2f, 8)` | Integer addition |
| 31 | `0x680d50` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x680d50` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x680d50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008c, 8), (unique, 0x1000007c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x680d54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x680d5c` | **BRANCH** | `` | `(ram, 0x680d64, 1)` | Unconditional jump to target address |
| 36 | `0x680d60` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x680d64` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x108, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x680d64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffdc, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x680d70` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 40 | `0x680d70` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 1)` | `(register, 0x4040, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x680d70` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x680d74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x680d78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 44 | `0x680d7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Integer addition |
| 45 | `0x680d80` | **CBRANCH** | `` | `(ram, 0x680d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x680d94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x680d94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 48 | `0x680d94` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 101 | 293 | 192 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 47 | 293 | 246 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 39 | 293 | 254 |
| pData | (register, 0x4000, 8) | ? | — | 24 | 34 | 10 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 118 | 292 | 174 |
| lVar1 | (register, 0x4098, 8) | ? | — | 118 | 355 | 237 |
| lVar1 | (register, 0x4098, 8) | ? | — | 38 | 292 | 254 |
| local_24 | (register, 0x108, 1) | ? | — | 77 | 297 | 220 |
| local_24 | (register, 0x4040, 1) | ? | — | 297 | 317 | 20 |
| local_24 | (register, 0x4040, 1) | ? | — | 297 | 300 | 3 |
| local_24 | (stack, 0xffffffffffffffdc, 1) | ? | — | 317 | 317 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x680d30 | PTRADD@0x680d38, INT_ADD@0x680d74 |
| lVar1 | (register, 0x4098, 8) | 0x680d30 | INT_ADD@0x680d48, INT_ADD@0x680d50, INT_ADD@0x680d7c |
| local_24 | (register, 0x4040, 1) | 0x680d64 | INDIRECT@0x680d70 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 27

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680cec | — |
| block_1 | BlockNode | B1 | 0x680d30 | — |
| block_2 | BlockNode | B2 | 0x680d40 | — |
| block_3 | BlockNode | B3 | 0x680d60 | — |
| block_4 | BlockNode | B4 | 0x680d50 | — |
| block_5 | BlockNode | B5 | 0x680d64 | — |
| block_6 | BlockNode | B6 | 0x680d84 | — |
| stmt_0 | StmtNode | call | 0x680d00 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x680d00 | 1 |
| expr_3 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | store | 0x680d10 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x100, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x680d10 | 3 |
| expr_7 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | call | 0x680d14 | 4 |
| expr_9 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x680d14 | 5 |
| expr_11 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | call | 0x680d1c | 6 |
| expr_13 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x680d1c | 7 |
| expr_15 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x680d28 | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x680d2c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x680d30 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x680d30 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x680d30 | 12 |
| expr_25 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x680d34 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x680d34 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x680d38 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | load | 0x680d38 | 16 |
| expr_33 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x680d3c | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009c, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x680d3c | 18 |
| expr_37 | ExprNode | None (ram, 0x680d60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x680d3c | 19 |
| expr_39 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_40 | StmtNode | load | 0x680d40 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x680d40 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003c, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x680d48 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x680d48 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4098, 8), (const, 0x2d, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x680d48 | 24 |
| expr_49 | ExprNode | (unique, 0x10000064, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x680d48 | 25 |
| expr_51 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x680d48 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006c, 8), (unique, 0x1000005c, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x680d4c | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x680d4c | 28 |
| expr_57 | ExprNode | None (ram, 0x680d60, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | load | 0x680d50 | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x680d50 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4098, 8), (const, 0x2f, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x680d50 | 31 |
| expr_63 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x680d50 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x680d50 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008c, 8), (unique, 0x1000007c, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x680d54 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x680d5c | 35 |
| expr_71 | ExprNode | None (ram, 0x680d64, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x680d60 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x680d64 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 1) (register, 0x108, 1), (register, 0x4040, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x680d64 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | — | — |
| stmt_78 | StmtNode | call | 0x680d70 | 39 |
| expr_79 | ExprNode | None (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x680d70 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffdc, 1) (register, 0x4040, 1), (const, 0x61, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x680d70 | 41 |
| expr_83 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x61, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x680d74 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x680d78 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x680d7c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x34, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x680d80 | 45 |
| expr_91 | ExprNode | None (ram, 0x680d30, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | return | 0x680d94 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x680d94 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x680d94 | 48 |
| expr_97 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680d00 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 1 | 0x680d00 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x18, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x18, 4) | inferred |
| 2 | 0x680d10 | *((register, 0x4000, 8)) = (const, 0x100, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x100, 4) | exact |
| 3 | 0x680d10 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1d, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1d, 4) | inferred |
| 4 | 0x680d14 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 5 | 0x680d14 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x1f, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x680d1c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x680d1c | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x22, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x22, 4) | inferred |
| 8 | 0x680d28 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x680d2c | (register, 0x40a0, 8) = copy((const, 0x1, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8) | inferred |
| 10 | 0x680d30 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x680d30 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x680d30 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 13 | 0x680d34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x680d34 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 15 | 0x680d38 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 16 | 0x680d38 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x680d3c | (unique, 0x30c00, 1) = int_sless((unique, 0x1000009c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009c, 1), (const, 0x0, 1) | inferred |
| 18 | 0x680d3c | if ((unique, 0x30c00, 1)) goto (ram, 0x680d60, 1) |  | (ram, 0x680d60, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x680d3c | (unique, 0x1000009c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000009c, 1) | (unique, 0x4b700, 1) | inferred |
| 20 | 0x680d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 21 | 0x680d40 | (unique, 0x1000003c, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x680d48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x680d48 | (unique, 0x1000005c, 8) = (register, 0x4098, 8) + (const, 0x2d, 8) | (unique, 0x1000005c, 8) | (register, 0x4098, 8), (const, 0x2d, 8) | exact |
| 24 | 0x680d48 | (unique, 0x10000064, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x10000064, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 25 | 0x680d48 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 26 | 0x680d48 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000006c, 8), (unique, 0x1000005c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006c, 8), (unique, 0x1000005c, 8), (const, 0x1, 8) | inferred |
| 27 | 0x680d4c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x680d4c | if ((unique, 0x31500, 1)) goto (ram, 0x680d60, 1) |  | (ram, 0x680d60, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x680d50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x680d50 | (unique, 0x1000007c, 8) = (register, 0x4098, 8) + (const, 0x2f, 8) | (unique, 0x1000007c, 8) | (register, 0x4098, 8), (const, 0x2f, 8) | exact |
| 31 | 0x680d50 | (unique, 0x10000084, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 32 | 0x680d50 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 33 | 0x680d50 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000008c, 8), (unique, 0x1000007c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008c, 8), (unique, 0x1000007c, 8), (const, 0x1, 8) | inferred |
| 34 | 0x680d54 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x680d5c | branch((ram, 0x680d64, 1)) |  | (ram, 0x680d64, 1) | inferred |
| 36 | 0x680d60 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x680d64 | (register, 0x4040, 1) = phi((register, 0x108, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x108, 1), (register, 0x4040, 1) | inferred |
| 38 | 0x680d64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffdc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffdc, 8) | inferred |
| 39 | 0x680d70 | (ram, 0x32eaa0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 40 | 0x680d70 | (stack, 0xffffffffffffffdc, 1) = indirect((register, 0x4040, 1), (const, 0x61, 4)) | (stack, 0xffffffffffffffdc, 1) | (register, 0x4040, 1), (const, 0x61, 4) | inferred |
| 41 | 0x680d70 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x61, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x61, 4) | inferred |
| 42 | 0x680d74 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 43 | 0x680d78 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 44 | 0x680d7c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x34, 8) | exact |
| 45 | 0x680d80 | if ((register, 0x108, 1)) goto (ram, 0x680d30, 1) |  | (ram, 0x680d30, 1), (register, 0x108, 1) | inferred |
| 46 | 0x680d94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x680d94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 48 | 0x680d94 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined1 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x680cec\n0x680d2c"]
    BB1["Block 1\n0x680d30\n0x680d3c"]
    BB2["Block 2\n0x680d40\n0x680d4c"]
    BB3["Block 3\n0x680d60\n0x680d60"]
    BB4["Block 4\n0x680d50\n0x680d5c"]
    BB5["Block 5\n0x680d64\n0x680d80"]
    BB6["Block 6\n0x680d84\n0x680d94"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680cec | 0x680d2c | 0 | 1 |
| 1 | 0x680d30 | 0x680d3c | 2 | 2 |
| 2 | 0x680d40 | 0x680d4c | 1 | 2 |
| 3 | 0x680d60 | 0x680d60 | 2 | 1 |
| 4 | 0x680d50 | 0x680d5c | 1 | 1 |
| 5 | 0x680d64 | 0x680d80 | 2 | 2 |
| 6 | 0x680d84 | 0x680d94 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x680cec\n0x680d2f"]
    BB1["Block 1\n0x680d30\n0x680d3f"]
    BB2["Block 2\n0x680d40\n0x680d4f"]
    BB3["Block 3\n0x680d50\n0x680d5f"]
    BB4["Block 4\n0x680d60\n0x680d63"]
    BB5["Block 5\n0x680d64\n0x680d83"]
    BB6["Block 6\n0x680d84\n0x680d97"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680cec | 0x680d2f | 17 |
| 1 | 0x680d30 | 0x680d3f | 4 |
| 2 | 0x680d40 | 0x680d4f | 4 |
| 3 | 0x680d50 | 0x680d5f | 4 |
| 4 | 0x680d60 | 0x680d63 | 1 |
| 5 | 0x680d64 | 0x680d83 | 8 |
| 6 | 0x680d84 | 0x680d97 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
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
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CIplStore` | `0x328760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x680d00` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680d14` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x680d1c` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x680d70` | No | Yes | _SaveDataToWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945460` | — | — | DATA | No | Yes |
| `0x32876c` | CIplStore::Save | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x87c248` | — | — | INDIRECTION | No | Yes |
| `0x8dfca8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CIplStore::Save | CIplStore | WRITE | Yes | Yes |

## Class Context: `CIplStore`

```mermaid
classDiagram
    class CIplStore {
        undefined ?
        RemoveIplWhenFarAway()
        LoadIpl()
        Shutdown()
        IncludeEntity()
        ClearIplsNeededAtPosn()
    }
    note "No inheritance relations found"
```

