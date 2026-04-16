# Function: `Init`

> **Qualified Name:** `CStuntJumpManager::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x530300` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStuntJumpManager` |
| **Class** | `CStuntJumpManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x530300` .. `0x5303bb` |

## Function Metadata

**Comment:**

stuntjump.cpp:97
DWARF DIE: 7527c8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x530300
 * Qualified namespace: CStuntJumpManager
 * Class / struct (namespace): CStuntJumpManager
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: byte | byte
 * TYPE: StorageType * | StorageType
 * TYPE: CStuntJumpPool * | CStuntJumpPool
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 */

/* stuntjump.cpp:97
   DWARF DIE: 7527c8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStuntJumpManager::Init(void)

{
  byte bVar1;
  CStuntJumpPool *pCVar2;
  StorageType *pauVar3;
  uint8 *puVar4;
  long lVar5;
  
  pCVar2 = operator_new(0x20);
                    /* Begin: inline void CPool(CPool<CStuntJump,_CStuntJump> * this, int32 nSize,
                       char * pName) */
  pauVar3 = operator_new__(0x4400);
  pCVar2->m_aStorage = pauVar3;
  puVar4 = operator_new__(0x100);
  bVar1 = puVar4[1];
  pCVar2->m_aFlags = puVar4;
  pCVar2->m_nSize = 0x100;
  pCVar2->m_nFreeIndex = -1;
                    /* Begin: inline void SetIsFree(CPool<CStuntJump,_CStuntJump> * this, int32
                       index, bool bIsFree) */
  puVar4[1] = bVar1 | 0x80;
                    /* Begin: inline void SetReference(CPool<CStuntJump,_CStuntJump> * this, int32
                       index, int32 nReference) */
  *puVar4 = 0x80;
  pCVar2->m_bOwnsArrays = true;
  puVar4[1] = puVar4[1] & 0x80;
  lVar5 = 2;
  do {
    pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] | 0x80;
    pCVar2->m_aFlags[lVar5] = pCVar2->m_aFlags[lVar5] & 0x80;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x100);
  mp_poolStuntJumps = pCVar2;
  m_bActive = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x530310` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x530310` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x530310` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x53031c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x4400, 8)` | Direct function call |
| 4 | `0x53031c` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x53031c` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x530320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x530320` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x530320` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x530320` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x530328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x100, 8)` | Direct function call |
| 11 | `0x530328` | **INDIRECT** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x530328` | **INDIRECT** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x53032c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x53032c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x530338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 16 | `0x530338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (const, 0x100, 4)` | Store value to memory address |
| 17 | `0x530338` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x530338` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x530338` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x530338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 21 | `0x53033c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise OR |
| 22 | `0x530344` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x530344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 24 | `0x53034c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1)` | Store value to memory address |
| 25 | `0x530354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x530354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x530358` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x530358` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x53035c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x80, 1)` | Bitwise AND |
| 30 | `0x530360` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x530360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 32 | `0x530364` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 33 | `0x530368` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x530368` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x530368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x53036c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x53036c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x530370` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 39 | `0x530374` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x530374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 41 | `0x530378` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x530378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x53037c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x53037c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x530380` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 46 | `0x530384` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x530384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 48 | `0x530388` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 49 | `0x53038c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 50 | `0x530390` | **CBRANCH** | `` | `(ram, 0x530368, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5303ac` | **COPY** | `(ram, 0xb058a8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 52 | `0x5303b0` | **COPY** | `(ram, 0xb058b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 53 | `0x5303b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x5303b8` | **COPY** | `(ram, 0xb058a8, 8)` | `(ram, 0xb058a8, 8)` | Direct copy/assignment of a value |
| 55 | `0x5303b8` | **COPY** | `(ram, 0xb058b8, 1)` | `(ram, 0xb058b8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 29 | 223 | 194 |
| pauVar3 | (register, 0x4000, 8) | ? | — | 22 | 24 | 2 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 18 | 303 | 285 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 98 | 202 | 104 |
| lVar5 | (register, 0x4040, 8) | ? | — | 68 | 202 | 134 |
| lVar5 | (register, 0x4040, 8) | ? | — | 62 | 202 | 140 |
| puVar4 | (register, 0x4000, 8) | ? | — | 27 | 60 | 33 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4040, 8) | 0x530368 | PTRADD@0x53036c, PTRADD@0x530374, PTRADD@0x53037c, PTRADD@0x530384, INT_ADD@0x530388 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 31

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x530300 | — |
| block_1 | BlockNode | B1 | 0x530368 | — |
| block_2 | BlockNode | B2 | 0x530394 | — |
| stmt_0 | StmtNode | call | 0x530310 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x530310 | 1 |
| expr_3 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x12, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x530310 | 2 |
| expr_5 | ExprNode | (ram, 0xb058b8, 1) (ram, 0xb058b8, 1), (const, 0x12, 4) | — | — |
| stmt_6 | StmtNode | call | 0x53031c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x4400, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53031c | 4 |
| expr_9 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x16, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x53031c | 5 |
| expr_11 | ExprNode | (ram, 0xb058b8, 1) (ram, 0xb058b8, 1), (const, 0x16, 4) | — | — |
| stmt_12 | StmtNode | store | 0x530320 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x530320 | 7 |
| expr_15 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x530320 | 8 |
| expr_17 | ExprNode | (ram, 0xb058b8, 1) (ram, 0xb058b8, 1), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x530320 | 9 |
| expr_19 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x530328 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x530328 | 11 |
| expr_23 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8), (const, 0x1b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x530328 | 12 |
| expr_25 | ExprNode | (ram, 0xb058b8, 1) (ram, 0xb058b8, 1), (const, 0x1b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x53032c | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | load | 0x53032c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | store | 0x530338 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x530338 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (const, 0x100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x530338 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x530338 | 18 |
| expr_37 | ExprNode | (unique, 0x10000053, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x530338 | 19 |
| expr_39 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_40 | StmtNode | store | 0x530338 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x53033c | 21 |
| expr_43 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x530344 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x530344 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_48 | StmtNode | store | 0x53034c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | — | — |
| stmt_50 | StmtNode | store | 0x530354 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x530354 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x530358 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | load | 0x530358 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x53035c | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x80, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x530360 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | store | 0x530360 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x530364 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | load | 0x530368 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x530368 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x530368 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x53036c | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | load | 0x53036c | 37 |
| expr_75 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x530370 | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x530374 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | store | 0x530374 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_82 | StmtNode | load | 0x530378 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x530378 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x53037c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x53037c | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x530380 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x530384 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_94 | StmtNode | store | 0x530384 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x530388 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53038c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x530390 | 50 |
| expr_101 | ExprNode | None (ram, 0x530368, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5303ac | 51 |
| expr_103 | ExprNode | (ram, 0xb058a8, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5303b0 | 52 |
| expr_105 | ExprNode | (ram, 0xb058b8, 1) (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | return | 0x5303b8 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5303b8 | 54 |
| expr_109 | ExprNode | (ram, 0xb058a8, 8) (ram, 0xb058a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5303b8 | 55 |
| expr_111 | ExprNode | (ram, 0xb058b8, 1) (ram, 0xb058b8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x530310 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x20, 8) | inferred |
| 1 | 0x530310 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x12, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x12, 4) | inferred |
| 2 | 0x530310 | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x12, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x12, 4) | inferred |
| 3 | 0x53031c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x4400, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x4400, 8) | inferred |
| 4 | 0x53031c | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x16, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x16, 4) | inferred |
| 5 | 0x53031c | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x16, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x16, 4) | inferred |
| 6 | 0x530320 | *((unique, 0x10000023, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x4000, 8) | exact |
| 7 | 0x530320 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x18, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x18, 4) | inferred |
| 8 | 0x530320 | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x18, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x18, 4) | inferred |
| 9 | 0x530320 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x530328 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x100, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x100, 8) | inferred |
| 11 | 0x530328 | (ram, 0xb058a8, 8) = indirect((ram, 0xb058a8, 8), (const, 0x1b, 4)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8), (const, 0x1b, 4) | inferred |
| 12 | 0x530328 | (ram, 0xb058b8, 1) = indirect((ram, 0xb058b8, 1), (const, 0x1b, 4)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1), (const, 0x1b, 4) | inferred |
| 13 | 0x53032c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 14 | 0x53032c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x530338 | *((unique, 0xef00, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4000, 8) | exact |
| 16 | 0x530338 | *((unique, 0x10000053, 8)) = (const, 0x100, 4) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (const, 0x100, 4) | exact |
| 17 | 0x530338 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x530338 | (unique, 0x10000053, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000053, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 19 | 0x530338 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 20 | 0x530338 | *((unique, 0x1000005b, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005b, 8), (const, 0xffffffff, 4) | exact |
| 21 | 0x53033c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 22 | 0x530344 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 23 | 0x530344 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 24 | 0x53034c | *((register, 0x4000, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x80, 1) | exact |
| 25 | 0x530354 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 26 | 0x530354 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x530358 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 28 | 0x530358 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x53035c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x80, 1) | inferred |
| 30 | 0x530360 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 31 | 0x530360 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 32 | 0x530364 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 33 | 0x530368 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x530368 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x530368 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 36 | 0x53036c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 37 | 0x53036c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x530370 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 39 | 0x530374 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 40 | 0x530374 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 41 | 0x530378 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x530378 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 43 | 0x53037c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 44 | 0x53037c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x530380 | (unique, 0x24300, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x24300, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 46 | 0x530384 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 47 | 0x530384 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 48 | 0x530388 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 49 | 0x53038c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 50 | 0x530390 | if ((register, 0x108, 1)) goto (ram, 0x530368, 1) |  | (ram, 0x530368, 1), (register, 0x108, 1) | inferred |
| 51 | 0x5303ac | (ram, 0xb058a8, 8) = copy((register, 0x4000, 8)) | (ram, 0xb058a8, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x5303b0 | (ram, 0xb058b8, 1) = copy((const, 0x1, 1)) | (ram, 0xb058b8, 1) | (const, 0x1, 1) | inferred |
| 53 | 0x5303b8 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x5303b8 | (ram, 0xb058a8, 8) = copy((ram, 0xb058a8, 8)) | (ram, 0xb058a8, 8) | (ram, 0xb058a8, 8) | inferred |
| 55 | 0x5303b8 | (ram, 0xb058b8, 1) = copy((ram, 0xb058b8, 1)) | (ram, 0xb058b8, 1) | (ram, 0xb058b8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x530300\n0x530364"]
    BB1["Block 1\n0x530368\n0x530390"]
    BB2["Block 2\n0x530394\n0x5303b8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x530300 | 0x530364 | 0 | 1 |
| 1 | 0x530368 | 0x530390 | 2 | 2 |
| 2 | 0x530394 | 0x5303b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x530300\n0x530367"]
    BB1["Block 1\n0x530368\n0x530393"]
    BB2["Block 2\n0x530394\n0x5303bb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x530300 | 0x530367 | 26 |
| 1 | 0x530368 | 0x530393 | 11 |
| 2 | 0x530394 | 0x5303bb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x10000023, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (unique, 0x1000005b, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    operator_new_callee["operator.new"]
    Init -->|"call"| operator_new_callee
    operator_new___callee["operator.new[]"]
    Init -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    Init -->|"call"| operator_new___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CStuntJumpManager` | `0x32d7b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x530310` | No | Yes | operator.new |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x53031c` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x530328` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947c88` | — | — | DATA | No | Yes |
| `0x32d7bc` | CStuntJumpManager::Init | CStuntJumpManager | COMPUTED_CALL | Yes | Yes |
| `0x873300` | — | — | INDIRECTION | No | Yes |
| `0x8bb320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CStuntJumpManager::Init | CStuntJumpManager | WRITE | Yes | Yes |

## Class Context: `CStuntJumpManager`

```mermaid
classDiagram
    class CStuntJumpManager {
        undefined ?
        ShutdownForRestart()
        Save()
        AddOne()
        Load()
        Update()
    }
    note "No inheritance relations found"
```

