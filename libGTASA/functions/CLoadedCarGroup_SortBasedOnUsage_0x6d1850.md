# Function: `SortBasedOnUsage`

> **Qualified Name:** `CLoadedCarGroup::SortBasedOnUsage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1850` |
| **Signature** | `void SortBasedOnUsage(CLoadedCarGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x6d1850` .. `0x6d18ef` |

## Function Metadata

**Comment:**

Population.cpp:5194
DWARF DIE: e4813c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SortBasedOnUsage(CLoadedCarGroup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d1850
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: void SortBasedOnUsage(CLoadedCarGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CountMembers @ 0x6d16dc | CLoadedCarGroup
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 * TYPE: short | short
 * TYPE: bool | bool
 */

/* Population.cpp:5194
   DWARF DIE: e4813c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SortBasedOnUsage(CLoadedCarGroup * this) */

void __thiscall CLoadedCarGroup::SortBasedOnUsage(CLoadedCarGroup *this)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  Int32 IVar5;
  long lVar6;
  long lVar7;
  
                    /* Unresolved local var: Int32 Num@[???]
                       Unresolved local var: bool bChangeMade@[???] */
  IVar5 = CountMembers(this);
  lVar6 = 0;
  bVar3 = false;
LAB_006d18ac:
  do {
    lVar6 = (long)(int)lVar6;
    do {
      lVar7 = lVar6;
      if (IVar5 + -1 <= lVar7) {
        lVar6 = 0;
        bVar4 = !bVar3;
        bVar3 = false;
        if (bVar4) {
          return;
        }
        goto LAB_006d18ac;
      }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      sVar1 = this->aMembers[lVar7];
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      sVar2 = (this->aMembers + lVar7)[1];
      lVar6 = lVar7 + 1;
    } while (*(char *)&CModelInfo::ms_modelInfoPtrs[sVar2][1].m_lodDistance <=
             *(char *)&CModelInfo::ms_modelInfoPtrs[sVar1][1].m_lodDistance);
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 Temp@[???] */
    (this->aMembers + lVar7 + 1)[-1] = sVar2;
    this->aMembers[lVar7 + 1] = sVar1;
    bVar3 = true;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1860` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6d16dc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x6d186c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2 | `0x6d1870` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x6d1874` | **COPY** | `(unique, 0x10000013, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x6d1878` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x6d187c` | **BRANCH** | `` | `(ram, 0x6d18ac, 1)` | Unconditional jump to target address |
| 6 | `0x6d187c` | **COPY** | `(unique, 0x100000c9, 1)` | `(unique, 0x10000013, 1)` | Direct copy/assignment of a value |
| 7 | `0x6d1884` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6d1888` | **COPY** | `(unique, 0x10000011, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x6d188c` | **CBRANCH** | `` | `(ram, 0x6d18ac, 1), (unique, 0x10000020, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6d188c` | **BOOL_NEGATE** | `(unique, 0x10000020, 1)` | `(unique, 0x1000000f, 1)` | Boolean NOT (logical negation) |
| 11 | `0x6d188c` | **COPY** | `(unique, 0x100000cb, 1)` | `(unique, 0x10000011, 1)` | Direct copy/assignment of a value |
| 12 | `0x6d189c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d189c` | **INT_ADD** | `(unique, 0x10000079, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 14 | `0x6d189c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000039, 8), (unique, 0x10000079, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6d18a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4c100, 2)` | Store value to memory address |
| 16 | `0x6d18a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6d18a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4c100, 2)` | Store value to memory address |
| 18 | `0x6d18a8` | **COPY** | `(unique, 0x10000012, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x6d18ac` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x6d18ac` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x6d18ac` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6d18ac` | **MULTIEQUAL** | `(unique, 0x1000000f, 1)` | `(unique, 0x100000c9, 1), (unique, 0x100000ca, 1), (unique, 0x100000cb...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6d18ac` | **COPY** | `(unique, 0x100000b1, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 24 | `0x6d18b0` | **MULTIEQUAL** | `(unique, 0x100000c1, 8)` | `(unique, 0x100000b1, 8), (unique, 0x100000b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6d18b0` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x100000c1, 8)` | Direct copy/assignment of a value |
| 26 | `0x6d18b4` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer less-than-or-equal (<=) |
| 27 | `0x6d18b4` | **CBRANCH** | `` | `(ram, 0x6d1880, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6d18b8` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d18b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6d18bc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 31 | `0x6d18bc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x6d18c0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x6d18c0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x6d18c0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6d18c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x6d18c8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x6d18c8` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d18c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000021, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6d18cc` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x6d18cc` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d18cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000029, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d18d0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8)` | Load value from memory address |
| 43 | `0x6d18d0` | **PTRADD** | `(unique, 0x10000091, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6d18d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000091, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d18d0` | **CAST** | `(unique, 0x100000cc, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 46 | `0x6d18d4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 47 | `0x6d18d4` | **PTRADD** | `(unique, 0x100000a1, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6d18d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d18d4` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 50 | `0x6d18dc` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | Signed integer less-than-or-equal (<=) |
| 51 | `0x6d18dc` | **CBRANCH** | `` | `(ram, 0x6d18b0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6d18dc` | **COPY** | `(unique, 0x100000b9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x6d18e0` | **COPY** | `(unique, 0x100000ca, 1)` | `(unique, 0x10000012, 1)` | Direct copy/assignment of a value |
| 54 | `0x6d18ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar5 | (register, 0x4000, 4) | ? | — | 18 | 22 | 4 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 58 | 278 | 220 |
| lVar6 | (unique, 0x100000b1, 8) | ? | — | 205 | 277 | 72 |
| lVar6 | (unique, 0x100000b9, 8) | ? | — | 205 | 278 | 73 |
| lVar6 | (unique, 0x100000c1, 8) | ? | — | 205 | 279 | 74 |
| lVar6 | (register, 0x4048, 8) | ? | — | 203 | 206 | 3 |
| lVar6 | (register, 0x4048, 8) | ? | — | 24 | 206 | 182 |
| lVar6 | (register, 0x4048, 8) | ? | — | 111 | 206 | 95 |
| lVar7 | (register, 0x4048, 8) | ? | — | 39 | 279 | 240 |
| this | (register, 0x4000, 8) | ? | — | 18 | 265 | 247 |
| sVar1 | (unique, 0x4c100, 2) | ? | — | 50 | 107 | 57 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 53 | 104 | 51 |
| bVar3 | (unique, 0x1000000f, 1) | ? | — | 244 | 258 | 14 |
| bVar3 | (unique, 0x100000c9, 1) | ? | — | 244 | 280 | 36 |
| bVar3 | (unique, 0x100000ca, 1) | ? | — | 244 | 281 | 37 |
| bVar3 | (unique, 0x100000cb, 1) | ? | — | 244 | 282 | 38 |
| bVar4 | (unique, 0x10000020, 1) | ? | — | 115 | 258 | 143 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadedCarGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (unique, 0x100000c1, 8) | 0x6d18b0 | COPY@0x6d18b0 |
| lVar6 | (register, 0x4048, 8) | 0x6d18ac | SUBPIECE@0x6d18ac |
| bVar3 | (unique, 0x1000000f, 1) | 0x6d18ac | BOOL_NEGATE@0x6d188c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 41

## Decompiler AST

Nodes: 118 | Edges: 117

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d1850 | — |
| block_1 | BlockNode | B1 | 0x6d18ac | — |
| block_2 | BlockNode | B2 | 0x6d18b0 | — |
| block_3 | BlockNode | B3 | 0x6d1880 | — |
| block_4 | BlockNode | B4 | 0x6d1890 | — |
| block_5 | BlockNode | B5 | 0x6d18b8 | — |
| block_6 | BlockNode | B6 | 0x6d1894 | — |
| stmt_0 | StmtNode | call | 0x6d1860 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6d16dc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d186c | 1 |
| expr_3 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d1870 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d1874 | 3 |
| expr_7 | ExprNode | (unique, 0x10000013, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d1878 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6d187c | 5 |
| expr_11 | ExprNode | None (ram, 0x6d18ac, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d187c | 6 |
| expr_13 | ExprNode | (unique, 0x100000c9, 1) (unique, 0x10000013, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d1884 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d1888 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x6d188c | 9 |
| expr_19 | ExprNode | None (ram, 0x6d18ac, 1), (unique, 0x10000020, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d188c | 10 |
| expr_21 | ExprNode | (unique, 0x10000020, 1) (unique, 0x1000000f, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d188c | 11 |
| expr_23 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x10000011, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d189c | 12 |
| expr_25 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d189c | 13 |
| expr_27 | ExprNode | (unique, 0x10000079, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d189c | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000039, 8), (unique, 0x10000079, 8), (const... | — | — |
| stmt_30 | StmtNode | store | 0x6d18a0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4c100, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d18a0 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (co... | — | — |
| stmt_34 | StmtNode | store | 0x6d18a4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4c100, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d18a8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d18ac | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d18ac | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d18ac | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_44 | StmtNode | assignment | 0x6d18ac | 22 |
| expr_45 | ExprNode | (unique, 0x1000000f, 1) (unique, 0x100000c9, 1), (unique, 0x100000ca, 1), (un... | — | — |
| stmt_46 | StmtNode | assignment | 0x6d18ac | 23 |
| expr_47 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d18b0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x100000b1, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d18b0 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d18b4 | 26 |
| expr_53 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x6d18b4 | 27 |
| expr_55 | ExprNode | None (ram, 0x6d1880, 1), (unique, 0x2200, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d18b8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d18b8 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000051, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_60 | StmtNode | load | 0x6d18bc | 30 |
| expr_61 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d18bc | 31 |
| expr_63 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_64 | StmtNode | load | 0x6d18c0 | 32 |
| expr_65 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d18c0 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (unique, 0x4c100, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d18c0 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d18c4 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | load | 0x6d18c8 | 36 |
| expr_73 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d18c8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d18c8 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000021, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | load | 0x6d18cc | 39 |
| expr_79 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d18cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d18cc | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000029, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | load | 0x6d18d0 | 42 |
| expr_85 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x100000cc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d18d0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000091, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d18d0 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000091, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d18d0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6d18d4 | 46 |
| expr_93 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d18d4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d18d4 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a1, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d18d4 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d18dc | 50 |
| expr_101 | ExprNode | (unique, 0x2200, 1) (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x6d18dc | 51 |
| expr_103 | ExprNode | None (ram, 0x6d18b0, 1), (unique, 0x2200, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d18dc | 52 |
| expr_105 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d18e0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x10000012, 1) | — | — |
| stmt_108 | StmtNode | return | 0x6d18ec | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d1860 | (register, 0x4000, 4) = (ram, 0x6d16dc, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6d16dc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x6d186c | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | exact |
| 2 | 0x6d1870 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x6d1874 | (unique, 0x10000013, 1) = copy((const, 0x0, 1)) | (unique, 0x10000013, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x6d1878 | (register, 0x4040, 8) = int_sext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x6d187c | branch((ram, 0x6d18ac, 1)) |  | (ram, 0x6d18ac, 1) | inferred |
| 6 | 0x6d187c | (unique, 0x100000c9, 1) = copy((unique, 0x10000013, 1)) | (unique, 0x100000c9, 1) | (unique, 0x10000013, 1) | inferred |
| 7 | 0x6d1884 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6d1888 | (unique, 0x10000011, 1) = copy((const, 0x0, 1)) | (unique, 0x10000011, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x6d188c | if ((unique, 0x10000020, 1)) goto (ram, 0x6d18ac, 1) |  | (ram, 0x6d18ac, 1), (unique, 0x10000020, 1) | inferred |
| 10 | 0x6d188c | (unique, 0x10000020, 1) = bool_negate((unique, 0x1000000f, 1)) | (unique, 0x10000020, 1) | (unique, 0x1000000f, 1) | inferred |
| 11 | 0x6d188c | (unique, 0x100000cb, 1) = copy((unique, 0x10000011, 1)) | (unique, 0x100000cb, 1) | (unique, 0x10000011, 1) | inferred |
| 12 | 0x6d189c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d189c | (unique, 0x10000079, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000079, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 14 | 0x6d189c | (unique, 0x24100, 8) = ptradd((unique, 0x10000039, 8), (unique, 0x10000079, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000039, 8), (unique, 0x10000079, 8), (const, 0x2, 8) | inferred |
| 15 | 0x6d18a0 | *((unique, 0xcb00, 8)) = (unique, 0x4c100, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4c100, 2) | exact |
| 16 | 0x6d18a0 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 17 | 0x6d18a4 | *((unique, 0x24100, 8)) = (unique, 0x4c100, 2) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x4c100, 2) | exact |
| 18 | 0x6d18a8 | (unique, 0x10000012, 1) = copy((const, 0x1, 1)) | (unique, 0x10000012, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x6d18ac | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 20 | 0x6d18ac | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 21 | 0x6d18ac | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 22 | 0x6d18ac | (unique, 0x1000000f, 1) = phi((unique, 0x100000c9, 1), (unique, 0x100000ca, 1), (unique, 0x100000cb, 1)) | (unique, 0x1000000f, 1) | (unique, 0x100000c9, 1), (unique, 0x100000ca, 1), (unique, 0x100000... | inferred |
| 23 | 0x6d18ac | (unique, 0x100000b1, 8) = copy((register, 0x4048, 8)) | (unique, 0x100000b1, 8) | (register, 0x4048, 8) | inferred |
| 24 | 0x6d18b0 | (unique, 0x100000c1, 8) = phi((unique, 0x100000b1, 8), (unique, 0x100000b9, 8)) | (unique, 0x100000c1, 8) | (unique, 0x100000b1, 8), (unique, 0x100000b9, 8) | inferred |
| 25 | 0x6d18b0 | (register, 0x4048, 8) = copy((unique, 0x100000c1, 8)) | (register, 0x4048, 8) | (unique, 0x100000c1, 8) | inferred |
| 26 | 0x6d18b4 | (unique, 0x2200, 1) = int_slessequal((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2200, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 27 | 0x6d18b4 | if ((unique, 0x2200, 1)) goto (ram, 0x6d1880, 1) |  | (ram, 0x6d1880, 1), (unique, 0x2200, 1) | inferred |
| 28 | 0x6d18b8 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d18b8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000051, 8), (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 30 | 0x6d18bc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 31 | 0x6d18bc | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 32 | 0x6d18c0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x6d18c0 | (register, 0x4068, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4068, 8) | (unique, 0x4c100, 2) | inferred |
| 34 | 0x6d18c0 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 35 | 0x6d18c4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 36 | 0x6d18c8 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x6d18c8 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 38 | 0x6d18c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000021, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000021, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6d18cc | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x6d18cc | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 41 | 0x6d18cc | (unique, 0xe300, 8) = ptradd((unique, 0x10000029, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000029, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6d18d0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x100000cc, 8) | exact |
| 43 | 0x6d18d0 | (unique, 0x10000091, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000091, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 44 | 0x6d18d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000091, 8), (const, 0x38, 8) | inferred |
| 45 | 0x6d18d0 | (unique, 0x100000cc, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000cc, 8) | (unique, 0xbc00, 8) | inferred |
| 46 | 0x6d18d4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 47 | 0x6d18d4 | (unique, 0x100000a1, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100000a1, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 48 | 0x6d18d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a1, 8), (const, 0x38, 8) | inferred |
| 49 | 0x6d18d4 | (unique, 0x100000d4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000d4, 8) | (unique, 0xbc00, 8) | inferred |
| 50 | 0x6d18dc | (unique, 0x2200, 1) = int_slessequal((unique, 0x4ab00, 1), (unique, 0x4ab00, 1)) | (unique, 0x2200, 1) | (unique, 0x4ab00, 1), (unique, 0x4ab00, 1) | inferred |
| 51 | 0x6d18dc | if ((unique, 0x2200, 1)) goto (ram, 0x6d18b0, 1) |  | (ram, 0x6d18b0, 1), (unique, 0x2200, 1) | inferred |
| 52 | 0x6d18dc | (unique, 0x100000b9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000b9, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x6d18e0 | (unique, 0x100000ca, 1) = copy((unique, 0x10000012, 1)) | (unique, 0x100000ca, 1) | (unique, 0x10000012, 1) | inferred |
| 54 | 0x6d18ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1850\n0x6d187c"]
    BB1["Block 1\n0x6d18ac\n0x6d18ac"]
    BB2["Block 2\n0x6d18b0\n0x6d18b4"]
    BB3["Block 3\n0x6d1880\n0x6d188c"]
    BB4["Block 4\n0x6d1890\n0x6d18ec"]
    BB5["Block 5\n0x6d18b8\n0x6d18dc"]
    BB6["Block 6\n0x6d1894\n0x6d18e0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1850 | 0x6d187c | 0 | 1 |
| 1 | 0x6d18ac | 0x6d18ac | 3 | 1 |
| 2 | 0x6d18b0 | 0x6d18b4 | 2 | 2 |
| 3 | 0x6d1880 | 0x6d188c | 1 | 2 |
| 4 | 0x6d1890 | 0x6d18ec | 1 | 0 |
| 5 | 0x6d18b8 | 0x6d18dc | 1 | 2 |
| 6 | 0x6d1894 | 0x6d18e0 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d1850\n0x6d187f"]
    BB1["Block 1\n0x6d1880\n0x6d188f"]
    BB2["Block 2\n0x6d1890\n0x6d1893"]
    BB3["Block 3\n0x6d1894\n0x6d18ab"]
    BB4["Block 4\n0x6d18ac\n0x6d18af"]
    BB5["Block 5\n0x6d18b0\n0x6d18b7"]
    BB6["Block 6\n0x6d18b8\n0x6d18df"]
    BB7["Block 7\n0x6d18e0\n0x6d18e3"]
    BB8["Block 8\n0x6d18e4\n0x6d18ef"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB4
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d1850 | 0x6d187f | 12 |
| 1 | 0x6d1880 | 0x6d188f | 4 |
| 2 | 0x6d1890 | 0x6d1893 | 1 |
| 3 | 0x6d1894 | 0x6d18ab | 6 |
| 4 | 0x6d18ac | 0x6d18af | 1 |
| 5 | 0x6d18b0 | 0x6d18b7 | 2 |
| 6 | 0x6d18b8 | 0x6d18df | 10 |
| 7 | 0x6d18e0 | 0x6d18e3 | 1 |
| 8 | 0x6d18e4 | 0x6d18ef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadedCarGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d16dc, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SortBasedOnUsage["SortBasedOnUsage"]
    SortBasedOnUsage_caller["SortBasedOnUsage"]
    SortBasedOnUsage_caller --> SortBasedOnUsage
    CountMembers_callee["CountMembers"]
    SortBasedOnUsage -->|"call"| CountMembers_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SortBasedOnUsage` | `CLoadedCarGroup` | `0x3312d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CountMembers` | `CLoadedCarGroup` | `0x6d16dc` | `0x6d1860` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a18` | — | — | DATA | No | Yes |
| `0x3312dc` | CLoadedCarGroup::SortBasedOnUsage | CLoadedCarGroup | COMPUTED_CALL | Yes | Yes |
| `0x87e570` | — | — | INDIRECTION | No | Yes |
| `0x8e8e20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadedCarGroup::SortBasedOnUsage | CLoadedCarGroup | WRITE | Yes | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

