# Function: `PickStreamedInPedForThisGang`

> **Qualified Name:** `CGangWars::PickStreamedInPedForThisGang`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3aec` |
| **Signature** | `bool PickStreamedInPedForThisGang(Int32 Gang, Int32 * pMI)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4d3aec` .. `0x4d3b97` |

## Function Metadata

**Comment:**

gangwars.cpp:761
DWARF DIE: 561814
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3aec
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool PickStreamedInPedForThisGang(Int32 Gang, Int32 * pMI)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: Int32 * | Int32
 * TYPE: ushort | ushort
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* gangwars.cpp:761
   DWARF DIE: 561814
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGangWars::PickStreamedInPedForThisGang(Int32 Gang,Int32 *pMI)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 C@[DW_OP_constu: 0; DW_OP_stack_value]
                       Begin: inline Int32 GetNumPedsInGroup(Int32 PedGroup, Int32 WorldZone) */
  uVar4 = (ulong)CPopulation::m_TranslationArray[(long)Gang + 0x12][0];
  iVar5 = (int)CPopulation::m_nNumPedsInGroup[uVar4];
  if (CPopulation::m_nNumPedsInGroup[uVar4] < 1) {
    return false;
  }
  iVar3 = 0;
  while( true ) {
    iVar2 = 0;
    if (iVar5 != 0) {
      iVar2 = (PickStreamedInPedForThisGang::ModelToTry + 1) / iVar5;
    }
    PickStreamedInPedForThisGang::ModelToTry =
         (PickStreamedInPedForThisGang::ModelToTry + 1) - iVar2 * iVar5;
                    /* Begin: inline bool HasModelLoaded(int32 index) */
    uVar1 = CPopulation::m_PedGroups[uVar4][PickStreamedInPedForThisGang::ModelToTry];
    *pMI = (uint)uVar1;
                    /* Begin: inline int32 GetStatus(CStreamingInfo * this) */
    if (CStreaming::ms_aInfoForModel[uVar1].m_status == '\x01') break;
    uVar4 = (ulong)CPopulation::m_TranslationArray[(long)Gang + 0x12][0];
    iVar3 = iVar3 + 1;
    iVar5 = (int)CPopulation::m_nNumPedsInGroup[uVar4];
    if (iVar5 <= iVar3) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3afc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d3b00` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 2 | `0x4d3b00` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x49300, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4d3b00` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x98c46c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d3b00` | **INT_ADD** | `(unique, 0x1000008a, 8)` | `(unique, 0x6db00, 8), (const, 0x12, 8)` | Integer addition |
