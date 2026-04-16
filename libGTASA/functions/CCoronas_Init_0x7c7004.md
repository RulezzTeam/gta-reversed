# Function: `Init`

> **Qualified Name:** `CCoronas::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c7004` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x7c7004` .. `0x7c70b3` |

## Function Metadata

**Comment:**

Coronas.cpp:1888
DWARF DIE: 1210512
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c7004
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 */

/* Coronas.cpp:1888
   DWARF DIE: 1210512
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCoronas::Init(void)

{
  long lVar1;
  int32 index;
  RwTexture *pRVar2;
  long lVar3;
  RwTexture **ppRVar4;
  
                    /* Unresolved local var: UInt16 CoronaNum@[???]
                       Unresolved local var: UInt16 C@[???] */
  CTxdStore::PushCurrentTxd();
  index = CTxdStore::FindTxdSlot("particle");
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  ppRVar4 = gpCoronaTexture;
  lVar3 = 0;
  do {
    if ((*ppRVar4 == (RwTexture *)0x0) && (aCoronaSpriteNames[0][lVar3] != '\0')) {
      pRVar2 = RwTextureRead((RwChar *)(aCoronaSpriteNames[0] + lVar3),
                             (RwChar *)(aCoronaSpriteNamesm[0] + lVar3));
      *ppRVar4 = pRVar2;
    }
    lVar3 = lVar3 + 0x1a;
    ppRVar4 = ppRVar4 + 1;
  } while (lVar3 != 0x104);
  CTxdStore::PopCurrentTxd();
  lVar3 = -0x1400;
  do {
    lVar1 = lVar3 + 0x50;
    *(undefined8 *)((long)&CCustomCarPlateMgr::pCharsetTex + lVar3) = 0;
    lVar3 = lVar1;
  } while (lVar1 != 0);
  NumCoronas = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c7014` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 1 | `0x7c7014` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7c7020` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000037, 8)` | Direct function call |
