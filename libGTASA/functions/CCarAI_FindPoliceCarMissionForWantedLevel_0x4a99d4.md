# Function: `FindPoliceCarMissionForWantedLevel`

> **Qualified Name:** `CCarAI::FindPoliceCarMissionForWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a99d4` |
| **Signature** | `Int8 FindPoliceCarMissionForWantedLevel(void)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x4a99d4` .. `0x4a9a63` |

## Function Metadata

**Comment:**

carai.cpp:1888
DWARF DIE: 4d7dfb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a99d4
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: Int8 FindPoliceCarMissionForWantedLevel(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CWanted * | CWanted
 * TYPE: uint | uint
 * TYPE: eWantedLevel | eWantedLevel
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1888
   DWARF DIE: 4d7dfb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int8 CCarAI::FindPoliceCarMissionForWantedLevel(void)

{
  eWantedLevel eVar1;
  uint uVar2;
  CWanted *pCVar3;
  Int8 IVar4;
  
  pCVar3 = FindPlayerWanted(-1);
  eVar1 = pCVar3->m_WantedLevel;
  IVar4 = '\x04';
  if (eVar1 - WANTED_LEVEL4 < 3) {
    uVar2 = rand();
    IVar4 = '\x04';
    if ((uVar2 & 3) != 0) {
      IVar4 = '\x02';
    }
  }
  else if (eVar1 == WANTED_LEVEL3) {
    uVar2 = rand();
    IVar4 = '\x04';
    if (1 < (uVar2 & 2)) {
      IVar4 = '\x02';
    }
  }
  else if (eVar1 == WANTED_LEVEL2) {
    uVar2 = rand();
    IVar4 = '\x02';
    if (((uVar2 ^ 0xffffffff) & 3) != 0) {
      IVar4 = '\x04';
    }
  }
  return IVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a99e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x4a99e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4a99e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a99ec` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 4 | `0x4a99f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 5 | `0x4a99f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 6 | `0x4a99f8` | **CBRANCH** | `` | `(ram, 0x4a9a10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4a99fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 8 | `0x4a9a00` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 9 | `0x4a9a00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4a9a08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4a9a08` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 12 | `0x4a9a08` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 13 | `0x4a9a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 14 | `0x4a9a14` | **CBRANCH** | `` | `(ram, 0x4a9a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4a9a18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 16 | `0x4a9a1c` | **CBRANCH** | `` | `(ram, 0x4a9a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4a9a20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 18 | `0x4a9a2c` | **INT_XOR** | `(unique, 0x2c400, 4)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 19 | `0x4a9a2c` | **INT_AND** | `(unique, 0x2c600, 4)` | `(unique, 0x2c400, 4), (const, 0x3, 4)` | Bitwise AND |
| 20 | `0x4a9a2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x2c600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x4a9a34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4a9a34` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 23 | `0x4a9a34` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 24 | `0x4a9a3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 25 | `0x4a9a40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Bitwise AND |
| 26 | `0x4a9a48` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 27 | `0x4a9a50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4a9a50` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 29 | `0x4a9a50` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 30 | `0x4a9a54` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4040, 1), (register, 0x4048, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4a9a60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x4a9a60` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar4 | (register, 0x4040, 1) | ? | — | 294 | 299 | 5 |
| IVar4 | (register, 0x4040, 1) | ? | — | 294 | 302 | 8 |
| IVar4 | (register, 0x4040, 1) | ? | — | 294 | 304 | 10 |
| IVar4 | (register, 0x4048, 1) | ? | — | 294 | 298 | 4 |
| IVar4 | (register, 0x4048, 1) | ? | — | 294 | 301 | 7 |
| IVar4 | (register, 0x4098, 1) | ? | — | 202 | 294 | 92 |
| IVar4 | (register, 0x4098, 1) | ? | — | 291 | 294 | 3 |
| IVar4 | (register, 0x4098, 1) | ? | — | 294 | 305 | 11 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 18 | 306 | 288 |
| uVar2 | (register, 0x4000, 4) | ? | — | 111 | 112 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 87 | 95 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 20 | 79 | 59 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar4 | (register, 0x4098, 1) | 0x4a9a54 | COPY@0x4a9a60 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 28

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a99d4 | — |
| block_1 | BlockNode | B1 | 0x4a9a10 | — |
| block_2 | BlockNode | B2 | 0x4a9a3c | — |
| block_3 | BlockNode | B3 | 0x4a9a50 | — |
| block_4 | BlockNode | B4 | 0x4a9a18 | — |
| block_5 | BlockNode | B5 | 0x4a9a20 | — |
| block_6 | BlockNode | B6 | 0x4a9a34 | — |
| block_7 | BlockNode | B7 | 0x4a99fc | — |
| block_8 | BlockNode | B8 | 0x4a9a08 | — |
| block_9 | BlockNode | B9 | 0x4a9a54 | — |
| stmt_0 | StmtNode | call | 0x4a99e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4a99e8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a99e8 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a99ec | 3 |
| expr_7 | ExprNode | (register, 0x4098, 1) (const, 0x4, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a99f0 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a99f4 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4a99f8 | 6 |
| expr_13 | ExprNode | None (ram, 0x4a9a10, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4a99fc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a9a00 | 8 |
| expr_17 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a9a00 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4a9a08 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a9a08 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a9a08 | 12 |
| expr_25 | ExprNode | (register, 0x4098, 1) (const, 0x4, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a9a10 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4a9a14 | 14 |
| expr_29 | ExprNode | None (ram, 0x4a9a3c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a9a18 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4a9a1c | 16 |
| expr_33 | ExprNode | None (ram, 0x4a9a54, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x4a9a20 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a9a2c | 18 |
| expr_37 | ExprNode | (unique, 0x2c400, 4) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a9a2c | 19 |
| expr_39 | ExprNode | (unique, 0x2c600, 4) (unique, 0x2c400, 4), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a9a2c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x2c600, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4a9a34 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a9a34 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a9a34 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_48 | StmtNode | call | 0x4a9a3c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a9a40 | 25 |
| expr_51 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a9a48 | 26 |
| expr_53 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x24300, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x4a9a50 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a9a50 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 1) (const, 0x2, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a9a50 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 1) (const, 0x4, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a9a54 | 30 |
| expr_61 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_62 | StmtNode | return | 0x4a9a60 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a9a60 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a99e4 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x4a99e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4a99e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 3 | 0x4a99ec | (register, 0x4098, 1) = copy((const, 0x4, 1)) | (register, 0x4098, 1) | (const, 0x4, 1) | inferred |
| 4 | 0x4a99f0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 5 | 0x4a99f4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 6 | 0x4a99f8 | if ((register, 0x105, 1)) goto (ram, 0x4a9a10, 1) |  | (ram, 0x4a9a10, 1), (register, 0x105, 1) | inferred |
| 7 | 0x4a99fc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 8 | 0x4a9a00 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 9 | 0x4a9a00 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4a9a08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4a9a08 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 12 | 0x4a9a08 | (register, 0x4098, 1) = copy((const, 0x4, 1)) | (register, 0x4098, 1) | (const, 0x4, 1) | inferred |
| 13 | 0x4a9a10 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 14 | 0x4a9a14 | if ((register, 0x108, 1)) goto (ram, 0x4a9a3c, 1) |  | (ram, 0x4a9a3c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x4a9a18 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 16 | 0x4a9a1c | if ((register, 0x108, 1)) goto (ram, 0x4a9a54, 1) |  | (ram, 0x4a9a54, 1), (register, 0x108, 1) | inferred |
| 17 | 0x4a9a20 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 18 | 0x4a9a2c | (unique, 0x2c400, 4) = int_xor((register, 0x4000, 4), (const, 0xffffffff, 4)) | (unique, 0x2c400, 4) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 19 | 0x4a9a2c | (unique, 0x2c600, 4) = int_and((unique, 0x2c400, 4), (const, 0x3, 4)) | (unique, 0x2c600, 4) | (unique, 0x2c400, 4), (const, 0x3, 4) | inferred |
| 20 | 0x4a9a2c | (register, 0x108, 1) = int_notequal((unique, 0x2c600, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x2c600, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4a9a34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4a9a34 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 23 | 0x4a9a34 | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 24 | 0x4a9a3c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 25 | 0x4a9a40 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 26 | 0x4a9a48 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x24300, 4) | inferred |
| 27 | 0x4a9a50 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 28 | 0x4a9a50 | (register, 0x4048, 1) = copy((const, 0x2, 1)) | (register, 0x4048, 1) | (const, 0x2, 1) | inferred |
| 29 | 0x4a9a50 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 30 | 0x4a9a54 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4040, 1), (register, 0x4048, 1), (register, 0x4040, 1), (register, 0x4048, 1), (register, 0x4098, 1), (register, 0x4040, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4040, 1), (register, 0x4048, 1)... | inferred |
| 31 | 0x4a9a60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x4a9a60 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x4a99d4\n0x4a99f8"]
    BB1["Block 1\n0x4a9a10\n0x4a9a14"]
    BB2["Block 2\n0x4a9a3c\n0x4a9a50"]
    BB3["Block 3\n0x4a9a50\n0x4a9a50"]
    BB4["Block 4\n0x4a9a18\n0x4a9a1c"]
    BB5["Block 5\n0x4a9a20\n0x4a9a34"]
    BB6["Block 6\n0x4a9a34\n0x4a9a34"]
    BB7["Block 7\n0x4a99fc\n0x4a9a08"]
    BB8["Block 8\n0x4a9a08\n0x4a9a08"]
    BB9["Block 9\n0x4a9a54\n0x4a9a60"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a99d4 | 0x4a99f8 | 0 | 2 |
| 1 | 0x4a9a10 | 0x4a9a14 | 1 | 2 |
| 2 | 0x4a9a3c | 0x4a9a50 | 1 | 2 |
| 3 | 0x4a9a50 | 0x4a9a50 | 1 | 1 |
| 4 | 0x4a9a18 | 0x4a9a1c | 1 | 2 |
| 5 | 0x4a9a20 | 0x4a9a34 | 1 | 2 |
| 6 | 0x4a9a34 | 0x4a9a34 | 1 | 1 |
| 7 | 0x4a99fc | 0x4a9a08 | 1 | 2 |
| 8 | 0x4a9a08 | 0x4a9a08 | 1 | 1 |
| 9 | 0x4a9a54 | 0x4a9a60 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4a99d4\n0x4a99fb"]
    BB1["Block 1\n0x4a99fc\n0x4a9a0f"]
    BB2["Block 2\n0x4a9a10\n0x4a9a17"]
    BB3["Block 3\n0x4a9a18\n0x4a9a1f"]
    BB4["Block 4\n0x4a9a20\n0x4a9a3b"]
    BB5["Block 5\n0x4a9a3c\n0x4a9a53"]
    BB6["Block 6\n0x4a9a54\n0x4a9a63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a99d4 | 0x4a99fb | 10 |
| 1 | 0x4a99fc | 0x4a9a0f | 5 |
| 2 | 0x4a9a10 | 0x4a9a17 | 2 |
| 3 | 0x4a9a18 | 0x4a9a1f | 2 |
| 4 | 0x4a9a20 | 0x4a9a3b | 7 |
| 5 | 0x4a9a3c | 0x4a9a53 | 6 |
| 6 | 0x4a9a54 | 0x4a9a63 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindPoliceCarMissionForWantedLevel["FindPoliceCarMissionForWantedLevel"]
    FindPoliceCarMissionForWantedLevel_caller["FindPoliceCarMissionForWantedLevel"]
    FindPoliceCarMissionForWantedLevel_caller --> FindPoliceCarMissionForWantedLevel
    FindPlayerWanted_callee["FindPlayerWanted"]
    FindPoliceCarMissionForWantedLevel -->|"call"| FindPlayerWanted_callee
    rand_callee["rand"]
    FindPoliceCarMissionForWantedLevel -->|"call"| rand_callee
    rand_callee["rand"]
    FindPoliceCarMissionForWantedLevel -->|"call"| rand_callee
    rand_callee["rand"]
    FindPoliceCarMissionForWantedLevel -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPoliceCarMissionForWantedLevel` | `CCarAI` | `0x321c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4a99e4` | No | Yes | FindPlayerWanted |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4a99fc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4a9a20` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4a9a3c` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941ed8` | — | — | DATA | No | Yes |
| `0x321c5c` | CCarAI::FindPoliceCarMissionForWantedLevel | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x8711d8` | — | — | INDIRECTION | No | Yes |
| `0x8b20d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCarAI::FindPoliceCarMissionForWantedLevel | CCarAI | WRITE | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