| 5 | `0x4d3b00` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000012, 8), (unique, 0x1000008a, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4d3b00` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d3b08` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x4d3b08` | **INT_SEXT** | `(register, 0x4088, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4d3b08` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d3b08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003a, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4d3b10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4c700, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 12 | `0x4d3b10` | **CBRANCH** | `` | `(ram, 0x4d3b84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4d3b2c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4d3b38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x4d3b38` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4d3b38` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(ram, 0xa825b0, 4), (unique, 0x55700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4d3b38` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4d3b38` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4d3b3c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x4d3b3c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4088, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x4d3b3c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4d3b3c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (register, 0x4088, 4)` | Signed integer division |
| 23 | `0x4d3b3c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4d3b40` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0xd90ae8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d3b44` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (register, 0x4088, 4)` | Integer multiplication |
| 26 | `0x4d3b44` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 27 | `0x4d3b48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55700, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x4d3b48` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x4d3b48` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4d3b48` | **PTRADD** | `(unique, 0x10000062, 8)` | `(unique, 0x10000032, 8), (register, 0x4068, 8), (const, 0x2a, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4d3b48` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d3b48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4d3b4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4068, 4)` | Store value to memory address |
| 34 | `0x4d3b4c` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4d3b58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x4d3b58` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d3b58` | **PTRADD** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000022, 8), (register, 0x4068, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4d3b58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4d3b5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 40 | `0x4d3b60` | **CBRANCH** | `` | `(ram, 0x4d3b8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4d3b64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 42 | `0x4d3b64` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4d3b64` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d3b68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x4d3b6c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x4d3b6c` | **INT_SEXT** | `(register, 0x4088, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x4d3b6c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xd91a5e, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4d3b6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8), (register, 0x4068, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4d3b74` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4088, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 50 | `0x4d3b74` | **CBRANCH** | `` | `(ram, 0x4d3b38, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4d3b7c` | **COPY** | `(ram, 0xa825b0, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 52 | `0x4d3b80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 53 | `0x4d3b80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 54 | `0x4d3b80` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 55 | `0x4d3b88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x4d3b88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x4d3b88` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |
| 58 | `0x4d3b90` | **COPY** | `(ram, 0xa825b0, 4)` | `(unique, 0x55700, 4)` | Direct copy/assignment of a value |
| 59 | `0x4d3b94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 60 | `0x4d3b94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x4d3b94` | **COPY** | `(ram, 0xa825b0, 4)` | `(ram, 0xa825b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x4068, 8) | ? | — | 197 | 246 | 49 |
| uVar4 | (register, 0x4068, 8) | ? | — | 13 | 244 | 231 |
| uVar4 | (register, 0x4068, 8) | ? | — | 93 | 250 | 157 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 97 | 216 | 119 |
| iVar3 | (register, 0x4060, 4) | ? | — | 97 | 216 | 119 |
| iVar3 | (register, 0x4060, 4) | ? | — | 215 | 216 | 1 |
| pMI | (register, 0x4008, 8) | ? | — | 74 | 74 | 0 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 64 | 154 | 90 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 55 | 154 | 99 |
| iVar2 | (unique, 0x6bf00, 4) | ? | — | 58 | 154 | 96 |
| uVar1 | (unique, 0x4a900, 2) | ? | — | 71 | 193 | 122 |
| iVar5 | (register, 0x4088, 4) | ? | — | 56 | 222 | 166 |
| iVar5 | (register, 0x4088, 4) | ? | — | 21 | 222 | 201 |
| iVar5 | (register, 0x4088, 4) | ? | — | 106 | 222 | 116 |
| Gang | (register, 0x4000, 4) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMI | Int32 * | 1 |
| Gang | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4068, 8) | 0x4d3b38 | PTRADD@0x4d3b48 |
| iVar3 | (register, 0x4060, 4) | 0x4d3b38 | INT_ADD@0x4d3b68 |
| iVar2 | (unique, 0x6bf00, 4) | 0x4d3b3c | INT_MULT@0x4d3b44 |
| iVar5 | (register, 0x4088, 4) | 0x4d3b38 | INT_NOTEQUAL@0x4d3b3c, INT_SDIV@0x4d3b3c, INT_MULT@0x4d3b44 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3aec | — |
| block_1 | BlockNode | B1 | 0x4d3b84 | — |
| block_2 | BlockNode | B2 | 0x4d3b14 | — |
| block_3 | BlockNode | B3 | 0x4d3b38 | — |
| block_4 | BlockNode | B4 | 0x4d3b3c | — |
| block_5 | BlockNode | B5 | 0x4d3b3c | — |
| block_6 | BlockNode | B6 | 0x4d3b8c | — |
| block_7 | BlockNode | B7 | 0x4d3b64 | — |
| block_8 | BlockNode | B8 | 0x4d3b78 | — |
| stmt_0 | StmtNode | assignment | 0x4d3afc | 0 |
| expr_1 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4d3b00 | 1 |
| expr_3 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3b00 | 2 |
| expr_5 | ExprNode | (register, 0x4068, 8) (unique, 0x49300, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3b00 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x98c46c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d3b00 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x6db00, 8), (const, 0x12, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d3b00 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000012, 8), (unique, 0x1000008a, 8), (cons... | — | — |
| stmt_12 | StmtNode | assignment | 0x4d3b00 | 6 |
| expr_13 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4d3b08 | 7 |
| expr_15 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d3b08 | 8 |
| expr_17 | ExprNode | (register, 0x4088, 4) (unique, 0x4c700, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d3b08 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d3b08 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003a, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4d3b10 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (unique, 0x4c700, 2), (const, 0x1, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x4d3b10 | 12 |
| expr_25 | ExprNode | None (ram, 0x4d3b84, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d3b2c | 13 |
| expr_27 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d3b38 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d3b38 | 15 |
| expr_31 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d3b38 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 4) (ram, 0xa825b0, 4), (unique, 0x55700, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d3b38 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d3b38 | 18 |
| expr_37 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (register, 0x4088, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d3b3c | 19 |
| expr_39 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d3b3c | 20 |
| expr_41 | ExprNode | (unique, 0x6c000, 1) (register, 0x4088, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4d3b3c | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d3b3c | 22 |
| expr_45 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x22f00, 4), (register, 0x4088, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d3b3c | 23 |
| expr_47 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d3b40 | 24 |
| expr_49 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0xd90ae8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d3b44 | 25 |
| expr_51 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (register, 0x4088, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d3b44 | 26 |
| expr_53 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d3b48 | 27 |
| expr_55 | ExprNode | (unique, 0xb700, 8) (unique, 0x55700, 4) | — | — |
| stmt_56 | StmtNode | load | 0x4d3b48 | 28 |
| expr_57 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d3b48 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (unique, 0x4a900, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d3b48 | 30 |
| expr_61 | ExprNode | (unique, 0x10000062, 8) (unique, 0x10000032, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_62 | StmtNode | assignment | 0x4d3b48 | 31 |
| expr_63 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d3b48 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x2... | — | — |
| stmt_66 | StmtNode | store | 0x4d3b4c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4068, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d3b4c | 34 |
| expr_69 | ExprNode | (register, 0x4068, 4) (unique, 0x4a900, 2) | — | — |
| stmt_70 | StmtNode | load | 0x4d3b58 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d3b58 | 36 |
| expr_73 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d3b58 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000022, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_76 | StmtNode | assignment | 0x4d3b58 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009a, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d3b5c | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4d3b60 | 40 |
| expr_81 | ExprNode | None (ram, 0x4d3b8c, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x4d3b64 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d3b64 | 42 |
| expr_85 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d3b64 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d3b68 | 44 |
| expr_89 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | load | 0x4d3b6c | 45 |
| expr_91 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d3b6c | 46 |
| expr_93 | ExprNode | (register, 0x4088, 4) (unique, 0x4c700, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d3b6c | 47 |
| expr_95 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xd91a5e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d3b6c | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x4d3b74 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (register, 0x4088, 4), (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x4d3b74 | 50 |
| expr_101 | ExprNode | None (ram, 0x4d3b38, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d3b7c | 51 |
| expr_103 | ExprNode | (ram, 0xa825b0, 4) (unique, 0x55700, 4) | — | — |
| stmt_104 | StmtNode | return | 0x4d3b80 | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d3b80 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d3b80 | 54 |
| expr_109 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4) | — | — |
| stmt_110 | StmtNode | return | 0x4d3b88 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d3b88 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d3b88 | 57 |
| expr_115 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d3b90 | 58 |
| expr_117 | ExprNode | (ram, 0xa825b0, 4) (unique, 0x55700, 4) | — | — |
| stmt_118 | StmtNode | return | 0x4d3b94 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d3b94 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d3b94 | 61 |
| expr_123 | ExprNode | (ram, 0xa825b0, 4) (ram, 0xa825b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3afc | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x4d3b00 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 2 | 0x4d3b00 | (register, 0x4068, 8) = int_zext((unique, 0x49300, 4)) | (register, 0x4068, 8) | (unique, 0x49300, 4) | inferred |
| 3 | 0x4d3b00 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x98c46c, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x98c46c, 8) | inferred |
| 4 | 0x4d3b00 | (unique, 0x1000008a, 8) = (unique, 0x6db00, 8) + (const, 0x12, 8) | (unique, 0x1000008a, 8) | (unique, 0x6db00, 8), (const, 0x12, 8) | exact |
| 5 | 0x4d3b00 | (register, 0x4048, 8) = ptradd((unique, 0x10000012, 8), (unique, 0x1000008a, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x10000012, 8), (unique, 0x1000008a, 8), (const, 0xc, 8) | inferred |
| 6 | 0x4d3b00 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4d3b08 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x4d3b08 | (register, 0x4088, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4088, 4) | (unique, 0x4c700, 2) | inferred |
| 9 | 0x4d3b08 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 10 | 0x4d3b08 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003a, 8), (register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003a, 8), (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 11 | 0x4d3b10 | (unique, 0x2400, 1) = int_sless((unique, 0x4c700, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4c700, 2), (const, 0x1, 2) | inferred |
| 12 | 0x4d3b10 | if ((unique, 0x2400, 1)) goto (ram, 0x4d3b84, 1) |  | (ram, 0x4d3b84, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x4d3b2c | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x4d3b38 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 15 | 0x4d3b38 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 16 | 0x4d3b38 | (register, 0x4058, 4) = phi((ram, 0xa825b0, 4), (unique, 0x55700, 4)) | (register, 0x4058, 4) | (ram, 0xa825b0, 4), (unique, 0x55700, 4) | inferred |
| 17 | 0x4d3b38 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x4d3b38 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (register, 0x4088, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (register, 0x4088, 4) | inferred |
| 19 | 0x4d3b3c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x4d3b3c | (unique, 0x6c000, 1) = int_notequal((register, 0x4088, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4088, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4d3b3c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 22 | 0x4d3b3c | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x22f00, 4), (register, 0x4088, 4)) | (unique, 0x6bf00, 4) | (unique, 0x22f00, 4), (register, 0x4088, 4) | inferred |
| 23 | 0x4d3b3c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 24 | 0x4d3b40 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0xd90ae8, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0xd90ae8, 8) | inferred |
| 25 | 0x4d3b44 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (register, 0x4088, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (register, 0x4088, 4) | inferred |
| 26 | 0x4d3b44 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 27 | 0x4d3b48 | (unique, 0xb700, 8) = int_sext((unique, 0x55700, 4)) | (unique, 0xb700, 8) | (unique, 0x55700, 4) | inferred |
| 28 | 0x4d3b48 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x4d3b48 | (register, 0x4068, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 8) | (unique, 0x4a900, 2) | inferred |
| 30 | 0x4d3b48 | (unique, 0x10000062, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4068, 8), (const, 0x2a, 8)) | (unique, 0x10000062, 8) | (unique, 0x10000032, 8), (register, 0x4068, 8), (const, 0x2a, 8) | inferred |
| 31 | 0x4d3b48 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4d3b48 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006a, 8), (unique, 0xb700, 8), (const, 0x2, 8) | inferred |
| 33 | 0x4d3b4c | *((register, 0x4008, 8)) = (register, 0x4068, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4068, 4) | exact |
| 34 | 0x4d3b4c | (register, 0x4068, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4068, 4) | (unique, 0x4a900, 2) | inferred |
| 35 | 0x4d3b58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x4d3b58 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 37 | 0x4d3b58 | (unique, 0x1000009a, 8) = ptradd((unique, 0x10000022, 8), (register, 0x4068, 8), (const, 0x14, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000022, 8), (register, 0x4068, 8), (const, 0x14, 8) | inferred |
| 38 | 0x4d3b58 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009a, 8), (const, 0x10, 8) | inferred |
| 39 | 0x4d3b5c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 40 | 0x4d3b60 | if ((register, 0x108, 1)) goto (ram, 0x4d3b8c, 1) |  | (ram, 0x4d3b8c, 1), (register, 0x108, 1) | inferred |
| 41 | 0x4d3b64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 42 | 0x4d3b64 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 43 | 0x4d3b64 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4d3b68 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 45 | 0x4d3b6c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x4d3b6c | (register, 0x4088, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4088, 4) | (unique, 0x4c700, 2) | inferred |
| 47 | 0x4d3b6c | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xd91a5e, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xd91a5e, 8) | inferred |
| 48 | 0x4d3b6c | (unique, 0xe300, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8), (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 49 | 0x4d3b74 | (unique, 0x2400, 1) = int_slessequal((register, 0x4088, 4), (unique, 0x22f00, 4)) | (unique, 0x2400, 1) | (register, 0x4088, 4), (unique, 0x22f00, 4) | inferred |
| 50 | 0x4d3b74 | if ((unique, 0x2400, 1)) goto (ram, 0x4d3b38, 1) |  | (ram, 0x4d3b38, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x4d3b7c | (ram, 0xa825b0, 4) = copy((unique, 0x55700, 4)) | (ram, 0xa825b0, 4) | (unique, 0x55700, 4) | inferred |
| 52 | 0x4d3b80 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 53 | 0x4d3b80 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 54 | 0x4d3b80 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 55 | 0x4d3b88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x4d3b88 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x4d3b88 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |
| 58 | 0x4d3b90 | (ram, 0xa825b0, 4) = copy((unique, 0x55700, 4)) | (ram, 0xa825b0, 4) | (unique, 0x55700, 4) | inferred |
| 59 | 0x4d3b94 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 60 | 0x4d3b94 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x4d3b94 | (ram, 0xa825b0, 4) = copy((ram, 0xa825b0, 4)) | (ram, 0xa825b0, 4) | (ram, 0xa825b0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3aec\n0x4d3b10"]
    BB1["Block 1\n0x4d3b84\n0x4d3b88"]
    BB2["Block 2\n0x4d3b14\n0x4d3b34"]
    BB3["Block 3\n0x4d3b38\n0x4d3b3c"]
    BB4["Block 4\n0x4d3b3c\n0x4d3b3c"]
    BB5["Block 5\n0x4d3b3c\n0x4d3b60"]
    BB6["Block 6\n0x4d3b8c\n0x4d3b94"]
    BB7["Block 7\n0x4d3b64\n0x4d3b74"]
    BB8["Block 8\n0x4d3b78\n0x4d3b80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB3
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3aec | 0x4d3b10 | 0 | 2 |
| 1 | 0x4d3b84 | 0x4d3b88 | 1 | 0 |
| 2 | 0x4d3b14 | 0x4d3b34 | 1 | 1 |
| 3 | 0x4d3b38 | 0x4d3b3c | 2 | 2 |
| 4 | 0x4d3b3c | 0x4d3b3c | 1 | 1 |
| 5 | 0x4d3b3c | 0x4d3b60 | 2 | 2 |
| 6 | 0x4d3b8c | 0x4d3b94 | 1 | 0 |
| 7 | 0x4d3b64 | 0x4d3b74 | 1 | 2 |
| 8 | 0x4d3b78 | 0x4d3b80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3aec\n0x4d3b13"]
    BB1["Block 1\n0x4d3b14\n0x4d3b37"]
    BB2["Block 2\n0x4d3b38\n0x4d3b63"]
    BB3["Block 3\n0x4d3b64\n0x4d3b77"]
    BB4["Block 4\n0x4d3b78\n0x4d3b83"]
    BB5["Block 5\n0x4d3b84\n0x4d3b8b"]
    BB6["Block 6\n0x4d3b8c\n0x4d3b97"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3aec | 0x4d3b13 | 10 |
| 1 | 0x4d3b14 | 0x4d3b37 | 9 |
| 2 | 0x4d3b38 | 0x4d3b63 | 11 |
| 3 | 0x4d3b64 | 0x4d3b77 | 5 |
| 4 | 0x4d3b78 | 0x4d3b83 | 3 |
| 5 | 0x4d3b84 | 0x4d3b8b | 2 |
| 6 | 0x4d3b8c | 0x4d3b97 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMI | Int32 * |
| parameter | Gang | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e98` | — | — | INDIRECTION | No | Yes |
| `0x8b5a78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGangWars::PickStreamedInPedForThisGang | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

