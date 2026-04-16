# Function: `operator_new`

> **Qualified Name:** `CPedIntelligence::operator_new`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf164` |
| **Signature** | `void * operator_new(size_t nSize)` |
| **Return Type** | `void *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x6bf164` .. `0x6bf1e7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:5933
DWARF DIE: deac9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original name: operator new

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bf164
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void * operator_new(size_t nSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CPedIntelligencePool * | CPedIntelligencePool
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* PedIntelligence.cpp:5933
   DWARF DIE: deac9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original name: operator new */

void * CPedIntelligence::operator_new(size_t nSize)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CPedIntelligencePool *pCVar4;
  int iVar5;
  
                    /* Begin: inline CPedIntelligencePool * GetPedIntelligencePool(void) */
  pCVar4 = CPools::ms_pPedIntelligencePool;
  bVar3 = false;
  iVar1 = CPools::ms_pPedIntelligencePool->m_nSize;
  iVar5 = CPools::ms_pPedIntelligencePool->m_nFreeIndex;
  do {
                    /* Begin: inline CPedIntelligence *
                       New(CPool<CPedIntelligence,_CPedIntelligence> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar5 = iVar5 + 1;
    pCVar4->m_nFreeIndex = iVar5;
    if (iVar5 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar3) {
        return (void *)0x0;
      }
      iVar5 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CPedIntelligence,_CPedIntelligence> *
                       this, int32 index) */
    bVar2 = pCVar4->m_aFlags[iVar5];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<CPedIntelligence,_CPedIntelligence> *
                       this, int32 index, bool bIsFree) */
  pCVar4->m_aFlags[iVar5] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CPedIntelligence,_CPedIntelligence> *
                       this, int32 index) */
  bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CPedIntelligence,_CPedIntelligence> *
                       this, int32 index, int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  return pCVar4->m_aStorage + pCVar4->m_nFreeIndex;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bf164` | **COPY** | `(unique, 0x1000006c, 8)` | `(ram, 0xcc3c18, 8)` | Direct copy/assignment of a value |
| 1 | `0x6bf16c` | **COPY** | `(unique, 0x1000001b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x6bf174` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x6bf174` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x6bf174` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3c18, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bf174` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3c18, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bf178` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x6bf178` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x6bf178` | **MULTIEQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0x1000001b, 1), (unique, 0x10000019, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x6bf178` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6bf17c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x6bf180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x6bf180` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6bf180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bf184` | **CBRANCH** | `` | `(ram, 0x6bf198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6bf188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x6bf188` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6bf188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6bf18c` | **CBRANCH** | `` | `(ram, 0x6bf1e0, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 19 | `0x6bf190` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x6bf194` | **COPY** | `(unique, 0x1000001a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x6bf198` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6bf198` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6bf198` | **MULTIEQUAL** | `(unique, 0x10000019, 1)` | `(unique, 0x10000018, 1), (unique, 0x1000001a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6bf198` | **MULTIEQUAL** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6bf198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bf19c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x6bf19c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x6bf1a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6bf1a0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x6bf1a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000074, 1)` | Signed integer less-than (<) |
| 31 | `0x6bf1a4` | **CBRANCH** | `` | `(ram, 0x6bf178, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6bf1a4` | **CAST** | `(unique, 0x10000074, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x6bf1a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x6bf1ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6bf1ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x6bf1ac` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6bf1b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6bf1b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6bf1b4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6bf1b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6bf1b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x6bf1b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x6bf1b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6bf1b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x6bf1bc` | **INT_ADD** | `(unique, 0x10000010, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x6bf1c4` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x10000010, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x6bf1c4` | **INT_AND** | `(unique, 0x1000000c, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x6bf1c4` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000000c, 1), (unique, 0x1000000d, 1)` | Bitwise OR |
| 49 | `0x6bf1c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6bf1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x6bf1c8` | **INDIRECT** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6bf1cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 53 | `0x6bf1cc` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6bf1d0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x6bf1d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x6bf1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6bf1d8` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x440, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6bf1dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 59 | `0x6bf1dc` | **COPY** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8)` | Direct copy/assignment of a value |
| 60 | `0x6bf1e0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x6bf1e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 62 | `0x6bf1e4` | **COPY** | `(ram, 0xcc3c18, 8)` | `(ram, 0xcc3c18, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x10000018, 1) | ? | — | 42 | 213 | 171 |
| bVar3 | (unique, 0x10000019, 1) | ? | — | 212 | 213 | 1 |
| bVar3 | (unique, 0x1000001a, 1) | ? | — | 213 | 214 | 1 |
| bVar3 | (unique, 0x1000001b, 1) | ? | — | 212 | 215 | 3 |
| pCVar4 | (unique, 0x1000006c, 8) | ? | — | 226 | 238 | 12 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 8 | 26 | 18 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 77 | 93 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 53 | 239 | 186 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 18 | 186 | 168 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 11 | 185 | 174 |
| iVar5 | (register, 0x4050, 4) | ? | — | 18 | 185 | 167 |
| iVar5 | (register, 0x4050, 4) | ? | — | 185 | 235 | 50 |
| iVar5 | (register, 0x4050, 4) | ? | — | 186 | 187 | 1 |
| nSize | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSize | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nSize | typedef size_t ulong | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000018, 1) | 0x6bf178 | CBRANCH@0x6bf18c, MULTIEQUAL@0x6bf198 |
| bVar3 | (unique, 0x10000019, 1) | 0x6bf198 | MULTIEQUAL@0x6bf178 |
| iVar5 | (register, 0x4050, 4) | 0x6bf178 | INT_ADD@0x6bf178 |
| iVar5 | (register, 0x4050, 4) | 0x6bf198 | MULTIEQUAL@0x6bf178, INT_SEXT@0x6bf19c, INT_SEXT@0x6bf19c |

### SSA Def-Use Graph

Nodes: 14 | Edges: 39

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bf164 | — |
| block_1 | BlockNode | B1 | 0x6bf178 | — |
| block_2 | BlockNode | B2 | 0x6bf188 | — |
| block_3 | BlockNode | B3 | 0x6bf1e0 | — |
| block_4 | BlockNode | B4 | 0x6bf190 | — |
| block_5 | BlockNode | B5 | 0x6bf198 | — |
| block_6 | BlockNode | B6 | 0x6bf1a8 | — |
| stmt_0 | StmtNode | assignment | 0x6bf164 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006c, 8) (ram, 0xcc3c18, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bf16c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6bf174 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6bf174 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bf174 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3c18, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bf174 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3c18, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bf178 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bf178 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bf178 | 8 |
| expr_17 | ExprNode | (unique, 0x10000018, 1) (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bf178 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bf17c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x6bf180 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bf180 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x20, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bf180 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6bf184 | 14 |
| expr_29 | ExprNode | None (ram, 0x6bf198, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x6bf188 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bf188 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bf188 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x6bf18c | 18 |
| expr_37 | ExprNode | None (ram, 0x6bf1e0, 1), (unique, 0x10000018, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bf190 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bf194 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001a, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6bf198 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bf198 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bf198 | 23 |
| expr_47 | ExprNode | (unique, 0x10000019, 1) (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bf198 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bf198 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bf19c | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bf19c | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bf1a0 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x6bf1a0 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bf1a4 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000074, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x6bf1a4 | 31 |
| expr_63 | ExprNode | None (ram, 0x6bf178, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bf1a4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000074, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bf1a8 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bf1ac | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x6bf1ac | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bf1ac | 36 |
| expr_73 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | load | 0x6bf1b0 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bf1b0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6bf1b4 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bf1b4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bf1b4 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bf1b4 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bf1b8 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x6bf1b8 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bf1bc | 45 |
| expr_91 | ExprNode | (unique, 0x10000010, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bf1c4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x10000010, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bf1c4 | 47 |
| expr_95 | ExprNode | (unique, 0x1000000c, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bf1c4 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bf1c8 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x6bf1c8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bf1c8 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | load | 0x6bf1cc | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bf1cc | 53 |
| expr_107 | ExprNode | (unique, 0x10000054, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6bf1d0 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bf1d0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bf1d0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bf1d8 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | return | 0x6bf1dc | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bf1dc | 59 |
| expr_119 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bf1e0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | return | 0x6bf1e4 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bf1e4 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3c18, 8) (ram, 0xcc3c18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bf164 | (unique, 0x1000006c, 8) = copy((ram, 0xcc3c18, 8)) | (unique, 0x1000006c, 8) | (ram, 0xcc3c18, 8) | inferred |
| 1 | 0x6bf16c | (unique, 0x1000001b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000001b, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x6bf174 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x6bf174 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x6bf174 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3c18, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3c18, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6bf174 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3c18, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3c18, 8), (const, 0x14, 8) | inferred |
| 6 | 0x6bf178 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x6bf178 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x6bf178 | (unique, 0x10000018, 1) = phi((unique, 0x1000001b, 1), (unique, 0x10000019, 1)) | (unique, 0x10000018, 1) | (unique, 0x1000001b, 1), (unique, 0x10000019, 1) | inferred |
| 9 | 0x6bf178 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 10 | 0x6bf17c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x6bf180 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x6bf180 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x20, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x20, 4) | inferred |
| 13 | 0x6bf180 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x14, 8) | inferred |
| 14 | 0x6bf184 | if ((register, 0x108, 1)) goto (ram, 0x6bf198, 1) |  | (ram, 0x6bf198, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6bf188 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x6bf188 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x25, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x25, 4) | inferred |
| 17 | 0x6bf188 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x14, 8) | inferred |
| 18 | 0x6bf18c | if ((unique, 0x10000018, 1)) goto (ram, 0x6bf1e0, 1) |  | (ram, 0x6bf1e0, 1), (unique, 0x10000018, 1) | inferred |
| 19 | 0x6bf190 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x6bf194 | (unique, 0x1000001a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000001a, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x6bf198 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6bf198 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x6bf198 | (unique, 0x10000019, 1) = phi((unique, 0x10000018, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000019, 1) | (unique, 0x10000018, 1), (unique, 0x1000001a, 1) | inferred |
| 24 | 0x6bf198 | (ram, 0xcc3c18, 8) = phi((ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (ram, 0xcc3c18, 8) | inferred |
| 25 | 0x6bf198 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6bf19c | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x6bf19c | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x6bf1a0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x6bf1a0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x6bf1a4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000074, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000074, 1) | inferred |
| 31 | 0x6bf1a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bf178, 1) |  | (ram, 0x6bf178, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x6bf1a4 | (unique, 0x10000074, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000074, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x6bf1a8 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x6bf1ac | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x6bf1ac | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x6bf1ac | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x43, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x43, 4) | inferred |
| 37 | 0x6bf1b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6bf1b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6bf1b4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6bf1b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x14, 8) | inferred |
| 41 | 0x6bf1b4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x6bf1b4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x6bf1b8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x6bf1b8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x6bf1bc | (unique, 0x10000010, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000010, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x6bf1c4 | (unique, 0x1000000d, 1) = int_and((unique, 0x10000010, 1), (const, 0x7f, 1)) | (unique, 0x1000000d, 1) | (unique, 0x10000010, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x6bf1c4 | (unique, 0x1000000c, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000000c, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x6bf1c4 | (unique, 0x74900, 1) = int_or((unique, 0x1000000c, 1), (unique, 0x1000000d, 1)) | (unique, 0x74900, 1) | (unique, 0x1000000c, 1), (unique, 0x1000000d, 1) | inferred |
| 49 | 0x6bf1c8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x6bf1c8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x6bf1c8 | (ram, 0xcc3c18, 8) = indirect((ram, 0xcc3c18, 8), (const, 0x65, 4)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8), (const, 0x65, 4) | inferred |
| 52 | 0x6bf1cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 53 | 0x6bf1cc | (unique, 0x10000054, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6bf1d0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x6bf1d0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x6bf1d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0x14, 8) | inferred |
| 57 | 0x6bf1d8 | (register, 0x4000, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x440, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x440, 8) | inferred |
| 58 | 0x6bf1dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x6bf1dc | (ram, 0xcc3c18, 8) = copy((ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8) | inferred |
| 60 | 0x6bf1e0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x6bf1e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x6bf1e4 | (ram, 0xcc3c18, 8) = copy((ram, 0xcc3c18, 8)) | (ram, 0xcc3c18, 8) | (ram, 0xcc3c18, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf164\n0x6bf174"]
    BB1["Block 1\n0x6bf178\n0x6bf184"]
    BB2["Block 2\n0x6bf188\n0x6bf18c"]
    BB3["Block 3\n0x6bf1e0\n0x6bf1e4"]
    BB4["Block 4\n0x6bf190\n0x6bf194"]
    BB5["Block 5\n0x6bf198\n0x6bf1a4"]
    BB6["Block 6\n0x6bf1a8\n0x6bf1dc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf164 | 0x6bf174 | 0 | 1 |
| 1 | 0x6bf178 | 0x6bf184 | 2 | 2 |
| 2 | 0x6bf188 | 0x6bf18c | 1 | 2 |
| 3 | 0x6bf1e0 | 0x6bf1e4 | 1 | 0 |
| 4 | 0x6bf190 | 0x6bf194 | 1 | 1 |
| 5 | 0x6bf198 | 0x6bf1a4 | 2 | 2 |
| 6 | 0x6bf1a8 | 0x6bf1dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf164\n0x6bf177"]
    BB1["Block 1\n0x6bf178\n0x6bf187"]
    BB2["Block 2\n0x6bf188\n0x6bf18f"]
    BB3["Block 3\n0x6bf190\n0x6bf197"]
    BB4["Block 4\n0x6bf198\n0x6bf1a7"]
    BB5["Block 5\n0x6bf1a8\n0x6bf1df"]
    BB6["Block 6\n0x6bf1e0\n0x6bf1e7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bf164 | 0x6bf177 | 5 |
| 1 | 0x6bf178 | 0x6bf187 | 4 |
| 2 | 0x6bf188 | 0x6bf18f | 2 |
| 3 | 0x6bf190 | 0x6bf197 | 2 |
| 4 | 0x6bf198 | 0x6bf1a7 | 4 |
| 5 | 0x6bf1a8 | 0x6bf1df | 14 |
| 6 | 0x6bf1e0 | 0x6bf1e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSize | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    operator_new["operator_new"]
    operator_new_caller["operator_new"]
    operator_new_caller --> operator_new
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `operator_new` | `CPedIntelligence` | `0x31c030` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f0c8` | — | — | DATA | No | Yes |
| `0x31c03c` | CPedIntelligence::operator_new | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dcb0` | — | — | INDIRECTION | No | Yes |
| `0x8e6b40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPedIntelligence::operator_new | CPedIntelligence | DATA | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

