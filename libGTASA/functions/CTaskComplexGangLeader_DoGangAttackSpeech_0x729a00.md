# Function: `DoGangAttackSpeech`

> **Qualified Name:** `CTaskComplexGangLeader::DoGangAttackSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729a00` |
| **Signature** | `void DoGangAttackSpeech(CPed * pPed1, CPed * pPed2)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x729a00` .. `0x729ab3` |

## Function Metadata

**Comment:**

TaskGangs.cpp:759
DWARF DIE: f97a67
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x729a00
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: void DoGangAttackSpeech(CPed * pPed1, CPed * pPed2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CPed * | CPed
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:759
   DWARF DIE: f97a67
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskComplexGangLeader::DoGangAttackSpeech(CPed *pPed1,CPed *pPed2)

{
  CPlayerPed *pCVar1;
  UInt16 Phrase;
  int iVar2;
  
  if (((pPed1 != (CPed *)0x0) && (pPed2 != (CPed *)0x0)) && (pPed1->m_nPedType - 7U < 10)) {
    iVar2 = pPed2->m_nPedType;
    if (9 < iVar2 - 7U) {
      pCVar1 = FindPlayerPed(0);
      if (pCVar1 != (CPlayerPed *)pPed2) {
        return;
      }
      iVar2 = pPed2->m_nPedType;
    }
    if (iVar2 == 0xe) {
      Phrase = 0x13;
    }
    else if (iVar2 == 9) {
      Phrase = 0x12;
    }
    else {
      if (iVar2 != 7) {
        return;
      }
      Phrase = 0x11;
    }
    CPed::Say(pPed1,Phrase,0,1.0,'\0','\0','\0');
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x729a14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x729a14` | **CBRANCH** | `` | `(ram, 0x729a74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x729a18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x729a18` | **CBRANCH** | `` | `(ram, 0x729a74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x729a1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x729a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x729a20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 7 | `0x729a28` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 8 | `0x729a28` | **CBRANCH** | `` | `(ram, 0x729a74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x729a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x729a2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x729a30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 12 | `0x729a34` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 13 | `0x729a38` | **CBRANCH** | `` | `(ram, 0x729a50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x729a40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 15 | `0x729a44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000004e, 8)` | Integer inequality comparison (!=) |
| 16 | `0x729a44` | **CAST** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x729a48` | **CBRANCH** | `` | `(ram, 0x729a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x729a4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x729a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x729a50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| 21 | `0x729a50` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x729a54` | **CBRANCH** | `` | `(ram, 0x729a80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x729a58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 24 | `0x729a5c` | **CBRANCH** | `` | `(ram, 0x729a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x729a60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 26 | `0x729a64` | **CBRANCH** | `` | `(ram, 0x729a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x729a6c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x11, 2)` | Direct copy/assignment of a value |
| 28 | `0x729a70` | **BRANCH** | `` | `(ram, 0x729a94, 1)` | Unconditional jump to target address |
| 29 | `0x729a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x729a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x729a7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x729a84` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x13, 2)` | Direct copy/assignment of a value |
| 33 | `0x729a88` | **BRANCH** | `` | `(ram, 0x729a94, 1)` | Unconditional jump to target address |
| 34 | `0x729a90` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x12, 2)` | Direct copy/assignment of a value |
| 35 | `0x729a94` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x729ab0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 37 | `0x729ab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed2 | (register, 0x4008, 8) | ? | — | 23 | 372 | 349 |
| pPed1 | (register, 0x4000, 8) | ? | — | 21 | 369 | 348 |
| Phrase | (register, 0x4008, 2) | ? | — | 141 | 346 | 205 |
| Phrase | (register, 0x4008, 2) | ? | — | 343 | 346 | 3 |
| Phrase | (register, 0x4008, 2) | ? | — | 344 | 346 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 345 | 346 | 1 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 63 | 68 | 5 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 44 | 330 | 286 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 76 | 330 | 254 |
| iVar2 | (register, 0x4040, 4) | ? | — | 83 | 330 | 247 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed2 | CPed * | 1 |
| pPed1 | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Phrase | (register, 0x4008, 2) | 0x729a94 | CALL@0x729ab0 |
| iVar2 | (register, 0x4040, 4) | 0x729a50 | INT_EQUAL@0x729a50, INT_EQUAL@0x729a58, INT_NOTEQUAL@0x729a60 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 26

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x729a00 | — |
| block_1 | BlockNode | B1 | 0x729a18 | — |
| block_2 | BlockNode | B2 | 0x729a1c | — |
| block_3 | BlockNode | B3 | 0x729a2c | — |
| block_4 | BlockNode | B4 | 0x729a3c | — |
| block_5 | BlockNode | B5 | 0x729a74 | — |
| block_6 | BlockNode | B6 | 0x729a4c | — |
| block_7 | BlockNode | B7 | 0x729a50 | — |
| block_8 | BlockNode | B8 | 0x729a80 | — |
| block_9 | BlockNode | B9 | 0x729a58 | — |
| block_10 | BlockNode | B10 | 0x729a8c | — |
| block_11 | BlockNode | B11 | 0x729a60 | — |
| block_12 | BlockNode | B12 | 0x729a74 | — |
| block_13 | BlockNode | B13 | 0x729a68 | — |
| block_14 | BlockNode | B14 | 0x729a94 | — |
| block_15 | BlockNode | B15 | 0x729a74 | — |
| stmt_0 | StmtNode | assignment | 0x729a14 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x729a14 | 1 |
| expr_3 | ExprNode | None (ram, 0x729a74, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x729a18 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x729a18 | 3 |
| expr_7 | ExprNode | None (ram, 0x729a74, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x729a1c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x729a1c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x729a20 | 6 |
| expr_13 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x729a28 | 7 |
| expr_15 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x729a28 | 8 |
| expr_17 | ExprNode | None (ram, 0x729a74, 1), (unique, 0x1d00, 1) | — | — |
| stmt_18 | StmtNode | load | 0x729a2c | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x729a2c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x729a30 | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x729a34 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x729a38 | 13 |
| expr_27 | ExprNode | None (ram, 0x729a50, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | call | 0x729a40 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x729a44 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x1000004e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x729a44 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x729a48 | 17 |
| expr_35 | ExprNode | None (ram, 0x729a74, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x729a4c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x729a4c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x729a50 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xe, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x729a50 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x729a54 | 22 |
| expr_45 | ExprNode | None (ram, 0x729a80, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x729a58 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x9, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x729a5c | 24 |
| expr_49 | ExprNode | None (ram, 0x729a8c, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x729a60 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x729a64 | 26 |
| expr_53 | ExprNode | None (ram, 0x729a74, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x729a6c | 27 |
| expr_55 | ExprNode | (register, 0x4008, 2) (const, 0x11, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x729a70 | 28 |
| expr_57 | ExprNode | None (ram, 0x729a94, 1) | — | — |
| stmt_58 | StmtNode | return | 0x729a7c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x729a7c | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | return | 0x729a7c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x729a84 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 2) (const, 0x13, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x729a88 | 33 |
| expr_67 | ExprNode | None (ram, 0x729a94, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x729a90 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 2) (const, 0x12, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x729a94 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_72 | StmtNode | call | 0x729ab0 | 36 |
| expr_73 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_74 | StmtNode | return | 0x729ab0 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x729a14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x729a14 | if ((unique, 0x31600, 1)) goto (ram, 0x729a74, 1) |  | (ram, 0x729a74, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x729a18 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x729a18 | if ((unique, 0x31600, 1)) goto (ram, 0x729a74, 1) |  | (ram, 0x729a74, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x729a1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x729a1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 6 | 0x729a20 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 7 | 0x729a28 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 8 | 0x729a28 | if ((unique, 0x1d00, 1)) goto (ram, 0x729a74, 1) |  | (ram, 0x729a74, 1), (unique, 0x1d00, 1) | inferred |
| 9 | 0x729a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x729a2c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 11 | 0x729a30 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 12 | 0x729a34 | (register, 0x105, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 13 | 0x729a38 | if ((register, 0x105, 1)) goto (ram, 0x729a50, 1) |  | (ram, 0x729a50, 1), (register, 0x105, 1) | inferred |
| 14 | 0x729a40 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 15 | 0x729a44 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x1000004e, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x1000004e, 8) | inferred |
| 16 | 0x729a44 | (unique, 0x1000004e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x729a48 | if ((register, 0x108, 1)) goto (ram, 0x729a74, 1) |  | (ram, 0x729a74, 1), (register, 0x108, 1) | inferred |
| 18 | 0x729a4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x729a4c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 20 | 0x729a50 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xe, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xe, 4) | inferred |
| 21 | 0x729a50 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x729a54 | if ((register, 0x108, 1)) goto (ram, 0x729a80, 1) |  | (ram, 0x729a80, 1), (register, 0x108, 1) | inferred |
| 23 | 0x729a58 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x9, 4) | inferred |
| 24 | 0x729a5c | if ((register, 0x108, 1)) goto (ram, 0x729a8c, 1) |  | (ram, 0x729a8c, 1), (register, 0x108, 1) | inferred |
| 25 | 0x729a60 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 26 | 0x729a64 | if ((register, 0x108, 1)) goto (ram, 0x729a74, 1) |  | (ram, 0x729a74, 1), (register, 0x108, 1) | inferred |
| 27 | 0x729a6c | (register, 0x4008, 2) = copy((const, 0x11, 2)) | (register, 0x4008, 2) | (const, 0x11, 2) | inferred |
| 28 | 0x729a70 | branch((ram, 0x729a94, 1)) |  | (ram, 0x729a94, 1) | inferred |
| 29 | 0x729a7c | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x729a7c | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x729a7c | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x729a84 | (register, 0x4008, 2) = copy((const, 0x13, 2)) | (register, 0x4008, 2) | (const, 0x13, 2) | inferred |
| 33 | 0x729a88 | branch((ram, 0x729a94, 1)) |  | (ram, 0x729a94, 1) | inferred |
| 34 | 0x729a90 | (register, 0x4008, 2) = copy((const, 0x12, 2)) | (register, 0x4008, 2) | (const, 0x12, 2) | inferred |
| 35 | 0x729a94 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 36 | 0x729ab0 | (ram, 0x325d10, 8)((register, 0x4000, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 37 | 0x729ab0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x729a00\n0x729a14"]
    BB1["Block 1\n0x729a18\n0x729a18"]
    BB2["Block 2\n0x729a1c\n0x729a28"]
    BB3["Block 3\n0x729a2c\n0x729a38"]
    BB4["Block 4\n0x729a3c\n0x729a48"]
    BB5["Block 5\n0x729a74\n0x729a7c"]
    BB6["Block 6\n0x729a4c\n0x729a4c"]
    BB7["Block 7\n0x729a50\n0x729a54"]
    BB8["Block 8\n0x729a80\n0x729a88"]
    BB9["Block 9\n0x729a58\n0x729a5c"]
    BB10["Block 10\n0x729a8c\n0x729a90"]
    BB11["Block 11\n0x729a60\n0x729a64"]
    BB12["Block 12\n0x729a74\n0x729a7c"]
    BB13["Block 13\n0x729a68\n0x729a70"]
    BB14["Block 14\n0x729a94\n0x729ab0"]
    BB15["Block 15\n0x729a74\n0x729a7c"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB15
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x729a00 | 0x729a14 | 0 | 2 |
| 1 | 0x729a18 | 0x729a18 | 1 | 2 |
| 2 | 0x729a1c | 0x729a28 | 1 | 2 |
| 3 | 0x729a2c | 0x729a38 | 1 | 2 |
| 4 | 0x729a3c | 0x729a48 | 1 | 2 |
| 5 | 0x729a74 | 0x729a7c | 1 | 0 |
| 6 | 0x729a4c | 0x729a4c | 1 | 1 |
| 7 | 0x729a50 | 0x729a54 | 2 | 2 |
| 8 | 0x729a80 | 0x729a88 | 1 | 1 |
| 9 | 0x729a58 | 0x729a5c | 1 | 2 |
| 10 | 0x729a8c | 0x729a90 | 1 | 1 |
| 11 | 0x729a60 | 0x729a64 | 1 | 2 |
| 12 | 0x729a74 | 0x729a7c | 1 | 0 |
| 13 | 0x729a68 | 0x729a70 | 1 | 1 |
| 14 | 0x729a94 | 0x729ab0 | 3 | 0 |
| 15 | 0x729a74 | 0x729a7c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x729a00\n0x729a17"]
    BB1["Block 1\n0x729a18\n0x729a1b"]
    BB2["Block 2\n0x729a1c\n0x729a2b"]
    BB3["Block 3\n0x729a2c\n0x729a3b"]
    BB4["Block 4\n0x729a3c\n0x729a4b"]
    BB5["Block 5\n0x729a4c\n0x729a4f"]
    BB6["Block 6\n0x729a50\n0x729a57"]
    BB7["Block 7\n0x729a58\n0x729a5f"]
    BB8["Block 8\n0x729a60\n0x729a67"]
    BB9["Block 9\n0x729a68\n0x729a73"]
    BB10["Block 10\n0x729a74\n0x729a7f"]
    BB11["Block 11\n0x729a80\n0x729a8b"]
    BB12["Block 12\n0x729a8c\n0x729a93"]
    BB13["Block 13\n0x729a94\n0x729ab3"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x729a00 | 0x729a17 | 6 |
| 1 | 0x729a18 | 0x729a1b | 1 |
| 2 | 0x729a1c | 0x729a2b | 4 |
| 3 | 0x729a2c | 0x729a3b | 4 |
| 4 | 0x729a3c | 0x729a4b | 4 |
| 5 | 0x729a4c | 0x729a4f | 1 |
| 6 | 0x729a50 | 0x729a57 | 2 |
| 7 | 0x729a58 | 0x729a5f | 2 |
| 8 | 0x729a60 | 0x729a67 | 2 |
| 9 | 0x729a68 | 0x729a73 | 3 |
| 10 | 0x729a74 | 0x729a7f | 3 |
| 11 | 0x729a80 | 0x729a8b | 3 |
| 12 | 0x729a8c | 0x729a93 | 2 |
| 13 | 0x729a94 | 0x729ab3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 13 |
| 7 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed2 | CPed * |
| parameter | pPed1 | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoGangAttackSpeech["DoGangAttackSpeech"]
    DoGangAttackSpeech_caller["DoGangAttackSpeech"]
    DoGangAttackSpeech_caller --> DoGangAttackSpeech
    FindPlayerPed_callee["FindPlayerPed"]
    DoGangAttackSpeech -->|"call"| FindPlayerPed_callee
    Say_callee["Say"]
    DoGangAttackSpeech -->|"call"| Say_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGangAttackSpeech` | `CTaskComplexGangLeader` | `0x327120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x729a40` | No | Yes | FindPlayerPed |
| `Say` | `CPed` | `0x325d10` | `0x729ab0` | No | Yes | Say |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944940` | — | — | DATA | No | Yes |
| `0x32712c` | CTaskComplexGangLeader::DoGangAttackSpeech | CTaskComplexGangLeader | COMPUTED_CALL | Yes | Yes |
| `0x882368` | — | — | INDIRECTION | No | Yes |
| `0x8f8a10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangLeader::DoGangAttackSpeech | CTaskComplexGangLeader | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
