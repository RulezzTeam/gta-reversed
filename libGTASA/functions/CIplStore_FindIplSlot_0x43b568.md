# Function: `FindIplSlot`

> **Qualified Name:** `CIplStore::FindIplSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43b568` |
| **Signature** | `int32 FindIplSlot(char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CIplStore` |
| **Class** | `CIplStore` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x43b568` .. `0x43b5f3` |

## Function Metadata

**Comment:**

IplStore.cpp:231
DWARF DIE: 272cf6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43b568
 * Qualified namespace: CIplStore
 * Class / struct (namespace): CIplStore
 * Signature: int32 FindIplSlot(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: CPool<IplDef,_IplDef> * | CPool<IplDef,_IplDef>
 * TYPE: char * | char
 */

/* IplStore.cpp:231
   DWARF DIE: 272cf6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CIplStore::FindIplSlot(char *pName)

{
  uint8 *__s2;
  int iVar1;
  CPool<IplDef,_IplDef> *pCVar2;
  int iVar3;
  long lVar4;
  uint8 *puVar5;
  long lVar6;
  
                    /* Unresolved local var: IplDef * pIplDef@[???] */
  pCVar2 = ms_pPool;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  iVar1 = ms_pPool->m_nSize;
  if (0 < iVar1) {
    puVar5 = ms_pPool->m_aFlags;
    lVar4 = 0;
    lVar6 = 0x10;
    do {
                    /* Begin: inline anon_struct_52_13_c852c97c * GetSlot(CPool<IplDef,_IplDef> *
                       this, int32 index) */
      if (((-1 < (char)puVar5[lVar4]) && (__s2 = *pCVar2->m_aStorage + lVar6, __s2 != &DAT_00000010)
          ) && (iVar3 = strcasecmp(pName,(char *)__s2), iVar3 == 0)) goto LAB_0043b5dc;
      lVar4 = lVar4 + 1;
      lVar6 = lVar6 + 0x34;
    } while (lVar4 < iVar1);
  }
  lVar4 = 0xffffffff;
LAB_0043b5dc:
  return (int32)lVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43b568` | **COPY** | `(unique, 0x1000005c, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |
| 1 | `0x43b58c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x43b58c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x43b58c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9be3a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x43b594` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x4cd00, 4)` | Signed integer less-than (<) |
| 5 | `0x43b594` | **CBRANCH** | `` | `(ram, 0x43b5d8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x43b598` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x43b598` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x9be3a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x43b59c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x43b5a0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 10 | `0x43b5a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40b8, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x43b5a4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x43b5a4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x43b5a4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x43b5a4` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x43b5a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000064, 1)` | Signed integer less-than (<) |
| 16 | `0x43b5a8` | **CBRANCH** | `` | `(ram, 0x43b5c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x43b5a8` | **CAST** | `(unique, 0x10000064, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 18 | `0x43b5ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 19 | `0x43b5ac` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x43b5b0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x43b5b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000004c, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x43b5b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24100, 8), (unique, 0x1000002c, 8)` | Integer inequality comparison (!=) |
| 23 | `0x43b5b4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x43b5b8` | **CBRANCH** | `` | `(ram, 0x43b5c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x43b5c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000065, 8)` | Direct function call |
| 26 | `0x43b5c0` | **INDIRECT** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x43b5c0` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 28 | `0x43b5c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x43b5c4` | **CBRANCH** | `` | `(ram, 0x43b5dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x43b5c8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x43b5c8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x43b5d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x34, 8)` | Integer addition |
| 33 | `0x43b5d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 34 | `0x43b5d4` | **CBRANCH** | `` | `(ram, 0x43b5a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x43b5d8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 36 | `0x43b5d8` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x43b5dc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000001d, 4)` | Direct copy/assignment of a value |
| 38 | `0x43b5dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x43b5dc` | **MULTIEQUAL** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x43b5f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x43b5f0` | **SUBPIECE** | `(unique, 0x1000001d, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x43b5f0` | **COPY** | `(ram, 0x9be3a8, 8)` | `(ram, 0x9be3a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 95 | 279 | 184 |
| lVar4 | (register, 0x4098, 8) | ? | — | 280 | 298 | 18 |
| lVar4 | (register, 0x4098, 8) | ? | — | 59 | 280 | 221 |
| lVar4 | (register, 0x4098, 8) | ? | — | 54 | 279 | 225 |
| lVar4 | (register, 0x4098, 8) | ? | — | 117 | 280 | 163 |
| puVar5 | (register, 0x40b8, 8) | ? | — | 53 | 59 | 6 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 111 | 287 | 176 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 111 | 357 | 246 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 55 | 287 | 232 |
| __s2 | (unique, 0x24100, 8) | ? | — | 81 | 360 | 279 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 38 | 50 | 12 |
| pCVar2 | (unique, 0x1000005c, 8) | ? | — | 355 | 358 | 3 |
| iVar3 | (register, 0x4000, 4) | ? | — | 89 | 90 | 1 |
| pName | (register, 0x4000, 8) | ? | — | 89 | 89 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4098, 8) | 0x43b5dc | SUBPIECE@0x43b5f0 |
| lVar4 | (register, 0x4098, 8) | 0x43b5a4 | PTRADD@0x43b5a4, INT_ADD@0x43b5c8, MULTIEQUAL@0x43b5dc |
| lVar6 | (register, 0x40c0, 8) | 0x43b5a4 | PTRADD@0x43b5b0, INT_ADD@0x43b5d0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 33

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43b568 | — |
| block_1 | BlockNode | B1 | 0x43b598 | — |
| block_2 | BlockNode | B2 | 0x43b5a4 | — |
| block_3 | BlockNode | B3 | 0x43b5ac | — |
| block_4 | BlockNode | B4 | 0x43b5bc | — |
| block_5 | BlockNode | B5 | 0x43b5c8 | — |
| block_6 | BlockNode | B6 | 0x43b5d8 | — |
| block_7 | BlockNode | B7 | 0x43b5dc | — |
| stmt_0 | StmtNode | assignment | 0x43b568 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005c, 8) (ram, 0x9be3a8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x43b58c | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x43b58c | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x43b58c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0x9be3a8, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x43b594 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x43b594 | 5 |
| expr_11 | ExprNode | None (ram, 0x43b5d8, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x43b598 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x43b598 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (ram, 0x9be3a8, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x43b59c | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x43b5a0 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x43b5a4 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x40b8, 8), (register, 0x4098, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | load | 0x43b5a4 | 11 |
| expr_23 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x43b5a4 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x43b5a4 | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x43b5a4 | 14 |
| expr_29 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x43b5a8 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000064, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x43b5a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x43b5c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x43b5a8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000064, 1) (unique, 0x4b700, 1) | — | — |
| stmt_36 | StmtNode | load | 0x43b5ac | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x43b5ac | 19 |
| expr_39 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x43b5b0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43b5b0 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000004c, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_44 | StmtNode | assignment | 0x43b5b4 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x24100, 8), (unique, 0x1000002c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x43b5b4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x43b5b8 | 24 |
| expr_49 | ExprNode | None (ram, 0x43b5c8, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x43b5c0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x43b5c0 | 26 |
| expr_53 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (const, 0x59, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43b5c0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000065, 8) (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x43b5c4 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x43b5c4 | 29 |
| expr_59 | ExprNode | None (ram, 0x43b5dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x43b5c8 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x43b5c8 | 31 |
| expr_63 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x43b5d0 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x43b5d4 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x43b5d4 | 34 |
| expr_69 | ExprNode | None (ram, 0x43b5a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x43b5d8 | 35 |
| expr_71 | ExprNode | (register, 0x4098, 8) (const, 0xffffffff, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x43b5d8 | 36 |
| expr_73 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43b5dc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (unique, 0x1000001d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x43b5dc | 38 |
| expr_77 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x43b5dc | 39 |
| expr_79 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | — | — |
| stmt_80 | StmtNode | return | 0x43b5f0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43b5f0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000001d, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x43b5f0 | 42 |
| expr_85 | ExprNode | (ram, 0x9be3a8, 8) (ram, 0x9be3a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43b568 | (unique, 0x1000005c, 8) = copy((ram, 0x9be3a8, 8)) | (unique, 0x1000005c, 8) | (ram, 0x9be3a8, 8) | inferred |
| 1 | 0x43b58c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x43b58c | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x43b58c | (unique, 0xc000, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0x9be3a8, 8), (const, 0x10, 8) | inferred |
| 4 | 0x43b594 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x4cd00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x4cd00, 4) | inferred |
| 5 | 0x43b594 | if ((unique, 0x2400, 1)) goto (ram, 0x43b5d8, 1) |  | (ram, 0x43b5d8, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x43b598 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x43b598 | (unique, 0xc200, 8) = ptrsub((ram, 0x9be3a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x9be3a8, 8), (const, 0x8, 8) | inferred |
| 8 | 0x43b59c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x43b5a0 | (register, 0x40c0, 8) = copy((const, 0x10, 8)) | (register, 0x40c0, 8) | (const, 0x10, 8) | inferred |
| 10 | 0x43b5a4 | (unique, 0xe300, 8) = ptradd((register, 0x40b8, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x40b8, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 11 | 0x43b5a4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x43b5a4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x43b5a4 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x43b5a4 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 15 | 0x43b5a8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000064, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000064, 1) | inferred |
| 16 | 0x43b5a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x43b5c8, 1) |  | (ram, 0x43b5c8, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x43b5a8 | (unique, 0x10000064, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000064, 1) | (unique, 0x4b700, 1) | inferred |
| 18 | 0x43b5ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 19 | 0x43b5ac | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x43b5b0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x43b5b0 | (unique, 0x24100, 8) = ptradd((unique, 0x1000004c, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000004c, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 22 | 0x43b5b4 | (register, 0x108, 1) = int_notequal((unique, 0x24100, 8), (unique, 0x1000002c, 8)) | (register, 0x108, 1) | (unique, 0x24100, 8), (unique, 0x1000002c, 8) | inferred |
| 23 | 0x43b5b4 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x10, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x10, 8) | inferred |
| 24 | 0x43b5b8 | if ((register, 0x108, 1)) goto (ram, 0x43b5c8, 1) |  | (ram, 0x43b5c8, 1), (register, 0x108, 1) | inferred |
| 25 | 0x43b5c0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000065, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000065, 8) | inferred |
| 26 | 0x43b5c0 | (ram, 0x9be3a8, 8) = indirect((ram, 0x9be3a8, 8), (const, 0x59, 4)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (const, 0x59, 4) | inferred |
| 27 | 0x43b5c0 | (unique, 0x10000065, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000065, 8) | (unique, 0x24100, 8) | inferred |
| 28 | 0x43b5c4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x43b5c4 | if ((unique, 0x31500, 1)) goto (ram, 0x43b5dc, 1) |  | (ram, 0x43b5dc, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x43b5c8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 31 | 0x43b5c8 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 32 | 0x43b5d0 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x34, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x34, 8) | exact |
| 33 | 0x43b5d4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 34 | 0x43b5d4 | if ((unique, 0x2400, 1)) goto (ram, 0x43b5a4, 1) |  | (ram, 0x43b5a4, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x43b5d8 | (register, 0x4098, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4098, 8) | (const, 0xffffffff, 8) | inferred |
| 36 | 0x43b5d8 | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 37 | 0x43b5dc | (register, 0x4000, 4) = copy((unique, 0x1000001d, 4)) | (register, 0x4000, 4) | (unique, 0x1000001d, 4) | inferred |
| 38 | 0x43b5dc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 39 | 0x43b5dc | (ram, 0x9be3a8, 8) = phi((ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8), (ram, 0x9be3a8, 8) | inferred |
| 40 | 0x43b5f0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x43b5f0 | (unique, 0x1000001d, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x1000001d, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 42 | 0x43b5f0 | (ram, 0x9be3a8, 8) = copy((ram, 0x9be3a8, 8)) | (ram, 0x9be3a8, 8) | (ram, 0x9be3a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x43b568\n0x43b594"]
    BB1["Block 1\n0x43b598\n0x43b5a0"]
    BB2["Block 2\n0x43b5a4\n0x43b5a8"]
    BB3["Block 3\n0x43b5ac\n0x43b5b8"]
    BB4["Block 4\n0x43b5bc\n0x43b5c4"]
    BB5["Block 5\n0x43b5c8\n0x43b5d4"]
    BB6["Block 6\n0x43b5d8\n0x43b5d8"]
    BB7["Block 7\n0x43b5dc\n0x43b5f0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43b568 | 0x43b594 | 0 | 2 |
| 1 | 0x43b598 | 0x43b5a0 | 1 | 1 |
| 2 | 0x43b5a4 | 0x43b5a8 | 2 | 2 |
| 3 | 0x43b5ac | 0x43b5b8 | 1 | 2 |
| 4 | 0x43b5bc | 0x43b5c4 | 1 | 2 |
| 5 | 0x43b5c8 | 0x43b5d4 | 3 | 2 |
| 6 | 0x43b5d8 | 0x43b5d8 | 2 | 1 |
| 7 | 0x43b5dc | 0x43b5f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x43b568\n0x43b597"]
    BB1["Block 1\n0x43b598\n0x43b5a3"]
    BB2["Block 2\n0x43b5a4\n0x43b5ab"]
    BB3["Block 3\n0x43b5ac\n0x43b5bb"]
    BB4["Block 4\n0x43b5bc\n0x43b5c7"]
    BB5["Block 5\n0x43b5c8\n0x43b5d7"]
    BB6["Block 6\n0x43b5d8\n0x43b5db"]
    BB7["Block 7\n0x43b5dc\n0x43b5f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43b568 | 0x43b597 | 12 |
| 1 | 0x43b598 | 0x43b5a3 | 3 |
| 2 | 0x43b5a4 | 0x43b5ab | 2 |
| 3 | 0x43b5ac | 0x43b5bb | 4 |
| 4 | 0x43b5bc | 0x43b5c7 | 3 |
| 5 | 0x43b5c8 | 0x43b5d7 | 4 |
| 6 | 0x43b5d8 | 0x43b5db | 1 |
| 7 | 0x43b5dc | 0x43b5f3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindIplSlot["FindIplSlot"]
    FindIplSlot_caller["FindIplSlot"]
    FindIplSlot_caller --> FindIplSlot
    strcasecmp_callee["strcasecmp"]
    FindIplSlot -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindIplSlot` | `CIplStore` | `0x32f500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x43b5c0` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b30` | — | — | DATA | No | Yes |
| `0x32f50c` | CIplStore::FindIplSlot | CIplStore | COMPUTED_CALL | Yes | Yes |
| `0x86e158` | — | — | INDIRECTION | No | Yes |
| `0x8a5710` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CIplStore::FindIplSlot | CIplStore | WRITE | Yes | Yes |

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

