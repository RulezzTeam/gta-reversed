# Function: `Load`

> **Qualified Name:** `CIplStore::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680d98` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x680d98` .. `0x680e53` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4055
DWARF DIE: cf7d61
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680d98
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * CALLEE: RemoveIplAndIgnore @ 0x326020 | CIplStore
 * CALLEE: RequestIplAndIgnore @ 0x3269b0 | CIplStore
 * TYPE: char[4] | char[4
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 */

/* savegame_overlay.cpp:4055
   DWARF DIE: cf7d61
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CIplStore::Load(void)

{
  long lVar1;
  long lVar2;
  StorageType *pauVar3;
  char local_38 [4];
  undefined1[4] auStack_34 [4];
  
                    /* Unresolved local var: UInt32 poolSize@[???]
                       Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: IplDef * pIplDef@[???]
                       Unresolved local var: bool8 bLoad@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_34,4);
  lVar2 = 0;
  lVar1 = 1;
  do {
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
    if ((char)ms_pPool->m_aFlags[lVar1] < '\0') {
      CGenericGameStorage::_LoadDataFromWorkBuffer(local_38,1);
    }
    else {
      pauVar3 = ms_pPool->m_aStorage;
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(local_38,1);
      if (local_38[0] == '\0') {
        if ((pauVar3[1][lVar2 + 0x2d] != '\0') && (pauVar3[1][lVar2 + 0x2f] != '\0')) {
          RemoveIplAndIgnore((int32)lVar1);
        }
      }
      else {
        RequestIplAndIgnore((int32)lVar1);
      }
    }
    lVar1 = lVar1 + 1;
    lVar2 = lVar2 + 0x34;
  } while (lVar1 != 0x100);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680dac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x680db4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 2 | `0x680db4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x680db4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x680dc0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x680dc4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 6 | `0x680dc8` | **BRANCH** | `` | `(ram, 0x680dec, 1)` | Unconditional jump to target address |
