# Function: `DoGangAbuseSpeech`

> **Qualified Name:** `CTaskComplexGangLeader::DoGangAbuseSpeech`

| Property | Value |
| -------- | ----- |
| **Address** | `0x729900` |
| **Signature** | `void DoGangAbuseSpeech(CPed * pPed1, CPed * pPed2)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x729900` .. `0x7299ff` |

## Function Metadata

**Comment:**

TaskGangs.cpp:713
DWARF DIE: f979b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x729900
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: void DoGangAbuseSpeech(CPed * pPed1, CPed * pPed2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:713
   DWARF DIE: f979b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskComplexGangLeader::DoGangAbuseSpeech(CPed *pPed1,CPed *pPed2)

{
  bool bVar1;
  UInt16 Phrase;
  int iVar2;
  
                    /* Begin: inline int32 GetPedType(CPed * this) */
  if (9 < pPed1->m_nPedType - 7U) {
switchD_007299b4_default:
    return;
  }
  iVar2 = pPed2->m_nPedType;
  if (9 < iVar2 - 7U) {
    bVar1 = CPed::IsPlayer(pPed2);
    if (!bVar1) {
      return;
    }
    iVar2 = pPed2->m_nPedType;
  }
  if (iVar2 != 8) {
    if (iVar2 == 7) {
      Phrase = 1;
      goto LAB_00729974;
    }
    bVar1 = CPed::IsPlayer(pPed2);
    if (!bVar1) {
      switch(pPed2->m_nPedType) {
      case 10:
        Phrase = 7;
        break;
      case 0xb:
        Phrase = 8;
        break;
      case 0xc:
        Phrase = 6;
        break;
      case 0xd:
        Phrase = 5;
        break;
      case 0xe:
        Phrase = 3;
        break;
      default:
        goto switchD_007299b4_default;
      }
      goto LAB_00729974;
    }
  }
  Phrase = 4;
LAB_00729974:
  CPed::Say(pPed1,Phrase,0,1.0,'\0','\0','\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x729910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x729910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x729918` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 3 | `0x729920` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 4 | `0x729920` | **CBRANCH** | `` | `(ram, 0x7299c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x729924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x729924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x729928` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 8 | `0x72992c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 9 | `0x729930` | **CBRANCH** | `` | `(ram, 0x729944, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 10 | `0x729938` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x72993c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 12 | `0x72993c` | **CBRANCH** | `` | `(ram, 0x7299c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x729940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x729940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x729944` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 16 | `0x729944` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x729948` | **CBRANCH** | `` | `(ram, 0x72996c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x72994c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 19 | `0x729950` | **CBRANCH** | `` | `(ram, 0x729960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x729958` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 21 | `0x72995c` | **BRANCH** | `` | `(ram, 0x729974, 1)` | Unconditional jump to target address |
| 22 | `0x729964` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x729968` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 24 | `0x729968` | **CBRANCH** | `` | `(ram, 0x729994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x729970` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 26 | `0x729974` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x729990` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 28 | `0x729990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x729994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x729994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7299b4` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 32 | `0x7299bc` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 33 | `0x7299c0` | **BRANCH** | `` | `(ram, 0x729974, 1)` | Unconditional jump to target address |
| 34 | `0x7299cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x7299cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x7299d4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 37 | `0x7299d8` | **BRANCH** | `` | `(ram, 0x729974, 1)` | Unconditional jump to target address |
| 38 | `0x7299e0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x6, 2)` | Direct copy/assignment of a value |
| 39 | `0x7299e4` | **BRANCH** | `` | `(ram, 0x729974, 1)` | Unconditional jump to target address |
| 40 | `0x7299ec` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x5, 2)` | Direct copy/assignment of a value |
| 41 | `0x7299f0` | **BRANCH** | `` | `(ram, 0x729974, 1)` | Unconditional jump to target address |
| 42 | `0x7299f8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 43 | `0x7299fc` | **BRANCH** | `` | `(ram, 0x729974, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| BRANCHIND | Indirect (computed) branch; target from register/memory |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed2 | (register, 0x4008, 8) | ? | — | 58 | 549 | 491 |
| pPed1 | (register, 0x4000, 8) | ? | — | 119 | 546 | 427 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 40 | 486 | 446 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 65 | 486 | 421 |
| iVar2 | (register, 0x4040, 4) | ? | — | 72 | 486 | 414 |
| Phrase | (register, 0x4008, 2) | ? | — | 119 | 503 | 384 |
| Phrase | (register, 0x4008, 2) | ? | — | 496 | 503 | 7 |
| Phrase | (register, 0x4008, 2) | ? | — | 497 | 503 | 6 |
| Phrase | (register, 0x4008, 2) | ? | — | 498 | 503 | 5 |
| Phrase | (register, 0x4008, 2) | ? | — | 499 | 503 | 4 |
| Phrase | (register, 0x4008, 2) | ? | — | 500 | 503 | 3 |
| Phrase | (register, 0x4008, 2) | ? | — | 501 | 503 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 502 | 503 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 58 | 61 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 123 | 126 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed2 | CPed * | 1 |
| pPed1 | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4040, 4) | 0x729944 | INT_NOTEQUAL@0x729944, INT_EQUAL@0x72994c |
| Phrase | (register, 0x4008, 2) | 0x729974 | CALL@0x729990 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x729900 | — |
| block_1 | BlockNode | B1 | 0x729924 | — |
| block_2 | BlockNode | B2 | 0x729934 | — |
| block_3 | BlockNode | B3 | 0x7299c4 | — |
| block_4 | BlockNode | B4 | 0x729940 | — |
| block_5 | BlockNode | B5 | 0x729944 | — |
| block_6 | BlockNode | B6 | 0x72994c | — |
| block_7 | BlockNode | B7 | 0x729954 | — |
| block_8 | BlockNode | B8 | 0x729960 | — |
| block_9 | BlockNode | B9 | 0x729994 | — |
| block_10 | BlockNode | B10 | 0x7299c4 | — |
| block_11 | BlockNode | B11 | 0x7299f4 | — |
| block_12 | BlockNode | B12 | 0x7299e8 | — |
| block_13 | BlockNode | B13 | 0x7299dc | — |
| block_14 | BlockNode | B14 | 0x7299d0 | — |
| block_15 | BlockNode | B15 | 0x7299b8 | — |
| block_16 | BlockNode | B16 | 0x72996c | — |
| block_17 | BlockNode | B17 | 0x729974 | — |
| stmt_0 | StmtNode | load | 0x729910 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x729910 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x729918 | 2 |
| expr_5 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x729920 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x729920 | 4 |
| expr_9 | ExprNode | None (ram, 0x7299c4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | load | 0x729924 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x729924 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x729928 | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x72992c | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (const, 0x9, 4), (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x729930 | 9 |
| expr_19 | ExprNode | None (ram, 0x729944, 1), (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | call | 0x729938 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72993c | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x72993c | 12 |
| expr_25 | ExprNode | None (ram, 0x7299c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | load | 0x729940 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x729940 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x729944 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x729944 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x729948 | 17 |
| expr_35 | ExprNode | None (ram, 0x72996c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x72994c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x729950 | 19 |
| expr_39 | ExprNode | None (ram, 0x729960, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x729958 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 2) (const, 0x1, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x72995c | 21 |
| expr_43 | ExprNode | None (ram, 0x729974, 1) | — | — |
| stmt_44 | StmtNode | call | 0x729964 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x729968 | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x729968 | 24 |
| expr_49 | ExprNode | None (ram, 0x729994, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x729970 | 25 |
| expr_51 | ExprNode | (register, 0x4008, 2) (const, 0x4, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x729974 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2), (register... | — | — |
| stmt_54 | StmtNode | call | 0x729990 | 27 |
| expr_55 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_56 | StmtNode | return | 0x729990 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x729994 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x729994 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7299b4 | 31 |
| expr_63 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7299bc | 32 |
| expr_65 | ExprNode | (register, 0x4008, 2) (const, 0x7, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x7299c0 | 33 |
| expr_67 | ExprNode | None (ram, 0x729974, 1) | — | — |
| stmt_68 | StmtNode | return | 0x7299cc | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x7299cc | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7299d4 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 2) (const, 0x8, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x7299d8 | 37 |
| expr_75 | ExprNode | None (ram, 0x729974, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7299e0 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 2) (const, 0x6, 2) | — | — |
| stmt_78 | StmtNode | branch | 0x7299e4 | 39 |
| expr_79 | ExprNode | None (ram, 0x729974, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7299ec | 40 |
| expr_81 | ExprNode | (register, 0x4008, 2) (const, 0x5, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x7299f0 | 41 |
| expr_83 | ExprNode | None (ram, 0x729974, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7299f8 | 42 |
| expr_85 | ExprNode | (register, 0x4008, 2) (const, 0x3, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x7299fc | 43 |
| expr_87 | ExprNode | None (ram, 0x729974, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x729910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x729910 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 2 | 0x729918 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 3 | 0x729920 | (unique, 0x1d00, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 4 | 0x729920 | if ((unique, 0x1d00, 1)) goto (ram, 0x7299c4, 1) |  | (ram, 0x7299c4, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x729924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x729924 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 7 | 0x729928 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 8 | 0x72992c | (register, 0x105, 1) = int_less((const, 0x9, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x9, 4), (unique, 0x78c00, 4) | inferred |
| 9 | 0x729930 | if ((register, 0x105, 1)) goto (ram, 0x729944, 1) |  | (ram, 0x729944, 1), (register, 0x105, 1) | inferred |
| 10 | 0x729938 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x72993c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x72993c | if ((unique, 0x30c00, 1)) goto (ram, 0x7299c4, 1) |  | (ram, 0x7299c4, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x729940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x729940 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 15 | 0x729944 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 16 | 0x729944 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x729948 | if ((register, 0x108, 1)) goto (ram, 0x72996c, 1) |  | (ram, 0x72996c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x72994c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 19 | 0x729950 | if ((register, 0x108, 1)) goto (ram, 0x729960, 1) |  | (ram, 0x729960, 1), (register, 0x108, 1) | inferred |
| 20 | 0x729958 | (register, 0x4008, 2) = copy((const, 0x1, 2)) | (register, 0x4008, 2) | (const, 0x1, 2) | inferred |
| 21 | 0x72995c | branch((ram, 0x729974, 1)) |  | (ram, 0x729974, 1) | inferred |
| 22 | 0x729964 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x729968 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 24 | 0x729968 | if ((unique, 0x30c00, 1)) goto (ram, 0x729994, 1) |  | (ram, 0x729994, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x729970 | (register, 0x4008, 2) = copy((const, 0x4, 2)) | (register, 0x4008, 2) | (const, 0x4, 2) | inferred |
| 26 | 0x729974 | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2)... | inferred |
| 27 | 0x729990 | (ram, 0x325d10, 8)((register, 0x4000, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 28 | 0x729990 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x729994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x729994 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 31 | 0x7299b4 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 32 | 0x7299bc | (register, 0x4008, 2) = copy((const, 0x7, 2)) | (register, 0x4008, 2) | (const, 0x7, 2) | inferred |
| 33 | 0x7299c0 | branch((ram, 0x729974, 1)) |  | (ram, 0x729974, 1) | inferred |
| 34 | 0x7299cc | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x7299cc | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x7299d4 | (register, 0x4008, 2) = copy((const, 0x8, 2)) | (register, 0x4008, 2) | (const, 0x8, 2) | inferred |
| 37 | 0x7299d8 | branch((ram, 0x729974, 1)) |  | (ram, 0x729974, 1) | inferred |
| 38 | 0x7299e0 | (register, 0x4008, 2) = copy((const, 0x6, 2)) | (register, 0x4008, 2) | (const, 0x6, 2) | inferred |
| 39 | 0x7299e4 | branch((ram, 0x729974, 1)) |  | (ram, 0x729974, 1) | inferred |
| 40 | 0x7299ec | (register, 0x4008, 2) = copy((const, 0x5, 2)) | (register, 0x4008, 2) | (const, 0x5, 2) | inferred |
| 41 | 0x7299f0 | branch((ram, 0x729974, 1)) |  | (ram, 0x729974, 1) | inferred |
| 42 | 0x7299f8 | (register, 0x4008, 2) = copy((const, 0x3, 2)) | (register, 0x4008, 2) | (const, 0x3, 2) | inferred |
| 43 | 0x7299fc | branch((ram, 0x729974, 1)) |  | (ram, 0x729974, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x729900\n0x729920"]
    BB1["Block 1\n0x729924\n0x729930"]
    BB2["Block 2\n0x729934\n0x72993c"]
    BB3["Block 3\n0x7299c4\n0x7299cc"]
    BB4["Block 4\n0x729940\n0x729940"]
    BB5["Block 5\n0x729944\n0x729948"]
    BB6["Block 6\n0x72994c\n0x729950"]
    BB7["Block 7\n0x729954\n0x72995c"]
    BB8["Block 8\n0x729960\n0x729968"]
    BB9["Block 9\n0x729994\n0x7299b4"]
    BB10["Block 10\n0x7299c4\n0x7299cc"]
    BB11["Block 11\n0x7299f4\n0x7299fc"]
    BB12["Block 12\n0x7299e8\n0x7299f0"]
    BB13["Block 13\n0x7299dc\n0x7299e4"]
    BB14["Block 14\n0x7299d0\n0x7299d8"]
    BB15["Block 15\n0x7299b8\n0x7299c0"]
    BB16["Block 16\n0x72996c\n0x729970"]
    BB17["Block 17\n0x729974\n0x729990"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB10
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB12
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x729900 | 0x729920 | 0 | 2 |
| 1 | 0x729924 | 0x729930 | 1 | 2 |
| 2 | 0x729934 | 0x72993c | 1 | 2 |
| 3 | 0x7299c4 | 0x7299cc | 1 | 0 |
| 4 | 0x729940 | 0x729940 | 1 | 1 |
| 5 | 0x729944 | 0x729948 | 2 | 2 |
| 6 | 0x72994c | 0x729950 | 1 | 2 |
| 7 | 0x729954 | 0x72995c | 1 | 1 |
| 8 | 0x729960 | 0x729968 | 1 | 2 |
| 9 | 0x729994 | 0x7299b4 | 1 | 6 |
| 10 | 0x7299c4 | 0x7299cc | 2 | 0 |
| 11 | 0x7299f4 | 0x7299fc | 1 | 1 |
| 12 | 0x7299e8 | 0x7299f0 | 1 | 1 |
| 13 | 0x7299dc | 0x7299e4 | 1 | 1 |
| 14 | 0x7299d0 | 0x7299d8 | 1 | 1 |
| 15 | 0x7299b8 | 0x7299c0 | 1 | 1 |
| 16 | 0x72996c | 0x729970 | 2 | 1 |
| 17 | 0x729974 | 0x729990 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x729900\n0x729923"]
    BB1["Block 1\n0x729924\n0x729933"]
    BB2["Block 2\n0x729934\n0x72993f"]
    BB3["Block 3\n0x729940\n0x729943"]
    BB4["Block 4\n0x729944\n0x72994b"]
    BB5["Block 5\n0x72994c\n0x729953"]
    BB6["Block 6\n0x729954\n0x72995f"]
    BB7["Block 7\n0x729960\n0x72996b"]
    BB8["Block 8\n0x72996c\n0x729973"]
    BB9["Block 9\n0x729974\n0x729993"]
    BB10["Block 10\n0x729994\n0x7299a3"]
    BB11["Block 11\n0x7299a4\n0x7299b3"]
    BB12["Block 12\n0x7299b4\n0x7299b7"]
    BB13["Block 13\n0x7299b8\n0x7299c3"]
    BB14["Block 14\n0x7299c4\n0x7299cf"]
    BB15["Block 15\n0x7299d0\n0x7299db"]
    BB16["Block 16\n0x7299dc\n0x7299e7"]
    BB17["Block 17\n0x7299e8\n0x7299f3"]
    BB18["Block 18\n0x7299f4\n0x7299ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB15
    BB12 -->|"COMPUTED JUMP"| BB16
    BB12 -->|"COMPUTED JUMP"| BB17
    BB12 -->|"COMPUTED JUMP"| BB18
    BB13 -->|"UNCONDITIONAL JUMP"| BB9
    BB15 -->|"UNCONDITIONAL JUMP"| BB9
    BB16 -->|"UNCONDITIONAL JUMP"| BB9
    BB17 -->|"UNCONDITIONAL JUMP"| BB9
    BB18 -->|"UNCONDITIONAL JUMP"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x729900 | 0x729923 | 9 |
| 1 | 0x729924 | 0x729933 | 4 |
| 2 | 0x729934 | 0x72993f | 3 |
| 3 | 0x729940 | 0x729943 | 1 |
| 4 | 0x729944 | 0x72994b | 2 |
| 5 | 0x72994c | 0x729953 | 2 |
| 6 | 0x729954 | 0x72995f | 3 |
| 7 | 0x729960 | 0x72996b | 3 |
| 8 | 0x72996c | 0x729973 | 2 |
| 9 | 0x729974 | 0x729993 | 8 |
| 10 | 0x729994 | 0x7299a3 | 4 |
| 11 | 0x7299a4 | 0x7299b3 | 4 |
| 12 | 0x7299b4 | 0x7299b7 | 1 |
| 13 | 0x7299b8 | 0x7299c3 | 3 |
| 14 | 0x7299c4 | 0x7299cf | 3 |
| 15 | 0x7299d0 | 0x7299db | 3 |
| 16 | 0x7299dc | 0x7299e7 | 3 |
| 17 | 0x7299e8 | 0x7299f3 | 3 |
| 18 | 0x7299f4 | 0x7299ff | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 0 | 10 |
| 9 | 11 |
| 9 | 12 |
| 9 | 13 |
| 9 | 14 |
| 9 | 15 |
| 5 | 16 |
| 5 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 6 | 0..5 | 15, 14, 13, 12, 11, 10 | out_edges=6 |
| jump_table_candidate | 9 | 0x7299b4 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed2 | CPed * |
| parameter | pPed1 | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoGangAbuseSpeech["DoGangAbuseSpeech"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> DoGangAbuseSpeech
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> DoGangAbuseSpeech
    IsPlayer_callee["IsPlayer"]
    DoGangAbuseSpeech -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    DoGangAbuseSpeech -->|"call"| IsPlayer_callee
    Say_callee["Say"]
    DoGangAbuseSpeech -->|"call"| Say_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x729938` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x729964` | No | Yes | IsPlayer |
| `Say` | `CPed` | `0x325d10` | `0x729990` | No | Yes | Say |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882360` | — | — | INDIRECTION | No | Yes |
| `0x8f89f0` | — | — | DATA | No | Yes |
| `0x72d7f4` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dcc0` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexGangLeader::DoGangAbuseSpeech | CTaskComplexGangLeader | WRITE | Yes | Yes |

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