| 3 | `0x7c7020` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c7020` | **COPY** | `(unique, 0x10000037, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 5 | `0x7c7028` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 6 | `0x7c7028` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c7030` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xdc6a18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c703c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x7c7048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 10 | `0x7c7048` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x7c7048` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7c7048` | **MULTIEQUAL** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7c704c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x7c704c` | **CBRANCH** | `` | `(ram, 0x7c7068, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7c7050` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x98e434, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c7050` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c7050` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000057, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7c7054` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 19 | `0x7c7058` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x7c7058` | **CBRANCH** | `` | `(ram, 0x7c7068, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7c705c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0x98e538, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c705c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7c705c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000067, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7c7060` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x1000008f, 8), (unique, 0x10000097, 8)` | Direct function call |
| 25 | `0x7c7060` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7c7060` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 27 | `0x7c7060` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 28 | `0x7c7064` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 29 | `0x7c7064` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c7068` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1a, 8)` | Integer addition |
| 31 | `0x7c7068` | **MULTIEQUAL** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7c706c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x104, 8)` | Integer inequality comparison (!=) |
| 33 | `0x7c7070` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7c7074` | **CBRANCH** | `` | `(ram, 0x7c7048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7c7078` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 36 | `0x7c7078` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c7084` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffec00, 8)` | Direct copy/assignment of a value |
| 38 | `0x7c7084` | **COPY** | `(unique, 0x1000007f, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 39 | `0x7c7088` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000007f, 8), (unique, 0x10000087, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7c708c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer addition |
| 41 | `0x7c7090` | **INT_ADD** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (register, 0x4040, 8)` | Integer addition |
| 42 | `0x7c7090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x7c7090` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xdc7e90, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7c7090` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000004f, 8)` | Type cast without changing bit representation |
| 45 | `0x7c7090` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 46 | `0x7c7094` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x7c7094` | **CBRANCH** | `` | `(ram, 0x7c7088, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7c7094` | **COPY** | `(unique, 0x10000087, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 49 | `0x7c70a8` | **COPY** | `(ram, 0xdc6a78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7c70b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x7c70b0` | **COPY** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 36 | 39 | 3 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 129 | 381 | 252 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 90 | 309 | 219 |
| lVar3 | (unique, 0x1000007f, 8) | ? | — | 291 | 380 | 89 |
| lVar3 | (unique, 0x10000087, 8) | ? | — | 291 | 381 | 90 |
| lVar3 | (register, 0x4040, 8) | ? | — | 129 | 291 | 162 |
| lVar3 | (register, 0x4098, 8) | ? | — | 90 | 378 | 288 |
| lVar3 | (register, 0x4098, 8) | ? | — | 45 | 309 | 264 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 84 | 86 | 2 |
| ppRVar4 | (unique, 0x23700, 8) | ? | — | 310 | 379 | 69 |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 61 | 379 | 318 |
| ppRVar4 | (register, 0x40a0, 8) | ? | — | 42 | 310 | 268 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x7c7088 | INT_ADD@0x7c708c, INT_ADD@0x7c7090 |
| lVar3 | (register, 0x4098, 8) | 0x7c7048 | PTRADD@0x7c7050, PTRADD@0x7c705c, INT_ADD@0x7c7068 |
| ppRVar4 | (register, 0x40a0, 8) | 0x7c7048 | LOAD@0x7c7048, STORE@0x7c7064, PTRADD@0x7c7070 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c7004 | — |
| block_1 | BlockNode | B1 | 0x7c7048 | — |
| block_2 | BlockNode | B2 | 0x7c7050 | — |
| block_3 | BlockNode | B3 | 0x7c705c | — |
| block_4 | BlockNode | B4 | 0x7c7068 | — |
| block_5 | BlockNode | B5 | 0x7c7078 | — |
| block_6 | BlockNode | B6 | 0x7c7088 | — |
| block_7 | BlockNode | B7 | 0x7c7098 | — |
| stmt_0 | StmtNode | call | 0x7c7014 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c7014 | 1 |
| expr_3 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7c7020 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000037, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c7020 | 3 |
| expr_7 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c7020 | 4 |
| expr_9 | ExprNode | (unique, 0x10000037, 8) (const, 0x845969, 8) | — | — |
| stmt_10 | StmtNode | call | 0x7c7028 | 5 |
| expr_11 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c7028 | 6 |
| expr_13 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x27, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c7030 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8), (const, 0xdc6a18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c703c | 8 |
| expr_17 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7c7048 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c7048 | 10 |
| expr_21 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c7048 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c7048 | 12 |
| expr_25 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c704c | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7c704c | 14 |
| expr_29 | ExprNode | None (ram, 0x7c7068, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c7050 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x98e434, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c7050 | 16 |
| expr_33 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c7050 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000057, 8), (register, 0x4098, 8), (const, ... | — | — |
| stmt_36 | StmtNode | load | 0x7c7054 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c7058 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7c7058 | 20 |
| expr_41 | ExprNode | None (ram, 0x7c7068, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c705c | 21 |
| expr_43 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0x98e538, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c705c | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c705c | 23 |
| expr_47 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000067, 8), (register, 0x4098, 8), (const, ... | — | — |
| stmt_48 | StmtNode | call | 0x7c7060 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x1000008f, 8), (unique, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x7c7060 | 25 |
| expr_51 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x54, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c7060 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c7060 | 27 |
| expr_55 | ExprNode | (unique, 0x10000097, 8) (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | store | 0x7c7064 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c7064 | 29 |
| expr_59 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c7068 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c7068 | 31 |
| expr_63 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c706c | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x104, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c7070 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7c7074 | 34 |
| expr_69 | ExprNode | None (ram, 0x7c7048, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x7c7078 | 35 |
| expr_71 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c7078 | 36 |
| expr_73 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x72, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c7084 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffec00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c7084 | 38 |
| expr_77 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c7088 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c708c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c7090 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7c7090 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c7090 | 43 |
| expr_87 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xdc7e90, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c7090 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000004f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c7090 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c7094 | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7c7094 | 47 |
| expr_95 | ExprNode | None (ram, 0x7c7088, 1), (unique, 0x31400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c7094 | 48 |
| expr_97 | ExprNode | (unique, 0x10000087, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c70a8 | 49 |
| expr_99 | ExprNode | (ram, 0xdc6a78, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | return | 0x7c70b0 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c70b0 | 51 |
| expr_103 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c7014 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 1 | 0x7c7014 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x1a, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x1a, 4) | inferred |
| 2 | 0x7c7020 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000037, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000037, 8) | inferred |
| 3 | 0x7c7020 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x24, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x24, 4) | inferred |
| 4 | 0x7c7020 | (unique, 0x10000037, 8) = copy((const, 0x845969, 8)) | (unique, 0x10000037, 8) | (const, 0x845969, 8) | inferred |
| 5 | 0x7c7028 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 6 | 0x7c7028 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x27, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x27, 4) | inferred |
| 7 | 0x7c7030 | (register, 0x40a0, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a18, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8), (const, 0xdc6a18, 8) | inferred |
| 8 | 0x7c703c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x7c7048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 10 | 0x7c7048 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x7c7048 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x7c7048 | (ram, 0xdc6a78, 4) = phi((ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | inferred |
| 13 | 0x7c704c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7c704c | if ((unique, 0x31400, 1)) goto (ram, 0x7c7068, 1) |  | (ram, 0x7c7068, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x7c7050 | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x98e434, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x98e434, 8) | inferred |
| 16 | 0x7c7050 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7c7050 | (unique, 0x24100, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000057, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 18 | 0x7c7054 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 19 | 0x7c7058 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x7c7058 | if ((unique, 0x31500, 1)) goto (ram, 0x7c7068, 1) |  | (ram, 0x7c7068, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x7c705c | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0x98e538, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0x98e538, 8) | inferred |
| 22 | 0x7c705c | (unique, 0x10000067, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7c705c | (unique, 0x24100, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4098, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000067, 8), (register, 0x4098, 8), (const, 0x1, 8) | inferred |
| 24 | 0x7c7060 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x1000008f, 8), (unique, 0x10000097, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x1000008f, 8), (unique, 0x10000097, 8) | inferred |
| 25 | 0x7c7060 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x54, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x54, 4) | inferred |
| 26 | 0x7c7060 | (unique, 0x1000008f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000008f, 8) | (unique, 0x24100, 8) | inferred |
| 27 | 0x7c7060 | (unique, 0x10000097, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000097, 8) | (unique, 0x24100, 8) | inferred |
| 28 | 0x7c7064 | *((register, 0x40a0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | exact |
| 29 | 0x7c7064 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x56, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x56, 4) | inferred |
| 30 | 0x7c7068 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1a, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1a, 8) | exact |
| 31 | 0x7c7068 | (ram, 0xdc6a78, 4) = phi((ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | inferred |
| 32 | 0x7c706c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x104, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x104, 8) | inferred |
| 33 | 0x7c7070 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7c7074 | if ((register, 0x108, 1)) goto (ram, 0x7c7048, 1) |  | (ram, 0x7c7048, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7c7078 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 36 | 0x7c7078 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x72, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x72, 4) | inferred |
| 37 | 0x7c7084 | (register, 0x4040, 8) = copy((const, 0xffffffffffffec00, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffec00, 8) | inferred |
| 38 | 0x7c7084 | (unique, 0x1000007f, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000007f, 8) | (register, 0x4040, 8) | inferred |
| 39 | 0x7c7088 | (register, 0x4040, 8) = phi((unique, 0x1000007f, 8), (unique, 0x10000087, 8)) | (register, 0x4040, 8) | (unique, 0x1000007f, 8), (unique, 0x10000087, 8) | inferred |
| 40 | 0x7c708c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x50, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x50, 8) | exact |
| 41 | 0x7c7090 | (unique, 0x100000a7, 8) = (unique, 0x1000009f, 8) + (register, 0x4040, 8) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (register, 0x4040, 8) | exact |
| 42 | 0x7c7090 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x7c7090 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xdc7e90, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xdc7e90, 8) | inferred |
| 44 | 0x7c7090 | (unique, 0x1000009f, 8) = cast((unique, 0x1000004f, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000004f, 8) | inferred |
| 45 | 0x7c7090 | (unique, 0xc200, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a7, 8) | inferred |
| 46 | 0x7c7094 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7c7094 | if ((unique, 0x31400, 1)) goto (ram, 0x7c7088, 1) |  | (ram, 0x7c7088, 1), (unique, 0x31400, 1) | inferred |
| 48 | 0x7c7094 | (unique, 0x10000087, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000087, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x7c70a8 | (ram, 0xdc6a78, 4) = copy((const, 0x0, 4)) | (ram, 0xdc6a78, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x7c70b0 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x7c70b0 | (ram, 0xdc6a78, 4) = copy((ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7004\n0x7c7044"]
    BB1["Block 1\n0x7c7048\n0x7c704c"]
    BB2["Block 2\n0x7c7050\n0x7c7058"]
    BB3["Block 3\n0x7c705c\n0x7c7064"]
    BB4["Block 4\n0x7c7068\n0x7c7074"]
    BB5["Block 5\n0x7c7078\n0x7c7084"]
    BB6["Block 6\n0x7c7088\n0x7c7094"]
    BB7["Block 7\n0x7c7098\n0x7c70b0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c7004 | 0x7c7044 | 0 | 1 |
| 1 | 0x7c7048 | 0x7c704c | 2 | 2 |
| 2 | 0x7c7050 | 0x7c7058 | 1 | 2 |
| 3 | 0x7c705c | 0x7c7064 | 1 | 1 |
| 4 | 0x7c7068 | 0x7c7074 | 3 | 2 |
| 5 | 0x7c7078 | 0x7c7084 | 1 | 1 |
| 6 | 0x7c7088 | 0x7c7094 | 2 | 2 |
| 7 | 0x7c7098 | 0x7c70b0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7c7004\n0x7c7047"]
    BB1["Block 1\n0x7c7048\n0x7c704f"]
    BB2["Block 2\n0x7c7050\n0x7c705b"]
    BB3["Block 3\n0x7c705c\n0x7c7067"]
    BB4["Block 4\n0x7c7068\n0x7c7077"]
    BB5["Block 5\n0x7c7078\n0x7c7087"]
    BB6["Block 6\n0x7c7088\n0x7c7097"]
    BB7["Block 7\n0x7c7098\n0x7c70b3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c7004 | 0x7c7047 | 17 |
| 1 | 0x7c7048 | 0x7c704f | 2 |
| 2 | 0x7c7050 | 0x7c705b | 3 |
| 3 | 0x7c705c | 0x7c7067 | 3 |
| 4 | 0x7c7068 | 0x7c7077 | 4 |
| 5 | 0x7c7078 | 0x7c7087 | 4 |
| 6 | 0x7c7088 | 0x7c7097 | 4 |
| 7 | 0x7c7098 | 0x7c70b3 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    PushCurrentTxd_callee["PushCurrentTxd"]
    Init -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    Init -->|"call"| FindTxdSlot_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Init -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    Init -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    Init -->|"call"| PopCurrentTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CCoronas` | `0x31e4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7c7014` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7c7020` | No | Yes | FindTxdSlot |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7c7028` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c7060` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7c7078` | No | Yes | PopCurrentTxd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940320` | — | — | DATA | No | Yes |
| `0x31e4ec` | CCoronas::Init | CCoronas | COMPUTED_CALL | Yes | Yes |
| `0x886138` | — | — | INDIRECTION | No | Yes |
| `0x909328` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCoronas::Init | CCoronas | WRITE | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