| 7 | `0x680dd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x680dd0` | **INT_ADD** | `(unique, 0x1000008b, 8)` | `(register, 0x40a0, 8), (const, 0x2d, 8)` | Integer addition |
| 9 | `0x680dd0` | **PTRADD** | `(unique, 0x10000093, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x680dd0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x680dd0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009b, 8), (unique, 0x1000008b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x680dd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x680dd4` | **CBRANCH** | `` | `(ram, 0x680e2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x680dd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x680dd8` | **INT_ADD** | `(unique, 0x100000ab, 8)` | `(register, 0x40a0, 8), (const, 0x2f, 8)` | Integer addition |
| 16 | `0x680dd8` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x680dd8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x680dd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bb, 8), (unique, 0x100000ab, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x680ddc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x680ddc` | **CBRANCH** | `` | `(ram, 0x680e2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x680de4` | **CALL** | `` | `(ram, 0x326020, 8), (unique, 0x10000035, 4)` | Direct function call |
| 22 | `0x680de4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x680de4` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x680de8` | **BRANCH** | `` | `(ram, 0x680e2c, 1)` | Unconditional jump to target address |
| 25 | `0x680dec` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x680dec` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x680dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x680dec` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x680df0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x680df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x680df4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x680df4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 33 | `0x680df8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cb, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 34 | `0x680df8` | **CBRANCH** | `` | `(ram, 0x680e20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x680df8` | **CAST** | `(unique, 0x100000cb, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 36 | `0x680dfc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 37 | `0x680dfc` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(ram, 0x9be3a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x680e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x680e08` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 40 | `0x680e08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x680e08` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x680e10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x680e10` | **CBRANCH** | `` | `(ram, 0x680dcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x680e10` | **SUBPIECE** | `(unique, 0x10000035, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x680e18` | **CALL** | `` | `(ram, 0x3269b0, 8), (unique, 0x10000035, 4)` | Direct function call |
| 46 | `0x680e18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x680e18` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x680e1c` | **BRANCH** | `` | `(ram, 0x680e2c, 1)` | Unconditional jump to target address |
| 49 | `0x680e20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x680e28` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 51 | `0x680e28` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x680e28` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x680e2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x680e2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 1)` | `(stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x680e2c` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x680e30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 57 | `0x680e34` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Integer addition |
| 58 | `0x680e38` | **CBRANCH** | `` | `(ram, 0x680dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x680e50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x680e50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x680e50` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 331 | 331 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 331 | 337 | 6 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 334 | 336 | 2 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 332 | 337 | 5 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 72 | 336 | 264 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 335 | 336 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 332 | 336 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | ? | — | 336 | 337 | 1 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 98 | 317 | 219 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 98 | 402 | 304 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 39 | 317 | 278 |
| pauVar3 | (register, 0x40b0, 8) | ? | — | 58 | 403 | 345 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 81 | 316 | 235 |
| lVar1 | (register, 0x4098, 8) | ? | — | 49 | 382 | 333 |
| lVar1 | (register, 0x4098, 8) | ? | — | 40 | 316 | 276 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x680dec | INDIRECT@0x680e28, INDIRECT@0x680e08 |
| local_38 | (stack, 0xffffffffffffffc8, 1) | 0x680e2c | MULTIEQUAL@0x680dec |
| lVar2 | (register, 0x40a0, 8) | 0x680dec | INT_ADD@0x680dd0, INT_ADD@0x680dd8, INT_ADD@0x680e34 |
| lVar1 | (register, 0x4098, 8) | 0x680dec | PTRADD@0x680df4, SUBPIECE@0x680e10, INT_ADD@0x680e2c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 40

## Decompiler AST

Nodes: 135 | Edges: 134

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680d98 | — |
| block_1 | BlockNode | B1 | 0x680dec | — |
| block_2 | BlockNode | B2 | 0x680e20 | — |
| block_3 | BlockNode | B3 | 0x680dfc | — |
| block_4 | BlockNode | B4 | 0x680dcc | — |
| block_5 | BlockNode | B5 | 0x680dd8 | — |
| block_6 | BlockNode | B6 | 0x680de0 | — |
| block_7 | BlockNode | B7 | 0x680e14 | — |
| block_8 | BlockNode | B8 | 0x680e2c | — |
| block_9 | BlockNode | B9 | 0x680e3c | — |
| stmt_0 | StmtNode | assignment | 0x680dac | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_2 | StmtNode | call | 0x680db4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x680db4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x680db4 | 3 |
| expr_7 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x23, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x680dc0 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x680dc4 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x680dc8 | 6 |
| expr_13 | ExprNode | None (ram, 0x680dec, 1) | — | — |
| stmt_14 | StmtNode | load | 0x680dd0 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x680dd0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000008b, 8) (register, 0x40a0, 8), (const, 0x2d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x680dd0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000093, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x680dd0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x680dd0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009b, 8), (unique, 0x1000008b, 8), (const,... | — | — |
| stmt_24 | StmtNode | assignment | 0x680dd4 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x680dd4 | 13 |
| expr_27 | ExprNode | None (ram, 0x680e2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x680dd8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x680dd8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ab, 8) (register, 0x40a0, 8), (const, 0x2f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x680dd8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b3, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x680dd8 | 17 |
| expr_35 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x680dd8 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bb, 8), (unique, 0x100000ab, 8), (const,... | — | — |
| stmt_38 | StmtNode | assignment | 0x680ddc | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x680ddc | 20 |
| expr_41 | ExprNode | None (ram, 0x680e2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x680de4 | 21 |
| expr_43 | ExprNode | None (ram, 0x326020, 8), (unique, 0x10000035, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x680de4 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x97, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x680de4 | 23 |
| expr_47 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x97, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x680de8 | 24 |
| expr_49 | ExprNode | None (ram, 0x680e2c, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x680dec | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x680dec | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x680dec | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x680dec | 28 |
| expr_57 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x680df0 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x680df0 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x680df4 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_64 | StmtNode | load | 0x680df4 | 32 |
| expr_65 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x680df8 | 33 |
| expr_67 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cb, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x680df8 | 34 |
| expr_69 | ExprNode | None (ram, 0x680e20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x680df8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x4b700, 1) | — | — |
| stmt_72 | StmtNode | load | 0x680dfc | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x680dfc | 37 |
| expr_75 | ExprNode | (unique, 0x10000063, 8) (ram, 0x9be3a8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x680e00 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x680e08 | 39 |
| expr_79 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x680e08 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x44, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x680e08 | 41 |
| expr_83 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x44, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x680e10 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x680e10 | 43 |
| expr_87 | ExprNode | None (ram, 0x680dcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x680e10 | 44 |
| expr_89 | ExprNode | (unique, 0x10000035, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | call | 0x680e18 | 45 |
| expr_91 | ExprNode | None (ram, 0x3269b0, 8), (unique, 0x10000035, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x680e18 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0x4c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x680e18 | 47 |
| expr_95 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x4c, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x680e1c | 48 |
| expr_97 | ExprNode | None (ram, 0x680e2c, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x680e20 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_100 | StmtNode | call | 0x680e28 | 50 |
| expr_101 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x680e28 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (const, 0xa2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x680e28 | 52 |
| expr_105 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0xa2, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x680e2c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x680e2c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 1) (stack, 0xffffffffffffffc8, 1), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x680e2c | 55 |
| expr_111 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)... | — | — |
| stmt_112 | StmtNode | assignment | 0x680e30 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x680e34 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x34, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x680e38 | 58 |
| expr_117 | ExprNode | None (ram, 0x680dec, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | return | 0x680e50 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x680e50 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x680e50 | 61 |
| expr_123 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680dac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 1 | 0x680db4 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 2 | 0x680db4 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x23, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x23, 4) | inferred |
| 3 | 0x680db4 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x23, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x23, 4) | inferred |
| 4 | 0x680dc0 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x680dc4 | (register, 0x4098, 8) = copy((const, 0x1, 8)) | (register, 0x4098, 8) | (const, 0x1, 8) | inferred |
| 6 | 0x680dc8 | branch((ram, 0x680dec, 1)) |  | (ram, 0x680dec, 1) | inferred |
| 7 | 0x680dd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x680dd0 | (unique, 0x1000008b, 8) = (register, 0x40a0, 8) + (const, 0x2d, 8) | (unique, 0x1000008b, 8) | (register, 0x40a0, 8), (const, 0x2d, 8) | exact |
| 9 | 0x680dd0 | (unique, 0x10000093, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x10000093, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 10 | 0x680dd0 | (unique, 0x1000009b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 11 | 0x680dd0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000009b, 8), (unique, 0x1000008b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009b, 8), (unique, 0x1000008b, 8), (const, 0x1, 8) | inferred |
| 12 | 0x680dd4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x680dd4 | if ((unique, 0x31500, 1)) goto (ram, 0x680e2c, 1) |  | (ram, 0x680e2c, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x680dd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x680dd8 | (unique, 0x100000ab, 8) = (register, 0x40a0, 8) + (const, 0x2f, 8) | (unique, 0x100000ab, 8) | (register, 0x40a0, 8), (const, 0x2f, 8) | exact |
| 16 | 0x680dd8 | (unique, 0x100000b3, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x34, 8)) | (unique, 0x100000b3, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x34, 8) | inferred |
| 17 | 0x680dd8 | (unique, 0x100000bb, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 18 | 0x680dd8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000bb, 8), (unique, 0x100000ab, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bb, 8), (unique, 0x100000ab, 8), (const, 0x1, 8) | inferred |
| 19 | 0x680ddc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x680ddc | if ((unique, 0x31500, 1)) goto (ram, 0x680e2c, 1) |  | (ram, 0x680e2c, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x680de4 | (ram, 0x326020, 8)((unique, 0x10000035, 4)) |  | (ram, 0x326020, 8), (unique, 0x10000035, 4) | inferred |
| 22 | 0x680de4 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x97, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x97, 4) | inferred |
| 23 | 0x680de4 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x97, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x97, 4) | inferred |
| 24 | 0x680de8 | branch((ram, 0x680e2c, 1)) |  | (ram, 0x680e2c, 1) | inferred |
| 25 | 0x680dec | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x680dec | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x680dec | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1) | inferred |
| 28 | 0x680dec | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 29 | 0x680df0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x680df0 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 31 | 0x680df4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 32 | 0x680df4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 33 | 0x680df8 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000cb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cb, 1), (const, 0x0, 1) | inferred |
| 34 | 0x680df8 | if ((unique, 0x30c00, 1)) goto (ram, 0x680e20, 1) |  | (ram, 0x680e20, 1), (unique, 0x30c00, 1) | inferred |
| 35 | 0x680df8 | (unique, 0x100000cb, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000cb, 1) | (unique, 0x4b700, 1) | inferred |
| 36 | 0x680dfc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 37 | 0x680dfc | (unique, 0x10000063, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (ram, 0x9be3a8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x680e00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 39 | 0x680e08 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 40 | 0x680e08 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x44, 4) | inferred |
| 41 | 0x680e08 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x44, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x44, 4) | inferred |
| 42 | 0x680e10 | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffc8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x0, 1) | inferred |
| 43 | 0x680e10 | if ((unique, 0x31500, 1)) goto (ram, 0x680dcc, 1) |  | (ram, 0x680dcc, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x680e10 | (unique, 0x10000035, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x10000035, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 45 | 0x680e18 | (ram, 0x3269b0, 8)((unique, 0x10000035, 4)) |  | (ram, 0x3269b0, 8), (unique, 0x10000035, 4) | inferred |
| 46 | 0x680e18 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0x4c, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0x4c, 4) | inferred |
| 47 | 0x680e18 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x4c, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x4c, 4) | inferred |
| 48 | 0x680e1c | branch((ram, 0x680e2c, 1)) |  | (ram, 0x680e2c, 1) | inferred |
| 49 | 0x680e20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 50 | 0x680e28 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x1, 4) | inferred |
| 51 | 0x680e28 | (stack, 0xffffffffffffffc8, 1) = indirect((stack, 0xffffffffffffffc8, 1), (const, 0xa2, 4)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (const, 0xa2, 4) | inferred |
| 52 | 0x680e28 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0xa2, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0xa2, 4) | inferred |
| 53 | 0x680e2c | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 54 | 0x680e2c | (stack, 0xffffffffffffffc8, 1) = phi((stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1)) | (stack, 0xffffffffffffffc8, 1) | (stack, 0xffffffffffffffc8, 1), (stack, 0xffffffffffffffc8, 1), (st... | inferred |
| 55 | 0x680e2c | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0... | inferred |
| 56 | 0x680e30 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 57 | 0x680e34 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | exact |
| 58 | 0x680e38 | if ((register, 0x108, 1)) goto (ram, 0x680dec, 1) |  | (ram, 0x680dec, 1), (register, 0x108, 1) | inferred |
| 59 | 0x680e50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x680e50 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x680e50 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x680d98\n0x680dc8"]
    BB1["Block 1\n0x680dec\n0x680df8"]
    BB2["Block 2\n0x680e20\n0x680e28"]
    BB3["Block 3\n0x680dfc\n0x680e10"]
    BB4["Block 4\n0x680dcc\n0x680dd4"]
    BB5["Block 5\n0x680dd8\n0x680ddc"]
    BB6["Block 6\n0x680de0\n0x680de8"]
    BB7["Block 7\n0x680e14\n0x680e1c"]
    BB8["Block 8\n0x680e2c\n0x680e38"]
    BB9["Block 9\n0x680e3c\n0x680e50"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB8
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680d98 | 0x680dc8 | 0 | 1 |
| 1 | 0x680dec | 0x680df8 | 2 | 2 |
| 2 | 0x680e20 | 0x680e28 | 1 | 1 |
| 3 | 0x680dfc | 0x680e10 | 1 | 2 |
| 4 | 0x680dcc | 0x680dd4 | 1 | 2 |
| 5 | 0x680dd8 | 0x680ddc | 1 | 2 |
| 6 | 0x680de0 | 0x680de8 | 1 | 1 |
| 7 | 0x680e14 | 0x680e1c | 1 | 1 |
| 8 | 0x680e2c | 0x680e38 | 5 | 2 |
| 9 | 0x680e3c | 0x680e50 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x680d98\n0x680dcb"]
    BB1["Block 1\n0x680dcc\n0x680dd7"]
    BB2["Block 2\n0x680dd8\n0x680ddf"]
    BB3["Block 3\n0x680de0\n0x680deb"]
    BB4["Block 4\n0x680dec\n0x680dfb"]
    BB5["Block 5\n0x680dfc\n0x680e13"]
    BB6["Block 6\n0x680e14\n0x680e1f"]
    BB7["Block 7\n0x680e20\n0x680e2b"]
    BB8["Block 8\n0x680e2c\n0x680e3b"]
    BB9["Block 9\n0x680e3c\n0x680e53"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB4
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680d98 | 0x680dcb | 13 |
| 1 | 0x680dcc | 0x680dd7 | 3 |
| 2 | 0x680dd8 | 0x680ddf | 2 |
| 3 | 0x680de0 | 0x680deb | 3 |
| 4 | 0x680dec | 0x680dfb | 4 |
| 5 | 0x680dfc | 0x680e13 | 6 |
| 6 | 0x680e14 | 0x680e1f | 3 |
| 7 | 0x680e20 | 0x680e2b | 3 |
| 8 | 0x680e2c | 0x680e3b | 4 |
| 9 | 0x680e3c | 0x680e53 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 3 | 7 |
| 1 | 8 |
| 8 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x326020, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3269b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    RemoveIplAndIgnore_callee["RemoveIplAndIgnore"]
    Load -->|"call"| RemoveIplAndIgnore_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    RequestIplAndIgnore_callee["RequestIplAndIgnore"]
    Load -->|"call"| RequestIplAndIgnore_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CIplStore` | `0x32bc10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680db4` | No | Yes | _LoadDataFromWorkBuffer |
| `RemoveIplAndIgnore` | `CIplStore` | `0x326020` | `0x680de4` | No | Yes | RemoveIplAndIgnore |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680e08` | No | Yes | _LoadDataFromWorkBuffer |
| `RequestIplAndIgnore` | `CIplStore` | `0x3269b0` | `0x680e18` | No | Yes | RequestIplAndIgnore |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x680e28` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946eb8` | — | — | DATA | No | Yes |
| `0x32bc1c` | CIplStore::Load | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x87c250` | — | — | INDIRECTION | No | Yes |
| `0x8dfcc8` | — | — | DATA | No | Yes |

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

