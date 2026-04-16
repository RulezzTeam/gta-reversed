# Function: `SetEnabledByName`

> **Qualified Name:** `CEntryExitManager::SetEnabledByName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb434` |
| **Signature** | `void SetEnabledByName(char * p_cName, bool enabled)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x4cb434` .. `0x4cb4f7` |

## Function Metadata

**Comment:**

entryexits.cpp:433
DWARF DIE: 547ede
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cb434
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void SetEnabledByName(char * p_cName, bool enabled)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: StorageType * | StorageType
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

/* entryexits.cpp:433
   DWARF DIE: 547ede
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::SetEnabledByName(char *p_cName,bool enabled)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  StorageType *pauVar6;
  
                    /* Begin: inline void SetEntryExitFlag(char * pName, uint32 flag, bool bSet)
                       Unresolved local var: int32 iSize@[???] */
  uVar2 = mp_poolEntryExits->m_nSize;
                    /* Begin: lexical_block_0_1
                       Unresolved local var: int32 i@[???] */
  if (0 < (int)uVar2) {
    lVar4 = 0;
    lVar5 = 0x30;
    while( true ) {
                    /* Begin: inline bool GetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index) */
      if (-1 < (char)mp_poolEntryExits->m_aFlags[lVar4]) {
        pauVar6 = mp_poolEntryExits->m_aStorage;
        iVar3 = strncasecmp((char *)(pauVar6[-1] + lVar5 + 0x10),p_cName,8);
        if (iVar3 == 0) {
          uVar1 = *(ushort *)(*pauVar6 + lVar5) | 0x4000;
          if (!enabled) {
            uVar1 = *(ushort *)(*pauVar6 + lVar5) & 0xbfff;
          }
          *(ushort *)(*pauVar6 + lVar5) = uVar1;
        }
      }
      if ((ulong)uVar2 - 1 == lVar4) break;
      lVar4 = lVar4 + 1;
      lVar5 = lVar5 + 0x40;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cb460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4cb460` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4cb460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4cb468` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000b0, 4)` | Signed integer less-than (<) |
| 4 | `0x4cb468` | **CBRANCH** | `` | `(ram, 0x4cb4e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4cb468` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 6 | `0x4cb46c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x4cb470` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 8 | `0x4cb474` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 9 | `0x4cb47c` | **BRANCH** | `` | `(ram, 0x4cb48c, 1)` | Unconditional jump to target address |
| 10 | `0x4cb484` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 11 | `0x4cb488` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x40, 8)` | Integer addition |
| 12 | `0x4cb48c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x4cb48c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4cb48c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4cb48c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (unique, 0x10000058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4cb48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4cb490` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4cb490` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x4cb494` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000b4, 1)` | Signed integer less-than (<) |
| 20 | `0x4cb494` | **CBRANCH** | `` | `(ram, 0x4cb4b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4cb494` | **CAST** | `(unique, 0x100000b4, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 22 | `0x4cb498` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 23 | `0x4cb498` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4cb4a8` | **INT_ADD** | `(unique, 0x10000069, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Integer addition |
| 25 | `0x4cb4a8` | **PTRADD** | `(unique, 0x10000071, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4cb4a8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4cb4a8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000079, 8), (unique, 0x10000069, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4cb4ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x100000b5, 8), (register, 0x4000, 8), (...` | Direct function call |
| 29 | `0x4cb4ac` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4cb4ac` | **CAST** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x4cb4b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x4cb4b0` | **CBRANCH** | `` | `(ram, 0x4cb4c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4cb4b4` | **INT_EQUAL** | `(unique, 0x10000057, 1)` | `(register, 0x40b8, 8), (register, 0x40b0, 8)` | Integer equality comparison (==) |
| 34 | `0x4cb4b8` | **CBRANCH** | `` | `(ram, 0x4cb480, 1), (unique, 0x10000057, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4cb4b8` | **MULTIEQUAL** | `(unique, 0x10000058, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4cb4c0` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 37 | `0x4cb4c0` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4cb4c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4cb4c0` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 40 | `0x4cb4c8` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a900, 2), (const, 0xbfff, 2)` | Bitwise AND |
| 41 | `0x4cb4cc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a900, 2), (const, 0x4000, 2)` | Bitwise OR |
| 42 | `0x4cb4d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000003d, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4cb4d0` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100000ac, 2), (unique, 0x100000ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4cb4d0` | **BOOL_NEGATE** | `(unique, 0x1000003d, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 45 | `0x4cb4d0` | **COPY** | `(unique, 0x100000ac, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 46 | `0x4cb4d0` | **COPY** | `(unique, 0x100000ae, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 47 | `0x4cb4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c5, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 48 | `0x4cb4d4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4cb4d4` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4cb4d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000099, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x4cb4d4` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 52 | `0x4cb4e0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (unique, 0x10000058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4cb4f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x4cb4f4` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| enabled | (register, 0x4008, 1) | ? | — | 456 | 456 | 0 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 145 | 356 | 211 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 71 | 356 | 285 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 59 | 356 | 297 |
| iVar3 | (register, 0x4000, 4) | ? | — | 92 | 93 | 1 |
| p_cName | (register, 0x4000, 8) | ? | — | 92 | 92 | 0 |
| pauVar6 | (register, 0x40d0, 8) | ? | — | 80 | 478 | 398 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 152 | 359 | 207 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 152 | 479 | 327 |
| lVar5 | (register, 0x40c0, 8) | ? | — | 63 | 359 | 296 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 45 | 485 | 440 |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 183 | 384 | 201 |
| uVar1 | (unique, 0x100000ac, 2) | ? | — | 384 | 483 | 99 |
| uVar1 | (unique, 0x100000ae, 2) | ? | — | 384 | 484 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enabled | bool | 1 |
| p_cName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x4cb48c | PTRADD@0x4cb490, INT_EQUAL@0x4cb4b4, INT_ADD@0x4cb484 |
| lVar5 | (register, 0x40c0, 8) | 0x4cb48c | INT_ADD@0x4cb4a8, PTRADD@0x4cb4c0, PTRADD@0x4cb4d4, INT_ADD@0x4cb488 |
| uVar1 | (unique, 0x3b200, 2) | 0x4cb4d0 | STORE@0x4cb4d4 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 34

## Decompiler AST

Nodes: 121 | Edges: 120

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cb434 | — |
| block_1 | BlockNode | B1 | 0x4cb46c | — |
| block_2 | BlockNode | B2 | 0x4cb48c | — |
| block_3 | BlockNode | B3 | 0x4cb498 | — |
| block_4 | BlockNode | B4 | 0x4cb4c0 | — |
| block_5 | BlockNode | B5 | 0x4cb4d0 | — |
| block_6 | BlockNode | B6 | 0x4cb4d0 | — |
| block_7 | BlockNode | B7 | 0x4cb4b8 | — |
| block_8 | BlockNode | B8 | 0x4cb480 | — |
| block_9 | BlockNode | B9 | 0x4cb4e0 | — |
| stmt_0 | StmtNode | load | 0x4cb460 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cb460 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cb460 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cb468 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000b0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4cb468 | 4 |
| expr_9 | ExprNode | None (ram, 0x4cb4e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cb468 | 5 |
| expr_11 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cb46c | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cb470 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cb474 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4cb47c | 9 |
| expr_19 | ExprNode | None (ram, 0x4cb48c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cb484 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cb488 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4cb48c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cb48c | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cb48c | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cb48c | 15 |
| expr_31 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (unique, 0x10000058, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cb48c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cb490 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_36 | StmtNode | load | 0x4cb490 | 18 |
| expr_37 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cb494 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000b4, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4cb494 | 20 |
| expr_41 | ExprNode | None (ram, 0x4cb4b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cb494 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b4, 1) (unique, 0x4b700, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4cb498 | 22 |
| expr_45 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cb498 | 23 |
| expr_47 | ExprNode | (unique, 0x1000004f, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cb4a8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (register, 0x40c0, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cb4a8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_52 | StmtNode | assignment | 0x4cb4a8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000071, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4cb4a8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x10000079, 8), (unique, 0x10000069, 8), (cons... | — | — |
| stmt_56 | StmtNode | call | 0x4cb4ac | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (unique, 0x100000b5, 8), (register,... | — | — |
| stmt_58 | StmtNode | assignment | 0x4cb4ac | 29 |
| expr_59 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x5c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cb4ac | 30 |
| expr_61 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cb4b0 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4cb4b0 | 32 |
| expr_65 | ExprNode | None (ram, 0x4cb4c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cb4b4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000057, 1) (register, 0x40b8, 8), (register, 0x40b0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4cb4b8 | 34 |
| expr_69 | ExprNode | None (ram, 0x4cb480, 1), (unique, 0x10000057, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cb4b8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000058, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f8... | — | — |
| stmt_72 | StmtNode | load | 0x4cb4c0 | 36 |
| expr_73 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cb4c0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000089, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cb4c0 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x4cb4c0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bd, 8) (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cb4c8 | 40 |
| expr_81 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a900, 2), (const, 0xbfff, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cb4cc | 41 |
| expr_83 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a900, 2), (const, 0x4000, 2) | — | — |
| stmt_84 | StmtNode | branch | 0x4cb4d0 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (unique, 0x1000003d, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cb4d0 | 43 |
| expr_87 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100000ac, 2), (unique, 0x100000ae, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cb4d0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000003d, 1) (register, 0x4008, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cb4d0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ac, 2) (unique, 0x59b00, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cb4d0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ae, 2) (unique, 0x24900, 2) | — | — |
| stmt_94 | StmtNode | store | 0x4cb4d4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c5, 8), (unique, 0x3b200, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cb4d4 | 48 |
| expr_97 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xb7, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cb4d4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000099, 8) (register, 0x40d0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cb4d4 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000099, 8), (register, 0x40c0, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x4cb4d4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c5, 8) (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cb4e0 | 52 |
| expr_105 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (unique, 0x10000058, 8) | — | — |
| stmt_106 | StmtNode | return | 0x4cb4f4 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cb4f4 | 54 |
| expr_109 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cb460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4cb460 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x4cb460 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4cb468 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000b0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000b0, 4) | inferred |
| 4 | 0x4cb468 | if ((unique, 0x2400, 1)) goto (ram, 0x4cb4e0, 1) |  | (ram, 0x4cb4e0, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x4cb468 | (unique, 0x100000b0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000b0, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4cb46c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x4cb470 | (register, 0x40b8, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 8 | 0x4cb474 | (register, 0x40c0, 8) = copy((const, 0x30, 8)) | (register, 0x40c0, 8) | (const, 0x30, 8) | inferred |
| 9 | 0x4cb47c | branch((ram, 0x4cb48c, 1)) |  | (ram, 0x4cb48c, 1) | inferred |
| 10 | 0x4cb484 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 11 | 0x4cb488 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x40, 8) | exact |
| 12 | 0x4cb48c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x4cb48c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4cb48c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x4cb48c | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (unique, 0x10000058, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (unique, 0x10000058, 8) | inferred |
| 16 | 0x4cb48c | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4cb490 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 18 | 0x4cb490 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x4cb494 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000b4, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000b4, 1) | inferred |
| 20 | 0x4cb494 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb4b4, 1) |  | (ram, 0x4cb4b4, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x4cb494 | (unique, 0x100000b4, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000b4, 1) | (unique, 0x4b700, 1) | inferred |
| 22 | 0x4cb498 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 23 | 0x4cb498 | (unique, 0x1000004f, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4cb4a8 | (unique, 0x10000069, 8) = (register, 0x40c0, 8) + (const, 0x10, 8) | (unique, 0x10000069, 8) | (register, 0x40c0, 8), (const, 0x10, 8) | exact |
| 25 | 0x4cb4a8 | (unique, 0x10000071, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)) | (unique, 0x10000071, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x40... | inferred |
| 26 | 0x4cb4a8 | (unique, 0x10000079, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4cb4a8 | (register, 0x4000, 8) = ptradd((unique, 0x10000079, 8), (unique, 0x10000069, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x10000079, 8), (unique, 0x10000069, 8), (const, 0x1, 8) | inferred |
| 28 | 0x4cb4ac | (register, 0x4000, 4) = (ram, 0x325660, 8)((unique, 0x100000b5, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (unique, 0x100000b5, 8), (register, 0x4000, 8),... | inferred |
| 29 | 0x4cb4ac | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x5c, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x5c, 4) | inferred |
| 30 | 0x4cb4ac | (unique, 0x100000b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x4cb4b0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x4cb4b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4cb4c0, 1) |  | (ram, 0x4cb4c0, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x4cb4b4 | (unique, 0x10000057, 1) = int_equal((register, 0x40b8, 8), (register, 0x40b0, 8)) | (unique, 0x10000057, 1) | (register, 0x40b8, 8), (register, 0x40b0, 8) | inferred |
| 34 | 0x4cb4b8 | if ((unique, 0x10000057, 1)) goto (ram, 0x4cb480, 1) |  | (ram, 0x4cb480, 1), (unique, 0x10000057, 1) | inferred |
| 35 | 0x4cb4b8 | (unique, 0x10000058, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (unique, 0x10000058, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 36 | 0x4cb4c0 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 37 | 0x4cb4c0 | (unique, 0x10000089, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4cb4c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000089, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4cb4c0 | (unique, 0x100000bd, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000bd, 8) | (unique, 0xe300, 8) | inferred |
| 40 | 0x4cb4c8 | (unique, 0x24900, 2) = int_and((unique, 0x4a900, 2), (const, 0xbfff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a900, 2), (const, 0xbfff, 2) | inferred |
| 41 | 0x4cb4cc | (unique, 0x59b00, 2) = int_or((unique, 0x4a900, 2), (const, 0x4000, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a900, 2), (const, 0x4000, 2) | inferred |
| 42 | 0x4cb4d0 | if ((unique, 0x1000003d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000003d, 1) | inferred |
| 43 | 0x4cb4d0 | (unique, 0x3b200, 2) = phi((unique, 0x100000ac, 2), (unique, 0x100000ae, 2)) | (unique, 0x3b200, 2) | (unique, 0x100000ac, 2), (unique, 0x100000ae, 2) | inferred |
| 44 | 0x4cb4d0 | (unique, 0x1000003d, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x1000003d, 1) | (register, 0x4008, 1) | inferred |
| 45 | 0x4cb4d0 | (unique, 0x100000ac, 2) = copy((unique, 0x59b00, 2)) | (unique, 0x100000ac, 2) | (unique, 0x59b00, 2) | inferred |
| 46 | 0x4cb4d0 | (unique, 0x100000ae, 2) = copy((unique, 0x24900, 2)) | (unique, 0x100000ae, 2) | (unique, 0x24900, 2) | inferred |
| 47 | 0x4cb4d4 | *((unique, 0x100000c5, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c5, 8), (unique, 0x3b200, 2) | exact |
| 48 | 0x4cb4d4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xb7, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xb7, 4) | inferred |
| 49 | 0x4cb4d4 | (unique, 0x10000099, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4cb4d4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000099, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000099, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 51 | 0x4cb4d4 | (unique, 0x100000c5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000c5, 8) | (unique, 0xe300, 8) | inferred |
| 52 | 0x4cb4e0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (unique, 0x10000058, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (unique, 0x10000058, 8) | inferred |
| 53 | 0x4cb4f4 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x4cb4f4 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb434\n0x4cb468"]
    BB1["Block 1\n0x4cb46c\n0x4cb47c"]
    BB2["Block 2\n0x4cb48c\n0x4cb494"]
    BB3["Block 3\n0x4cb498\n0x4cb4b0"]
    BB4["Block 4\n0x4cb4c0\n0x4cb4d0"]
    BB5["Block 5\n0x4cb4d0\n0x4cb4d0"]
    BB6["Block 6\n0x4cb4d0\n0x4cb4dc"]
    BB7["Block 7\n0x4cb4b8\n0x4cb4b8"]
    BB8["Block 8\n0x4cb480\n0x4cb488"]
    BB9["Block 9\n0x4cb4e0\n0x4cb4f4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb434 | 0x4cb468 | 0 | 2 |
| 1 | 0x4cb46c | 0x4cb47c | 1 | 1 |
| 2 | 0x4cb48c | 0x4cb494 | 2 | 2 |
| 3 | 0x4cb498 | 0x4cb4b0 | 1 | 2 |
| 4 | 0x4cb4c0 | 0x4cb4d0 | 1 | 2 |
| 5 | 0x4cb4d0 | 0x4cb4d0 | 1 | 1 |
| 6 | 0x4cb4d0 | 0x4cb4dc | 2 | 1 |
| 7 | 0x4cb4b8 | 0x4cb4b8 | 3 | 2 |
| 8 | 0x4cb480 | 0x4cb488 | 1 | 1 |
| 9 | 0x4cb4e0 | 0x4cb4f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb434\n0x4cb46b"]
    BB1["Block 1\n0x4cb46c\n0x4cb47f"]
    BB2["Block 2\n0x4cb480\n0x4cb48b"]
    BB3["Block 3\n0x4cb48c\n0x4cb497"]
    BB4["Block 4\n0x4cb498\n0x4cb4b3"]
    BB5["Block 5\n0x4cb4b4\n0x4cb4bb"]
    BB6["Block 6\n0x4cb4bc\n0x4cb4bf"]
    BB7["Block 7\n0x4cb4c0\n0x4cb4df"]
    BB8["Block 8\n0x4cb4e0\n0x4cb4f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cb434 | 0x4cb46b | 14 |
| 1 | 0x4cb46c | 0x4cb47f | 5 |
| 2 | 0x4cb480 | 0x4cb48b | 3 |
| 3 | 0x4cb48c | 0x4cb497 | 3 |
| 4 | 0x4cb498 | 0x4cb4b3 | 7 |
| 5 | 0x4cb4b4 | 0x4cb4bb | 2 |
| 6 | 0x4cb4bc | 0x4cb4bf | 1 |
| 7 | 0x4cb4c0 | 0x4cb4df | 8 |
| 8 | 0x4cb4e0 | 0x4cb4f7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | enabled | bool |
| parameter | p_cName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325660, 8) |
| global_write | addr: (unique, 0x100000c5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEnabledByName["SetEnabledByName"]
    SetEnabledByName_caller["SetEnabledByName"]
    SetEnabledByName_caller --> SetEnabledByName
    strncasecmp_callee["strncasecmp"]
    SetEnabledByName -->|"call"| strncasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEnabledByName` | `CEntryExitManager` | `0x32ce10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4cb4ac` | No | Yes | strncasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9477b8` | — | — | DATA | No | Yes |
| `0x32ce1c` | CEntryExitManager::SetEnabledByName | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871be0` | — | — | INDIRECTION | No | Yes |
| `0x8b4e00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CEntryExitManager::SetEnabledByName | CEntryExitManager | WRITE | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

